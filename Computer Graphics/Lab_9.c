#include <graphics.h>
#include <conio.h>
void displayText() {
    setcolor(LIGHTGREEN);
    outtextxy(250, 150, "Samip Khadka");
    outtextxy(50, 130, "4-Connected Fill");
    outtextxy(200, 130, "8-Connected Fill");
}
void fill4(int x, int y, int fillColor, int oldColor)
{
    if (getpixel(x, y) == oldColor) {
        putpixel(x, y, fillColor);

        fill4(x + 1, y, fillColor, oldColor); // Right
        fill4(x - 1, y, fillColor, oldColor); // Left
        fill4(x, y + 1, fillColor, oldColor); // Down
        fill4(x, y - 1, fillColor, oldColor); // Up
    }
}
void fill8(int x, int y, int fillColor, int oldColor2)
{
    if (getpixel(x, y) == oldColor2) {
        putpixel(x, y, fillColor);

        fill8(x + 1, y, fillColor, oldColor2);
        fill8(x - 1, y, fillColor, oldColor2);
        fill8(x, y + 1, fillColor, oldColor2);
        fill8(x, y - 1, fillColor, oldColor2);

        fill8(x + 1, y + 1, fillColor, oldColor2);
        fill8(x - 1, y - 1, fillColor, oldColor2);
        fill8(x + 1, y - 1, fillColor, oldColor2);
        fill8(x - 1, y + 1, fillColor, oldColor2);
    }
}

int main()
{
    int gd = DETECT, gm;
    int oldColor, oldColor2;

    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");
    displayText();
    /* ----- Rectangle for 4-connected fill ----- */
    setcolor(BLUE);
    rectangle(50, 50, 120, 100);
    oldColor = getpixel(75, 80);
    fill4(51, 51, GREEN, oldColor);

    /* ----- Rectangle for 8-connected fill ----- */
    setcolor(RED);
    rectangle(200, 50, 280, 90);
    oldColor2 = getpixel(201, 51);
    fill8(201, 51, CYAN, oldColor2);
    getch();
    closegraph();
    return 0;
}