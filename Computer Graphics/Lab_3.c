#include <graphics.h>
#include <conio.h>

/* Function declarations */
void drawCar();
void drawMan();
void displayText() {
    setcolor(10);  // LIGHTGREEN
    outtextxy(350, 350, "Samip Khadka");
}

int main() {
    int gd = DETECT, gm;
    initgraph(&gd, &gm, "C:\\Turboc3\\BGI");

    setbkcolor(7); // Set background color to light gray
    drawCar();   // Call UDF to draw car
    drawMan();   // Call UDF to draw man
    displayText(); // Call UDF to display text
    getch();
    closegraph();
    return 0;
}

/* User Defined Function to draw CAR */
void drawCar() {

    
    /* Car Body */
    rectangle(100, 200, 350, 250);
    rectangle(150, 170, 300, 200);

    /* Windows */
    line(180, 170, 180, 200);
    line(270, 170, 270, 200);

    /* Wheels */
    circle(150, 260, 20);
    circle(300, 260, 20);

    /* Filling */
    setfillstyle(SLASH_FILL, 15);
    floodfill(110, 210, WHITE);

    outtextxy(180, 300, "CAR");

}

/* User Defined Function to draw MAN */
void drawMan() {

    /* Head */
    setcolor(WHITE);
    circle(450, 120, 30);

    /* Body */
    line(450, 150, 450, 260);

    /* Hands */
    line(450, 180, 400, 220);
    line(450, 180, 500, 220);

    /* Legs */
    line(450, 260, 420, 320);
    line(450, 260, 480, 320);

    outtextxy(425, 340, "MAN");
}