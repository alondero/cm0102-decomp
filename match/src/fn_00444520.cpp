#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_0098b6a0[];
extern "C" u8 g_0098b6d0[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_0053b3d0(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 fn_00444520(s32);
    s32 fn_004515a0(s32);
    s32 fn_00452710(s32, s32);
};

s32 T::fn_00444520(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    check_disc();
    ;
    v12 = (u32)new fn_0058e280(fn_0090bde0((u32)g_00987da0, (u32)g_0098b6d0), 909);
    *(s32 *)self = v12;
    if (v12 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 80);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a1 == 0 || ((T *)self)->fn_004515a0(a1) == 0) {
        *(s32 *)(self + 8) = 0;
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 20) = 0;
        *(s32 *)(self + 24) = 0;
        *(s32 *)(self + 16) = 0;
        *(s32 *)(self + 32) = *(s32 *)g_00ae235c;
        v10 = fn_00944e46(*(s32 *)(self + 32) * 106);
        *(s32 *)(self + 28) = v10;
        if (v10 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_0098b6a0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 119);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        v7 = 0;
        *(s32 *)(self + 40) = 0;
        *(s32 *)(self + 44) = 0;
        *(s32 *)(self + 36) = 0;
        if (*(s32 *)(self + 32) > 0) {
            do {
                v9 = *(s32 *)(self + 28);
                *(s32 *)(v9 + v7 * 106) = -1;
                v8 = v9 + v7 * 106;
                v7 = v7 + 1;
                *(s32 *)(v8 + 4) = -1;
                *(s32 *)(v8 + 8) = -1;
                *(s32 *)(v8 + 12) = -1;
                *(s8 *)(v8 + 16) = 0;
                *(s8 *)(v8 + 17) = 0;
                *(s16 *)(v8 + 18) = 0;
                *(s32 *)(v8 + 20) = 0;
                *(s32 *)(v8 + 24) = 0;
                *(s32 *)(v8 + 44) = 0;
                *(s32 *)(v8 + 64) = 0;
                *(s32 *)(v8 + 84) = 0;
                *(s16 *)(v8 + 104) = 0;
            } while (v7 < *(s32 *)(self + 32));
        }
        for (v1 = 0; v1 < *(s32 *)g_00ae2364; v1 = v1 + 1) {
            v4 = *(s32 *)g_00ae23bc;
            v3 = v4 + v1 * 110;
            if (*(s8 *)(v4 + v1 * 110 + 34) != 0) {
                v6 = *(s32 *)(v3 + 26);
                if (v6 != 0) {
                    v2 = ((T *)self)->fn_00452710(fn_0053b3d0(v6), 1);
                    v5 = *(s16 *)(v2 + 761);
                    if (v5 == -1 || (s16)*(u8 *)(v3 + 34) > v5) {
                        *(s16 *)(v2 + 761) = *(u8 *)(v3 + 34);
                        fn_007e4920(v3, v2 + 763);
                    }
                }
            }
        }
    }
    return self;
}
