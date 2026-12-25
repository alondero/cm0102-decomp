#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_008e55c0();
struct T {
    Date fn_0054c770(s32);
    void fn_008c7070(s32, s32, s32, s32, s32);
    s32 fn_008c7560(s32, s32, s32);
    void fn_008c7e20(s32, s32);
};

void T::fn_008c7e20(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_100008[8];
    u8 local_21c[16];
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
    if (a2 != 0) {
        if (((T *)self)->fn_008c7560(a1, a2, 1) != 0) {
            if (a1 == 0 || *(s32 *)a1 < *(s32 *)g_00ae2364) {
                v10 = *(s32 *)a1;
                if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + v10 * 8) & 32) != 0) {
                    v9 = *(s32 *)(self + 2366);
                    *(s32 *)local_100008 = v10;
                    v6 = fn_00946464((u32)local_100008, *(s32 *)(self + 2362), v9, 14, (u32)fn_008e55c0);
                    if (v6 != 0) {
                        v8 = g_00ae23a8 + *(s32 *)(v6 + 10) * 290;
                        v7 = *(s32 *)(a2 + 83);
                        if (v7 == 0) {
                            {
                                u8 file_name[256];
                                u8 file_type[256];
                                fn_00944cff((u32)g_00a8d514, 0, 0, (s32)file_name, (s32)file_type);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1dc2);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = 0;
                            }
                            return;
                        }
                        if (v8 != v7 && (*(s8 *)(v8 + 118) != 14 || *(s8 *)(v7 + 118) != 14)) {
                            *(s16 *)(v6 + 8) = g_00ae2c92;
                        }
                        *(s16 *)(v6 + 4) = 0;
                        *(s16 *)(v6 + 6) = 0;
                        *(s32 *)(v6 + 10) = *(s32 *)*(s32 *)(a2 + 83);
                        return;
                    }
                }
            }
            Date o_frame = ((T *)(u32)g_00ae2c90)->fn_0054c770(52);
            ((T *)self)->fn_008c7070(a1, *(s32 *)(a2 + 83), g_00ae2c92, 0, 1);
            return;
        }
        if (((T *)self)->fn_008c7560(a1, a2, 1) != 0) {
            return;
        }
    }
    if (a1 == 0 || *(s32 *)a1 < *(s32 *)g_00ae2364) {
        v5 = *(s32 *)a1;
        if ((s8)(*(s8 *)(*(s32 *)(self + 2158) + v5 * 8) & 32) != 0) {
            v4 = *(s32 *)(self + 2366);
            *(s32 *)local_21c = v5;
            v3 = fn_00946464((u32)local_21c, *(s32 *)(self + 2362), v4, 14, (u32)fn_008e55c0);
            if (v3 != 0) {
                *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)a1 * 8) & 223;
                v2 = *(s32 *)(self + 2362) + *(s32 *)(self + 2366) * 14 - 14;
                *(s32 *)v3 = *(s32 *)v2;
                *(s32 *)(v3 + 4) = *(s32 *)(v2 + 4);
                *(s32 *)(v3 + 8) = *(s32 *)(v2 + 8);
                *(s16 *)(v3 + 12) = *(s16 *)(v2 + 12);
                v1 = *(s32 *)(self + 2366) -= 1;
                fn_00945333(*(s32 *)(self + 2362), v1, 14, (u32)fn_008e55c0);
            }
        }
    }
}
