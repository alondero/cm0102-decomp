#include "match.h"

extern "C" u8 g_0098f928[];
extern "C" u8 g_009c3718[];
extern "C" s32 g_009cc2c4;
extern "C" u8 g_009cc2d0[];
extern "C" u8 g_009cc2d8[];
extern "C" u8 g_009cc2e0[];
extern "C" u8 g_009cc2e8[];
extern "C" u8 g_009cc2f4[];
extern "C" u8 g_009cc300[];
extern "C" u8 g_009cc30c[];
extern "C" u8 g_00ae2a64[];
extern "C" s32 g_00ae2c6c;
s32 fn_0090bde0(s32, s32);
s32 fn_009416c0(s32, s32, s32, s32);
s32 fn_009441a0(s32);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_00945b13(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
extern "C" s32 fn_00951c50(s32, s32);
struct T {
    u32 fn_005b0b60(s32);
    void fn_005b1940();
};

u32 T::fn_005b0b60(s32 a1)
{
    u8 whole_frame[528];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    v1 = *(s32 *)self;
    ((T *)self)->fn_005b1940();
    v10 = g_009cc2c4;
    switch (a1) {
    default:
        if (v10 < 0) {
            v13 = (u32)g_009cc30c;
            goto L11_l;
        }
        break;
    case 3:
        v13 = (u32)g_009cc300;
        goto L11_l;
    case 2:
        if (v10 < 0) {
            v13 = (u32)g_009cc2f4;
            goto L11_l;
        }
        break;
    case 1:
        if (v10 < 0) {
            v13 = (u32)g_009cc2e8;
            goto L11_l;
        }
        break;
    }
    v11 = g_00ae2c6c;
    v9 = v10 * 10 + v11;
    v8 = *(s16 *)(v9 + 8);
    v13 = *(s32 *)v9;
    goto L12_l;
L11_l:;
    ;
    v8 = 0;
L12_l:;
    ;
    if (v10 >= 0 && a1 != 3) {
        {

            fn_00945b13((u32)(*(u8 (*)[264])(whole_frame + 4)), 0, (u32)g_00ae2a64, v13, 0);
        }
    } else {
        v12 = fn_0090bde0((u32)g_009c3718, v13);
        {
            u8 local_20c_1[264];
            fn_009466d0((u32)local_20c_1, v12, 260);
            *(s8 *)(local_20c_1 + 259) = 0;
        }
    }
    {
        u8 local_20c_2[264];
        fn_00944cff((u32)local_20c_2, 0, 0, 0, (u32)(*(u8 (*)[260])(whole_frame + 268)));
        if ((fn_00951c50((u32)(*(u8 (*)[260])(whole_frame + 268)), (u32)g_009cc2e0) == 0 || fn_00951c50((u32)(*(u8 (*)[260])(whole_frame + 268)), (u32)g_009cc2d8) == 0 || fn_00951c50((u32)(*(u8 (*)[260])(whole_frame + 268)), (u32)g_009cc2d0) == 0) && v8 <= 0) {
            v6 = fn_00945b00((u32)local_20c_2, (u32)g_0098f928);
            if (v6 != 0) {
                if (fn_00946a22(v6, 0, 2) == 0) {
                    v2 = fn_00946aae(v6);
                    if (v2 != 0) {
                        v7 = fn_00944cf1(v2);
                        *(s32 *)(v1 + 4) = v7;
                        if (v6 != 0) {
                            if (fn_00946a22(v6, 0, 0) != 0) {
                                v5 = 0;
                            } else {
                                v5 = fn_00945bfe(v7, v2, 1, v6) - 1 == 0;
                            }
                            fn_00945a09(v6);
                            if (v5 != 0) {
                                v4 = fn_009441a0((u32)&(*(s32 *)(whole_frame + 0)));
                                v3 = v1 + 4;
                                *(s32 *)(v1 + 8) = v4;
                                *(s32 *)(v1 + 12) = fn_009416c0(v4, *(s32 *)v3, v2, (u32)&(*(s32 *)(whole_frame + 0)));
                                *(s32 *)v1 = 1;
                                return 1;
                            }
                        }
                        return 0;
                    }
                }
                if (v6 != 0) {
                    fn_00945a09(v6);
                }
                return 0;
            }
        }
    }
    return 0;
}
