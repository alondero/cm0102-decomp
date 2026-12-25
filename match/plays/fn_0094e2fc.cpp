#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall MultiByteToWideChar(s32, s32, s32, s32, s32, s32);
extern "C" s32 g_00ad8fd0;
extern "C" u8 g_00ad91dc[];
extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de3048;
extern "C" s32 g_00de3058;

extern "C" s32 fn_0094e2fc(s32 a1, s32 a2, s32 a3)
{
    u32 v1;
    s32 v2;
    u8 v3;
    if (a2 != 0 && a3 != 0) {
        v3 = *(u8 *)a2;
        if (v3 == 0) {
            if (a1 != 0) {
                *(s16 *)a1 = 0;
            }
        } else {
            if (g_00de3048 == 0) {
                if (a1 != 0) {
                    *(s16 *)a1 = v3;
                }
            } else {
                if ((s8)(*(s8 *)(g_00ad8fd0 + v3 * 2 + 1) & 128) != 0) {
                    v2 = *(s32 *)g_00ad91dc;
                    if (v2 > 1) {
                        if (a3 >= v2) {
                            if (MultiByteToWideChar(g_00de3058, 9, a2, v2, a1, a1 != 0) != 0) {
                                return *(s32 *)g_00ad91dc;
                            }
                        } else {
                            goto L21_l;
                        }
                    }
                    v1 = *(u32 *)g_00ad91dc;
                    if ((u32)a3 >= v1 && *(s8 *)(a2 + 1) != 0) {
                        return v1;
                    }
                } else if (MultiByteToWideChar(g_00de3058, 9, a2, 1, a1, a1 != 0) != 0) {
                    goto L14_l;
                }
            L21_l:;
                ;
                g_00de2f8c = 42;
                return -1;
            }
        L14_l:;
            ;
            return 1;
        }
    }
    return 0;
}
