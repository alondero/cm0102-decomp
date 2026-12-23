#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_005c5f40(s32, s32);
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
u32 fn_004744b0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v3 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    v2 = ((T *)(u32)g_00b74450)->fn_007ff010(2);
    if (row_kind((u32)g_00b74450, (s16)a1) != 1) {
        if ((s16)a1 != -1) {
        }
        if (row_kind((u32)g_00b74450, (s16)a1) != 2) {
            if ((s16)a1 != -1) {
            }
            if (row_kind((u32)g_00b74450, (s16)a1) != 3) {
                v1 = fn_007615d0(a1);
                if (v1 == 0) {
                    v1 = fn_007643d0(a1);
                    return v1;
                }
                return v1;
            }
        }
        if (row_kind((u32)g_00b74450, (s16)a1) == 3) *(s8 *)(v2 + 24) = 3; else *(s8 *)(v2 + 24) = 4;
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v4, v3, 5, *(s8 *)(v2 + 24), 0);
        ((T *)*(s32 *)g_00b7431c)->fn_00786d30(v4, v3, 6, 0, 0);
        Message o_frame(7, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)*(s32 *)(v2 + 16));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)*(s32 *)(v2 + 20));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)*(s32 *)(v2 + 12));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s16 *)v2);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(u16 *)(v2 + 2));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s8 *)(v2 + 24));
        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)(v2 + 12));
        ((T *)*(s32 *)g_00ae2c74)->fn_005c5f40(v2, 0);
    }
    return -9;
}
