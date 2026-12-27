#include "raylib.h"
#include "player.h"

int main(void){
    const int screenWidht = 500;
    const int screenHeight = 800;

    InitWindow(screenWidht, screenHeight, "Space Invaders");

    Player player;
    initPlayer(&player);

    while (!WindowShouldClose()){
        ClearBackground(BLACK);
        BeginDrawing();
            drawPlayer(&player);
        EndDrawing();
    }
     
    return 0;
}