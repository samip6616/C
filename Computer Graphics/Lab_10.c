#include <graphics.h>
#include <conio.h>
#include <math.h>

/* Function prototypes */
void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3);
void translate(int tx, int ty);
void scale(float sx, float sy);
void rotate(float angle);
void displayText() {
    setcolor(15);
    outtextxy(320, 250, "Samip Khadka");
}
int x1 = 100, y1 = 100;
int x2 = 150, y2 = 50;
int x3 = 200, y3 = 100;

/* Draw triangle */
void drawTriangle(int x1, int y1, int x2, int y2, int x3, int y3) {
    line(x1, y1, x2, y2);
    line(x2, y2, x3, y3);
    line(x3, y3, x1, y1);
}

/* Translation */
void translate(int tx, int ty) {
    drawTriangle(x1 + tx, y1 + ty,
                 x2 + tx, y2 + ty,
                 x3 + tx, y3 + ty);
}

/* Scaling */
void scale(float sx, float sy) {
    drawTriangle(x1 * sx, y1 * sy,
                 x2 * sx, y2 * sy,
                 x3 * sx, y3 * sy);
}


int main() {
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");

    displayText();
    setcolor(WHITE);
    outtextxy(90, 30, "Original Object");
    drawTriangle(x1, y1, x2, y2, x3, y3);

    setcolor(WHITE);
    outtextxy(120, 180, "Translated Object");
    translate(50, 150);

    setcolor(WHITE);
    outtextxy(320, 60, "Scaled Object");
    scale(2.5, 1.5);

    getch();
    closegraph();
    return 0;
}