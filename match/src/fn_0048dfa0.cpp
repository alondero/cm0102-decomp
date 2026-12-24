#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099b80c[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090c310(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_0048dfa0(s32, s32, s32);
    s32 fn_006826d0(s32);
};

s32 T::fn_0048dfa0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    fn_00944c9f(a1, (u32)g_00ad9c64);
    v8 = *(s32 *)g_00ae2c74;
    v7 = 0;
    if (v8 != 0 && *(s32 *)(self + 4) == *(s32 *)(v8 + 4)) {
        v6 = self;
    } else {
        v6 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)*(s32 *)(self + 4) * 4);
        if (a3 < -1 || a3 > *(s32 *)(v6 + 48)) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_0099b80c, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1543);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            goto L21_l;
        }
        if (a3 > -1) {
            v6 = *(s32 *)(*(s32 *)(v6 + 12) + a3 * 4);
        }
    }
    if (*(s8 *)(v6 + 67) == 2) {
        v5 = 0;
        for (v7 = 0; v7 < *(s16 *)(v6 + 62); v7++) {
            if (*(s32 *)((T *)v6)->fn_006826d0(v5++) == a2) {
                break;
            }
        }
        v4 = fn_0090c310(v5, -1);
        strcpy((s8 *)a1, (s8 *)v4);
        return a1;
    }
    v2 = *(s8 *)(self + 66);
    if (v2 == 1) {
        v3 = *(s32 *)(a2 + 87);
        if (v3 != 0) {
            strcpy((s8 *)a1, (s8 *)(v3 + 83));
            return a1;
        }
    } else {
        if (v2 == 2) {
            v1 = *(s32 *)(a2 + 83);
            if (v1 != 0) {
                strcpy((s8 *)a1, (s8 *)(v1 + 83));
                return a1;
            }
        }
    }
L21_l:;
    ;
    return a1;
}
