#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" u8 g_00adae10[];
extern "C" u8 g_00ae23c4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s16 fn_004ae4f0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004ad1a0();
void fn_004ad250();
struct T {
    float fn_004a3250(s32, s8);
    s32 fn_004a4dc0(s8, s32, s32, s16);
};

s32 T::fn_004a4dc0(s8 a1, s32 a2, s32 a3, s16 a4)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (*(s32 *)(((s32)this) + 25) == 0) {
        *(s32 *)a2 = 0;
    } else {
        if (a3 < 0) {
            a3 = *(s32 *)(((s32)this) + 33);
        }
        if (*(s8 *)(((s32)this) + 37) != a1) {
            if (a1 == 17 && *(s8 *)(((s32)this) + 24) != -1) {
                *(s8 *)(((s32)this) + 24) = -1;
                *(s32 *)g_00adae10 = ((s32)this);
                fn_00945333(*(s32 *)(((s32)this) + 12), *(s32 *)(((s32)this) + 20), 118, (u32)fn_004ad1a0);
            }
            *(s8 *)(((s32)this) + 37) = a1;
            *(s32 *)g_00adae10 = ((s32)this);
            fn_00945333(*(s32 *)(((s32)this) + 25), *(s32 *)(((s32)this) + 33), 45, (u32)fn_004ad250);
        }
        v8 = *(s32 *)(((s32)this) + 33);
        *(s32 *)a2 = v8;
        if (v8 > 0) {
            while (1) {
                if (((T *)((s32)this))->fn_004a3250(*(s32 *)a2 * 45 + *(s32 *)(((s32)this) + 25) - 45, a1) == 0.0f) {
                    v7 = *(s32 *)a2 -= 1;
                    if (v7 <= 0) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        v6 = *(s32 *)a2;
        if (v6 != 0) {
            v1 = fn_00944e46(v6 * 45);
            if (v1 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3526);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                *(s32 *)a2 = 0;
                return 0;
            }
            v2 = 0;
            v3 = 0;
            v2 = 0;
            v3 = 0;
            if (*(s32 *)a2 > 0) {
                v4 = 0;
                v5 = v1;
                while (1) {
                    if (v2 < a3) {
                        if ((a4 == -1 || (s16)(fn_004ae4f0(*(s32 *)g_00ae23c4 + *(s32 *)(v4 + *(s32 *)(((s32)this) + 25)) * 70) & a4) != 0) && ((T *)((s32)this))->fn_004a3250(v4 + *(s32 *)(((s32)this) + 25), a1) != 0.0f) {
                            memcpy((s32 *)v5, (s32 *)(v4 + *(s32 *)(((s32)this) + 25)), 45);
                            v2 = v2 + 1;
                            v5 = v5 + 45;
                        }
                        v3 = v3 + 1;
                        v4 = v4 + 45;
                        if (v3 >= *(s32 *)a2) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            *(s32 *)a2 = v2;
            return v1;
        }
    }
    return 0;
}
