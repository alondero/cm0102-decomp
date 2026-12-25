#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
void fn_0090ba90(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_005b3560(s32, u8, s16, s32);
    void fn_005b3c70(s32, s8, s32, s32);
    u32 fn_005b47a0(s8, u32);
};

u32 T::fn_005b47a0(s8 a1, u32 a2)
{
    s32 self = (s32)this;
    u8 local_26c[20];
    u8 local_258[44];
    u8 local_22c[44];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    *(s16 *)local_26c = 1;
    *(s16 *)(local_26c + 2) = 2;
    *(s16 *)(local_26c + 4) = 4;
    *(s16 *)(local_26c + 6) = 8;
    *(s16 *)(local_26c + 8) = 16;
    *(s16 *)(local_26c + 10) = 32;
    *(s16 *)(local_26c + 12) = 64;
    *(s16 *)(local_26c + 14) = -1;
    if (a1 < 0 || a1 > 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1225);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v12 = 0;
    if ((s16)a2 >= 0 && (s16)a2 <= 2) {
        v14 = a2 >> 16;
        if ((s16)v14 >= 0 && (s16)v14 <= 3) {
            v13 = (u32)local_258;
            do {
                ((T *)self)->fn_005b3c70(v12, a1, a2, v13);
                v12 = v12 + 1;
                *(s16 *)v13 = 26 - *(s16 *)v13;
                v13 = v13 + 4;
            } while (v12 < 11);
            memset((s32 *)local_22c, 0, 44);
            v3 = (u32)local_26c;
            while (1) {
                v8 = -1;
                v10 = 27;
                v5 = 0;
                v11 = self + 301;
                do {
                    if (*(s32 *)((u32)local_22c + v5 * 4) == 0 && (s16)(*(s16 *)v11 & *(s16 *)v3) != 0) {
                        v9 = *(s16 *)((u32)local_258 + v5 * 4);
                        if (v9 < v10) {
                            *(s32 *)(local_26c + 16) = v5;
                            v4 = v6;
                            v10 = v9;
                        }
                        if (v9 > v8) {
                            v4 = v5;
                            v8 = v9;
                            v6 = v5;
                        }
                    }
                    v5 = v5 + 1;
                    v11 = v11 + 2;
                } while (v5 < 11);
                if (v10 < 27 && v8 > -1) {
                    v7 = *(s32 *)(local_26c + 16);
                    if (v7 != v4) {
                        fn_0090ba90((u32)local_258 + v7 * 4, (u32)local_258 + v4 * 4, 4);
                        *(s32 *)((u32)local_22c + v7 * 4) = 1;
                        *(s32 *)((u32)local_22c + v4 * 4) = 1;
                        continue;
                    }
                }
                v3 = v3 + 2;
                if (*(s16 *)v3 == -1) {
                    break;
                }
            }
            v1 = 0;
            v2 = (u32)local_258;
            do {
                ((T *)self)->fn_005b3560(v1, a1, (s16)(2 - a2), *(s32 *)v2);
                v1 = v1 + 1;
                v2 = v2 + 4;
            } while (v1 < 11);
            *(s32 *)(self + 0x187f) = 0;
            return 1;
        }
    }
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1234);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
