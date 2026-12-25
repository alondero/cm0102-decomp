#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf94c;
extern "C" s32 g_009cf954;
extern "C" s32 g_009d0430;
extern "C" s32 g_009d0434;
extern "C" s32 g_009d0438;
extern "C" s32 g_009d043c;
extern "C" u8 g_00ad572c[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
s32 fn_004afd80(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct T {
    u32 fn_00928860();
};

u32 T::fn_00928860()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v11 = 0;
    v2 = 0;
    *(s32 *)(self + 242) = 12;
    v14 = fn_00945501(4, 12);
    *(s32 *)(self + 238) = v14;
    if (v14 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad572c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 691);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v5 = fn_004afd80(g_009cf954 * 107 + g_00ae23d0, 0);
    if (v5 != 0) {
        v9 = 8;
        if (*(s8 *)(v5 + 95) < 9) {
            goto L5_l;
        }
    }
    v9 = 7;
L5_l:;
    ;
    if (v5 != 0) {
        v2 = 1;
        *(s32 *)*(s32 *)(self + 238) = v5;
    }
    v12 = *(s32 *)g_00ae23b4;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            if (v2 >= 8) {
                break;
            }
            v13 = *(s32 *)(v12 + 91);
            if (v13 != 0 && *(s32 *)v13 == g_009cf94c && *(s8 *)(v12 + 95) <= (s8)v9 && v12 != v5) {
                v2 = v2 + 1;
                *(s32 *)(*(s32 *)(self + 238) + v2 * 4 - 4) = v12;
            }
            v11 = v11 + 1;
            v12 = v12 + 581;
        } while (v11 < *(s32 *)g_00ae235c);
    }
    v8 = *(s32 *)g_00ae23b4;
    for (v7 = 0; v7 < *(s32 *)g_00ae235c; v7 = v7 + 1, v8 = v8 + 581) {
        if (v2 >= 8) {
            break;
        }
        v10 = *(s32 *)(v8 + 91);
        if (v10 != 0 && *(s32 *)v10 == g_009cf94c && *(s8 *)(v8 + 95) > (s8)v9 && v8 != v5) {
            v2 = v2 + 1;
            *(s32 *)(*(s32 *)(self + 238) + v2 * 4 - 4) = v8;
        }
    }
    v4 = *(s32 *)g_00ae23b4;
    for (v3 = 0; v3 < *(s32 *)g_00ae235c; v3 = v3 + 1, v4 = v4 + 581) {
        if (v2 >= 8) {
            break;
        }
        v6 = *(s32 *)(v4 + 87);
        if (v6 != 0 && *(s32 *)v6 == g_009cf94c && v4 != v5) {
            v2 = v2 + 1;
            *(s32 *)(*(s32 *)(self + 238) + v2 * 4 - 4) = v4;
        }
    }
    fn_004afb40(*(s32 *)(self + 238), v2);
    v2 = v2 + 1;
    *(s32 *)(*(s32 *)(self + 238) + v2 * 4 - 4) = *(s32 *)g_00ae23b4 + g_009d0434 * 581;
    v1 = v2 + 1;
    *(s32 *)(*(s32 *)(self + 238) + v1 * 4 - 4) = *(s32 *)g_00ae23b4 + g_009d0430 * 581;
    *(s32 *)(*(s32 *)(self + 238) + v1 * 4) = *(s32 *)g_00ae23b4 + g_009d043c * 581;
    *(s32 *)(*(s32 *)(self + 238) + v1 * 4 + 4) = *(s32 *)g_00ae23b4 + g_009d0438 * 581;
    fn_004afb40(*(s32 *)(self + 238) + 32, 4);
    return 1;
}
