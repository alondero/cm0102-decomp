#include "game.h"
#pragma optimize("s", on)

extern "C" u32 fn_0094c034(char *text)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 allocate_2;
    if (fn_0094ec7b(*(s32 *)(text + 16)) != 0) {
        if ((s32)text == (u32)g_00ad92e0) {
            value_3 = 0;
        } else {
            if ((s32)text != (u32)g_00ad9300) {
                return 0;
            }
            value_3 = 1;
        }
        g_00de3144++;
        if ((s16)(*(s16 *)(text + 12) & 268) == 0) {
            value_2 = (u32)g_00de3034 + value_3 * 4;
            if (((s32 *)g_00de3034)[value_3] == 0) {
                allocate_2 = allocate(0x1000);
                *(s32 *)value_2 = allocate_2;
                if (allocate_2 == 0) {
                    value_4 = (s32)(text + 20);
                    *(s32 *)(text + 8) = value_4;
                    *(s32 *)text = value_4;
                    *(s32 *)(text + 24) = 2;
                    *(s32 *)(text + 4) = 2;
                    goto L10_l;
                }
            }
            value = *(s32 *)value_2;
            *(s32 *)(text + 24) = 0x1000;
            *(s32 *)(text + 8) = value;
            *(s32 *)text = value;
            *(s32 *)(text + 4) = 0x1000;
        L10_l:;
            ;
            *(s16 *)(text + 12) = *(s16 *)(text + 12) | 0x1102;
            return 1;
        }
    }
    return 0;
}
