#include "match.h"
#include "classes.h"
void before() {}

extern "C" s32 g_009cf590;
extern "C" s32 g_009cf690;
extern "C" s32 g_009d00a4;
extern "C" s32 g_009d00a8;
extern "C" u8 g_00a62fa4[];
extern "C" u8 g_00a62fc8[];
extern "C" u8 g_00a62ff4[];
extern "C" u8 g_00ad9c64[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae2a58;
extern "C" u8 g_00de1f64[];
s32 fn_0053b900(s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    Date fn_0054c5b0(s32);
    Date fn_0054c8e0(s32);
    s16 fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    u32 fn_007757d0(s32, s32, s32, s32, s32);
};

u32 T::fn_007757d0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    s32 self = (s32)this;
    s32 v1;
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
    s32 v14;
    s32 v15;
    s32 v16;
    {
    List o_frame_18;
    if (a3 != 0) {
        if (fn_0053b900(a3) == 0) {
            v16 = *(s32 *)a3;
            if (v16 == g_009d00a4 || v16 == g_009d00a8) {
                goto L43_l;
            }
        } else {
            goto L43_l;
        }
    }
    {
    {
    Date o_frame_0 = ((T *)a2)->fn_0054c8e0(1);
    {
    {
    Date o_frame_8 = ((T *)a2)->fn_0054c5b0(1);
    v15 = *(s32 *)(a1 + 36);
    if (v15 != 0) {
        v13 = (u8)(~*(s8 *)(a1 + 94) & 4) >> 2;
        if (((T *)g_00ae2a58)->fn_005acbe0(*(s32 *)&o_frame_0, *(s32 *)((u8 *)&o_frame_0 + 2), *(s32 *)&o_frame_8, *(s32 *)((u8 *)&o_frame_8 + 2), *(s32 *)v15, (u32)(u8 *)&o_frame_18, -1, -2, (s8)(v13 == 0)) != 0) {
            if (a5 != 0) {
                *(s32 *)((u8 *)&o_frame_18 + 10) = *(s32 *)((u8 *)&o_frame_18 + 2);
                v14 = ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d1b0();
                if (v14 != 0) {
                    do {
                        if (*(s32 *)(v14 + 20) == a5) {
                            if (a4 != 0) {
                                goto L24_l;
                            }
                            goto L25_l;
                        }
                        v14 = ((T *)(u32)(u8 *)&o_frame_18)->fn_0068d1b0();
                    } while (v14 != 0);
                    goto L10_l;
                }
                goto L10_l;
            }
            if (a4 == 0) {
                goto L25_l;
            }
        L24_l:;
            ;
            fn_0066f4e0(a4, (u32)g_00a62ff4, (u32)g_00ad9c64);
        L25_l:;
            ;
            v1 = *(s32 *)(a1 + 36);
            return v1;
        }
    L10_l:;
        ;
        v12 = *(s32 *)self;
        if (v12 != 0 && v13 == 0) {
            *(s32 *)(v12 + 10) = *(s32 *)(v12 + 2);
            v10 = ((T *)*(s32 *)self)->fn_0068d1b0();
            if (v10 != 0) {
                while (1) {
                    if (*(s32 *)v10 == *(s32 *)*(s32 *)(a1 + 36) && (a5 == 0 || *(s32 *)(v10 + 4) == *(s32 *)a5)) {
                        v11 = *(s32 *)(v10 + 12);
                        Date o_frame_10 = *(Date *)(s32 *)(v10 + 8);
                        if (date_earlier((u32)(u8 *)&o_frame_10, a2) != 0) {
                            if (a4 != 0) {
                                fn_0066f4e0(a4, (u32)g_00a62fc8, (u32)g_00ad9c64);
                            }
                            v1 = *(s32 *)(a1 + 36);
                            return v1;
                        }
                    }
                    v10 = ((T *)*(s32 *)self)->fn_0068d1b0();
                    if (v10 != 0) {
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v9 = *(s32 *)(g_00adadfc + g_009cf690 * 4);
    if (v9 != 0) {
        Date o_frame_26(*(s16 *)(*(s32 *)(v9 + 163) + 3), (s16)(*(s8 *)(*(s32 *)(v9 + 163) + 5) + *(s16 *)(v9 + 64)));
        v8 = *(s32 *)(a1 + 57);
        if (v8 != 0) {
            v7 = *(s32 *)(v8 + 87);
            if (v7 != 0 && *(s32 *)v7 == g_009cf590 && date_later((u32)(u8 *)&o_frame_0, (u32)(u8 *)&o_frame_26) == 0 && date_earlier((u32)(u8 *)&o_frame_8, (u32)(u8 *)&o_frame_26) == 0) {
                v4 = *(s32 *)g_00ae23b4;
                v6 = v4 + g_009d00a8 * 581;
                v3 = v4 + g_009d00a4 * 581;
                v2 = 0;
                while (1) {
                    v5 = v2 * 4;
                    if (*(s32 *)(v5 + v6 + 215) != a1) {
                        if (*(s32 *)(v5 + v3 + 215) != a1) {
                            v2 = v2 + 1;
                            if (v2 >= 50) {
                                break;
                            }
                        } else {
                            if (a4 != 0) {
                                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a62fa4, (u32)g_00ad9c64);
                            }
                            v1 = *(s32 *)g_00ae23b4 + g_009d00a4 + g_009d00a4 * 64 + g_009d00a4 * 512 + g_009d00a4 * 4;
                            return v1;
                        }
                    } else {
                        if (a4 != 0) {
                            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a62fa4, (u32)g_00ad9c64);
                        }
                        v1 = *(s32 *)g_00ae23b4 + g_009d00a8 + g_009d00a8 * 64 + g_009d00a8 * 512 + g_009d00a8 * 4;
                        return v1;
                    }
                }
            }
        }
    }
    }
    }
    }
    }
L43_l:;
    ;
    }
    v1 = 0;
    return v1;
}
