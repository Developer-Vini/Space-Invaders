#include "player.h"
#include "raylib.h"

void initPlayer(Player *player){
    player->xPosition = 200; 
    player->yPosition = 400;

    player->height = 20;
    player->width = 20;

    player->speed = 0.03f;
}

void updatePlayer(Player *player){

    if(IsKeyDown(KEY_A)){
        player->xPosition -= player->speed;
    } 
    if(IsKeyDown(KEY_D)){
        player->xPosition += player->speed;
    }
}


void drawPlayer(Player *player){
    if(!player){
        return;
    }
    DrawRectangle(player->xPosition, player->yPosition, player->width, player->height, WHITE);
}
