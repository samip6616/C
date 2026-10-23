#include <graphics.h>
#include <conio.h>
#include <stdio.h>
#include <dos.h>
void displayText(void);
void drawRectangle(void);
void floodFill4(int x, int y, int fillColor, int oldColor);

void displayText() {
    setcolor(LIGHTGREEN);
    outtextxy(250, 150, "Samip Khadka");
}

void drawRectangle() {
    int oldColor;
    setcolor(BLUE);
    rectangle(50, 50, 120, 100);
    oldColor = getpixel(75, 80);
    floodFill4(51, 51, GREEN, oldColor);
}

/* -------- 4-Connected Flood Fill Algorithm -------- */
void floodFill4(int x, int y, int fillColor, int oldColor) {
    if (getpixel(x, y) == oldColor) {
        putpixel(x, y, fillColor);
        delay(1);

        floodFill4(x + 1, y, fillColor, oldColor); // Right
        floodFill4(x - 1, y, fillColor, oldColor); // Left
        floodFill4(x, y + 1, fillColor, oldColor); // Down
        floodFill4(x, y - 1, fillColor, oldColor); // Up
    }
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");

    displayText();
    drawRectangle();

    getch();
    closegraph();
    return 0;
}