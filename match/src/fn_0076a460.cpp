#include "game.h"

s32 compare_rating_bytes(s32 left, s32 right)
{
    return *(u8 *)(right + 8) - *(u8 *)(left + 8);
}
