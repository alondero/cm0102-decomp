#include "match.h"

extern "C" u8 g_009cf244[];
extern "C" u8 g_009cf2c0[];
extern "C" u8 g_009cf300[];
extern "C" u8 g_009cf338[];
extern "C" u8 g_009cf4a8[];

s32 fn_00414b40(s32 a1, s32 a2)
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
    s32 v10;
    s32 v11;
    s32 v12;
    if (a1 != 0) {
        v12 = *(s32 *)(a1 + 26);
        if (v12 != 0 && *(s32 *)v12 == *(s32 *)g_009cf2c0) {
            return 1;
        }
    }
    if (a2 != 0) {
        v11 = *(s32 *)(a2 + 20);
        if (v11 != 0) {
            v10 = *(s32 *)(v11 + 93);
            if (v10 != 0 && *(s32 *)v10 == *(s32 *)g_009cf244) {
                return 1;
            }
        }
    }
    if (a1 != 0) {
        v9 = *(s32 *)(a1 + 26);
        if (v9 != 0 && *(s32 *)v9 == *(s32 *)g_009cf300) {
            goto L16_l;
        }
    }
    if (a2 != 0) {
        if (*(s32 *)(a2 + 20) != 0 && (v8 = *(s32 *)(*(s32 *)(a2 + 20) + 93), v8 != 0 && *(s32 *)v8 == *(s32 *)g_009cf300)) {
            goto L16_l;
        }
        if (*(s32 *)(a2 + 20) != 0) {
            v5 = *(s32 *)(*(s32 *)(a2 + 20) + 93);
            if (v5 != 0 && *(s32 *)v5 == *(s32 *)g_009cf338) {
                return 1;
            }
        }
    }
    v1 = *(s32 *)g_009cf4a8;
    if (a1 != 0) {
        v4 = *(s32 *)(a1 + 26);
        if (v4 != 0 && *(s32 *)v4 == v1) {
            goto L28_l;
        }
    }
    if (a2 != 0) {
        v3 = *(s32 *)(a2 + 20);
        if (v3 != 0) {
            v2 = *(s32 *)(v3 + 93);
            if (v2 != 0 && *(s32 *)v2 == v1) {
                goto L28_l;
            }
        }
    }
    return 0;
L28_l:;
    ;
    return 1;
L16_l:;
    ;
    return 1;
}
