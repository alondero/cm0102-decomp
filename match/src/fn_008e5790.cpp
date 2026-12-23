#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a9e318[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
s32 fn_00932c30(s32, s32, s32, s32);
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void fn_0068d040();
    void fn_0068d080();
    void fn_0068d0d0(s32, s16);
    void fn_008e5790(s32, s32);
};

void T::fn_008e5790(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 frame__a[7];
    s32 frame__2;
    s16 frame__0;
    s32 v1;
    s16 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    if (fn_00932c30(self, 65, 1, a1) != 1) {
        v1 = 0;
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 105);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, a1) != 1) {
        v1 = 0;
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 112);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v1 = 0;
    if (frame__0 != 0) {
        if (a2 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 122);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = v1;
            }
            return;
        }
        *(s32 *)self = 0;
        v6 = (u32)new fn_0068d020();
        for (v7 = 0; v7 < frame__0; v7 = v7 + 1) {
            if (fn_00932c30((u32)(u8 *)&frame__2, 4, 1, a1) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 141);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v1;
                }
                return;
            }
            v9 = frame__2;
            if (v9 < *(s32 *)(self + 32)) {
                v8 = *(s32 *)(a2 + v9 * 4);
                if (v8 == 0) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_7, (s32)file_type_8);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_8, 153);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                } else {
                    *(s32 *)self = *(s32 *)v8;
                }
            }
            ((T *)v6)->fn_0068d0d0((u32)(u8 *)&frame__2, 4);
        }
        if (*(s32 *)self == 0) {
            *(s32 *)self = v6;
        } else {
            ((T *)v6)->fn_0068d080();
            if (v6 != 0) {
                ((T *)v6)->fn_0068d040();
                fn_00944c94(v6);
            }
        }
    }
    if (fn_00932c30((u32)(u8 *)&frame__0, 2, 1, a1) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_9, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 190);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    if (frame__0 != 0) {
        v4 = (u32)new fn_0068d020();
        *(s32 *)(self + 4) = v4;
        for (v2 = 0; v2 < frame__0; v2 = v2 + 1) {
            if (fn_00932c30((u32)(u8 *)&frame__a, 7, 1, a1) != 1) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    fn_00944cff((u32)g_00a9e318, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_11, file_type_12, 208);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = v1;
                }
                return;
            }
            ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(u8 *)&frame__a, 7);
        }
        return;
    }
    *(s32 *)(self + 4) = 0;
}
