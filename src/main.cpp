#include "raylib.h"

#include "camera.hpp"

// Program main entry point
int main(void)
{
    // Initialization
    const int screenWidth = 1280;
    const int screenHeight = 720;

    InitWindow(screenWidth, screenHeight, "LilyCraft");

    SetTargetFPS(60);               // Set our game to run at 60 frames-per-second
    
    lilyCraft::Camera camera;
    camera.cameraUpdate();

    // Main game loop
    while (!WindowShouldClose())    // Detect window close button or ESC key
    {
        // Draw
        BeginDrawing();

            ClearBackground(BLACK);
            BeginMode3D(camera.getCamera());
            DrawText("Congrats! You created your first window!", 190, 200, 20, LIGHTGRAY);
                DrawCube({0, 0, -7}, 2, 2, 2, GREEN);
                DrawGrid(20, 1.0f);
            EndMode3D();
        EndDrawing();
        
    }

    // De-Initialization
    CloseWindow();        // Close window and OpenGL context

    return 0;
}

