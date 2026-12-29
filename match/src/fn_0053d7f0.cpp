#include "game.h"

u32 is_special_english_club(Club *club)
{
    Nation *nation;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0 && *(s32 *)nation == g_009cf488) {
            s32 value = *(s32 *)club;
            if (value == g_009d0120 || value == g_009d0134 || value == g_009d02e4 || value == g_009d02e8 || value == g_009d02ec || value == g_009d02f0 || value == g_009d02f4 || value == g_009d02f8 || value == g_009d02fc || value == g_009d0304 || value == g_009d0308 || value == g_009d030c || value == g_009d0310 || value == g_009d0314 || value == g_009d0318 || value == g_009d031c || value == g_009d0320 || value == g_009d0324 || value == g_009d0328 || value == g_009d032c || value == g_009d0330 || value == g_009d0334 || value == g_009d0338) {
                return 1;
            }
        }
    }
    return 0;
}
