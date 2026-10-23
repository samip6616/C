#include <graphics.h>
#include <conio.h>

/* Function Prototypes */
void drawFilledRectangle();
void drawFilledCircle();
void drawFilledEllipse();
void drawFilledBar();
void displayText();

int main() {
    int gd = DETECT, gm;

    /* Initialize graphics mode */
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");

    /* Call UDFs */
    drawFilledRectangle();
    drawFilledCircle();
    drawFilledEllipse();
    drawFilledBar();
    displayText();

    getch();
    closegraph();
    return 0;
}

/* UDF to draw and fill rectangle */
void drawFilledRectangle() {
    setcolor(BLUE);
    rectangle(50, 80, 200, 150);

    setfillstyle(SOLID_FILL, LIGHTBLUE);
    floodfill(60, 90, BLUE);
}

/* UDF to draw and fill circle */
void drawFilledCircle() {
    setcolor(GREEN);
    circle(300, 110, 90);

    setfillstyle(SLASH_FILL, LIGHTGREEN);
    floodfill(300, 110, GREEN);
}

/* UDF to draw and fill ellipse */
void drawFilledEllipse() {
    setcolor(MAGENTA);
    ellipse(450, 210, 0, 360, 100, 50);

    setfillstyle(HATCH_FILL, LIGHTMAGENTA);
    floodfill(450, 210, MAGENTA);
}

/* UDF to draw and fill bar */
void drawFilledBar() {
    setcolor(YELLOW);
    setfillstyle(BKSLASH_FILL, YELLOW);
    bar(100, 200, 250, 260);
}

/* UDF to display text */
void displayText() {
    setcolor(10);  // LIGHTGREEN
    outtextxy(350, 350, "Samip Khadka");
}