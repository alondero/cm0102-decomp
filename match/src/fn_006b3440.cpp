#include "match.h"

extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00dd6be0[];
extern "C" u8 g_00dd6be4[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s8 fn_005fea50(s8, s32);
    void fn_005feb60(s8, s32, s32);
};

s32 fn_006b3440(s32 a1)
{
    s32 v1;
    u32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v10 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v10 == 1) {
        *(s32 *)g_00dd6be0 = 8;
        *(s32 *)g_00dd6be4 = 1;
        return -9;
    }
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 2) {
        *(s32 *)g_00dd6be0 = 8;
        *(s32 *)g_00dd6be4 = 2;
        ((T *)*(s32 *)g_00b63c98)->fn_005feb60(2, ((T *)*(s32 *)g_00b63c98)->fn_005fea50(2, 0), 0);
        ((T *)*(s32 *)g_00b63c98)->fn_005feb60(3, ((T *)*(s32 *)g_00b63c98)->fn_005fea50(3, 0), 0);
        return -9;
    }
    v5 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v5 == 3) {
        v3 = row_second((u32)g_00b74450, (s16)a1);
        v2 = (s8)v3;
        switch ((s32)v2) {
        case 0:
            if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(0, 0) != 1) {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(0, 1, 0);
            } else {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(0, 0, 0);
            }
            break;
        case 1:
            if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(0, 0) != 2) {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(0, 2, 0);
            } else {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(0, 0, 0);
            }
            break;
        case 2:
            if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(4, 0) != 1) {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(4, 1, 0);
            } else {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(4, 0, 0);
            }
            break;
        case 3:
            if (((T *)*(s32 *)g_00b63c98)->fn_005fea50(4, 0) != 2) {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(4, 2, 0);
            } else {
                ((T *)*(s32 *)g_00b63c98)->fn_005feb60(4, 0, 0);
            }
            break;
        case 4:
            ((T *)*(s32 *)g_00b63c98)->fn_005feb60(1, ((T *)*(s32 *)g_00b63c98)->fn_005fea50(1, 0) == 0, 0);
            break;
        case 5:
            ((T *)*(s32 *)g_00b63c98)->fn_005feb60(2, ((T *)*(s32 *)g_00b63c98)->fn_005fea50(2, 0) == 0, 0);
            break;
        case 6:
            ((T *)*(s32 *)g_00b63c98)->fn_005feb60(3, ((T *)*(s32 *)g_00b63c98)->fn_005fea50(3, 0) == 0, 0);
            break;
        }
        return -11;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        v1 = fn_007643d0(a1);
    }
    return v1;
}
