#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6bde[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_005c5820(s32, s32, s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    void fn_00786d30(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
};

inline s16 row_kind(u32 object, s16 id) {
    s16 v = 0;
    v |= (s16)row_first(object, id);
    return v != 0 ? v : *(s16 *)(object + 0x26278e);
}

u32 fn_00474ac0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v7 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    v5 = ((T *)(u32)g_00b74450)->fn_007ff010(3);
    if (*(s32 *)v2 != 0) {
        if (row_kind((u32)g_00b74450, (s16)a1) != 1) {
            if (row_kind((u32)g_00b74450, (s16)a1) != 2) {
                if (row_kind((u32)g_00b74450, (s16)a1) != 3) {
                    v1 = fn_007615d0(a1);
                    if (v1 == 0) {
                        v1 = fn_007643d0(a1);
                        return v1;
                    }
                    return v1;
                }
            }
            for (v11 = 0; v11 < *(s16 *)(v2 + 19); v11 = v11 + 1) {
                if (*(s32 *)(v2 + v11 * 4 + 21) == v5) {
                    s8 kk;
                    if (row_kind((u32)g_00b74450, (s16)a1) == (kk = 3)) {
                        *(s8 *)(v11 + v2 + 37) = kk;
                    } else {
                        *(s8 *)(v11 + v2 + 37) = 0;
                        *(s32 *)(v2 + v11 * 4 + 21) = 0;
                    }
                    break;
                }
            }
            if (row_kind((u32)g_00b74450, (s16)a1) == 3) {
                ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v7, v6, 3, 3, 0);
            } else {
                ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v7, v6, 3, 4, 0);
            }
            Message o_frame(10, 0);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)*(s32 *)v2);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)v5);
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s16 *)(v2 + 4));
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(u16 *)(v2 + 6));
            if (row_kind((u32)g_00b74450, (s16)a1) == 3) {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, 3);
            } else {
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, 4);
            }
            ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s8 *)(v2 + 100));
            ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v2);
            ((T *)*(s32 *)g_00ae2c74)->fn_005c5820(v2, 0, 0);
        }
    }
    return -9;
}
