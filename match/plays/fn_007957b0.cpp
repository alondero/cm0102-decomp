#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009a3d8c[];
extern "C" u8 g_00a69a4c[];
extern "C" u8 g_00a69a5c[];
extern "C" u8 g_00a69a64[];
extern "C" u8 g_00ae2364[];
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_009466d0(s32, s32, s32);
struct T {
    s32 fn_00549f70(s32, s32, s32, s32);
    void fn_0054a470(s32, s32, s32);
    s32 fn_0068d1b0();
    s32 fn_007957b0(s32, s32, s32);
    void fn_00795b90(s32, s32, s32, s32);
};

s32 T::fn_007957b0(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[520];
    s32 self = (s32)this;





    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    if (a3 != 0) {
        v7 = *(s32 *)g_00ae2364;
        v6 = *(s32 *)a1;
        v5 = v7 - v6 - 1;
        if (v5 >= 0 && v5 < 16) {
            v8 = 0;
            *(s32 *)(*(s32 *)(self + v5 * 8) + 10) = *(s32 *)(*(s32 *)(self + v5 * 8) + 2);
            if (*(s16 *)*(s32 *)(self + v5 * 8) > 0) {
                while (1) {
                    v1 = ((T *)*(s32 *)(self + v7 * 8 - v6 * 8 - 8))->fn_0068d1b0();
                    if (v1 != 0) {
                        if (*(s32 *)v1 != *(s32 *)a2) {
                            v8 = v8 + 1;
                            if (v8 >= *(s16 *)*(s32 *)(self + v5 * 8)) {
                                break;
                            }
                        } else {
                            if (v1 == 0) {
                                goto L11_l;
                            }
                            v4 = *(s8 *)(v1 + 275);
                            if (v4 == 0) {
                                *(s8 *)(*(u8 (*)[200])(whole_frame + 20)) = v4;
                            } else {
                                ((T *)self)->fn_00795b90((u32)(*(u8 (*)[200])(whole_frame + 20)), 100, v4, 2);
                            }
                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)((T *)(u32)(*(u8 (*)[8])(whole_frame + 12)))->fn_00549f70(23, 7, 1971, -1);
                            v3 = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                            v2 = v1 + 267;
                            if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)(v2 + 2) && (s16)v3 == *(s16 *)v2) {
                                *(s8 *)(*(u8 (*)[200])(whole_frame + 220)) = 0;
                            } else {
                                ((T *)v2)->fn_0054a470((u32)(*(u8 (*)[100])(whole_frame + 420)), 100, 255);
                                fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 220)), (u32)g_00a69a64, (u32)(*(u8 (*)[100])(whole_frame + 420)));
                                if (*(s8 *)(*(u8 (*)[200])(whole_frame + 220)) != 0) {
                                    if (*(s8 *)(*(u8 (*)[200])(whole_frame + 20)) == 0) {
                                        fn_00944c9f(a3, (u32)g_009a3d8c, v1 + 4, (u32)(*(u8 (*)[200])(whole_frame + 220)));
                                        return a3;
                                    }
                                    fn_00944c9f(a3, (u32)g_00a69a4c, (u32)(*(u8 (*)[200])(whole_frame + 20)), v1 + 4, (u32)(*(u8 (*)[200])(whole_frame + 220)));
                                    return a3;
                                }
                            }
                            if (*(s8 *)(*(u8 (*)[200])(whole_frame + 20)) == 0) {
                                fn_009466d0(a3, v1 + 4, 255);
                                *(s8 *)(a3 + 254) = 0;
                                return a3;
                            }
                            fn_00944c9f(a3, (u32)g_00a69a5c, (u32)(*(u8 (*)[200])(whole_frame + 20)), v1 + 4);
                            return a3;
                        }
                    } else {
                        *(s8 *)a3 = 0;
                        goto L9_l;
                    }
                }
                *(s8 *)a3 = 0;
                return 0;
            }
        L11_l:;
            ;
            *(s8 *)a3 = 0;
            return 0;
        }
    }
L9_l:;
    ;
    return 0;
}
