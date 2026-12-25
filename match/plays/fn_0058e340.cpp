#include "match.h"

extern "C" u8 g_009a8120[];
extern "C" u8 g_009c7540[];
extern "C" u8 g_009c756c[];
extern "C" u8 g_009c75ac[];
extern "C" u8 g_009c75e4[];
extern "C" u8 g_009c7614[];
extern "C" u8 g_009c764c[];
extern "C" u8 g_009c7680[];
extern "C" u8 g_009c7774[];
extern "C" u8 g_009c7788[];
extern "C" u8 g_009c77bc[];
extern "C" u8 g_009c77e8[];
extern "C" u8 g_009c781c[];
extern "C" u8 g_009c7848[];
extern "C" u8 g_009c784c[];
extern "C" u8 g_009c7880[];
extern "C" u8 g_009c78b0[];
extern "C" u8 g_009c7970[];
extern "C" u8 g_009c7980[];
extern "C" u8 g_009c79b0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" s32 fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
struct T {
    void fn_0058e340(s32, s32, s32);
};

void T::fn_0058e340(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[520];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v6 = *(s32 *)a1;
    if (v6 == -1 && *(s32 *)a2 == -1) {
        v1 = fn_00945b00(*(s32 *)self, (u32)g_009c79b0);
        if (v1 == 0) {
            {

                {

                    fn_00944cff((u32)g_009c7540, v1, v1, (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)));
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 264)), (u32)(*(u8 (*)[256])(whole_frame + 8)), 88, (u32)g_009c7980);
                }
            }
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7970);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c78b0, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            return;
        }
        fn_00946a22(v1, 0, 2);
        v7 = fn_00946aae(v1);
        *(s32 *)a2 = v7;
        *(s32 *)a1 = v7;
        if (fn_00945ce6(a3, *(s32 *)(self + 4), 1, v1) != 1) {
            {
                u8 local_200_1[256];
                {
                    u8 local_100_2[256];
                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_1, (u32)local_100_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 101, (u32)g_009c7880);
                }
            }
        } else {
            *&(*(s32 *)(whole_frame + 0)) = -1;
            if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
                {
                    u8 local_200_3[256];
                    {
                        u8 local_100_4[256];
                        fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_3, (u32)local_100_4);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_3, (u32)local_100_4, 110, (u32)g_009c784c);
                    }
                }
            } else {
                goto L63_l;
            }
        }
    } else {
        if (v6 != -1) {
            if (*(s32 *)a2 == -1) {
                v1 = fn_00945b00(*(s32 *)self, (u32)g_009c7848);
                if (v1 == 0) {
                    {
                        u8 local_200_5[256];
                        {
                            u8 local_100_6[256];
                            fn_00944cff((u32)g_009c7540, v1, v1, (u32)local_200_5, (u32)local_100_6);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_5, (u32)local_100_6, 127, (u32)g_009c781c);
                        }
                    }
                    goto L25_l;
                }
                if (fn_00946a22(v1, *(s32 *)a1, 0) != 0) {
                    {
                        u8 local_200_7[256];
                        {
                            u8 local_100_8[256];
                            fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_7, (u32)local_100_8);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_7, (u32)local_100_8, 134, (u32)g_009c77e8);
                        }
                    }
                    goto L58_l;
                }
                if (fn_00945ce6(a3, *(s32 *)(self + 4), 1, v1) != 1) {
                    {
                        u8 local_200_9[256];
                        {
                            u8 local_100_10[256];
                            fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_9, (u32)local_100_10);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_9, (u32)local_100_10, 142, (u32)g_009c77bc);
                        }
                    }
                    goto L58_l;
                }
                v2 = *(s32 *)a1;
                goto L62_l;
            }
        } else if (*(s32 *)a2 == -1) {
            return;
        }
        v1 = fn_00945b00(*(s32 *)self, (u32)g_009c7848);
        if (v1 == 0) {
            {
                u8 local_200_11[256];
                {
                    u8 local_100_12[256];
                    fn_00944cff((u32)g_009c7540, v1, v1, (u32)local_200_11, (u32)local_100_12);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_11, (u32)local_100_12, 161, (u32)g_009c781c);
                }
            }
        } else if (fn_00946a22(v1, *(s32 *)a2, 0) != 0) {
            {
                u8 local_200_13[256];
                {
                    u8 local_100_14[256];
                    fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_13, (u32)local_100_14);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_13, (u32)local_100_14, 168, (u32)g_009c7788);
                }
            }
        } else {
            fn_00946a22(v1, *(s32 *)(self + 4), 1);
            if (fn_00945bfe((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
                {
                    u8 local_200_15[256];
                    {
                        u8 local_100_16[256];
                        fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_15, (u32)local_100_16);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_15, (u32)local_100_16, 177, (u32)g_009c764c);
                    }
                }
                fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7970);
                fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c78b0, (u32)g_00ae24d0);
                fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                fn_00945a09(v1);
                return;
            }
            v5 = *&(*(s32 *)(whole_frame + 0));
            if (v5 > -1) {
                if (fn_00946a22(v1, v5, 0) != 0) {
                    {
                        u8 local_200_17[256];
                        {
                            u8 local_100_18[256];
                            fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_17, (u32)local_100_18);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_17, (u32)local_100_18, 188, (u32)g_009c7614);
                        }
                    }
                    goto L58_l;
                }
                if (fn_00945ce6(a3, *(s32 *)(self + 4), 1, v1) != 1) {
                    {
                        u8 local_200_19[256];
                        {
                            u8 local_100_20[256];
                            fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_19, (u32)local_100_20);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_19, (u32)local_100_20, 196, (u32)g_009c75e4);
                        }
                    }
                    goto L58_l;
                }
                v4 = *&(*(s32 *)(whole_frame + 0));
                *&(*(s32 *)(whole_frame + 0)) = -1;
                *(s32 *)a2 = v4;
                goto L63_l;
            }
            fn_00946a22(v1, 0, 2);
            *&(*(s32 *)(whole_frame + 4)) = fn_00946aae(v1);
            v3 = *(s32 *)(self + 4);
            *&(*(s32 *)(whole_frame + 0)) = -1;
            if (fn_00945ce6(a3, v3, 1, v1) != 1) {
                {
                    u8 local_200_21[256];
                    {
                        u8 local_100_22[256];
                        fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_21, (u32)local_100_22);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_21, (u32)local_100_22, 219, (u32)g_009c75e4);
                    }
                }
                goto L58_l;
            }
            if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 0)), 4, 1, v1) != 1) {
                {
                    u8 local_200_23[256];
                    {
                        u8 local_100_24[256];
                        fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_23, (u32)local_100_24);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_23, (u32)local_100_24, 226, (u32)g_009c75ac);
                    }
                }
                goto L58_l;
            }
            fn_00946a22(v1, *(s32 *)a2 + *(s32 *)(self + 4), 0);
            if (fn_00945ce6((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, v1) != 1) {
                {
                    u8 local_200_25[256];
                    {
                        u8 local_100_26[256];
                        fn_00944cff((u32)g_009c7540, 0, 0, (u32)local_200_25, (u32)local_100_26);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_200_25, (u32)local_100_26, 236, (u32)g_009c756c);
                    }
                }
                goto L58_l;
            }
            v2 = *&(*(s32 *)(whole_frame + 4));
            goto L62_l;
        }
    L25_l:;
        ;
        fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
        fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
        fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
        return;
    L62_l:;
        ;
        *(s32 *)a2 = v2;
        goto L63_l;
    }
L58_l:;
    ;
    fn_0066f4e0((u32)g_00ae28bc, (u32)g_009c7774);
    fn_0066f4e0((u32)g_00ae26c4, (u32)g_009c7680, (u32)g_00ae24d0);
    fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
    fn_00945a09(v1);
    return;
L63_l:;
    ;
    fn_00945a09(v1);
}
