#include "match.h"

extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00de1f54[];
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
struct T {
    s32 fn_0068d1b0();
    s32 fn_007ff010(s32);
    void fn_008c0810(s32, s32);
    void fn_008c41c0(s32, s32, s32, s32);
};

s32 fn_008f2b90(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    v12 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v12 == 1) {
        return -9;
    }
    v8 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v8 == 2) {
        v2 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
        v4 = *(s32 *)v2;
        v3 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 8) * 581;
        v6 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
        *(s32 *)(v4 + 27) += *(s32 *)(v6 * 110 + *(s32 *)g_00ae23bc + 82);
        *(s32 *)(*(s32 *)(v4 + 4) + 10) = *(s32 *)(*(s32 *)(v4 + 4) + 2);
        while ((v7 = ((T *)*(s32 *)(v4 + 4))->fn_0068d1b0()) != 0) {
            if (*(s32 *)v7 == v6) {
                ((T *)*(s32 *)g_00de1f54)->fn_008c41c0(v6 * 110 + *(s32 *)g_00ae23bc, v4, 1, 0);
                if (fn_00600a50(v3, 0, 1, 0, 0) == 0) {
                    ((T *)*(s32 *)g_00de1f54)->fn_008c0810(v2, 1);
                    return -10;
                }
                return -10;
            }
        }
        return -10;
    }
    v1 = fn_007615d0(a1);
    if (v1 == 0) {
        return fn_007643d0(a1);
    }
    return v1;
}
