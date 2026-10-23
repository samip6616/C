#include <graphics.h>
#include <conio.h>
void draw_line() {
    setcolor(10); // Set color to light green
    line(100, 100, 300, 300);
    setcolor(GREEN);
    line(100, 300, 300, 100);
}
void displayText() {
    setcolor(5);
    outtextxy(350, 350, "Samip Khadka");
}
int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");
    draw_line();
    displayText();

    getch();
    closegraph();
    return 0;
}