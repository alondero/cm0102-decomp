#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_009cf424;
extern "C" s32 g_009cf488;
extern "C" u8 g_00a8f288[];
extern "C" u8 g_00a8f2bc[];
extern "C" u8 g_00a8f30c[];
extern "C" u8 g_00a8f378[];
extern "C" u8 g_00a8f3c4[];
extern "C" u8 g_00a8f420[];
extern "C" u8 g_00a8f468[];
extern "C" u8 g_00a8f4dc[];
extern "C" u8 g_00ae1050[];
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00de1f54;
extern "C" u8 g_00de1f64[];
void fn_0053dba0(s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
struct T {
    s32 fn_004cca30(s32);
    s32 fn_004cf6d0(s32);
    void fn_0054a130(s32, s32, s32, s32);
    s32 fn_0054cf70();
    s32 fn_008ce990(s32, s32, s32, s32);
    u32 fn_008d0040(s32, s32, s32);
    void fn_008d0590(s32, s32, s32, s32, s32, s32, s32);
};
struct V20_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual s32 call(s32, s32, s32, s32); };
struct V24_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual s32 call(s32, s32, s32, s32, s32); };

u32 T::fn_008d0040(s32 a1, s32 a2, s32 a3)
{
    u8 whole_frame[464];
    s32 self = (s32)this;









    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    v26 = *(s32 *)g_00ae1050;
    *(s32 *)((*(u8 (*)[10])(whole_frame + 0)) + 4) = self;
    v24 = club_unless_5(a2);
    *(s32 *)(*(u8 (*)[10])(whole_frame + 0)) = v24;
    Date o_frame_0;
    *(s32 *)(*(u8 (*)[8])(whole_frame + 28)) = ((T *)(u32)g_00ae2c90)->fn_0054cf70();
    if (v24 == 0) {
        v1 = 0;
    } else if (((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a2) != 0) {
        v1 = 0;
    } else {
        if (*(s8 *)(a2 + 61) != 11) {
            if (a3 != 0) {
                fn_0053dba0(a2, (u32)(*(u8 (*)[300])(whole_frame + 152)), 300, 1);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8f4dc, (u32)(*(u8 (*)[300])(whole_frame + 152)));
                v1 = 0;
                return v1;
            }
        } else if (((T *)self)->fn_008ce990(a2, a1, (u32)&(*(s16 *)(whole_frame + 10)), 0) == 0) {
            if (a3 != 0) {
                fn_0053dba0(a2, (u32)(*(u8 (*)[300])(whole_frame + 152)), 300, 1);
                v19 = *&(*(s16 *)(whole_frame + 10));
                if (v19 == 33) {
                    v22 = g_00de1f54;
                    v23 = *(s32 *)a2;
                    if ((s8)(*(s8 *)(*(s32 *)(v22 + 2158) + v23 * 8) & 64) != 0) {
                        v21 = ((T *)*(s32 *)g_00ae1050)->fn_004cca30(v23);
                        if (v21 != 0) {
                            if ((u32)(*(u8 (*)[10])(whole_frame + 0)) != 0) {
                                v20 = *(s32 *)g_00ae23b4 + *(s32 *)(v21 + 4) * 581;
                                goto L20_l;
                            }
                        } else {
                            *(s8 *)(*(s32 *)(v22 + 2158) + *(s32 *)a2 * 8) = *(s8 *)(*(s32 *)(v22 + 2158) + *(s32 *)a2 * 8) & 191;
                        }
                    }
                    v20 = *(s32 *)(*(u8 (*)[10])(whole_frame + 0));
                L20_l:;
                    ;
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8f468, *(s8 *)(v20 + 82), *(s8 *)(v20 + 82), (u32)(*(u8 (*)[300])(whole_frame + 152)), v20 + 56);
                    v1 = 0;
                    return v1;
                }
                if (v19 == 39) {
                    fn_0066f4e0(a3, (u32)g_00a8f420);
                    v1 = 0;
                    return v1;
                }
                if (v19 == 7) {
                    fn_0066f4e0(a3, (u32)g_00a8f3c4, (u32)(*(u8 (*)[300])(whole_frame + 152)));
                    v1 = 0;
                    return v1;
                }
                if (v19 == 1) {
                    fn_0066f4e0(a3, (u32)g_00a8f378, (u32)(*(u8 (*)[300])(whole_frame + 152)));
                    v1 = 0;
                    return v1;
                }
                if (v19 != 18 && v19 != 19) {
                    if (v19 == 25) {
                        fn_006181d0(g_00ae23a8 + g_009cf424 * 290, (u32)(*(u8 (*)[100])(whole_frame + 52)), 100, 13);
                        v18 = *(s8 *)(a1 + 82);
                        v17 = (u32)(*(u8 (*)[100])(whole_frame + 52));
                    } else if (v19 == 40) {
                        fn_006181d0(*(s32 *)(a1 + 83), (u32)(*(u8 (*)[100])(whole_frame + 52)), 100, 13);
                        v18 = *(s8 *)(a1 + 82);
                        v17 = (u32)(*(u8 (*)[100])(whole_frame + 52));
                    } else if (v19 == 26) {
                        fn_006181d0(g_00ae23a8 + g_009cf488 * 290, (u32)(*(u8 (*)[100])(whole_frame + 52)), 100, 13);
                        v18 = *(s8 *)(a1 + 82);
                        v17 = (u32)(*(u8 (*)[100])(whole_frame + 52));
                    } else {
                        goto L37_l;
                    }
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8f30c, v18, v18, 100, 100, a1 + 56, v17);
                    v1 = 0;
                    return v1;
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8f2bc, (u32)(*(u8 (*)[300])(whole_frame + 152)));
            }
        } else {
            v16 = *(s32 *)(a1 + 83);
            v15 = 0;
            v3 = self + 2220;
            v12 = v3;
            while (v15 < 28) {
                if (*(s32 *)(*(s32 *)v12 + 10) == v16) {
                    v11 = *(s32 *)v12;
                    if (v11 != 0) {
                        v1 = ((V20_0 *)v11)->call(a1, a2, a3, 0);
                        if (v1 == 0) {
                            return v1;
                        }
                        break;
                    }
                    break;
                }
                v15 = v15 + 1;
                v12 = v12 + 4;
            }
            v14 = *(s32 *)(*(s32 *)(*(u8 (*)[10])(whole_frame + 0)) + 83);
            v13 = 0;
            while (v13 < 28) {
                if (*(s32 *)(*(s32 *)v3 + 10) == v14) {
                    v2 = *(s32 *)v3;
                    if (v2 != 0) {
                        v9 = club_of(a2);
                        ((T *)*(s32 *)((*(u8 (*)[10])(whole_frame + 0)) + 4))->fn_008d0590(a1, v9, a2, (u32)&(*(s32 *)(whole_frame + 36)), (u32)&(*(s32 *)(whole_frame + 40)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)));
                        v8 = *&(*(s32 *)(whole_frame + 36));
                        v5 = *&(*(s32 *)(whole_frame + 40));
                        v4 = v5;
                        if ((s8)v8 == *(s8 *)&(*(s32 *)(whole_frame + 24)) && (s16)v5 == *(s16 *)&(*(s32 *)(whole_frame + 20))) {
                            break;
                        }
                        v6 = *(s32 *)(*(u8 (*)[8])(whole_frame + 28));
                        *(s8 *)((*(u8 (*)[10])(whole_frame + 0)) + 4) = v8;
                        ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a130(v6, v8, v5, -1);
                        if (((V24_1 *)v2)->call(*(s32 *)(*(u8 (*)[10])(whole_frame + 0)), a2, 0, (u32)(u8 *)&o_frame_0, 1) == 0) {
                            do {
                                v7 = *(s8 *)((*(u8 (*)[10])(whole_frame + 0)) + 4) += 1;
                                if (v7 > 11) {
                                    *(s8 *)((*(u8 (*)[10])(whole_frame + 0)) + 4) = 0;
                                    v4 = v4 + 1;
                                }
                                *(Words2 *)(*(u8 (*)[8])(whole_frame + 28)) = *(Words2 *)(u32)&(Date(v6, *&(*(s32 *)(whole_frame + 24)), *&(*(s32 *)(whole_frame + 20)), -1));
                                if (date_later((u32)(*(u8 (*)[8])(whole_frame + 28)), (u32)(u8 *)&o_frame_0) == 0) {
                                    if (a3 != 0) {
                                        fn_0066f4e0(a3, (u32)g_00a8f288);
                                    }
                                    v1 = 0;
                                    return v1;
                                }
                                ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a130(v6, *(s32 *)((*(u8 (*)[10])(whole_frame + 0)) + 4), v4, -1);
                            } while (((V24_1 *)v2)->call(*(s32 *)(*(u8 (*)[10])(whole_frame + 0)), a2, 0, (u32)(u8 *)&o_frame_0, 1) == 0);
                            break;
                        }
                        break;
                    }
                    break;
                }
                v13 = v13 + 1;
                v3 = v3 + 4;
            }
            v1 = 1;
            return v1;
        }
    L37_l:;
        ;
        v1 = 0;
    }
    return v1;
}
