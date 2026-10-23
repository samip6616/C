#include <graphics.h>
#include <conio.h>
#include <math.h>
#include <stdio.h>
#include <stdlib.h>
#include <dos.h>

/* Structure for 3D point */
typedef struct {
    float x, y, z;
} wcPt3;

/* Display text */
void displayText() {
    setcolor(LIGHTGREEN);
    outtextxy(320, 420, "Samip Khadka");
}

/* Compute binomial coefficients */
void computeCoefficients(int n, int *c) {
    int i, j;

    for (i = 0; i <= n; i++) {
        c[i] = 1;
        for (j = n; j >= i + 1; j--)
            c[i] *= j;
        for (j = n - i; j >= 2; j--)
            c[i] /= j;
    }
}

/* Compute a point on Beźier curve */
void computePoint(float u, wcPt3 *pt, int nCtrl, wcPt3 *ctrlPts, int *c)
{
    int k, n = nCtrl - 1;
    float blend;

    pt->x = 0.0;
    pt->y = 0.0;
    pt->z = 0.0;

    for (k = 0; k <= n; k++) {
        blend = c[k] * pow(u, k) * pow(1 - u, n - k);
        pt->x += ctrlPts[k].x * blend;
        pt->y += ctrlPts[k].y * blend;
        pt->z += ctrlPts[k].z * blend;
    }
}

/* Generate Bezier curve points */
void bezier(wcPt3 *ctrlPts, int nCtrl, int m, wcPt3 *curve) {
    int i;
    int *c = (int *)malloc(nCtrl * sizeof(int));

    computeCoefficients(nCtrl - 1, c);

    for (i = 0; i <= m; i++) {
        computePoint((float)i / (float)m, &curve[i], nCtrl, ctrlPts, c);
    }

    free(c);
}

int main() {
    int gd = DETECT, gm;
    int i, nCtrl;
    wcPt3 ctrlPts[10];     // Maximum 10 control points
    wcPt3 curve[200];

    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");

    printf("Enter number of control points (Max 10): ");
    scanf("%d", &nCtrl);

    if (nCtrl < 2 || nCtrl > 10) {
        printf("Invalid number of control points!");
        getch();
        closegraph();
        return 0;
    }

    /* Take control points input */
    for (i = 0; i < nCtrl; i++) {
        printf("Enter control point %d (x y): ", i + 1);
        scanf("%f %f", &ctrlPts[i].x, &ctrlPts[i].y);
        ctrlPts[i].z = 0.0;
    }


    /* Draw Bezier curve */
    bezier(ctrlPts, nCtrl, 150, curve);

    setcolor(WHITE);
    for (i = 1; i <= 150; i++) {
        line(curve[i - 1].x, curve[i - 1].y,
             curve[i].x, curve[i].y);
        delay(10);
    }

    displayText();
    getch();
    closegraph();
    return 0;
}