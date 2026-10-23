#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <dos.h>

/* ---- Function Prototypes (IMPORTANT) ---- */
void displayText();
void circleMidpoint(int xc, int yc, int r);
void circlePlotPoints(int xc, int yc, int x, int y);

/* ---- Display Name ---- */
void displayText() {
    setcolor(GREEN);
    outtextxy(400, 250, "Samip Khadka");
}

/* ---- Midpoint Circle Algorithm ---- */
void circleMidpoint(int xc, int yc, int r) {
    int x = 0, y = r;
    int p = 1 - r;

    circlePlotPoints(xc, yc, x, y);

    while (x <= y) {
        x++;
        if (p < 0) {
            p += 2 * x + 1;
        } else {
            y--;
            p += 2 * (x - y) + 1;
        }
        delay(50);   // visualization
        circlePlotPoints(xc, yc, x, y);
    }
}

void circlePlotPoints(int xc, int yc, int x, int y) {
    putpixel(xc + x, yc + y, WHITE);
    putpixel(xc - x, yc + y, WHITE);
    putpixel(xc + x, yc - y, WHITE);
    putpixel(xc - x, yc - y, WHITE);
    putpixel(xc + y, yc + x, WHITE);
    putpixel(xc - y, yc + x, WHITE);
    putpixel(xc + y, yc - x, WHITE);
    putpixel(xc - y, yc - x, WHITE);
}

int main() {
    int gd = DETECT, gm;
    int xc, yc, r;

    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");

    printf("Enter center coordinates (xc yc) and radius (r): ");
    scanf("%d %d %d", &xc, &yc, &r);

    circleMidpoint(xc, yc, r);
    displayText();

    getch();
    closegraph();
    return 0;
}