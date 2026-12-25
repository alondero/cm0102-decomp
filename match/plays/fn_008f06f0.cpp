#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74450[];
extern "C" s32 g_00de1f54;
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
extern "C" void fn_00944c94(s32);
struct T {
    s32 fn_0068d1b0();
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_008bf680(s32, s32, s32);
    s8 fn_008c5800(s32, s32);
    void fn_008c5cf0(s32, s32, s32);
    s32 fn_008c61e0(s32);
    void fn_008ce0e0(s32, s32, s32, s32, s32, s32, s32);
    void fn_008e5710();
    s32 fn_008e7a70(s32, s32, s32, s32);
};

s32 fn_008f06f0(s32 a1)
{
    u8 whole_frame[40];


    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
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
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    v36 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v36 == 1) {
        v35 = row_second((u32)g_00b74450, (s16)a1);
        ((T *)(u32)g_00b74450)->fn_007ff270(2, v35, 0);
        return -11;
    }
    v33 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v33 == 4) {
        List o_frame;
        v23 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v19 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v21 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v26 = *(s32 *)v19;
        *&(*(s32 *)(whole_frame + 4)) = v21;
        v25 = *(s32 *)g_00ae23bc + *(s32 *)(v26 + 12) * 110;
        v27 = ((T *)g_00de1f54)->fn_008c5800(v25, v23);
        if (*(s32 *)(*(s32 *)v19 + 27) != *(s32 *)(*(s32 *)v21 + 27)) {
            v31 = club_of(v25);
            ((T *)g_00de1f54)->fn_008ce0e0(v25, v31, ((T *)*(s32 *)v19)->fn_008e7a70(1, 0, 0, 1), (u32)&(*(s32 *)(whole_frame + 8)), v27, 1, 1);
            v21 = *&(*(s32 *)(whole_frame + 4));
        } else {
            v28 = club_of(v25);
            ((T *)g_00de1f54)->fn_008ce0e0(v25, v28, *(s32 *)(v25 + 82), (u32)&(*(s32 *)(whole_frame + 8)), v27, 0, 1);
        }
        ((T *)g_00de1f54)->fn_008c5cf0(v25, (u32)(u8 *)&o_frame, 0);
        *(s32 *)((u8 *)&o_frame + 10) = *(s32 *)((u8 *)&o_frame + 2);
        v22 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
        if (v22 != 0) {
            do {
                v24 = ((T *)g_00de1f54)->fn_008c61e0(*(s32 *)v22);
                if (*(s8 *)(*(s32 *)v24 + 44) == 0) {
                    ((T *)g_00de1f54)->fn_008bf680(v24, 0, v23);
                }
                v22 = ((T *)(u32)(u8 *)&o_frame)->fn_0068d1b0();
            } while (v22 != 0);
        }
        if (v19 != v21) {
            v20 = *(s32 *)v19;
            if (v20 != 0) {
                ((T *)v20)->fn_008e5710();
                fn_00944c94(v20);
            }
            *(s32 *)v19 = 0;
        }
        return -10;
    }
    v17 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v17 == 2) {
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v8 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        v16 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
        v10 = *(s32 *)g_00ae23bc + *(s32 *)(*(s32 *)v6 + 12) * 110;
        v9 = ((T *)g_00de1f54)->fn_008c5800(v10, v16);
        ((T *)g_00de1f54)->fn_008bf680(v8, *(s8 *)(*(s32 *)v6 + 45) == 2, v16);
        if (*(s32 *)(*(s32 *)v6 + 27) != *(s32 *)(*(s32 *)v8 + 27)) {
            v13 = club_of(v10);
            ((T *)g_00de1f54)->fn_008ce0e0(v10, v13, ((T *)*(s32 *)v6)->fn_008e7a70(1, 0, 0, 1), (u32)&(*(s32 *)(whole_frame + 4)), v9, 0, 1);
        } else {
            v11 = club_of(v10);
            ((T *)g_00de1f54)->fn_008ce0e0(v10, v11, *(s32 *)(v10 + 82), (u32)&(*(s32 *)(whole_frame + 4)), v9, 0, 1);
        }
        if (v6 != 0 && v6 != v8) {
            v7 = *(s32 *)v6;
            if (v7 != 0) {
                ((T *)v7)->fn_008e5710();
                fn_00944c94(v7);
            }
            *(s32 *)v6 = 0;
        }
        return -10;
    }
    v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v2 == 3) {
        return -9;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}
