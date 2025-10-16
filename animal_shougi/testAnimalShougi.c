#include <stdio.h>

#include "testCommon.h"

void testPlayerInit() {
    testStart("playerInit");
    player pa = {-1, "Alice"}, pb = {1, "Bob"};
    assertEqualsInt(pa.direction, -1);
    assertEqualsInt(pb.direction, 1);
    assertEqualsString(pa.name, "Alice");
    assertEqualsString(pb.name, "Bob");
}

void testPieceInit() {
    testStart("pieceInit");
    player players[2] = {{-1, "Alice"}, {1, "Bob"}};
    player *sentep = players, *gotep = players + 1;
    piece pieces[] = {
        {1, 0, LION, gotep, ""},     {0, 0, GIRAFFE, gotep, ""},
        {2, 0, ELEPHANT, gotep, ""}, {1, 1, CHICK, gotep, ""},
        {1, 3, LION, sentep, ""},    {0, 3, ELEPHANT, sentep, ""},
        {2, 3, GIRAFFE, sentep, ""}, {1, 2, CHICK, sentep, ""},
    };
    pieceTypeE typeAnswers[] = {LION, GIRAFFE,  ELEPHANT, CHICK,
                                LION, ELEPHANT, GIRAFFE,  CHICK};
    int xAnswers[] = {1, 0, 2, 1, 1, 0, 2, 1};
    int yAnswers[] = {0, 0, 0, 1, 3, 3, 3, 2};
    player *playerAnswers[] = {gotep,  gotep,  gotep,  gotep,
                               sentep, sentep, sentep, sentep};
    piece *pp = pieces;
    for (int i = 0; i < 8; i++) {
        assertEqualsInt(pp->x, xAnswers[i]);
        assertEqualsInt(pp->y, yAnswers[i]);
        assertEqualsPointer(pp->playerp, playerAnswers[i]);
        assertEqualsInt(pp->type, typeAnswers[i]);
        pp++;
    }
}

int main() {
    testPlayerInit();
    testPieceInit();
    testErrorCheck();
}
