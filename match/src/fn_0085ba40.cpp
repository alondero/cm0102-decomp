#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098f928[];
extern "C" u8 g_00a835a4[];
extern "C" u8 g_00a835b0[];
extern "C" u8 g_00a835e0[];
extern "C" u8 g_00ae23b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7110[];
extern "C" s32 abs(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
struct T {
    u32 fn_0085ba40();
};

u32 T::fn_0085ba40()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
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
    v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00a835e0), (u32)g_0098f928);
    if (v1 == 0) {
        return 0;
    }
    v20 = self + 8;
    if (fn_00945bfe(v20, 4, 1, v1) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 242);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v1);
        return 0;
    }
    v15 = self + 4;
    if (fn_00945bfe(v15, 4, 1, v1) != 1) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 249);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v1);
        return 0;
    }
    v19 = *(s32 *)v20;
    if (v19 != 0) {
        v18 = fn_00944e46(v19 * 12);
        *(s32 *)self = v18;
        if (v18 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_3, (s32)file_type_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 261);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
    }
    v17 = *(s32 *)v15;
    if (v17 != 0) {
        v16 = fn_00945bfe(*(s32 *)self, 12, v17, v1);
        if (v16 != *(s32 *)v15) {
            {
                u8 file_name_4[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_4, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 275);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
    }
    v14 = self + 20;
    if (fn_00945bfe(v14, 4, 1, v1) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_5[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_5, (s32)file_type_5);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 285);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v1);
        return 0;
    }
    v3 = self + 16;
    if (fn_00945bfe(v3, 4, 1, v1) != 1) {
        {
            u8 file_name_6[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_6, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_6, 292);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v1);
        return 0;
    }
    if (fn_00945bfe(self + 24, 1, 1, v1) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_7[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_7, (s32)file_type_7);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_7, file_type_7, 299);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v1);
        return 0;
    }
    v13 = *(s32 *)v14;
    if (v13 != 0) {
        v12 = fn_00944e46(v13 * 16);
        *(s32 *)(self + 12) = v12;
        if (v12 == 0) {
            {
                u8 file_name_8[256];
                u8 file_type_8[256];
                fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_8, (s32)file_type_8);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_8, file_type_8, 311);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
    }
    v11 = *(s32 *)v3;
    if (v11 != 0) {
        v10 = fn_00945bfe(*(s32 *)(self + 12), 16, v11, v1);
        v9 = *(s32 *)v3;
        if (v10 != v9) {
            {
                u8 file_name_9[256];
                u8 file_type_9[256];
                fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_9, (s32)file_type_9);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_9, 325);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
        v4 = 0;
        if (v9 > 0) {
            do {
                v8 = *(s32 *)(*(s32 *)(self + 12) + v4 * 16 + 12);
                v5 = *(s32 *)(self + 12) + v4 * 16 + 12;
                if (v8 != -1) {
                    *(s32 *)v5 = *(s32 *)g_00ae23b0 + v8 * 78;
                } else {
                    *(s32 *)v5 = 0;
                }
                v4 = v4 + 1;
            } while (v4 < *(s32 *)v3);
        }
    }
    if (abs(*(s32 *)g_00dd7110) >= 0x3e029 && fn_00945bfe((u32)g_00a835a4, 4, 1, v1) != 1) {
        {
            u8 file_name_10[256];
            u8 file_type_10[256];
            fn_00944cff((u32)g_00a835b0, 0, 0, (s32)file_name_10, (s32)file_type_10);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_10, file_type_10, 348);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    fn_00945a09(v1);
    return 1;
}
