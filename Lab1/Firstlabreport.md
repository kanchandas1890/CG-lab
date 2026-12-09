Computer Graphics Lab 1: 
Introduction to Graphics Programming in C
Course: Computer Graphics
University: Pokhara University
Name: Kanchan Das
Roll No.: 240114
Date: Dec 7, 2026

1. Objectives
- To understand what graphics mode is and how to initialize and close it in C.
- To learn the screen coordinate system and the basic drawing functions of graphics.h.
- To draw pixels, lines, rectangles, circles, ellipses, arcs, and text in different colours.
- To understand how simple geometric shapes can be combined to create graphical designs.

2. Theory
Computer graphics is the creation and display of images using a computer. A screen shows images using tiny dots called pixels. The number of pixels across and down the screen is called the resolution, for example, 640 × 480.

A normal C program runs in text mode, where it can only display characters. To draw shapes and images, the program must switch to graphics mode, in which individual pixels can be controlled.

Screen Coordinate System
In computer graphics, the origin (0, 0) lies at the top-left corner of the screen. The x-coordinate increases towards the right, while the y-coordinate increases downwards.
(0,0) ─────────────► x
  │
  │
  │
  ▼
  y


Basic Steps of a Graphics Program
1. Include the graphics.h header file.
2. Initialize graphics mode using initgraph().
3. Draw the required shapes using graphics functions.
4. Wait for a key press using getch().
5. Close graphics mode using closegraph().

3. Software and Technology Used
Item	Details
IDE	Dev-C++
Programming Language	C
Compiler	MinGW GCC
Graphics Library	WinBGIm (Windows BGI)
Header File	graphics.h
Library File	libbgi.a
Operating System	Microsoft Windows

The Dev-C++ IDE was used to write, compile, and run the C programs. The WinBGIm graphics library was used to perform the graphics operations and display the output.

4. Important Functions Used
Function	Purpose
initgraph()	Initializes graphics mode
closegraph()	Closes graphics mode
setbkcolor()	Sets the background colour
cleardevice()	Clears the graphics screen
setcolor()	Sets the drawing colour
putpixel()	Plots a single pixel
line()	Draws a line
rectangle()	Draws a rectangle
circle()	Draws a circle
ellipse()	Draws an ellipse
arc()	Draws an arc
setfillstyle()	Sets the fill pattern and colour
floodfill()	Fills a closed shape
outtextxy()	Displays text at a given position
getmaxx()	Returns the maximum x-coordinate
getmaxy()	Returns the maximum y-coordinate
getch()	Waits for a key press


5. Program 1: Basic Shapes
Source Code: Provided in basicshape.cpp.

Shapes Used: Pixel, Line, Rectangle, Circle, Ellipse, and Arc.


6. Program 2: Simple House Design
Source Code: Provided in basichome.cpp.

Shapes Used: Square, Rectangle, Triangle, Circle, and Lines.



7. Steps to Run the Programs
1. Open the Dev-C++ IDE.
2. Create a new C source file or open an existing program.
3. Include the required header files, including graphics.h.
4. Compile the program.
5. Run the program and observe the graphics output window.
6. Save the output screenshots in the screenshots folder.

8. Conclusion
In this lab, we learned how to initialize and close graphics mode in C and understood the screen coordinate system. We explored various functions of the graphics.h library to draw pixels, lines, rectangles, circles, ellipses, arcs, and text in different colours.