#define MIN_(a, b) ((a) < (b) ? (a) : (b))
#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u16 before : 4;
    u16 field : 4;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15da4[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1d08[];
s32 fn_0053b3d0(s32);
s32 fn_0053b900(s32);
s32 fn_0053ca90(s32);
s32 fn_005409b0(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_00600e90(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 fn_005fbd00(s32);
    void fn_005fbe20(s32, s32, s32);
    s32 fn_005fd480(s32);
    s32 fn_005fd6b0(s32, s32);
    s8 fn_006db500(s32, s32, s32, s32, s8, s32, s32, s32, s32);
    s8 fn_006dbb80();
    s8 fn_006dbc50(s32, s32);
    void fn_008983f0(s32, s32, s32);
};

s8 T::fn_006db500(s32 a1, s32 a2, s32 a3, s32 a4, s8 a5, s32 a6, s32 a7, s32 a8, s32 a9)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s8 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 105);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a3 == 0) {
        {
            u8 file_name_2[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name_2, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 107);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a4 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_3[256];
            fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name_3, (s32)file_type_3);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 109);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a6 == 0) {
        {
            u8 file_name_4[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name_4, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_4, 111);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a7 == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_5[256];
            fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name_5, (s32)file_type_5);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_5, 113);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (a2 != 0) {
        *(s32 *)(self + 27) = a2;
        *(s32 *)(self + 31) = *(s32 *)(a2 + 105);
    } else {
        *(s32 *)(self + 27) = 0;
        *(s32 *)(self + 31) = 0;
    }
    *(s32 *)(self + 35) = a4;
    *(s8 *)(self + 24) = a5;
    *(s32 *)(self + 39) = a3;
    *(s32 *)(self + 47) = a6;
    *(s32 *)(self + 18) = a1;
    *(s32 *)(self + 55) = a8;
    *(s32 *)(self + 59) = 0;
    *(s32 *)(self + 14) = 0;
    *(s32 *)(self + 10) = 0;
    *(s32 *)(self + 6) = 0;
    *(s32 *)(self + 43) = a5 * 0x18e3 + a1 + 0x91e2;
    *(s32 *)(self + 51) = a7;
    if ((a6 != *(s32 *)(a8 + 28) || *(s8 *)(a8 + 64) != 0) && (a6 != *(s32 *)(a8 + 32) || *(s8 *)(a8 + 65) != 0)) {
        *(s8 *)(self + 25) = 0;
        *(s8 *)(self + 26) = 3;
    } else {
        *(s8 *)(self + 25) = 1;
        *(s8 *)(self + 26) = 0;
    }
    if (*(s32 *)(self + 31) != 0) {
        *(s16 *)self = *(s16 *)(*(s32 *)(self + 31) + 10);
        *(s16 *)(self + 2) = *(s16 *)(*(s32 *)(self + 31) + 8);
        *(s16 *)(self + 4) = *(s16 *)(*(s32 *)(self + 31) + 12);
    }
    if (*(s8 *)a1 == 0 && fn_0053ca90(a6) != 0 && fn_00600a50(a6, 0, 1, 0, 0) != 0) {
        if (fn_005409b0(a6) != 0) {
            *(s32 *)(self + 27) = *(s32 *)(fn_0053b3d0(*(s32 *)(a6 + 83)) + 207);
        }
        ((T *)*(s32 *)g_00b63c98)->fn_005fbe20(*(s8 *)(self + 25), a6, *(s32 *)(a6 + 207));
        v11 = ((T *)*(s32 *)g_00b63c98)->fn_005fbd00(*(s32 *)(a6 + 207));
        if (v11 == 0 || *(s32 *)(self + 43) == 0) {
            {
                u8 file_name_6[256];
                u8 file_type_6[256];
                fn_00944cff((u32)g_00a15da4, 0, 0, (s32)file_name_6, (s32)file_type_6);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_6, file_type_6, 188);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        memcpy((s32 *)*(s32 *)(self + 43), (s32 *)v11, 0x18e3);
        if (*(s8 *)(self + 25) != 0 && fn_0053b900(a6) == 0) {
            if (((T *)*(s32 *)g_00b63c98)->fn_005fd480(*(s32 *)(a6 + 207)) == 0) {
                v10 = fn_00600e90(*(s32 *)(self + 47));
                *(s32 *)(self + 27) = v10;
                if (v10 != 0) {
                    *(s32 *)(self + 31) = *(s32 *)(v10 + 105);
                } else {
                    *(s32 *)(self + 31) = 0;
                }
                v1 = ((T *)self)->fn_006dbc50(a7, 1);
                goto L41_l;
            }
        } else if (*(s8 *)(self + 25) != 0 && fn_0053b900(a6) != 0 && ((T *)*(s32 *)g_00b63c98)->fn_005fd6b0(*(s32 *)(a6 + 207), 0) == 0) {
            v9 = fn_00600e90(*(s32 *)(self + 47));
            *(s32 *)(self + 27) = v9;
            if (v9 != 0) {
                *(s32 *)(self + 31) = *(s32 *)(v9 + 105);
            } else {
                *(s32 *)(self + 31) = 0;
            }
            v1 = ((T *)self)->fn_006dbc50(a7, 1);
            goto L41_l;
        }
        v1 = ((T *)self)->fn_006dbb80();
    L41_l:;
        ;
        *(s8 *)a9 = ((Bits0_4 *)(a8 + 77))->field + 11;
    } else {
        if (*(s32 *)(self + 27) != 0 && *(s32 *)*(s32 *)(self + 27) >= *(s32 *)g_00ae2364 - 16 && *(s32 *)*(s32 *)(self + 27) < *(s32 *)g_00ae2364 && *(s8 *)(*(s32 *)(self + 27) + 95) != 0) {
            v8 = fn_00600e90(*(s32 *)(self + 47));
            *(s32 *)(self + 27) = v8;
            if (v8 != 0) {
                *(s32 *)(self + 31) = *(s32 *)(v8 + 105);
            } else {
                *(s32 *)(self + 31) = 0;
            }
        }
        v1 = ((T *)self)->fn_006dbc50(a7, 2);
        v7 = *(s32 *)(self + 35);
        *(s8 *)a9 = 0;
        v6 = v7;
        for (v5 = 0; v5 < (s8)(((Bits0_4 *)(a8 + 77))->field + 11); v5 = v5 + 1, v6 = v6 + 446) {
            if (*(s32 *)(v6 + 105) != 0 && *(s32 *)*(s32 *)(v6 + 105) < *(s32 *)g_00ae2364) {
                *(s8 *)a9 += 1;
            }
        }
    }
    {
        s8 have = ((Bits4_4 *)(a8 + 77))->field;
        s8 room = v1 - 11;
        *(s8 *)(self + 23) = MIN_(have, room) > 0 ? MIN_(have, room) : 0;
    }
    ((T *)*(s32 *)g_00de1d08)->fn_008983f0(*(s32 *)(self + 47), self + 63, *(s8 *)(self + 25));
    return v1;
}
