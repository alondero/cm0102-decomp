#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd6bec[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
struct T {
    s32 fn_005fd210(s32);
    void fn_00784100(s32, s32);
    s8 fn_00784eb0(s32);
    s32 fn_00785d40(s32, s32, u32);
    void fn_00786010(s32);
};

s32 T::fn_00785d40(s32 a1, s32 a2, u32 a3)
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
    s32 v21;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1f3f);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a2 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 0x1f47);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    *(s8 *)(a1 + 4) = ((T *)a1)->fn_00784eb0(a2);
    *(s32 *)(a1 + 218) = 0;
    v3 = *(s32 *)a2 - *(s32 *)g_00ae2364 + 16;
    if (v3 < 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 0x1f58);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v4 = *(s32 *)(self + 8);
    v2 = v3 * 12 + v4;
    v1 = v2;
    if (*(s32 *)v2 == -1) {
        *(s32 *)v1 = *(s32 *)(self + 4);
        *(s32 *)(v1 + 4) = *(s32 *)(self + 4);
        v21 = *(s32 *)(self + 4) += 100;
        v20 = fn_00945667(*(s32 *)self, v21 * 223);
        *(s32 *)self = v20;
        if (v20 == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name_5, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 0x1f6d);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        v19 = 0;
        do {
            *(s32 *)(*(s32 *)v1 * 223 + v19 * 223 + *(s32 *)self + 214) = 0;
            *(s32 *)(*(s32 *)v1 * 223 + v19 * 223 + *(s32 *)self + 218) = 1;
            v19++;
        } while (v19 < 100);
    }
    if (*(s32 *)(a1 + 214) == 0) {
        v17 = *(s32 *)(self + 16) + 1;
        *(s32 *)(self + 16) = v17;
        *(s32 *)(a1 + 214) = v17;
    }
    v13 = *(s32 *)(v1 + 4);
    v16 = *(s32 *)v1;
    v15 = v13 - 1;
    if (v15 < v16) {
        v15 = v16 + 99;
    }
    v14 = *(s32 *)self;
    if (*(s32 *)(v15 * 223 + v14 + 214) != *(s32 *)(a1 + 214)) {
        if (*(s32 *)(v13 * 223 + v14 + 218) == 0) {
            *(s32 *)(v1 + 8) -= 1;
        }
        ((T *)(v13 * 223 + *(s32 *)self))->fn_00786010(a1);
        v6 = *(s32 *)(v1 + 4);
        v9 = *(s32 *)v1;
        v11 = v6 + 1;
        v10 = v9 + 100;
        *(s32 *)(v1 + 4) = v11;
        if (v11 == v10) {
            *(s32 *)(v1 + 4) = v9;
        }
        if (*(s16 *)g_00dd6bec != 0 || ((T *)*(s32 *)g_00b63c98)->fn_005fd210(a2) != 0) {
            v8 = *(s32 *)self;
            ((T *)(v6 * 223 + v8))->fn_00784100(a2, *(s32 *)(a2 + 57));
            v7 = *(s32 *)(a2 + 36);
            if (v7 != 0) {
                ((T *)(v6 * 223 + *(s32 *)self))->fn_00784100(a2, v7);
            }
        }
        *(s32 *)(v1 + 8) += 1;
    }
    return 1;
}
