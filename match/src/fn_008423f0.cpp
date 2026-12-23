#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a825a4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2d0c[];
extern "C" u8 g_00b67a34[];
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ea0();
void fn_00844740();
struct T {
    void fn_008423f0(s32, s32);
};

void T::fn_008423f0(s32 a1, s32 a2)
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
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    if (*(s32 *)self == 0) {
        v11 = fn_00944e46(800);
        *(s32 *)self = v11;
        if (v11 == 0) {
            {
                u8 local_200[256];
                {
                    u8 local_100[256];
                    fn_00944cff((u32)g_00a825a4, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1594);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 8) = 100;
    }
    if (*(s32 *)(self + 4) == 0) {
        v10 = fn_00944e46(800);
        *(s32 *)(self + 4) = v10;
        if (v10 == 0) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_00a825a4, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x159d);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 12) = 100;
    }
    v9 = *(s32 *)self;
    if (v9 != 0) {
        *(s32 *)local_208 = *(s32 *)a1;
        if (a2 != 0) {
            *(s32 *)(local_208 + 4) = *(s32 *)a2;
        } else {
            *(s32 *)(local_208 + 4) = -1;
        }
        if (fn_00946464((u32)local_208, v9, *(s32 *)(self + 16), 8, (u32)fn_00757ea0) != 0) {
            goto L23_l;
        }
    }
    v8 = *(s32 *)(self + 8);
    if (v8 == *(s32 *)(self + 16)) {
        v7 = fn_00945667(*(s32 *)self, v8 * 8 + 800);
        *(s32 *)self = v7;
        if (v7 == 0) {
            {
                u8 local_200_3[256];
                {
                    u8 local_100_4[256];
                    fn_00944cff((u32)g_00a825a4, 0, 0, (u32)local_200_3, (u32)local_100_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 0x15b5);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 8) += 100;
    }
    v6 = *(s32 *)(self + 12);
    if (v6 == *(s32 *)(self + 20)) {
        v5 = fn_00945667(*(s32 *)(self + 4), v6 * 8 + 800);
        *(s32 *)(self + 4) = v5;
        if (v5 == 0) {
            {
                u8 local_200_5[256];
                {
                    u8 local_100_6[256];
                    fn_00944cff((u32)g_00a825a4, 0, 0, (u32)local_200_5, (u32)local_100_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 0x15be);
                }
            }
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        *(s32 *)(self + 12) += 100;
    }
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8) = *(s32 *)a1;
    *(s32 *)(*(s32 *)self + *(s32 *)(self + 16) * 8 + 4) = *(s32 *)a2;
    v4 = *(s32 *)self;
    v3 = *(s32 *)(self + 16) += 1;
    fn_00945333(v4, v3, 8, (u32)fn_00757ea0);
    *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8) = *(s32 *)a1;
    *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(self + 20) * 8 + 4) = *(s32 *)a2;
    v2 = *(s32 *)(self + 4);
    v1 = *(s32 *)(self + 20) += 1;
    fn_00945333(v2, v1, 8, (u32)fn_00844740);
    if (fn_00600a50(a2, 0, 1, 0, 0) == 0) {
        *(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 11) = (*(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 11) + 1 ^ *(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 11)) & 15 ^ *(s8 *)(*(s32 *)a1 * 79 + *(s32 *)g_00ae2d0c + 11);
    }
L23_l:;
    ;
}
