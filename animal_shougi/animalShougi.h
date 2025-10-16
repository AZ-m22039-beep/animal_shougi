#ifndef __ANIMAL_SHOUGI_H
#define __ANIMAL_SHOUGI_H

typedef enum { LION, ELEPHANT, GIRAFFE, CHICK, HEN } pieceTypeE;
typedef enum { PLAYER_A, PLAYER_B } playerTypeE;

typedef struct {
    int direction;
    char name[255];
} player;

typedef struct {
    int x, y;
    pieceTypeE type;
    player *playerp;
    char name[255];
} piece;

#endif
