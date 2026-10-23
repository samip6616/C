#include<graphics.h>
#include<conio.h>
#include<stdio.h>
#include<dos.h>
void displayText() {
    setcolor(10);  // LIGHTGREEN
    outtextxy(350, 250, "Samip Khadka");
}
void lineBres (int x1, int y1, int x2, int y2) {
    int dx = abs(x2 - x1), dy = abs(y2 - y1);
    int p = 2 * dy -dx;
    int twoDy = 2 * dy, twoDyDx = 2 * (dy-dx);
    int x, y, xEnd;

    if (x1 > x2) {
        x = x2;
        y = y2;
        xEnd = x1;
    }
    else {
        x = x1;
        y = y1;
        xEnd = x2;
    }
    putpixel (x,y, 15);
    while (x < xEnd) {
        x++;
        if (p < 0)
            p += twoDy;
        else {
            y++;
            p += twoDyDx;
        }
        delay(50); // Delay for visualization
        putpixel(x,y, 15);
    }
}
int main() {
    int gd = DETECT, gm;
    int x1, y1, x2, y2;
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");
    printf("Enter x1 y1: ");
    scanf("%d %d", &x1, &y1);
    printf("Enter x2 y2: ");
    scanf("%d %d", &x2, &y2);
    lineBres(x1, y1, x2, y2);
    displayText();
    getch();
    closegraph();
    return 0;
}