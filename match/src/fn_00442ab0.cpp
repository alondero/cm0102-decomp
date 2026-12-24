#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098b62c[];
extern "C" u8 g_0098b644[];
extern "C" u8 g_0098b674[];
struct R16 { s32 a, b, c, d; };
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 fn_00442ab0(s32);
    s32 fn_00443cd0(s32);
};

s32 T::fn_00442ab0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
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
    s8 v11;
    s32 v12;
    s32 v13;
    check_disc();
    ;
    v9 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_0098b674), 21);
    *(s32 *)self = v9;
    if (v9 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b644, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 65);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    v7 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_0098b62c), 11);
    *(s32 *)(self + 4) = v7;
    if (v7 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_0098b644, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 73);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a1 == 0 || ((T *)self)->fn_00443cd0(a1) == 0) {
        v6 = *(s32 *)g_00ae235c;
        *(s32 *)(self + 12) = v6;
        v5 = fn_00944e46(*(s32 *)(self + 12) * 16);
        *(s32 *)(self + 8) = v5;
        if (v5 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_0098b644, 0, 0, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 94);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        for (v1 = 0; v1 < *(s32 *)(self + 12); v1++) {
            R16 *r = &(*(R16 **)(self + 8))[v1];
            (*(R16 **)(self + 8))[v1].a = -1;
            r->b = -1; r->c = -1; r->d = -1;
        }
    }
    return self;
}
