#include "game.h"

u32 __stdcall fn_0076da80(u32 self, u32 nation, u32 kind)
{
    u32 selected;
    if (!*(u32 *)(self + 0x24)) {
        return 0;
    }
    if ((u8)kind == 0) {
        selected = (u32)get_national_team((Nation *)nation);
        if (*(u32 *)(self + 0x24) == selected && *(u8 *)(self + 0x5e) & 4) {
            return 1;
        }
    } else {
        if ((u8)kind == 1) {
            selected = (u32)get_national_team((Nation *)nation);
            if (*(u32 *)(self + 0x24) == selected && *(u8 *)(self + 0x5e) & 8) {
                return 1;
            }
        } else {
            if ((u8)kind == 2) {
                selected = (u32)get_national_team_database((Nation *)nation);
                if (*(u32 *)(self + 0x24) == selected && *(u8 *)(self + 0x5e) & 4) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
