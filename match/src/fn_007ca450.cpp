#include "game.h"

s32 compare_top_division_first(s32 first, s32 second)
{
    return (s8)(*(s32 *)*(s32 *)(*(s32 *)first + 96) != IRISH_GROUP_A ? 2 : 1) - (s8)(*(s32 *)*(s32 *)(*(s32 *)second + 96) != IRISH_GROUP_A ? 2 : 1);
}
