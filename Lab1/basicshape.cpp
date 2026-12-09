#include <stdio.h>
#include <graphics.h>
#include <conio.h>

int main()
{
    int gd = DETECT, gm;
    char info[50];

    initgraph(&gd, &gm, "");

    setbkcolor(BLUE);
    cleardevice();
    setcolor(WHITE);

    putpixel(50, 50, YELLOW);

    line(100, 100, 300, 100);

    rectangle(100, 120, 300, 200);

    circle(200, 300, 50);

    ellipse(450, 300, 0, 360, 80, 40);

    arc(450, 150, 0, 180, 50);

    setfillstyle(SOLID_FILL, RED);
    floodfill(200, 300, WHITE);

    outtextxy(250, 20, "Basic Shapes");

    sprintf(info, "Max x = %d, Max y = %d", getmaxx(), getmaxy());
    outtextxy(20, 450, info);

    getch();
    closegraph();
    return 0;
}