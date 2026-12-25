#include "match.h"

extern "C" s32 g_009cf2e4;
extern "C" u8 g_00a6bc70[];
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae2354;
extern "C" u8 g_00ae235c[];
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23ac;
extern "C" u8 g_00ae23b4[];
s32 fn_0090cba0(s32, s32);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s32 fn_00946fa0(s32, s32, s32);
extern "C" s32 fn_00946fd8(s32, s32, ...);
struct T {
    void fn_0068d0d0(s32, s32);
    u8 fn_007da6e0(s32, s32);
    s8 fn_007daa70(s32);
    s32 fn_007dab30(s32, s32);
};

u8 T::fn_007da6e0(s32 a1, s32 a2)
{
    u8 whole_frame[720];
    s32 self = (s32)this;







    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s8 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    if (fn_0090cba0(a1, a2) == 0) {
        return 0;
    }
    v19 = ((T *)self)->fn_007dab30(a2, (u32)(*(u8 (*)[100])(whole_frame + 108)));
    if ((u32)(*(u8 (*)[100])(whole_frame + 108)) == 0) {
        return 0;
    }
    if (fn_00946fd8((u32)(*(u8 (*)[100])(whole_frame + 108)), (u32)g_00a6bc70, (u32)&(*(s16 *)(whole_frame + 6))) == 0) {
        return 0;
    }
    v18 = ((T *)self)->fn_007dab30(v19, (u32)(*(u8 (*)[100])(whole_frame + 108)));
    fn_009466d0((u32)(*(u8 (*)[100])(whole_frame + 620)), (u32)(*(u8 (*)[100])(whole_frame + 108)), 100);
    *(s8 *)((*(u8 (*)[100])(whole_frame + 620)) + 99) = 0;
    v13 = ((T *)self)->fn_007dab30(v18, (u32)(*(u8 (*)[100])(whole_frame + 520)));
    if ((u32)(*(u8 (*)[100])(whole_frame + 520)) == 0) {
        return 0;
    }
    v10 = ((T *)self)->fn_007daa70((u32)(*(u8 (*)[100])(whole_frame + 520)));
    switch (v10) {
    default:
        v1 = 0;
        v4 = -1;
        break;
    case 2:
    case 4:
        v1 = 1;
        v13 = ((T *)self)->fn_007dab30(v13, (u32)(*(u8 (*)[100])(whole_frame + 8)));
        if ((u32)(*(u8 (*)[100])(whole_frame + 8)) != 0 && *(s8 *)(*(u8 (*)[100])(whole_frame + 8)) != 0) {
            v17 = g_00ae23ac;
            v16 = v17;
            for (v4 = 0; v4 < g_00ae2354; v4 = v4 + 1, v16 = v16 + 56) {
                if (v16 + 4 != 0 && *(s8 *)(v16 + 4) != 0 && fn_00946fa0(v16 + 4, (u32)(*(u8 (*)[100])(whole_frame + 8)), 26) == 0) {
                    if (v4 == -1) {
                        break;
                    }
                    goto L35_l;
                }
            }
            v15 = *(s32 *)g_00ae23b4;
            v7 = 0;
            if (*(s32 *)g_00ae235c > 0) {
                v14 = v15 + 56;
                do {
                    switch (v14) {
                    default:
                        if (*(s8 *)(v14 - 52) != 0 && fn_00946fa0(v14 - 52, (u32)(*(u8 (*)[100])(whole_frame + 8)), 26) == 0) {
                            goto L31_l;
                        }
                        break;
                    case 52:
                        break;
                    }
                    if (v14 != 0 && *(s8 *)v14 != 0 && fn_00946fa0(v14, (u32)(*(u8 (*)[100])(whole_frame + 8)), 26) == 0) {
                        goto L31_l;
                    }
                    v7 = v7 + 1;
                    v14 = v14 + 581;
                } while (v7 < *(s32 *)g_00ae235c);
                return 1;
            L31_l:;
                ;
                if (v7 != -1) {
                    v6 = *(s32 *)(*(s32 *)g_00ae23b4 + v7 * 581 + 105);
                    if (v6 != 0) {
                        v5 = *(s32 *)(v6 + 56);
                        if (v5 != 0) {
                            v4 = *(s32 *)v5;
                            if (v4 == -1) {
                                goto L54_l;
                            }
                        } else {
                            goto L54_l;
                        }
                    } else {
                        goto L54_l;
                    }
                } else {
                    goto L54_l;
                }
            } else {
                goto L54_l;
            }
        L35_l:;
            ;
            break;
        }
    L54_l:;
        ;
        return 1;
    }
    ((T *)self)->fn_007dab30(v13, (u32)(*(u8 (*)[100])(whole_frame + 208)));
    if ((u32)(*(u8 (*)[100])(whole_frame + 208)) != 0 && *(s8 *)(*(u8 (*)[100])(whole_frame + 208)) != 0) {
        v12 = g_00ae23a8;
        v3 = 0;
        if (*(s32 *)g_00ae2350 > 0) {
            v11 = v12 + 56;
            do {
                switch (v11) {
                default:
                    if (*(s8 *)(v11 - 52) != 0 && fn_00946fa0(v11 - 52, (u32)(*(u8 (*)[100])(whole_frame + 208)), 26) == 0) {
                        goto L48_l;
                    }
                    break;
                case 52:
                    break;
                }
                if (v11 != 0 && *(s8 *)v11 != 0 && fn_00946fa0(v11, (u32)(*(u8 (*)[100])(whole_frame + 208)), 26) == 0) {
                    goto L48_l;
                }
                v3 = v3 + 1;
                v11 = v11 + 290;
            } while (v3 < *(s32 *)g_00ae2350);
            goto L49_l;
        L48_l:;
            ;
            if (v3 != -1) {
                goto L50_l;
            }
        }
    }
L49_l:;
    ;
    v3 = g_009cf2e4;
L50_l:;
    ;
    fn_009466d0((u32)((*(u8 (*)[212])(whole_frame + 308)) + 2), (u32)(*(u8 (*)[100])(whole_frame + 620)), 100);
    v2 = *(s8 *)&(*(s16 *)(whole_frame + 6));
    *(s8 *)((*(u8 (*)[212])(whole_frame + 308)) + 202) = v10;
    v9 = *(s16 *)(self + 8);
    *(s16 *)(*(u8 (*)[212])(whole_frame + 308)) = v9;
    v8 = v9 + 1;
    *(s8 *)((*(u8 (*)[212])(whole_frame + 308)) + 101) = 0;
    *(s16 *)(self + 8) = v8;
    *(s32 *)((*(u8 (*)[212])(whole_frame + 308)) + 203) = v4;
    *(s32 *)((*(u8 (*)[212])(whole_frame + 308)) + 207) = v3;
    *(s8 *)((*(u8 (*)[212])(whole_frame + 308)) + 211) = v2;
    if ((s8)v1 != 0) {
        ((T *)*(s32 *)(self + 4))->fn_0068d0d0((u32)(*(u8 (*)[212])(whole_frame + 308)), 212);
        return 1;
    }
    ((T *)*(s32 *)self)->fn_0068d0d0((u32)(*(u8 (*)[212])(whole_frame + 308)), 212);
    return 1;
}
