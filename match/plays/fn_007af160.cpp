#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7433c;
s8 fn_004849f0(s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
void fn_008189f0();
void fn_00819870();
struct T {
    s32 fn_004a7f20(s32, s32);
    void fn_0068d080();
    void fn_0068d0d0(s32, s32);
    s32 fn_00795750(s32, s32);
    s32 fn_007af160(s32, s32, s32);
    void fn_007af580(s32);
    void fn_007af720(s32);
    void fn_007afa70();
    void fn_007b0e40();
    void fn_007b11b0();
    void fn_007b1520(s32);
    s32 fn_00807450(s32);
};

s32 T::fn_007af160(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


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
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s8 v27;
    v5 = 0;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 666);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    ((T *)a1)->fn_0068d080();
    v27 = *(s8 *)(self + 10);
    if ((v27 == 2 || v27 == 3) && (*(s32 *)(self + 502) == 0 || ((T *)(*(s32 *)(self + 494) + 24))->fn_004a7f20(g_00ae2c90, g_00ae2c94) == 0)) {
        ((T *)self)->fn_007afa70();
    }
    if (*(s32 *)(self + 400) > -1) {
        v23 = *(s32 *)(self + 368);
        if (v23 != 0) {
            v22 = v23 + 4;
            v21 = 50;
            do {
                v26 = *(s32 *)v22;
                if (v26 != -1) {
                    v25 = *(s32 *)g_00ae23bc + v26 * 110;
                    if (v25 == 0 || *(s32 *)v25 < *(s32 *)g_00ae2364) {
                        v24 = *(s32 *)(v25 + 57);
                        if (v24 == 0 || *(s32 *)v24 != *(s32 *)v23) {
                            *(s32 *)v22 = -1;
                            *(s16 *)(v22 + 4) = 0;
                            *(s8 *)(v22 + 416) = 0;
                            *(s8 *)(v22 + 417) = 0;
                        }
                    }
                }
                v22 = v22 + 418;
                v21 = v21 - 1;
            } while (v21 != 0);
            v20 = *(s32 *)(self + 494);
            if (v20 != 0) {
                fn_009452ca(v20);
                *(s32 *)(self + 494) = 0;
            }
            *(s32 *)(self + 498) = 0;
            *(s32 *)(self + 502) = 0;
            *(s32 *)(self + 676) = 0;
        }
    }
    ((T *)self)->fn_007b0e40();
    v3 = 0;
    *(s32 *)a2 = 0;
    if (*(s32 *)(self + 400) > -1 && *(s32 *)(self + 368) != 0) {
        v18 = 0;
        do {
            v19 = *(s32 *)(*(s32 *)(self + 368) + v18 + 4);
            if (v19 != -1) {
                ((T *)self)->fn_007af720(*(s32 *)g_00ae23bc + v19 * 110);
            }
            v18 = v18 + 418;
        } while (v18 < 0x51a4);
    }
    v17 = *(s32 *)(self + 502);
    v1 = 0;
    if (v17 != 0) {
        v2 = fn_00944e46(v17 * 45);
        if (v2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 732);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            fn_005cc7d0();
            fn_005a8f60();
            fn_00945934(-1);
        }
        ((T *)self)->fn_007b1520(0);
        v1 = 0;
        if (*(s32 *)(self + 502) > 0) {
            v1 = 0;
            v3 = 0;
            v11 = 0;
            v14 = v2;
            do {
                v12 = v11 * 45 + *(s32 *)(self + 494);
                if (((Bits0_1 *)(v12 + 32))->field == 0) {
                    v16 = self + 506;
                    if (*(s32 *)(self + 506) == 0x14140081 && *(s32 *)(v16 + 4) == 0x44aaa884 || ((T *)v16)->fn_00807450(v12) != 0) {
                        v3 = v3 + 1;
                        v15 = v14 + 45;
                        ((T *)v14)->fn_007af580(v12);
                        v14 = v15;
                    }
                    v1 = v1 + 1;
                    if ((s8)(*(s8 *)(v12 + 32) & 2) == 0) {
                        *(s32 *)a2 = 1;
                    }
                }
                v11 = v11 + 1;
            } while (v11 < *(s32 *)(self + 502));
            v5 = 0;
        }
        if (a3 != v5) {
            if (v3 != v5) {
                if (a3 == (u32)fn_00819870) {
                    if (v3 > v5) {
                        v10 = v2 + 43;
                        v9 = v3;
                        do {
                            *(s8 *)v10 = fn_004849f0(*(s32 *)g_00ae23bc + *(s32 *)(v10 - 31) * 110, 0, 0);
                            v10 = v10 + 45;
                            v9 = v9 - 1;
                        } while (v9 != 0);
                    } else {
                        goto L56_l;
                    }
                } else if (a3 == (u32)fn_008189f0 && v3 > v5) {
                    v7 = v2 + 44;
                    v6 = v3;
                    do {
                        v8 = ((T *)g_00b7433c)->fn_00795750(*(s32 *)g_00ae23bc + *(s32 *)self * 110, *(s32 *)g_00ae23bc + *(s32 *)(v7 - 32) * 110);
                        if (v8 != 0) {
                            *(s8 *)v7 = *(s8 *)(v8 + 275);
                        } else {
                            *(s8 *)v7 = -1;
                        }
                        v7 = v7 + 45;
                        v6 = v6 - 1;
                    } while (v6 != 0);
                } else {
                    goto L56_l;
                }
                v5 = 0;
            L56_l:;
                ;
                fn_00945333(v2, v3, 45, a3);
            } else {
                goto L61_l;
            }
        }
        if (v3 > v5) {
            v4 = v2;
            do {
                ((T *)a1)->fn_0068d0d0(v4, 45);
                v4 = v4 + 45;
                v3 = v3 - 1;
            } while (v3 != 0);
        }
    L61_l:;
        ;
        fn_009452ca(v2);
    }
    ((T *)self)->fn_007b11b0();
    return v1;
}
