#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c3734[];
extern "C" u8 g_00a7ddbc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00564080(s32, s32, s32);
    s32 fn_0077ac30(s32, s32, u16);
    void fn_00801660(s16, s8);
};

void T::fn_00801660(s16 a1, s8 a2)
{
    s32 self = (s32)this;
    s32 early_1;
    u8 local_200[256];
    u8 local_100[256];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v8;
    s32 v9;
    s32 v10;
    v4 = self + 0x37fe;
    *(s32 *)(self + 0x3802) = 0;
    v10 = *(s32 *)(v4 + 4);
    if ((u32)(v10 + 1) > *(u32 *)(v4 + 8)) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)(*(s32 *)v4 + v10) = 8;
        *(s32 *)(v4 + 4) += 1;
    }
    v9 = *(s32 *)(v4 + 4);
    if ((u32)(v9 + 2) > *(u32 *)(v4 + 8)) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 134);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s16 *)(v9 + *(s32 *)(self + 0x37fe)) = a1;
        *(s32 *)(v4 + 4) += 2;
    }
    v8 = *(s32 *)(v4 + 4);
    if ((u32)(v8 + 1) > *(u32 *)(v4 + 8)) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)(*(s32 *)v4 + v8) = 6;
        *(s32 *)(v4 + 4) += 1;
    }
    if ((u32)((*(s32 *)(v4 + 4)) + 1) > *(u32 *)(v4 + 8)) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009c3734, 0, 0, (s32)file_name_4, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 133);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        *(s8 *)(*(s32 *)v4 + (*(s32 *)(v4 + 4))) = a2;
        *(s32 *)(v4 + 4) += 1;
    }
    v1 = *(s16 *)(*(s16 *)(self + 0x382a) * 768 + self + 2004);
    if (v1 == 0) {
        v6 = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x3844))->fn_00564080(v6, 0, v4);
        return;
    }
    if (*(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2044) + 0x12f53d) != 0) {
        v5 = *(s32 *)(self + 0x3840);
        ((T *)(self + 0x132ea5))->fn_00564080(v5, 0, v4);
        return;
    }
    v3 = *(s32 *)v4;
    early_1 = *(s32 *)(self + 0x3802);
    if (((T *)*(s32 *)(self + 0x3840))->fn_0077ac30(v3, early_1, v1) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_5[256];
            fn_00944cff((u32)g_00a7ddbc, 0, 0, (s32)file_name_5, (s32)file_type_5);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 2817);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
}
