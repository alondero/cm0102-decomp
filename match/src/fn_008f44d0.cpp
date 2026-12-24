#include "match.h"

extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74448[];
extern "C" u8 g_00b74450[];
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    void fn_007f7780(s32, s32, s32);
    s32 fn_007ff010(s32);
};

struct R110 { u8 b[110]; };
inline R110 *person(s32 i) { return (R110 *)*(s32 *)g_00ae23bc + i; }
s32 fn_008f44d0(s32 a1)
{
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v13 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v13 != 2) {
        v11 = row_first_or_usual((u32)g_00b74450, (s16)a1);
        if (v11 != 11) {
            v9 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v9 == 1) {
                ((T *)*(s32 *)g_00b74448)->fn_007f7780((s32)person(((T *)(u32)g_00b74450)->fn_007ff010(0)), 0, 1);
                v6 = -9;
                goto L24_l;
            }
            v2 = row_first_or_usual((u32)g_00b74450, (s16)a1);
            if (v2 == 10) {
                ((T *)*(s32 *)g_00b74448)->fn_007f7780((s32)person(((T *)(u32)g_00b74450)->fn_007ff010(0)), 0, 2);
                v6 = -9;
                goto L24_l;
            }
            v1 = fn_007615d0(a1);
            if (v1 == 0) {
                return fn_007643d0(a1);
            }
            return v1;
        }
    }
    v6 = -9;
L24_l:;
    ;
    return v6;
}
