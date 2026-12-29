#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct R145 { s8 h[2]; s32 a[20]; s32 club; u8 t[59]; };
#pragma pack(pop)

s8 Tactics::find_own_player_shirt(Club *club_2, s32 reserve, s32 flag_none)
{
    char unused[256];
    char unused_2[256];
    if (club_2 == 0) {
        REPORT_ERROR(tactics_source, 1269);
        return 0;
    }
    s32 slot = get_tactics_slot(club_2, reserve);
    if (slot == -1) {
        return 0;
    }
    for (s8 i = 0; i < 20; i++) {
        if ((*(R145 **)(s32)&this->club_tactics)[slot].a[i] != -1 && *(s32 *)(*(s32 *)g_00ae23bc + (*(R145 **)(s32)&this->club_tactics)[slot].a[i] * 110) == (*(R145 **)(s32)&this->club_tactics)[slot].club) {
            return i;
        }
    }
    if (flag_none != 0) {
        return -1;
    }
    return 0;
}
