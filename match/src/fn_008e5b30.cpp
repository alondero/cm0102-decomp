#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a9e318[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    void fn_008e5b30(s32);
};

void T::fn_008e5b30(s32 a1)
{
    s32 self = (s32)this;
    s16 local_204;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (fn_00932e10(self, 65, 1, a1) != 1) {
        v1 = 0;
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 238);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v7 = *(s32 *)self;
    v1 = 0;
    if (v7 != 0) {
        *&local_204 = (u16)*(s16 *)v7;
    } else {
        *&local_204 = 0;
    }
    if (fn_00932e10((u32)&local_204, 2, 1, a1) != 1) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 258);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v6 = *(s32 *)self;
    if (v6 != 0) {
        *(s32 *)(v6 + 10) = *(s32 *)(v6 + 2);
        while ((v5 = ((T *)*(s32 *)self)->fn_0068d1b0()) != 0) {
            if (fn_00932e10(v5, 4, 1, a1) != 1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_3[256];
                    fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_3, (s32)file_type_3);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 272);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v1;
                }
                return;
            }
        }
    }
    v4 = *(s32 *)(self + 4);
    if (v4 != 0) {
        *&local_204 = *(s16 *)v4;
    } else {
        *&local_204 = 0;
    }
    if (fn_00932e10((u32)&local_204, 2, 1, a1) != 1) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_4, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 293);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v3 = *(s32 *)(self + 4);
    if (v3 != 0) {
        *(s32 *)(v3 + 10) = *(s32 *)(v3 + 2);
        while ((v2 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0()) != 0) {
            if (fn_00932e10(v2, 7, 1, a1) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_5[256];
                    fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_5, (s32)file_type_5);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 307);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v1;
                }
                return;
            }
        }
    }
}
