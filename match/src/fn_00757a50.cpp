#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a17bec[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
void fn_00757ee0();
struct T {
    void fn_00417c10(s32, s32);
    void fn_00757a50(s32, s32, s32, s8, s8);
};

void T::fn_00757a50(s32 a1, s32 a2, s32 a3, s8 a4, s8 a5)
{
    s32 self = (s32)this;
    u8 local_208[8];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    if (*(s32 *)self == 0) {
        v7 = fn_00944e46(460);
        *(s32 *)self = v7;
        if (v7 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_00a17bec, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x6e11);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 4) = 20;
    }
    v6 = *(s32 *)(self + 4);
    if (v6 == *(s32 *)(self + 8)) {
        v5 = fn_00945667(*(s32 *)self, v6 * 23 + 460);
        *(s32 *)self = v5;
        if (v5 == 0) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_00a17bec, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x6e1c);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 4) += 20;
    }
    if (a1 != 0) {
        v4 = *(s32 *)a1;
    } else {
        v4 = -1;
    }
    *(s32 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 8) = v4;
    if (a2 != 0) {
        v3 = *(s32 *)a2;
    } else {
        v3 = -1;
    }
    *(s32 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 12) = v3;
    ((T *)(*(s32 *)(self + 8) * 23 + *(s32 *)self))->fn_00417c10((u32)local_208, (u32)g_00ae2c90);
    *(s32 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 19) = a3;
    *(s16 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 17) = a4;
    *(s8 *)(*(s32 *)(self + 8) * 23 + *(s32 *)self + 16) = a5;
    v2 = *(s32 *)self;
    v1 = *(s32 *)(self + 8) += 1;
    fn_00945333(v2, v1, 23, (u32)fn_00757ee0);
}
