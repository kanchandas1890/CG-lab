
#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;

    initgraph(&gd, &gm, "");

    // Blue background
    setbkcolor(BLUE);
    cleardevice();

    // White drawing color
    setcolor(WHITE);

    // Chimney
    rectangle(460, 40, 550, 180);

    // Roof
    line(0, 250, 320, 25);
    line(320, 25, 640, 250);
    line(0, 250, 640, 250);

    // House body
    rectangle(20, 250, 620, 479);

    // Left window
    rectangle(60, 300, 205, 425);

    // Left window divisions
    line(132, 300, 132, 425);
    line(60, 362, 205, 362);

    // Right window
    rectangle(445, 300, 590, 425);

    // Right window divisions
    line(517, 300, 517, 425);
    line(445, 362, 590, 362);

    // Door
    rectangle(270, 370, 400, 479);

    // Door handle
    circle(378, 416, 6);

    // Wait for key press
    getch();

    closegraph();

    return 0;
}