#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b234[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    void fn_00767fa0(s32);
};

void T::fn_00767fa0(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v11 = 0;
    v10 = *(s32 *)(self + 4);
    v3 = *(s32 *)self;
    if (v10 > 0) {
        v12 = *(s32 *)a1;
        v1 = v3;
        do {
            if (*(s32 *)v1 == v12) {
                goto L15_l;
            }
            v11 = v11 + 1;
            v1 = v1 + 12;
        } while (v11 < v10);
    }
    v9 = *(s32 *)(self + 8);
    if (v10 == v9) {
        v8 = v9 + 300;
        *(s32 *)(self + 8) = v8;
        if (v3 == 0) {
            v3 = fn_00944e46(v8 * 12);
        } else {
            v3 = fn_00945667(v3, v8 * 12);
        }
        *(s32 *)self = v3;
        if (v3 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a5b234, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 277);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
    }
    v7 = *(s32 *)a1;
    v4 = -1;
    v6 = *(s32 *)(*(s32 *)g_00ae23bc + v7 * 110 + 57);
    if (v6 == 0) {
        v4 = -1;
    } else {
        v5 = *(s32 *)(v6 + 87);
        if (v5 != 0) {
            v4 = *(s32 *)v5;
        }
    }
    *(s32 *)(v3 + *(s32 *)(self + 4) * 12) = v7;
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 4) * 12 + 4) = v4;
    *(s16 *)(*(s32 *)self + *(s32 *)(self + 4) * 12 + 8) = 0;
    *(s8 *)(*(s32 *)self + *(s32 *)(self + 4) * 12 + 11) = *(s8 *)(*(s32 *)g_00ae23bc + *(s32 *)a1 * 110 + 24);
    *(s8 *)(*(s32 *)self + *(s32 *)(self + 4) * 12 + 10) = 0;
    v2 = *(s32 *)(self + 4) += 1;
    v1 = *(s32 *)self + v2 * 12 - 12;
L15_l:;
    ;
    *(s16 *)(v1 + 8) += *(u8 *)(a1 + 53);
    *(s8 *)(v1 + 10) += 1;
}
