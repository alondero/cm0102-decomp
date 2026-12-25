#include "match.h"
#include "classes.h"
void before() {}
#pragma pack(push, 1)
struct Offer { Date date; u8 gap_8[0x27]; Date date_2f; u8 gap_37[0x10]; Date date_47; u8 gap_4f[0x18]; };
#pragma pack(pop)

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a58;
extern "C" s8 g_00ae2c88;
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00b63d28;
s32 fn_00600a50(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_007fc270();
struct T {
    s32 fn_004cf5f0(s32, s32);
    Date fn_0054c5b0(s32);
    s16 fn_005acbe0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s8 fn_0062c400(s32);
    void fn_0068d0d0(s32, s32);
    void fn_007b3e20();
    void fn_007b62a0(s32, s32, s32, s32, s32, s32, s32);
    s32 fn_007b7490(s32);
    s32 fn_007f6cd0(s32, s32);
    u32 fn_007f8750();
    void fn_007f9890(s32);
};

u32 T::fn_007f8750()
{
    u8 whole_frame[160];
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
    s8 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s8 v23;
    s8 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    Date o_frame_20 = ((T *)(u32)g_00ae2c90)->fn_0054c5b0(14);
    v10 = 0;
    Offer o_frame_38;
    List o_frame_0;
    if (g_00ae2c88 != 2) {
        return 0;
    }
    for (v6 = 0; v6 < *(s32 *)(self + 100); v6 = v6 + 1, v10 = v10 + 17) {
        v14 = *(s32 *)(self + 92) + v10;
        v13 = *(s32 *)g_00ae23bc + *(s32 *)(v14 + 4) * 110;
        v18 = *(s32 *)g_00ae23b4 + *(s32 *)v14 * 581;
        if (fn_00600a50(v18, 1, 1, 0, 0) != 0) {
            v17 = *(s32 *)(v18 + 207);
            if (*(s32 *)(v13 + 57) != v18) {
                v30 = club_of(v13);
                if (v30 != v18) {
                    v29 = *(s32 *)(self + 92) + v10 + 8;
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)g_00ae2c90;
                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 4)), (u32)&(((T *)v29)->fn_0054c5b0(365))) == 0) {
                        v28 = *(s32 *)(self + 92);
                        v27 = v28 + v10;
                        if (*(s8 *)(v28 + v10 + 16) < 3) {
                            v26 = v27 + 8;
                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 12)) = *(Words2 *)g_00ae2c90;
                            if (date_later((u32)(*(u8 (*)[8])(whole_frame + 12)), (u32)&(((T *)v26)->fn_0054c5b0(30))) != 0) {
                                if (((T *)g_00b63d28)->fn_0062c400(v13) != 2) {
                                    v16 = *(s32 *)(v13 + 57);
                                    if (v16 != 0) {
                                        v15 = *(s32 *)(v16 + 83);
                                        if (v15 != 0) {
                                            goto L20_l;
                                        }
                                    }
                                    v15 = *(s32 *)(v13 + 26);
                                    if (v15 == 0) {
                                        goto L41_l;
                                    }
                                L20_l:;
                                    ;
                                    if (v16 != 0) {
                                        v25 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5f0(v13, v16);
                                        if (v25 != 0) {
                                            v24 = *(s8 *)(v25 + 79) & 240;
                                            if (v24 == 96 || v24 == 112 || v24 == 0) {
                                                v23 = 0;
                                                v21 = 0;
                                                while (v21 < 10) {
                                                    if (v23 >= 3) {
                                                        goto L40_l;
                                                    }
                                                    v22 = ((T *)self)->fn_007f6cd0(v21, v17);
                                                    if (((T *)v22)->fn_007b7490(v15) != 0) {
                                                        ((T *)v22)->fn_007b62a0(v13, (u32)(u8 *)&o_frame_38, -1000, 1, 0, 0, 1);
                                                        v23 = v23 + 1;
                                                        if (*(s8 *)((u8 *)&o_frame_38 + 102) > -1) {
                                                            ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d0d0((u32)(u8 *)&o_frame_38, 103);
                                                        }
                                                    }
                                                    v21 = v21 + 1;
                                                }
                                                goto L40_l;
                                            }
                                        }
                                    }
                                    v20 = *(s32 *)(v13 + 57);
                                    if (v20 != 0 && ((T *)g_00ae2a58)->fn_005acbe0(*(s16 *)g_00ae2c90, g_00ae2c92, *(s32 *)&o_frame_20, *(s32 *)((u8 *)&o_frame_20 + 2), *(s32 *)v20, 0, -1, -2, 1) != 0) {
                                        goto L41_l;
                                    }
                                    v19 = 0;
                                    v11 = 0;
                                    while (v11 < 10) {
                                        if (v19 >= 3) {
                                            break;
                                        }
                                        v12 = ((T *)self)->fn_007f6cd0(v11, v17);
                                        if (((T *)v12)->fn_007b7490(v15) != 0) {
                                            ((T *)v12)->fn_007b62a0(v13, (u32)(u8 *)&o_frame_38, -1000, 1, 0, 0, 1);
                                            v19 = v19 + 1;
                                            if (*(s8 *)((u8 *)&o_frame_38 + 102) > -1) {
                                                ((T *)(u32)(u8 *)&o_frame_0)->fn_0068d0d0((u32)(u8 *)&o_frame_38, 103);
                                            }
                                        }
                                        v11 = v11 + 1;
                                    }
                                }
                            } else {
                                goto L41_l;
                            }
                        }
                    }
                }
            }
        }
    L40_l:;
        ;
        v8 = *(s32 *)(self + 92);
        v9 = v8 + v10;
        v7 = *(s32 *)(self + 100) * 17 + v8 - 17;
        *(s32 *)v9 = *(s32 *)v7;
        *(s32 *)(v9 + 4) = *(s32 *)(v7 + 4);
        *(s32 *)(v9 + 8) = *(s32 *)(v7 + 8);
        *(s32 *)(v9 + 12) = *(s32 *)(v7 + 12);
        *(s8 *)(v9 + 16) = *(s8 *)(v7 + 16);
        v6 = v6 - 1;
        *(s32 *)(self + 100) -= 1;
        v10 = v10 - 17;
    L41_l:;
        ;
    }
    ((T *)self)->fn_007f9890((u32)(u8 *)&o_frame_0);
    fn_00945333(*(s32 *)(self + 92), *(s32 *)(self + 100), 17, (u32)fn_007fc270);
    v1 = 0;
    do {
        v5 = *(s32 *)g_00ae23bc;
        v4 = (*(s32 *)g_00ae2364 - v1 - 1) * 110 + v5;
        v3 = v4;
        if (*(s8 *)(v4 + 95) == 1) {
            v2 = 0;
            do {
                ((T *)((T *)self)->fn_007f6cd0(v2, v3))->fn_007b3e20();
                v2 = v2 + 1;
            } while (v2 < 10);
        }
        v1 = v1 + 1;
    } while (v1 < 16);
    return 1;
}
