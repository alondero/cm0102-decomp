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
struct T {
    u32 fn_005b2f30(s8, s8);
    void fn_005b59a0();
};

u32 T::fn_005b2f30(s8 a1, s8 a2)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 479);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 < 0 || a2 > 10) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 487);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v7 = *(s16 *)(self + a1 * 2 + 301);
    v12 = *(s16 *)(self + a2 * 2 + 301);
    if (v7 != v12) {
        *(s16 *)(self + a1 * 2 + 301) = v12;
        ((T *)self)->fn_005b59a0();
        *(s8 *)(self + a1 + 323) = 1;
        v9 = 0;
        v10 = self + 323;
        v11 = self + 301;
        do {
            if (v9 != a1) {
                if (*(s16 *)v11 == *(s16 *)(self + a2 * 2 + 301)) {
                    *(s8 *)v10 = 0;
                }
            }
            v9 = v9 + 1;
            v11 = v11 + 2;
            v10 = v10 + 1;
        } while (v9 < 11);
    }
    if (*(s16 *)(self + a2 * 2 + 301) != v7) {
        *(s16 *)(self + a2 * 2 + 301) = v7;
        ((T *)self)->fn_005b59a0();
        *(s8 *)(a2 + self + 323) = 1;
        v5 = 0;
        v6 = self + 323;
        v8 = self + 301;
        do {
            if (v5 != a2 && *(s16 *)v8 == v7) {
                *(s8 *)v6 = 0;
            }
            v5 = v5 + 1;
            v8 = v8 + 2;
            v6 = v6 + 1;
        } while (v5 < 11);
    }
    fn_0090ba90(self + a1 * 2 + 334, self + a2 * 2 + 334, 2);
    v3 = a2 * 96 + self + 404;
    v4 = a1 * 96 + self + 404;
    v1 = 3;
    do {
        v2 = 4;
        do {
            fn_0090ba90(v4 - 48, v3 - 48, 4);
            fn_0090ba90(v4, v3, 4);
            v3 = v3 + 4;
            v4 = v4 + 4;
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = v1 - 1;
    } while (v1 != 0);
    fn_0090ba90(self + a1 * 8 + 0x188b, self + a2 * 8 + 0x188b, 8);
    fn_0090ba90(a1 + self + 1460, a2 + self + 1460, 1);
    fn_0090ba90(self + a1 * 4 + 1471, self + a2 * 4 + 1471, 4);
    *(s32 *)(self + 0x187f) = 0;
    return 1;
}
