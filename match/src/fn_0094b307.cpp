#include "game.h"
#pragma optimize("s", on)
extern "C" u8 g_00de42e0[];

extern "C" s32 fn_0094b307(s32 value)
{
    char *text;
    s32 value_2 = *(s32 *)(value + 12);
    if ((s8)(value_2 & 131) != 0 && (s8)(value_2 & 64) == 0) {
        if ((s8)(value_2 & 2) != 0) {
            *(s32 *)(value + 12) = value_2 | 32;
        } else {
            s32 value_3 = value_2 | 1;
            *(s32 *)(value + 12) = value_3;
            if ((s16)(value_3 & 268) == 0) {
                fn_0094ec37(value);
            } else {
                *(s32 *)value = *(s32 *)(value + 8);
            }
            s32 value_4 = fn_0094b3e0(*(s32 *)(value + 16), (void *)*(s32 *)(value + 8), *(s32 *)(value + 24));
            *(s32 *)(value + 4) = value_4;
            if (value_4 != 0 && value_4 != -1) {
                s32 value_5 = *(s32 *)(value + 12);
                if ((s8)(value_5 & 130) == 0) {
                    s32 value_6 = *(s32 *)(value + 16);
                    if (value_6 != -1) {
                        text = (char *)(*(s32 *)((u32)g_00de42e0 + (value_6 >> 5) * 4) + (value_6 & 31) * 8);
                    } else {
                        text = g_00ad91f0;
                    }
                    if ((s8)(text[4] & 130) == -126) {
                        *(s32 *)(value + 12) = value_5 | 0x2000;
                    }
                }
                if (*(s32 *)(value + 24) == 512) {
                    s32 value_7 = *(s32 *)(value + 12);
                    if ((s8)(value_7 & 8) != 0 && (value_7 & 1024) == 0) {
                        *(s32 *)(value + 24) = 0x1000;
                    }
                }
                s32 value_8 = *(s32 *)value;
                *(s32 *)(value + 4) = value_4 - 1;
                s32 result = *(u8 *)value_8;
                *(s32 *)value = value_8 + 1;
                return result;
            }
            *(s32 *)(value + 12) = *(s32 *)(value + 12) | (value_4 != 0 ? 32 : 16);
            *(s32 *)(value + 4) = 0;
        }
    }
    return -1;
}
