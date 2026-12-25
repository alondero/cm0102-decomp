#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf360;
extern "C" s32 g_009cf574;
extern "C" s32 g_009cf578;
extern "C" s32 g_009cf57c;
extern "C" s32 g_009cf580;
extern "C" s32 g_009cf584;
extern "C" s32 g_009cf588;
extern "C" u8 g_009ea204[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_0053fe50();
struct T {
    u32 fn_0063dfe0();
};

u32 T::fn_0063dfe0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    s32 index_1;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v1 = 0;
    v15 = 0;
    *(s32 *)(self + 242) = 90;
    v20 = fn_00944e46(360);
    *(s32 *)(self + 238) = v20;
    if (v20 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea204, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 802);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v16 = *(s32 *)g_00ae23b4;
    for (v14 = 0; v14 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2; v14 = v14 + 1, v16 = v16 + 581) {
        v19 = *(s32 *)(v16 + 83);
        if (v19 != 0 && *(s32 *)v19 == g_009cf360) {
            v18 = *(s32 *)(v16 + 87);
            if (v18 != 0) {
                v17 = *(s32 *)v18;
                if (v17 == g_009cf578 || v17 == g_009cf57c || v17 == g_009cf580 || v17 == g_009cf584 || v17 == g_009cf588) {
                    v15 = v15 + 1;
                    *(s32 *)(*(s32 *)(self + 238) + v15 * 4 - 4) = v16;
                    if (v15 == *(s32 *)(self + 242)) {
                        break;
                    }
                }
            }
        }
    }
    v3 = 80;
    do {
        v7 = *(s32 *)(self + 238);
        v8 = *(s32 *)(v7 + v1);
        v11 = *(s32 *)(v8 + 91);
        if (v11 != 0 && *(s32 *)v11 == g_009cf574) {
            v4 = v3 + 1;
            v13 = v7 + (s16)v3 * 4;
            v12 = *(s32 *)v13;
            *(s32 *)v13 = v8;
            *(s32 *)(*(s32 *)(self + 238) + v1) = v12;
            if ((s16)v4 < *(s32 *)(self + 242)) {
                v3 = v4;
            } else {
                break;
            }
        } else if (v11 != 0) {
            v10 = *(s32 *)v11;
            if (v10 == g_009cf578 || v10 == g_009cf57c) {
                v9 = *(s8 *)(v8 + 95);
                if (v9 == 3 || v9 == 4 || v9 == 5) {
                    v2 = v3 + 1;
                    v6 = v7 + (s16)v3 * 4;
                    v5 = *(s32 *)v6;
                    *(s32 *)v6 = v8;
                    *(s32 *)(*(s32 *)(self + 238) + v1) = v5;
                    v3 = v2;
                    if ((s16)v2 >= *(s32 *)(self + 242)) {
                        break;
                    }
                }
            }
        }
        v1 = v1 + 4;
    } while (v1 < 320);
    fn_004afb40(*(s32 *)(self + 238), 80);
    fn_00945333(*(s32 *)(self + 238), 80, 4, (u32)fn_0053fe50);
    index_1 = 0;
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    fn_004afb40(*(s32 *)(self + 238) + index_1++ * 40, 10);
    return 1;
}
