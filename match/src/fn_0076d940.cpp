#include "game.h"

u32 __stdcall fn_0076d940(s32 competition)
{
    if (competition != 0) {
        s32 competition_id = *(s32 *)competition;
        if (competition_id == g_009cf79c || competition_id == g_009cf7a0 || competition_id == g_009cf7a4 || competition_id == g_009cf7a8 || competition_id == g_009cf7ac || competition_id == g_009cf790 || competition_id == g_009cf8a0 || competition_id == g_009cf78c || competition_id == g_009cf964) {
            return 1;
        }
    }
    return 0;
}
