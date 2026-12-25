#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2c90[];
extern "C" s32 g_00ae2c94;
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_00632040();
void fn_00778e90();
struct T {
    Date fn_00417c10(s32);
    s32 fn_00456740(s32, s32);
    Date fn_0054c5b0(s32);
    Date fn_0054cc30(s32, s32);
    void fn_0062c680(s32);
    void fn_0062e010();
    void fn_00630ee0(s32, s32, s32, s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::fn_0062e010()
{
    u8 record_28[16];
    s32 self = (s32)this;
    u32 o_frame_28_plain[2];
    u8 local_100030[16];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u16 v6;
    u16 v7;
    s16 v8;
    s32 v9;
    u32 v10;
    u32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    u16 v15;
    u16 v16;
    s32 v17;
    s32 v18;
    u16 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u32 v25;
    u32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    u16 v30;
    u16 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    v34 = 0;
    v39 = *(s32 *)g_00ae2364;
    *(s32 *)&o_frame_28_plain = 0;
    do {
        v38 = *(s32 *)(*(s32 *)g_00ae23bc + v39 * 110 - v34 * 110 - 53);
        if (v38 != 0) {
            v37 = v38 + 215;
            v35 = 50;
            do {
                v36 = *(s32 *)v37;
                if (v36 != 0) {
                    v42 = *(s32 *)v36;
                    if (v42 < v39) {
                        v41 = *(s32 *)(v42 * 31 + *(s32 *)self + 14);
                        if (v41 != -1) {
                            v47 = *(s32 *)g_00ae2c90;
                            v40 = v41 * 48 + *(s32 *)(self + 4);
                            *(s32 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 4) = g_00ae2c94;
                            *(s32 *)&(*(u8 (*)[8])(record_28 + 8)) = v47;
                            Date o_frame_10 = ((T *)(v40 + 32))->fn_0054c5b0(*(s16 *)(v40 + 42));
                            v46 = (u32)&o_frame_10;
                            if (*(s16 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 2) == *(s16 *)(v46 + 2) && (s16)v47 == *(s16 *)v46 && *(s16 *)(v40 + 42) > 5) {
                                v45 = *(s32 *)v36 * 31;
                                v44 = *(s32 *)self;
                                v43 = v45 + v44 + 28;
                                if (*(s8 *)(v45 + v44 + 28) == 0) {
                                    *(s8 *)v43 = 1;
                                    ((T *)self)->fn_00630ee0(v36, 0, *(s8 *)v40, 0, (s16)(*(s16 *)(v40 + 40) - *(s16 *)(v40 + 42)));
                                }
                            }
                            ((T *)self)->fn_0062c680(v36);
                            v39 = *(s32 *)g_00ae2364;
                        }
                    }
                }
                v37 = v37 + 4;
                v35 = v35 - 1;
            } while (v35 != 0);
            v34 = *(s32 *)&o_frame_28_plain;
        }
        v34 = v34 + 1;
        *(s32 *)&o_frame_28_plain = v34;
    } while (v34 < 16);
    if (*(s32 *)(self + 16) != 0) {
        Date o_frame_18;
        Date o_frame_20;
        ((T *)(u32)(u8 *)&o_frame_18)->fn_00417c10((u32)g_00ae2c90);
        ((T *)(u32)(u8 *)&o_frame_20)->fn_00417c10((u32)g_00ae2c90);
        v25 = fn_00946464((u32)(u8 *)&o_frame_18, *(s32 *)(self + 16), *(s32 *)(self + 24), 22, (u32)fn_00778e90);
        if (v25 != 0) {
            if (v25 > *(u32 *)(self + 16)) {
                while (1) {
                    v33 = *(s32 *)(v25 - 18);
                    v30 = *(s16 *)((u8 *)&o_frame_18 + 2);
                    v26 = v25 - 22;
                    *(s32 *)&(*(u8 (*)[8])(record_28 + 8)) = *(s32 *)(v25 - 22);
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 4) = v33;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[8])(record_28 + 8)), (u32)(u8 *)&o_frame_18) == 0) {
                        if (((T *)(u32)(u8 *)&o_frame_18)->fn_00456740(*(s32 *)v26, *(s32 *)(v26 + 4)) == 0) {
                            v25 = v26;
                            if (v26 > *(u32 *)(self + 16)) {
                                v25 = v26;
                            } else {
                                break;
                            }
                        } else {
                            v30 = *(s16 *)((u8 *)&o_frame_18 + 2);
                            goto L25_l;
                        }
                    } else {
                        goto L25_l;
                    }
                }
                goto L26_l;
            L25_l:;
                ;
                goto L27_l;
            }
        L26_l:;
            ;
            v30 = *(s16 *)((u8 *)&o_frame_18 + 2);
        L27_l:;
            ;
            if (v25 <= (u32)(*(s32 *)(self + 16) + *(s32 *)(self + 24) * 22 - 22)) {
                v27 = v25 + 8;
                while (1) {
                    v29 = *(s32 *)v25;
                    v32 = *(s32 *)(v25 + 4);
                    *(s32 *)&(*(u8 (*)[8])(record_28 + 8)) = v29;
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 4) = v32;
                    v31 = *(u16 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 2);
                    if (v31 <= v30 && (v31 < v30 || (s16)v29 <= *(s16 *)&o_frame_18) && ((T *)(u32)(u8 *)&o_frame_18)->fn_00456740(*(s32 *)v25, *(s32 *)(v25 + 4)) == 0) {
                        v28 = *(s32 *)g_00ae23bc + *(s32 *)(v27 + 8) * 110;
                        Date &o_frame_28 = *new (record_28) Date(((T *)v27)->fn_0054cc30(*(s32 *)v25, *(s32 *)(v25 + 4)));
                        ((T *)self)->fn_00630ee0(v28, 0, *(s8 *)(v27 + 13), *(s8 *)(v27 + 12), (s16)(*(s32 *)((u8 *)&o_frame_28 + 2) * 365 + *(s32 *)&o_frame_28));
                        v25 = v25 + 22;
                        v27 = v27 + 22;
                        if (v25 > (u32)(*(s32 *)(self + 16) + *(s32 *)(self + 24) * 22 - 22)) {
                            break;
                        }
                        v30 = *(s16 *)((u8 *)&o_frame_18 + 2);
                    } else {
                        break;
                    }
                }
            }
        }
        v10 = fn_00946464((u32)(u8 *)&o_frame_18, *(s32 *)(self + 16), *(s32 *)(self + 24), 22, (u32)fn_00632040);
        if (v10 != 0) {
            v15 = *(s16 *)((u8 *)&o_frame_20 + 2);
            v13 = *(s32 *)&o_frame_20;
            if (v10 > *(u32 *)(self + 16)) {
                v23 = v10 + 8;
                while (1) {
                    v24 = *(s32 *)(v23 - 18);
                    v22 = v23 - 22;
                    *(s32 *)&(*(u8 (*)[8])(record_28 + 8)) = *(s32 *)(v23 - 22);
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 4) = v24;
                    v11 = v10 - 22;
                    if (date_later((u32)(u8 *)&(*(u8 (*)[8])(record_28 + 8)), (u32)(u8 *)&o_frame_20) == 0) {
                        v21 = *(s32 *)(v22 + 4);
                        *(s32 *)&o_frame_28_plain = *(s32 *)v22;
                        if (date_earlier((u32)(u8 *)&o_frame_28_plain, (u32)(u8 *)&o_frame_20) == 0) {
                            v10 = v11;
                            if (v11 > *(u32 *)(self + 16)) {
                                v10 = v11;
                                v23 = v22;
                            } else {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            if (v10 <= (u32)(*(s32 *)(self + 16) + *(s32 *)(self + 24) * 22 - 22)) {
                v12 = v10 + 8;
                while (1) {
                    v18 = *(s32 *)v12;
                    v20 = *(s32 *)(v12 + 4);
                    *(s32 *)&(*(u8 (*)[8])(record_28 + 8)) = v18;
                    *(s32 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 4) = v20;
                    v19 = *(u16 *)((u8 *)&(*(u8 (*)[8])(record_28 + 8)) + 2);
                    if (v19 <= v15 && (v19 < v15 || (s16)v18 <= (s16)v13)) {
                        v14 = *(s32 *)v12;
                        v17 = *(s32 *)(v12 + 4);
                        *(s32 *)&o_frame_28_plain = v14;
                        v16 = *(u16 *)((u8 *)&o_frame_28_plain + 2);
                        if (v16 >= v15 && (v16 > v15 || (s16)v14 >= (s16)v13)) {
                            ((T *)self)->fn_00630ee0(*(s32 *)g_00ae23bc + *(s32 *)(v12 + 8) * 110, 1, *(s8 *)(v12 + 13), *(s8 *)(v12 + 12), 0);
                            v10 = v10 + 22;
                            v12 = v12 + 22;
                            if (v10 > (u32)(*(s32 *)(self + 16) + *(s32 *)(self + 24) * 22 - 22)) {
                                break;
                            }
                            v15 = *(s16 *)((u8 *)&o_frame_20 + 2);
                            v13 = *(s32 *)&o_frame_20;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            v2 = *(s32 *)(self + 24);
            v1 = 0;
            v3 = 0;
            v1 = 0;
            if (v2 > 0) {
                v9 = g_00ae2c94;
                Date o_frame_0 = *(Date *)(s32 *)g_00ae2c90;
                v5 = *(s32 *)(self + 16);
                v7 = *(s16 *)((u8 *)&o_frame_0 + 2);
                v4 = v5 + 10;
                do {
                    v6 = *(u16 *)v4;
                    if (v7 <= v6) {
                        if (v7 >= v6) {
                            v7 = *(u16 *)((u8 *)&o_frame_0 + 2);
                            if (*(s16 *)&o_frame_0 <= *(s16 *)(v4 - 2)) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    v1 = v1 + 1;
                    v3 = v3 + 1;
                    v4 = v4 + 22;
                } while (v3 < v2);
                if (v1 != 0 && v1 != v2) {
                    memcpy((s32 *)*(s32 *)(self + 16), (s32 *)(*(s32 *)(self + 16) + v1 * 22), v2 * 22 - v1 * 22);
                }
            }
            *(s32 *)(self + 24) -= v1;
        }
    }
}
