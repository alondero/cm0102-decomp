#include "game.h"

u32 __stdcall fn_007e6f20(s32 competition)
{
    if (competition != 0) {
        s32 id = *(s32 *)competition;
        if (id == g_009cf794 || id == g_009cf684 || id == g_009cf798 || id == g_009cf6b0 || id == g_009cf5d8 || id == g_009cf548) {
            return 1;
        }
    }
    return 0;
}
