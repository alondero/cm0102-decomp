#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_009cdc88[];
extern "C" u8 g_009ce408[];
extern "C" u8 g_009ce450[];
extern "C" u8 g_009ce464[];
extern "C" u8 g_009ce4e4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_005f0680(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
struct T {
    u32 fn_005f00c0();
};

u32 T::fn_005f00c0()
{
    u8 whole_frame[872];
    s32 self = (s32)this;




    s32 v1;
    u32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 v7;
    s32 v8;
    v1 = fn_00945b00((u32)g_009ce450, (u32)g_009a7f28);
    if (v1 == 0) {
        fn_0066f4e0((u32)(*(u8 (*)[100])(whole_frame + 772)), (u32)g_009ce4e4);
        {

            fn_0066f4e0((u32)(*(u8 (*)[500])(whole_frame + 272)), (u32)g_009ce464);
            fn_005e8290((u32)(*(u8 (*)[100])(whole_frame + 772)), (u32)(*(u8 (*)[500])(whole_frame + 272)), 0);
        }
        return 0;
    }
    *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = 0x3abfb2;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 4)) + 4) = 1;
    if (fn_00945ce6((u32)(*(u8 (*)[8])(whole_frame + 4)), 5, 1, v1) != 1) {
        {
            u8 local_258_1[500];
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 660);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_00945a09(v1);
            return 0;
        }
    }
    if (self != 0) {
        *&(*(s32 *)(whole_frame + 0)) = 0;
        v6 = 0;
        v8 = self;
        do {
            v7 = *(u8 *)v8;
            *&(*(s32 *)(whole_frame + 0)) += v7;
            *(s8 *)v8 = *(s8 *)((u32)g_009cdc88 + (u32)v6++ % 480 * 4) ^ v7;
            v8 = v8 + 1;
        } while (v6 < 0x52080);
        v2 = 0;
        do {
            v4 = *(s32 *)((u32)g_009cdc88 + v2 % 480 * 4) % 0x52080 + self;
            v2 = v2 + 1;
            v5 = *(s32 *)((u32)g_009cdc88 + v2 % 480 * 4) % 0x52080;
            v3 = *(s8 *)v4;
            *(s8 *)v4 = *(s8 *)(v5 + self);
            *(s8 *)(v5 + self) = v3;
        } while ((s32)v2 < 0x52080);
        if (fn_00945ce6(self, 0x52080, 1, v1) != 1) {
            {
                u8 local_258_2[500];
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 676);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v1);
                return 0;
            }
        }
        if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
            {
                u8 local_258_5[500];
                {
                    u8 file_name_6[256];
                    u8 file_type_7[256];
                    fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_6, (s32)file_type_7);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_7, 684);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v1);
                return 0;
            }
        }
        if (fn_005f0680(self, 0x52080, *&(*(s32 *)(whole_frame + 0))) == 0) {
            {
                u8 local_258_8[500];
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_9, file_type_10, 692);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                fn_00945a09(v1);
                return 0;
            }
        }
        fn_00945a09(v1);
        return 1;
    }
    {
        u8 local_258_11[500];
        {
            u8 file_name_12[256];
            u8 file_type_13[256];
            fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_12, (s32)file_type_13);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_12, file_type_13, 885);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        {
            u8 file_name_14[256];
            u8 file_type_15[256];
            fn_00944cff((u32)g_009ce408, 0, 0, (s32)file_name_14, (s32)file_type_15);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_14, file_type_15, 668);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_00945a09(v1);
        return 0;
    }
}
