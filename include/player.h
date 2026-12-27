#ifndef PLAYER_H
#define PLAYER_H

#include "raylib.h"


typedef struct
{
    float xPosition;
    float yPosition;
    float speed;
    int width;
    int height;

    Texture2D spritePlayer;
} Player;

void initPlayer(Player *player);
void updatePlayer(Player *player, float deltaTime);
void drawPlayer(Player *player);
#endif