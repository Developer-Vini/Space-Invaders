#include "player.h"
#include "raylib.h"

#include <stdio.h>

void initPlayer(Player *player){
    if(!player){
        return;
    }

    player->xPosition = 225; 
    player->yPosition = 739;

    player->height = 50;
    player->width = 50;

    player->speed = 70;

    player->spritePlayer = LoadTexture("./assets/player/player.png");

    player->spritePlayer.width = player->width;
    player->spritePlayer.height = player->height;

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

    // updateFire(player);
    // if(IsKeyDown(KEY_S)){
    //     player->yPosition += player->speed * deltaTime;
    //     printf("POSICAO Y: %.2f", player->yPosition);
    // }
}


void drawPlayer(Player *player){
    if(!player){
        return;
    }
    // DrawRectangle(player->xPosition, player->yPosition, player->width, player->height, WHITE);
    DrawTexture(player->spritePlayer, player->xPosition, player->yPosition, WHITE);
}
