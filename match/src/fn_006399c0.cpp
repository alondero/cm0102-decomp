#include "game.h"
namespace here {
    s32 fn_00946fa0(s32, s32, s32) throw();
}

u32 is_leinster_club(Club *club)
{
    if (club != 0 && club->stadium != 0 && club->stadium->city != 0) {
        if (here::fn_00946fa0((s32)club->stadium->city->name, (u32)g_009ea078, 4) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, g_009ea070) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, g_009ea064) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, g_009ea05c) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, g_009ea050) == 0) {
            return 1;
        }
        if (strcmp(club->stadium->city->name, g_009ea048) == 0) {
            return 1;
        }
        return strcmp(club->stadium->city->name, g_009ea03c) == 0;
    }
    return 0;
}
