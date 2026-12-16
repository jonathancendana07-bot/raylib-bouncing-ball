#include "raylib.h"

int main(void)
{
    InitWindow(800, 600, "Moving Circle");

    SetTargetFPS(60);

    int x = 100;

    while (!WindowShouldClose())
    {
        x = x + 2;

        if (x > 800)
        {
            x = 0;
        }

        BeginDrawing();

        ClearBackground(RAYWHITE);

        if (x < 400)
    {
        DrawCircle(x, 300, 50, BLUE);
    }
    else
    {
        DrawCircle(x, 300, 50, RED);
    }

        EndDrawing();
    }

    CloseWindow();

    return 0;
}