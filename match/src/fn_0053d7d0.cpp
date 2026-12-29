#include "game.h"

u32 is_eu_club(Club *arg)
{
    Nation *pointer;
    pointer = arg->nation;
    if (pointer != 0 && *(u8 *)&pointer->group_membership == 2) {
        return 1;
    }
    return 0;
}
