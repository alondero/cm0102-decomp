#include "match.h"

extern "C" u8 g_00991944[];
extern "C" u8 g_009a9f28[];
extern "C" u8 g_00a9dd8c[];
extern "C" u8 g_00a9ddcc[];
extern "C" u8 g_00a9de08[];
extern "C" u8 g_00a9de4c[];
extern "C" u8 g_00a9de90[];
extern "C" u8 g_00a9ded4[];
extern "C" u8 g_00a9df30[];
extern "C" u8 g_00a9df68[];
extern "C" u8 g_00a9dfcc[];
extern "C" u8 g_00a9e008[];
extern "C" u8 g_00a9e050[];
extern "C" u8 g_00a9e09c[];
extern "C" u8 g_00a9e0d8[];
extern "C" u8 g_00a9e124[];
extern "C" u8 g_00a9e17c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" s32 g_00ae2d14;
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
struct T {
    u8 fn_008e4ae0(s32, s32, u32, u32, s32, double, s32);
};

#pragma optimize("p", on)
u8 T::fn_008e4ae0(s32 a1, s32 a2, u32 a3, u32 a4, s32 a5, double a6, s32 a8)
{
    u8 whole_frame[1256];
    s32 self = (s32)this;


    s8 v1;
    s8 v2;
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
    v3 = 0;
    v2 = 0;
    v12 = 5;
    v13 = (u32)(*(u8 (*)[250])(whole_frame + 4));
    do {
        *(s8 *)v13 = 0;
        v13 = v13 + 250;
        v12 = v12 - 1;
    } while (v12 != 0);
    v11 = *(s32 *)g_00ae23b4;
    if (a2 > -1) {
        v2 = 0;
        if (a1 > -1) {
            if (*(s32 *)(v11 + a1 * 581 + 83) == *(s32 *)(a2 * 581 + v11 + 83)) {
                v3 = 1;
            }
            v2 = v3;
        }
    }
    if ((a5 & 0x80000000u) != 0) {
        fn_0066f4e0(a8, (u32)g_00a9e17c);
        return 1;
    }
    if ((s8)(a5 & 8) != 0 && a1 > -1) {
        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)), (u32)g_00a9e124, *(s8 *)(v11 + a1 * 581 + 82), *(s8 *)(v11 + a1 * 581 + 82), v11 + a1 * 581 + 56);
    } else if ((s8)(a5 & 32) != 0 && a1 > -1) {
        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)), (u32)g_00a9e0d8, *(s8 *)(v11 + a1 * 581 + 82), *(s8 *)(v11 + a1 * 581 + 82), v11 + a1 * 581 + 56);
    } else if ((a5 & 1024) != 0 && a1 > -1) {
        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)), (u32)g_00a9e09c, *(s8 *)(v11 + a1 * 581 + 82), *(s8 *)(v11 + a1 * 581 + 82), v11 + a1 * 581 + 56);
    } else if ((a5 & 0x1000) != 0 && a1 > -1) {
        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)), (u32)g_00a9e050, *(s8 *)(v11 + a1 * 581 + 82), *(s8 *)(v11 + a1 * 581 + 82), v11 + a1 * 581 + 56);
    } else if ((a5 & 0x100000) != 0 && a1 > -1) {
        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)), (u32)g_00a9e008, *(s8 *)(v11 + a1 * 581 + 82), *(s8 *)(v11 + a1 * 581 + 82), v11 + a1 * 581 + 56);
    } else {
        v1 = 0;
        if ((s8)(a5 & 1) != 0) {
            v1 = 0;
            if (a6 >= 2.75) {
                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)), (u32)g_00a9dfcc);
                goto L33_l;
            }
            goto L34_l;
        }
        goto L34_l;
    }
L33_l:;
    ;
    v1 = 1;
L34_l:;
    ;
    if ((a5 & 0x400000) != 0 && a1 > -1) {
        v10 = *(s32 *)(*(s32 *)g_00ae23b4 + a1 * 581 + 475);
        if (v10 <= -1) {
            v10 = *(s32 *)(g_00ae2d14 + a1 * 6);
            if (v10 <= -1) {
                goto L39_l;
            }
        }
        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9df68, *(s8 *)(v10 * 107 + g_00ae23d0 + 55), *(s8 *)(v10 * 107 + g_00ae23d0 + 55), v10 * 107 + g_00ae23d0 + 4);
        v1 = v1 + 1;
    }
L39_l:;
    ;
    if (v1 < 2) {
        if (v2 == 0 && (a5 & 0x80000) != 0) {
            fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9df30);
        } else if ((a5 & 0x8000) != 0) {
            if (a2 > -1 && a1 > -1) {
                v8 = *(s32 *)g_00ae23b4;
                v9 = *(s32 *)(v8 + a1 * 581 + 87);
                if (v9 != 0) {
                    v7 = *(s32 *)(v8 + a2 * 581 + 87);
                    if (v7 != 0 && *(s32 *)(v7 + 93) == *(s32 *)(v9 + 93) && *(s16 *)(v9 + 105) > *(s16 *)(v7 + 105)) {
                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9ded4);
                        goto L57_l;
                    }
                }
            }
            fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9de90);
        } else {
            goto L58_l;
        }
    L57_l:;
        ;
        v1 = v1 + 1;
    L58_l:;
        ;
        if (v1 < 2) {
            if (v2 == 0 && (a5 & 0x1000000) != 0 && a2 > -1) {
                v6 = *(s32 *)(*(s32 *)g_00ae23b4 + a2 * 581 + 83);
                if (v6 != 0) {
                    fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9de4c, *(s8 *)(v6 + 55), *(s8 *)(v6 + 55), v6 + 4);
                    goto L71_l;
                }
            }
            if ((a5 & 0x2000000) != 0 && a2 > -1) {
                v5 = *(s32 *)(*(s32 *)g_00ae23b4 + a2 * 581 + 83);
                if (v5 != 0) {
                    v4 = *(s32 *)(v5 + 113);
                    if (v4 != 0) {
                        fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9de08, *(s8 *)(v4 + 30), *(s8 *)(v4 + 30), v4 + 4);
                        goto L71_l;
                    }
                }
            }
            if (v2 == 0 && (a5 & 0x10000) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9ddcc);
                goto L75_l;
            }
            goto L76_l;
        L71_l:;
            ;
        L75_l:;
            ;
            v1 = v1 + 1;
        L76_l:;
            ;
            if (v1 < 2 && (a5 & 0x20000000) != 0) {
                fn_0066f4e0((u32)(*(u8 (*)[250])(whole_frame + 4)) + v1 * 250, (u32)g_00a9dd8c);
                v1 = v1 + 1;
            }
        }
    }
    switch (v1) {
    case 2:
        fn_0066f4e0(a8, (u32)g_009a9f28, (u32)(*(u8 (*)[250])(whole_frame + 4)), (u32)(*(u8 (*)[1002])(whole_frame + 254)));
        return v1;
    case 1:
        fn_00944c9f(a8, (u32)g_00991944, (u32)(*(u8 (*)[250])(whole_frame + 4)));
        break;
    }
    return v1;
}
