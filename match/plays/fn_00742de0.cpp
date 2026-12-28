#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s16 g_00ae317e;
extern "C" s16 g_00aebdec;
extern "C" s32 g_00b6b7c8;
extern "C" s32 g_00b7431c;
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
extern "C" s32 g_00b77c84;
extern "C" s32 g_00dd6be4;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_00757ee0();
struct T {
    void fn_0073e870(s32, s32, s32, s32);
    void fn_00741020(s32, s32, s32, s32);
    void fn_00758010(s32, s32, s32, s32);
    void fn_0075a340(s32, s32, s32, s32);
    void fn_0075b440(s32, s32, s32);
    void fn_00786b70(s32, s32, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_00801960(s32, s32);
    void fn_00802d00(s32, s32);
};

inline void *operator new(unsigned int, void *place) { return place; }

s32 fn_00742de0(s32 a1)
{
    u8 whole_frame[23];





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
    s16 v25;
    s16 v26;
    s16 v27;
    s16 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v11 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v10 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    v12 = ((T *)(u32)g_00b74450)->fn_007ff010(4);
    v14 = ((T *)(u32)g_00b74450)->fn_007ff010(9);
    v5 = g_00b77c7a * 768;
    v8 = *(s32 *)((u32)g_00b74c26 + v5);
    if (g_00b77c84 != 0) {
        g_00dd6be4 = 0;
        v1 = -9;
    } else {
        v30 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v30 == 0x1485) {
            v24 = row_second((u32)g_00b74450, (s16)a1);
            v27 = ((T *)(u32)g_00b74450)->fn_007ff010(8);
            if (v24 != 1) {
                v29 = g_00ae317e;
                if (v24 != 2) {
                    ((T *)(u32)g_00b74450)->fn_00801960(v27, v29);
                    v26 = v27 + 1;
                    ((T *)(u32)g_00b74450)->fn_00801960(v26, g_00ae317e);
                    v25 = g_00aebdec;
                    goto L19_l;
                }
                ((T *)(u32)g_00b74450)->fn_00801960(v27, v29);
                v28 = g_00aebdec;
                v26 = v27 + 1;
            } else {
                ((T *)(u32)g_00b74450)->fn_00801960(v27, g_00aebdec);
                v28 = g_00ae317e;
                v26 = v27 + 1;
            }
            ((T *)(u32)g_00b74450)->fn_00801960(v26, v28);
            v25 = g_00ae317e;
        L19_l:;
            ;
            ((T *)(u32)g_00b74450)->fn_00801960((s16)(v26 + 1), v25);
            ((T *)(u32)g_00b74450)->fn_007ff270(3, v24, 0);
            ((T *)(u32)g_00b74450)->fn_00802d00(0, 0);
            v1 = 0;
        } else {
            v22 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v22 == 0x109b) {
                if (v6 != 0) {
                    Message o_frame_18(0, 0);
                    ((T *)g_00b7431c)->fn_00786b70(v8, v7, (u32)(u8 *)&o_frame_18);
                    if (v12 > -1) {
                        v21 = *(s32 *)g_00ae23bc + v12 * 110;
                        v19 = *(s32 *)&o_frame_18;
                        v20 = *(s32 *)g_00ae23b4 + v11 * 581;
                        v17 = g_00b6b7c8;
                        Date &o_frame_0 = *new (whole_frame) Date;
                        if (v21 != 0) {
                            *&(*(s32 *)(whole_frame + 8)) = *(s32 *)v21;
                        } else {
                            *&(*(s32 *)(whole_frame + 8)) = -1;
                        }
                        if (v20 != 0) {
                            *&(*(s32 *)(whole_frame + 12)) = *(s32 *)v20;
                        } else {
                            *&(*(s32 *)(whole_frame + 12)) = -1;
                        }
                        *&(*(s32 *)(whole_frame + 19)) = v19;
                        *&(*(s16 *)(whole_frame + 17)) = (s8)v10;
                        v16 = *(s32 *)(v17 + 8);
                        v18 = *(s32 *)v17;
                        *&(*(s8 *)(whole_frame + 16)) = 0;
                        v15 = fn_00946464((u32)(u8 *)&o_frame_0, v18, v16, 23, (u32)fn_00757ee0);
                        if (v15 != 0) {
                            *(s8 *)(v15 + 16) = v6;
                        }
                    }
                    if (v10 == 31 && v14 != -1 && v12 != -1) {
                        ((T *)g_00b6b7c8)->fn_00758010(*(s32 *)g_00ae23bc + v12 * 110, *(s32 *)g_00ae23b4 + v14 * 581, *(s32 *)g_00ae23b4 + v11 * 581, v6);
                    }
                    v13 = *(s32 *)&o_frame_18;
                    if (v13 == 3039) {
                        if (v12 > -1) {
                            ((T *)g_00b6b7c8)->fn_0073e870(*(s32 *)g_00ae23b4 + v11 * 581, (s8)v10, v6, *(s32 *)g_00ae23bc + v12 * 110);
                        } else {
                            ((T *)g_00b6b7c8)->fn_0073e870(*(s32 *)g_00ae23b4 + v11 * 581, (s8)v10, v6, 0);
                        }
                    } else if (v13 == 3046) {
                        ((T *)g_00b6b7c8)->fn_0075a340(*(s32 *)g_00ae23bc + v12 * 110, *(s32 *)g_00ae23b4 + v11 * 581, *(s32 *)g_00ae23b4 + v14 * 581, v6);
                    } else if (v13 == 3048) {
                        ((T *)g_00b6b7c8)->fn_0075b440(*(s32 *)g_00ae23bc + v12 * 110, *(s32 *)g_00ae23b4 + v11 * 581, v6);
                    } else {
                        ((T *)g_00b6b7c8)->fn_00741020(*(s32 *)g_00ae23bc + v12 * 110, *(s32 *)g_00ae23b4 + v11 * 581, (s8)v10, v6);
                    }
                    v9 = *(s32 *)&o_frame_18;
                    if (v9 <= 3048) {
                        switch (v9) {
                        case 3046:
                            ((T *)g_00b7431c)->fn_00786d30(v8, v7, 18, v6, 0);
                            goto L67_l;
                        case 3037:
                            ((T *)g_00b7431c)->fn_00786d30(v8, v7, 13, v6, 0);
                            goto L67_l;
                        case 3048:
                            ((T *)g_00b7431c)->fn_00786d30(v8, v7, 18, v6, 0);
                            goto L67_l;
                        }
                    } else if (v9 == 4028) {
                        ((T *)g_00b7431c)->fn_00786d30(v8, v7, 7, v6, 0);
                        goto L67_l;
                    }
                    ((T *)g_00b7431c)->fn_00786d30(v8, v7, 10, v6, 0);
                }
            L67_l:;
                ;
                v1 = -9;
            } else {
                v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
                if (v2 == 0x109c) {
                    v1 = -9;
                } else {
                    v1 = fn_007615d0(a1);
                    if (v1 == 0) {
                        v1 = fn_007643d0(a1);
                    }
                }
            }
        }
    }
    return v1;
}
