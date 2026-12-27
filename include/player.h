#ifndef PLAYER_H
#define PLAYER_H

typedef struct
{
    float xPosition;
    float yPosition;
    float speed;
    int width;
    int height;
} Player;

void initPlayer(Player *player);
void updatePlayer(Player *player);
void drawPlayer(Player *player);
#endif