#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1f64[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s8 fn_00782b70(s32, s32, s32, s32);
    s32 fn_00786fe0(s32, u8);
    u32 fn_00787350(s32, s32);
};

u32 T::fn_00787350(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a2 == 0) {
        return ((T *)self)->fn_00786fe0(a1, 0) > 0;
    }
    v3 = *(s32 *)a1 - *(s32 *)g_00ae2364 + 16;
    if (v3 < 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x241e);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v2 = v3 * 12 + *(s32 *)(self + 8);
        v1 = v2;
        if (*(s32 *)v2 != -1) {
            v5 = *(s32 *)(v1 + 4) - 1;
            do {
                v6 = *(s32 *)v1;
                if (v5 < v6) {
                    v5 = v6 + 99;
                }
                if (*(s32 *)((v5 * 223) + (*(s32 *)self) + 214) == 0) {
                    break;
                }
                if (((T *)((v5 * 223) + (*(s32 *)self)))->fn_00782b70(a1, (u32)g_00de1f64, 2000, (u32)&local_204) == 2) {
                    goto L15_l;
                }
                if (*(s8 *)((v5 * 223) + (*(s32 *)self) + 4) == 1 && *(s32 *)((v5 * 223) + (*(s32 *)self) + 218) == 0) {
                    goto L15_l;
                }
                v5 = v5 - 1;
            } while (v5 != *(s32 *)(v1 + 4) - 1);
            goto L4_l;
        L15_l:;
            ;
            return 1;
        }
    }
L4_l:;
    ;
    return 0;
}
