#include "match.h"
#include "disc.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a693ec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s32 fn_00785b20(s32);
    s32 fn_00787780(s32);
};

s32 T::fn_00785b20(s32 a1)
{
    s32 self = (s32)this;
    u8 local_4e0[200];
    u8 local_418[256];
    u8 local_318[256];
    u8 local_218[260];
    u8 local_114[276];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    check_disc();
    ;
    if (a1 == 0 || ((T *)self)->fn_00787780(a1) == 0) {
        *(s32 *)(self + 4) = 0;
        *(s32 *)self = 0;
        *(s32 *)(self + 12) = 16;
        v4 = fn_00944e46(192);
        *(s32 *)(self + 8) = v4;
        if (v4 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a693ec, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1ef9);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        for (v1 = 0; v1 < *(s32 *)(self + 12); v1 = v1 + 1) {
            v2 = v1 * 12 + *(s32 *)(self + 8);
            *(s32 *)v2 = -1;
            *(s32 *)(v2 + 4) = -1;
            *(s32 *)(v2 + 8) = 0;
        }
        *(s32 *)(self + 16) = 0;
    }
    return self;
}
