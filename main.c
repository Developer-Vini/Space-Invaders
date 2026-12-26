#include "raylib.h"

#define SCREEN_WIDHT 800
#define SCREEN_HEIGHT 400
 
int main(void){

    InitWindow(SCREEN_WIDHT, SCREEN_HEIGHT, "Space Invaders");

    while (!WindowShouldClose()){
        ClearBackground(BLACK);
        BeginDrawing();
            DrawText("Space invaders", 400, 250, 20, RAYWHITE);
        EndDrawing();
    }
    
    return 0;
}