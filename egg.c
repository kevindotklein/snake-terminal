#include <stdlib.h>
#include "egg.h"

egg_t *create_egg(int x, int y) {
    egg_t *egg = malloc(sizeof(egg_t));
    if (!egg) return NULL;

    egg->x = x;
    egg->y = y;
    return egg;
}

void spawn_egg(char board[], int x, int y, int width) {
    if (!board || x < 0 || y < 0) return;
    board[(y * width) + x] = 'O';
}

int get_egg_x(egg_t *egg) {
    if (!egg) return -1;
    return egg->x;
}

int get_egg_y(egg_t *egg) {
    if (!egg) return -1;
    return egg->y;
}
