#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4180[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_0056c010();
};

void T::fn_0056c010()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    u8 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4180, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 955);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s16 *)(self + 62) * 8);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4180, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 963);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v13 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v14 = v13 * 6;
            *(s32 *)(v1 + v13 * 4) = *(s32 *)(v14 + *(s32 *)(self + 167));
            *(s32 *)(v1 + *(s16 *)(self + 62) * 4 + v13++ * 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 167) + v14);
        } while (v13 < *(s16 *)(self + 62));
    }
    fn_00945333(v1, *(s16 *)(self + 62), 4, (u32)fn_004b07d0);
    fn_00945333(v1 + *(s16 *)(self + 62) * 4, *(s16 *)(self + 62), 4, (u32)fn_004b07d0);
    v12 = *(s32 *)v1;
    if (*(s16 *)(v12 + 128) > *(s16 *)(*(s32 *)(v1 + *(s16 *)(self + 62) * 4) + 128)) {
        ((T *)*(s32 *)(self + 8))->fn_004a2540(v12, 1);
        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + *(s16 *)(self + 62) * 4), 2);
    } else {
        ((T *)*(s32 *)(self + 8))->fn_004a2540(v12, 2);
        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + *(s16 *)(self + 62) * 4), 1);
    }
    v2 = 0;
    do {
        if (v2 == 0) {
            v11 = 1;
        } else {
            v11 = *(s16 *)(self + 62) + 1;
        }
        v5 = *(s16 *)(self + 60) - 1;
        v8 = 3;
        if (v5 >= 0) {
            v4 = v5;
            v6 = v4 * 104;
            v3 = v4 + 1;
            do {
                v10 = v8;
                v7 = 0;
                if (*(s16 *)(v6 + *(s32 *)(self + 163) + 26) > 0) {
                    do {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v11++ * 4), (s8)v8);
                        v10 = v10 + 2;
                        v7 = v7 + 1;
                        v9 = v10;
                    } while (v7 < *(s16 *)(v6 + *(s32 *)(self + 163) + 26));
                    v8 = v9;
                }
                v6 = v6 - 104;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
        v2 = v2 + 1;
    } while (v2 < 2);
    fn_009452ca(v1);
}
