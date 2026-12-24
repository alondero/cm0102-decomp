#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_009cc238[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b64738[];
extern "C" u8 g_00b67a34[];
void fn_005af040();
void fn_005af4a0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" void fn_0094643a(s32);
extern "C" s32 fn_00946a22(s32, s32, s32);
struct T {
    u32 fn_005ac060(s32);
    s32 fn_0068d1b0();
};

#pragma pack(push, 1)
struct Node { u8 a[2]; s32 first; u8 b[4]; s32 cur; };
#pragma pack(pop)
struct Day { Node **list[3]; };
u32 T::fn_005ac060(s32 a1)
{
    s32 local_210;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v4;
    s32 v5;
    s8 v6;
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
    u16 v17;
    v17 = *(u16 *)(((s32)this) + 0x1130);
    v16 = ((s32)this) + 0x1133;
    *&local_210 = 0;
    fn_00944c9f(v16, (u32)g_009cc238, v17);
    v4 = fn_00945b00(fn_0090bde0((u32)g_00987da0, v16), (u32)g_009a7f28);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1695);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (fn_00945ce6((u32)&local_210, 4, 1, v4) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1707);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v4);
        return 0;
    }
    for (v5 = 0; v5 < 366; v5++) {
        for (v7 = 0; v7 < *(s8 *)g_00b64738; v7++) {
            {
                ((Day *)this)[v5].list[0][v7]->cur = ((Day *)this)[v5].list[0][v7]->first;
                while ((v14 = ((T *)((Day *)this)[v5].list[0][v7])->fn_0068d1b0()) != 0) {
                    fn_00945ce6(v14, 79, 1, v4);
                    *&local_210 += 1;
                }
            }
            {
                ((Day *)this)[v5].list[1][v7]->cur = ((Day *)this)[v5].list[1][v7]->first;
                while ((v14 = ((T *)((Day *)this)[v5].list[1][v7])->fn_0068d1b0()) != 0) {
                    fn_00945ce6(v14, 79, 1, v4);
                    *&local_210 += 1;
                }
            }
            {
                ((Day *)this)[v5].list[2][v7]->cur = ((Day *)this)[v5].list[2][v7]->first;
                while ((v14 = ((T *)((Day *)this)[v5].list[2][v7])->fn_0068d1b0()) != 0) {
                    fn_00945ce6(v14, 79, 1, v4);
                    *&local_210 += 1;
                }
            }
        }
    }
    if (fn_00946a22(v4, 0, 0) != 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1746);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v4);
        return 0;
    }
    if (fn_00945ce6((u32)&local_210, 4, 1, v4) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1752);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v4);
        return 0;
    }
    fn_00945a09(v4);
    if (*&local_210 == 0) {
        fn_0094643a(((s32)this) + 0x1133);
    }
    if (a1 != 0 && *(s8 *)(((s32)this) + 0x1183) != 0) {
        v2 = *(s32 *)(((s32)this) + 0x112c);
        if (v2 != 0 && !((T *)v2)->fn_005ac060(1)) {
            return 0;
        }
        fn_005af040();
        fn_005af4a0();
    }
    return 1;
}
