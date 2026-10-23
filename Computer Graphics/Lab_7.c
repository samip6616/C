#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <dos.h>

#define ROUND(a) ((int)(a + 0.5))

/* ---- Function Prototypes ---- */
void displayText();
void ellipseMidpoint(int xc, int yc, int Rx, int Ry);
void ellipsePlotPoints(int xc, int yc, int x, int y);

/* ---- Display text ---- */
void displayText() {
    setcolor(LIGHTGREEN);
    outtextxy(450, 350, "Samip Khadka");
}

/* ---- Midpoint Ellipse Algorithm ---- */
void ellipseMidpoint(int xc, int yc, int Rx, int Ry) 
{
    int x = 0, y = Ry;
    long RxSq = (long)Rx * Rx;
    long RySq = (long)Ry * Ry;
    long twoRxSq = 2 * RxSq;
    long twoRySq = 2 * RySq;
    long px = 0;
    long py = twoRxSq * y;
    long p;

    /* Initial points */
    ellipsePlotPoints(xc, yc, x, y);

    /* -------- Region 1 -------- */
    p = ROUND(RySq - (RxSq * Ry) + (0.25 * RxSq));

    while (px < py) {
        x++;
        px += twoRySq;

        if (p < 0) {
            p += RySq + px;
        } else {
            y--;
            py -= twoRxSq;
            p += RySq + px - py;
        }

        delay(50);
        ellipsePlotPoints(xc, yc, x, y);
    }

    /* -------- Region 2 -------- */
    p = ROUND(RySq * (x + 0.5) * (x + 0.5) +
              RxSq * (y - 1) * (y - 1) -
              RxSq * RySq);

    while (y >= 0) {
        y--;
        py -= twoRxSq;

        if (p > 0) {
            p += RxSq - py;
        } else {
            x++;
            px += twoRySq;
            p += RxSq - py + px;
        }

        delay(50);
        ellipsePlotPoints(xc, yc, x, y);
    }
}

/* ---- Plot symmetric points ---- */
void ellipsePlotPoints(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
}

int main() {
    int gd = DETECT, gm;
    int xc, yc, Rx, Ry;

    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");

    printf("Enter center coordinates (xc yc) and radii (Rx Ry): ");
    scanf("%d %d %d %d", &xc, &yc, &Rx, &Ry);

    ellipseMidpoint(xc, yc, Rx, Ry);
    displayText();

    getch();
    closegraph();
    return 0;
}