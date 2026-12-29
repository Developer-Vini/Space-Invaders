#include "bullet.h"

void initBullet(Bullet bullets[], int count){
    for(int i = 0; i < count; i++){
        bullets[i].x = 0.0f;
        bullets[i].y = 0.0f;
        bullets[i].speed = 450.0f;
        bullets[i].widht = 4;
        bullets[i].height = 12;
        bullets[i].active = false;
    }
}
void spawBullet(Bullet bullets[], int count, float x, float y){
    for(int i = 0; i < count; i++){
        bullets[i].x = x;
        bullets[i].y = y;
        bullets[i].speed = 450.0f;
        bullets[i].widht = 4;
        bullets[i].height = 12;
        bullets[i].active = true;
        break;
    }
}
