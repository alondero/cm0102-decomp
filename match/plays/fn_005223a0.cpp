#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_009b5914[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
extern "C" u8 g_00b67a34[];
void fn_004c08f0(s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    void fn_004a2540(s32, s32);
    void fn_005223a0();
};

void T::fn_005223a0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    u8 v8;
    u8 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v6 = 1;
    v7 = 1;
    v11 = 0;
    if (*(s32 *)(self + 8) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1827);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v1 = fn_00944e46(*(s16 *)(self + 62) * 4);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), file_name_1, file_type_2, 0x182f, (u32)g_009b5914);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v13 = 0;
    if (*(s16 *)(self + 62) > 0) {
        v14 = 0;
        v16 = v1;
        do {
            v13 = v13 + 1;
            v17 = v16 + 4;
            v15 = v14 + 6;
            *(s32 *)v16 = *(s32 *)(*(s32 *)(self + 167) + v14);
            v16 = v17;
            v14 = v15;
        } while (v13 < *(s16 *)(self + 62));
    }
    fn_004c08f0(v1, *(s16 *)(self + 62));
    v2 = (s16)(*(s16 *)(self + 60) - 2);
    if (v2 >= 0) {
        v4 = v2 * 104;
        do {
            v8 = v7;
            if (*(s32 *)(v1 + v11 * 4) == 0) {
                break;
            }
            v3 = v2;
            if (v2 == *(s16 *)(self + 60) - 2) {
                v12 = 0;
                v3 = v2;
                if (*(s16 *)(*(s32 *)(self + 163) + v4 + 26) > 0) {
                    do {
                        ((T *)*(s32 *)(self + 8))->fn_004a2540(*(s32 *)(v1 + v11++ * 4), v6);
                        v8 = v8 + 1;
                        v12 = v12 + 1;
                        v7 = v8;
                    } while (v12 < *(s16 *)(*(s32 *)(self + 163) + v4 + 26));
                    v3 = v2;
                }
            }
            v9 = v7;
            v6 = v7;
            for (v5 = 0; v5 < *(s16 *)(*(s32 *)(self + 163) + v4 + 26); v5 = v5 + 1) {
                v10 = *(s32 *)(v1 + v11 * 4);
                if (v10 != 0) {
                    v11 = v11 + 1;
                    ((T *)*(s32 *)(self + 8))->fn_004a2540(v10, v6);
                    v3 = v2;
                }
                v9 = v9 + 1;
                v7 = v9;
            }
            v2 = v3 - 1;
            v4 = v4 - 104;
        } while (v2 >= 0);
    }
    fn_009452ca(v1);
}
