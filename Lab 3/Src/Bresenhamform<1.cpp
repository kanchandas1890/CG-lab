
#include <stdio.h>
#include <conio.h>
#include <graphics.h>
#include <stdlib.h>

void main()
{
    int x, y, x1, y1, x2, y2;
    int dx, dy, p, gd = DETECT, gm;
    int sx, sy, temp;

    initgraph(&gd, &gm, "C:\\TurboC3\\BGI");

    printf("\nEnter the x-coordinate of first point: ");
    scanf("%d", &x1);

    printf("\nEnter the y-coordinate of first point: ");
    scanf("%d", &y1);

    printf("\nEnter the x-coordinate of second point: ");
    scanf("%d", &x2);

    printf("\nEnter the y-coordinate of second point: ");
    scanf("%d", &y2);

    dx = abs(x2 - x1);
    dy = abs(y2 - y1);

    sx = (x2 >= x1) ? 1 : -1;
    sy = (y2 >= y1) ? 1 : -1;

    x = x1;
    y = y1;

    putpixel(x, y, WHITE);

    if (dx >= dy)
    {
        p = 2 * dy - dx;

        while (x != x2)
        {
            x = x + sx;

            if (p < 0)
            {
                p = p + 2 * dy;
            }
            else
            {
                y = y + sy;
                p = p + 2 * dy - 2 * dx;
            }

            putpixel(x, y, WHITE);
        }
    }
    else
    {
        p = 2 * dx - dy;

        while (y != y2)
        {
            y = y + sy;

            if (p < 0)
            {
                p = p + 2 * dx;
            }
            else
            {
                x = x + sx;
                p = p + 2 * dx - 2 * dy;
            }

            putpixel(x, y, WHITE);
        }
    }

    getch();
    closegraph();
}
