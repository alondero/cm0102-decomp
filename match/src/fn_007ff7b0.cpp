#include "match.h"

extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b77c5a[];
extern "C" u8 g_00b77c80[];
struct T {
    void fn_007ff990(s32, s32);
};

void fn_007ff7b0(s16 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    if (*(s32 *)g_00b77c80 != 0) {
        v1 = 0;
        v2 = (u32)g_00b77c5a;
        v3 = (u32)g_00b74c26;
        do {
            if (*(s16 *)(v3 - 2) == a1) {
                if (*(s16 *)v2 > 0) {
                    do {
                        ((T *)(u32)g_00b74450)->fn_007ff990(*(s32 *)v3, v1);
                    } while (*(s16 *)v2 > 0);
                }
                *(s16 *)v2 = 0;
            }
            v1 = v1 + 1;
            v3 = v3 + 768;
            v2 = v2 + 2;
        } while ((s16)v1 < 16);
    }
}
