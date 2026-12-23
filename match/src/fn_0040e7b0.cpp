#include "match.h"

extern "C" u8 g_009cfa0c[];
extern "C" u8 g_00ad9c5c[];
extern "C" u8 g_00b63d60[];
extern "C" u8 g_00b63d64[];
extern "C" u8 g_00b63d70[];
extern "C" u8 g_00b64738[];

s32 fn_0040e7b0(s32 a1)
{
    s16 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v2 = *(s32 *)g_00ad9c5c;
    if (v2 == 0) {
        v8 = *(s8 *)g_00b64738;
        v3 = 0;
        if (v8 > 0) {
            v10 = *(s32 *)g_009cfa0c;
            while (v3 < v8) {
                v9 = v3 * 72;
                v11 = *(s32 *)((u32)g_00b63d64 + v9);
                if (v11 != 0 && *(s32 *)v11 == v10 && *(s32 *)((u32)g_00b63d60 + v9) == 0) {
                    v2 = *(s32 *)*(s32 *)((u32)g_00b63d70 + v3 * 72);
                    *(s32 *)g_00ad9c5c = v2;
                    goto L9_l;
                }
                v3 = v3 + 1;
            }
        }
    }
L9_l:;
    ;
    v4 = 0;
    v5 = *(s32 *)*(s32 *)(v2 + 12);
    if (*(s16 *)(v2 + 62) > 0) {
        while (v4 < *(s16 *)(v2 + 62)) {
            v6 = v4 * 6;
            if (*(s32 *)(*(s32 *)(v2 + 167) + v6) == a1 || *(s32 *)(v6 + *(s32 *)(v5 + 167)) == a1) {
                return 1;
            }
            v4 = v4 + 1;
        }
    }
    return 0;
}
