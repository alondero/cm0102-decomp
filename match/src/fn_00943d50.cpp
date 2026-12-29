#include "game.h"

u32 get_max_point_count(u32 arg)
{
    s16 *pointer;
    pointer = (s16 *)*(u32 *)(arg + 0x10u);
    s16 first = pointer[5];
    s16 second = pointer[7];
    return (u32)(s32)(first > second ? first : second);
}
