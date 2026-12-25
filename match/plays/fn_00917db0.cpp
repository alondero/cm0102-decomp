#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cfa14;
extern "C" u8 g_00ad4850[];
extern "C" s32 g_00ae23a4;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_004b07d0();
struct T {
    void fn_004a2540(s32, s32);
    void fn_00775070(s32, s32);
    void fn_00775220(s32, s32);
    void fn_00917db0();
};

void T::fn_00917db0()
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
    s16 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s8 v14;
    v9 = 0;
    v7 = 0;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1999);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s32 *)(self + 182) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2007);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    memcpy((s32 *)v1, (s32 *)*(s32 *)(self + 178), *(s32 *)(self + 182) * 4);
    fn_00945333(v1, *(s32 *)(self + 182), 4, (u32)fn_004b07d0);
    ((T *)g_00b74318)->fn_00775070(g_00ae23a4 + g_009cfa14 * 198, 0);
    if (-*(s8 *)(self + 186) + 3 > 0) {
        do {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v9++ * 4), 1);
            v7 = v9;
        } while (v9 < -*(s8 *)(self + 186) + 3);
    }
    v13 = 3 - *(s8 *)(self + 186);
    v14 = v13;
    if (v13 < 6) {
        while (1) {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v7++ * 4), (s8)(v14 + 1));
            v12 = v13 + 1;
            v14 = v12;
            if (v12 >= 6) {
                break;
            }
            v13 = v12;
        }
    }
    v11 = 6;
    do {
        if ((s16)v11 < 9) {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v7++ * 4), 7);
        } else {
            ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v7++ * 4), 10);
        }
        v11 = v11 + 1;
    } while ((s16)v11 < 12);
    for (v6 = 12; v6 < *(s32 *)(self + 182) - *(s8 *)(self + 186); v6 = v6 + 1) {
        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v7++ * 4), 13);
    }
    v3 = 0;
    if (*(s32 *)(self + 182) - *(s8 *)(self + 186) > 0) {
        v2 = 0;
        do {
            v5 = *(s32 *)(v1 + v2 * 4);
            if (v5 != 0) {
                v4 = *(s32 *)(v5 + 83);
                if (v4 != 0) {
                    ((T *)g_00b74318)->fn_00775220(v4, *(s32 *)(self + 4));
                }
            }
            v3 = v3 + 1;
            v2 = v3;
        } while (v2 < *(s32 *)(self + 182) - *(s8 *)(self + 186));
    }
    fn_009452ca(v1);
}
