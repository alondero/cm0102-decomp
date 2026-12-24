#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf590[];
extern "C" u8 g_009d00a4[];
extern "C" u8 g_009d00a8[];
extern "C" u8 g_00aa20a0[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74318[];
void fn_005e8290(s32, s32, s32);
void fn_006e2000(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s16 fn_0090a000(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
void fn_005402f0();
struct Sq { u8 p[215]; s32 who[50]; };
struct T {
    Date fn_00417c10(s32);
    s8 fn_0062c400(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    void fn_0090a980();
};

void T::fn_0090a980()
{
    s32 self = (s32)this;
    u8 local_4bc__0[1200];
    u8 local_96c__0[1200];
    s32 local_100020;
    s32 local_100018;
    s32 local_100010;
    s32 local_100008;
    u8 local_ba4[40];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v19;
    s32 v20;
    v1 = 0;
    v13 = 0;
    v10 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf590 * 4);
    v9 = *(s32 *)(v10 + 12);
    v11 = *(s32 *)v9;
    v8 = *(s32 *)(v9 + 4);
    Date o_frame_3c;
    ((T *)(u32)(u8 *)&o_frame_3c)->fn_00417c10((u32)&(Date(*(s16 *)(*(s32 *)(self + 163) + 3), (s16)(*(s8 *)(*(s32 *)(self + 163) + 5) + *(s16 *)(self + 64)))));
    *(s16 *)(local_ba4 + 14) = 516;
    *(s16 *)(local_ba4 + 16) = 516;
    *(s16 *)(local_ba4 + 18) = 516;
    *(s16 *)(local_ba4 + 24) = 16;
    *(s16 *)(local_ba4 + 26) = 16;
    *(s16 *)(local_ba4 + 28) = 528;
    *(s16 *)local_ba4 = 1;
    *(s16 *)(local_ba4 + 30) = 528;
    *(s16 *)(local_ba4 + 2) = 1;
    *(s16 *)(local_ba4 + 4) = 1;
    *(s16 *)(local_ba4 + 6) = 2052;
    *(s16 *)(local_ba4 + 8) = 132;
    *(s16 *)(local_ba4 + 10) = 4;
    *(s16 *)(local_ba4 + 12) = 4;
    *(s16 *)(local_ba4 + 20) = 2064;
    *(s16 *)(local_ba4 + 22) = 144;
    *(s16 *)(local_ba4 + 32) = 64;
    *(s16 *)(local_ba4 + 34) = 64;
    *(s16 *)(local_ba4 + 36) = 64;
    *(s16 *)(local_ba4 + 38) = 64;
    for (v19 = 0, v14 = 4; v14 > 0; v14--, v19 += 59) {
        for (v15 = 0; v15 < 2; v15++) {
            if (v15 == 0 || fn_0090a000(*(s32 *)(*(s32 *)(v11 + 177) + v19)) == 1043) {
                for (v20 = 0, v16 = 50; v16 > 0; v16--, v20 += 4) {
                    s32 *who = (s32 *)(v20 + 215);
                    if (v15 != 0) {
                        v9 = *(s32 *)(*(s32 *)(v11 + 177) + v19);
                    } else {
                        v9 = *(s32 *)(*(s32 *)(v10 + 177) + v19);
                    }
                    v17 = *(s32 *)((u8 *)v9 + v20 + 215);
                    if (v17 != 0 && *(s32 *)(v17 + 97) != 0 && ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v17) != 2 && ((T *)*(s32 *)g_00b74318)->fn_007757d0(v17, (u32)(u8 *)&o_frame_3c, 0, 0, 0) == 0 && *(s32 *)(v17 + 57) == v9) {
                        *(s32 *)((u32)local_96c__0 + (s16)v13++ * 4) = v17;
                    }
                }
            }
        }
        }
    memset((s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)g_009d00a4 * 581 + 215), 0, 200);
    fn_00945333((u32)local_96c__0, (s16)v13, 4, (u32)fn_005402f0);
    if ((s16)v13 > 127) {
        v13 = 127;
    } else {
        if ((s16)v13 < 30) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00aa20a0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 476);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
    fn_006e2000((u32)local_96c__0, v13, (u32)local_ba4, 20, 0, *(s32 *)g_00ae23b4 + *(s32 *)g_009d00a4 * 581 + 215, 2, 0, 0, 0, 0, 0, 0, 0, 0);
    for (v7 = 0, v2 = 4; v2 > 0; v2--, v7 += 59) {
        for (v3 = 0; v3 < 2; v3++) {
            if (v3 == 0 || fn_0090a000(*(s32 *)(*(s32 *)(v11 + 177) + v7)) == 1044) {
                for (v12 = 0, v4 = 50; v4 > 0; v4--, v12 += 4) {
                    if (v3 != 0) {
                        v13 = *(s32 *)(*(s32 *)(v11 + 177) + v7);
                    } else {
                        v13 = *(s32 *)(*(s32 *)(v8 + 177) + v7);
                    }
                    v5 = *(s32 *)(v13 + v12 + 215);
                    if (v5 != 0 && *(s32 *)(v5 + 97) != 0 && ((T *)*(s32 *)g_00b63d28)->fn_0062c400(v5) != 2 && ((T *)*(s32 *)g_00b74318)->fn_007757d0(v5, (u32)(u8 *)&o_frame_3c, 0, 0, 0) == 0 && *(s32 *)(v5 + 57) == v13) {
                        *(s32 *)((u32)local_4bc__0 + (s16)v1++ * 4) = v5;
                    }
                }
            }
        }
        }
    memset((s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)g_009d00a8 * 581 + 215), 0, 200);
    fn_00945333((u32)local_4bc__0, (s16)v1, 4, (u32)fn_005402f0);
    if ((s16)v1 > 127) {
        v1 = 127;
    } else {
        if ((s16)v1 < 30) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00aa20a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 545);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
    fn_006e2000((u32)local_4bc__0, v1, (u32)local_ba4, 20, 0, *(s32 *)g_00ae23b4 + *(s32 *)g_009d00a8 * 581 + 215, 2, 0, 0, 0, 0, 0, 0, 0, 0);
}
