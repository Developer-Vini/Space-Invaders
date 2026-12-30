#ifndef BULLET_H
#define BULLET_H

#include <stdbool.h>
#include "raylib.h"

#define MAX_BULLETS 32

typedef struct {
    bool active;
    float x;
    float y;
    float speed;
    float widht;
    float height; 
} Bullet;


void initBullet(Bullet bullets[], int count);
void spawBullet(Bullet bullets[], int count, float x, float y);
void updateBullets(Bullet bullets[], int count, float deltaTime);
void drawBullets(const Bullet bullets[], int count);
#endif