#include <raylib.h>
#include <stdio.h>
#include <math.h>

#define WIDTH  900*3
#define HEIGHT 600*3


void DrawBranch(int px, int py, int length, double rat, double angle, Color c, int count){
	if (count <= 0) return;
	int sx, sy, ex, ey;
	sx = px;
	sy = py;
	ex = px + length * cos(angle);
	ey = py + length * sin(angle);
	DrawLine(sx, HEIGHT - sy, ex, HEIGHT - ey, c);
	DrawBranch(ex, ey, length*rat, rat, angle + M_PI/6, c, --count);
	DrawBranch(ex, ey, length*rat, rat, angle - M_PI/6, c, count);
}


int main(int argc, char* argv[]) {
    InitWindow(WIDTH, HEIGHT, "raylib [core] example - basic window");
    SetTargetFPS(1);

    
    while (!WindowShouldClose())
    {
        BeginDrawing();
            ClearBackground(RAYWHITE);
            DrawBranch(WIDTH/2, 0, 150*3, 0.75, M_PI/2 - M_PI/6, BLACK, 10);
        EndDrawing();
    }

    CloseWindow();
    return 0;
}
