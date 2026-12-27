#include "player.h"
#include "raylib.h"

void initPlayer(Player *player){
    if(!player){
        return;
    }

    player->xPosition = 200; 
    player->yPosition = 400;

    player->height = 20;
    player->width = 20;

    player->speed = 70;
}

void updatePlayer(Player *player, float deltaTime){
    if(!player){
        return;
    }

    if(IsKeyDown(KEY_A)){
        player->xPosition -= player->speed * deltaTime;
    } 
    if(IsKeyDown(KEY_D)){
        player->xPosition += player->speed * deltaTime;
    }
}


void drawPlayer(Player *player){
    if(!player){
        return;
    }
    DrawRectangle(player->xPosition, player->yPosition, player->width, player->height, WHITE);
}
