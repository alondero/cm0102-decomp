#include "match.h"

extern "C" u8 g_009a8120[];
extern "C" u8 g_009a8190[];
extern "C" u8 g_009af818[];
extern "C" u8 g_009af828[];
extern "C" u8 g_009af90c[];
extern "C" u8 g_009af91c[];
extern "C" u8 g_009af954[];
extern "C" u8 g_009af98c[];
extern "C" u8 g_009af9cc[];
extern "C" u8 g_009afa14[];
extern "C" u8 g_009afa54[];
extern "C" u8 g_009afaa0[];
extern "C" u8 g_009afae4[];
extern "C" u8 g_009afb34[];
extern "C" u8 g_009afb7c[];
extern "C" u8 g_009afbd0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
s32 fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
s32 fn_009326e0(s32, s32, s32, s32, s32);
s32 fn_00932b00(s32);
s32 fn_00932e10(s32, s32, s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004dc910();
struct T {
    s32 fn_004dc3a0(s32);
    s32 fn_0068d1b0();
};

s32 T::fn_004dc3a0(s32 a1)
{
    s32 self = (s32)this;
    s32 file;
    s8 local_205;
    s16 local_204;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    local_204 = 0;
    v6 = *(s32 *)(self + 28);
    *&local_205 = 1;
    if (v6 != 0) {
        fn_00945333(*(s32 *)(self + 12) + *(s32 *)(self + 24) * 14, *(s32 *)(self + 20) - *(s32 *)(self + 24), 14, (u32)fn_004dc910);
        *(s32 *)(self + 28) = 0;
    }
    file = fn_009326e0(a1, (u32)g_009af818, 1, 22, 4);
    if (file == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 0x320f, (u32)g_009afbd0);
            }
        }
    } else {
        if (fn_00932e10(self + 44, 4, 1, file) != 1) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 0x3216, (u32)g_009afb7c);
                }
            }
        } else {
            if (*(s32 *)(self + 44) != 0) {
                v5 = fn_00932e10(*(s32 *)(self + 40), 21, *(s32 *)(self + 44), file);
                if (v5 != *(s32 *)(self + 44)) {
                    {
                        u8 local_200_3[256];
                        {
                            u8 local_100_4[256];
                            fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_3, (u32)local_100_4);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 0x3221, (u32)g_009afb34);
                        }
                    }
                    goto L63_l;
                }
            }
            if (fn_00932e10(self + 8, 4, 1, file) != 1) {
                {
                    u8 local_200_5[256];
                    {
                        u8 local_100_6[256];
                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_5, (u32)local_100_6);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 0x3229, (u32)g_009afae4);
                    }
                }
            } else {
                if (*(s32 *)(self + 8) != 0) {
                    v4 = fn_00932e10(*(s32 *)self, 80, *(s32 *)(self + 8), file);
                    if (v4 != *(s32 *)(self + 8)) {
                        {
                            u8 local_200_7[256];
                            {
                                u8 local_100_8[256];
                                fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_7, (u32)local_100_8);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 0x3234, (u32)g_009afaa0);
                            }
                        }
                        goto L63_l;
                    }
                }
                if (fn_00932e10(self + 20, 4, 1, file) != 1) {
                    {
                        u8 local_200_9[256];
                        {
                            u8 local_100_10[256];
                            fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_9, (u32)local_100_10);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 0x323c, (u32)g_009afa54);
                        }
                    }
                } else {
                    if (*(s32 *)(self + 20) != 0) {
                        v3 = fn_00932e10(*(s32 *)(self + 12), 14, *(s32 *)(self + 20), file);
                        if (v3 != *(s32 *)(self + 20)) {
                            {
                                u8 local_200_11[256];
                                {
                                    u8 local_100_12[256];
                                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_11, (u32)local_100_12);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 0x3247, (u32)g_009afa14);
                                }
                            }
                            goto L63_l;
                        }
                    }
                    if (fn_00932e10(self + 24, 4, 1, file) != 1) {
                        {
                            u8 local_200_13[256];
                            {
                                u8 local_100_14[256];
                                fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_13, (u32)local_100_14);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 0x324f, (u32)g_009af9cc);
                            }
                        }
                    } else {
                        if (*(s32 *)(self + 52) != 0) local_204 = *(s16 *)*(s32 *)(self + 52); else local_204 = 0;
                        if (fn_00932e10((u32)&local_204, 2, 1, file) != 1) {
                            {
                                u8 local_200_15[256];
                                {
                                    u8 local_100_16[256];
                                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_15, (u32)local_100_16);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 0x325e, (u32)g_009af98c);
                                }
                            }
                        } else {
                            if (*(s32 *)(self + 52) != 0) {
                                *(s32 *)(*(s32 *)(self + 52) + 10) = *(s32 *)(*(s32 *)(self + 52) + 2);
                                while ((v2 = ((T *)*(s32 *)(self + 52))->fn_0068d1b0()) != 0) {
                                    if (fn_00932e10(v2, 111, 1, file) != 1) {
                                        {
                                            u8 local_200_17[256];
                                            {
                                                u8 local_100_18[256];
                                                fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_17, (u32)local_100_18);
                                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 0x326c, (u32)g_009af954);
                                            }
                                        }
                                        goto L63_l;
                                    }
                                }
                            }
                            if (*(s32 *)(self + 56) != 0) local_204 = *(s16 *)*(s32 *)(self + 56); else local_204 = 0;
                            if (fn_00932e10((u32)&local_204, 2, 1, file) != 1) {
                                {
                                    u8 local_200_19[256];
                                    {
                                        u8 local_100_20[256];
                                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_19, (u32)local_100_20);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_19, (u32)local_100_20, 0x327d, (u32)g_009af98c);
                                    }
                                }
                            } else {
                                if (*(s32 *)(self + 56) != 0) {
                                    *(s32 *)(*(s32 *)(self + 56) + 10) = *(s32 *)(*(s32 *)(self + 56) + 2);
                                    while ((v1 = ((T *)*(s32 *)(self + 56))->fn_0068d1b0()) != 0) {
                                        if (fn_00932e10(v1, 111, 1, file) != 1) {
                                            {
                                                u8 local_200_21[256];
                                                {
                                                    u8 local_100_22[256];
                                                    fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_21, (u32)local_100_22);
                                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_21, (u32)local_100_22, 0x328b, (u32)g_009af954);
                                                }
                                            }
                                            goto L63_l;
                                        }
                                    }
                                }
                                if (fn_00932e10((u32)&local_205, 1, 1, file) != 1) {
                                {
                                    u8 local_200_23[256];
                                    {
                                        u8 local_100_24[256];
                                        fn_00944cff((u32)g_009a8190, 0, 0, (u32)local_200_23, (u32)local_100_24);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_23, (u32)local_100_24, 0x3294, (u32)g_009af91c);
                                    }
                                }
                                } else {
                                    return fn_00932b00((u32)&file);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L63_l:;
    ;
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009af90c);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009af828, (u32)g_00ae24d0);
    return fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
}
