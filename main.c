#include "raylib.h"
#include "player.h"
#include "bullet.h"
int main(void){
    const int screenWidht = 500;
    const int screenHeight = 800;

    InitWindow(screenWidht, screenHeight, "Space Invaders");

    Player player;
    initPlayer(&player);
    Bullet bullets[MAX_BULLETS];
    float fireCooldwon = 0.0f;
    const float fireDelay = 0.2f;

    initBullet(bullets, MAX_BULLETS);

    while (!WindowShouldClose()){
        float deltaTime = GetFrameTime();
        ClearBackground(BLACK);

        if(fireCooldwon > 0.0f){
            fireCooldwon -= deltaTime;
        }

        if(IsKeyDown(KEY_SPACE) && fireCooldwon <= 0.0f){
            float spawX = player.xPosition + (player.width / 2.0f) - 2.0f;
            float spawY = player.yPosition;
            spawBullet(bullets, MAX_BULLETS, spawX, spawY);
            fireCooldwon = fireDelay;
        }

        BeginDrawing();
            drawPlayer(&player);
            updatePlayer(&player, deltaTime);
            updateBullets(bullets, MAX_BULLETS, deltaTime);
            drawBullets(bullets, MAX_BULLETS);
        EndDrawing();
    }
     
    return 0;
}