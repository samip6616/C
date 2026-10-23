#include <graphics.h>
#include <conio.h>
#include <dos.h>
void displayText() {
    setcolor(LIGHTGREEN);
    outtextxy(250, 150, "Samip Khadka");
}
void boundaryFill4(int x, int y, int fill, int boundary)
{
    int current = getpixel(x, y);

    if ((current != boundary) && (current != fill)) {
        putpixel(x, y, fill);
        delay(1);

        boundaryFill4(x + 1, y, fill, boundary); // Right
        boundaryFill4(x - 1, y, fill, boundary); // Left
        boundaryFill4(x, y + 1, fill, boundary); // Down
        boundaryFill4(x, y - 1, fill, boundary); // Up
    }
}

int main(void)
{
    int gd = DETECT, gm;
    
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");
    displayText();
    setcolor(WHITE);
    rectangle(50, 50, 120, 90);
    boundaryFill4(51, 51, CYAN, WHITE);
    getch();
    closegraph();
    return 0;
}