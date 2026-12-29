#include "game.h"

s32 compare_top_division_first(s32 first, s32 second)
{
    return (s8)(*(s32 *)*(s32 *)(*(s32 *)first + 96) != g_009cf814 ? 2 : 1) - (s8)(*(s32 *)*(s32 *)(*(s32 *)second + 96) != g_009cf814 ? 2 : 1);
}
