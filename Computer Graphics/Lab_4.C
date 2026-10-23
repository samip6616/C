#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <math.h>
#include <dos.h>
#define ROUND(a) ((int)(a + 0.5))
void displayText() {
    setcolor(10);  // LIGHTGREEN
    outtextxy(350, 250, "Samip Khadka");
}
void LineDDA(int x1, int y1, int x2, int y2) {
    int dx, dy, steps, k;
    float xIncrement, yIncrement;
    float x = x1, y = y1;
    dx = x2 - x1;
    dy = y2 - y1;
    if (abs(dx) > abs(dy)) steps = abs(dx);
    else steps = abs(dy);
    xIncrement = dx / (float)steps;
    yIncrement = dy / (float)steps;
    putpixel(ROUND(x), ROUND(y), WHITE);
    for (k = 0; k < steps; k++) {
        delay(50); // Delay for visualization
        x += xIncrement;
        y += yIncrement;
        putpixel(ROUND(x), ROUND(y), WHITE);
    }
    outtextxy(200,150,"DDA"); // for printing text at desired screen location.
    outtextxy(x1+5,y1-5,"(x1,y1)");
    outtextxy(x2+5,y2+5,"(x2,y2)");
}
void getLineCoordinates(int *x1, int *y1, int *x2, int *y2) {
    printf("Enter x1 y1: ");
    scanf("%d %d", x1, y1);
    printf("Enter x2 y2: ");
    scanf("%d %d", x2, y2);
}
int main() {
    int gd = DETECT, gm;
    int x1, y1, x2, y2;
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");
    getLineCoordinates(&x1, &y1, &x2, &y2);
    LineDDA(x1, y1, x2, y2);
    displayText();
    getch();
    closegraph();
    return 0;
}