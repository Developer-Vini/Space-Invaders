#ifndef PLAYER_H
#define PLAYER_H

typedef struct
{
    int xPosition;
    int yPosition;

    int width;
    int height;
} Player;

void initPlayer(Player *player);
void drawPlayer(Player *player);
#endif