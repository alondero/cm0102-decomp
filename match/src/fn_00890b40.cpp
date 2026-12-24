#include "match.h"

extern "C" u8 g_009cf6ac[];
extern "C" u8 g_009cf7c8[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
struct T {
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    void fn_00890b40();
};

void T::fn_00890b40()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s16 v9;
    v9 = 0;
    v3 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf7c8 * 4);
    v8 = *(s32 *)(*(s32 *)(v3 + 12) + 24);
    if (*(s16 *)(v8 + 62) > 0) {
        do {
            if (*(s8 *)(*(s32 *)(v8 + 167) + v9 * 6 + 5) == 1 && *(s32 *)(*(s32 *)(*(s32 *)(v8 + 167) + v9 * 6) + 87) != *(s32 *)(v3 + 4)) {
                ((T *)self)->fn_006830b0(*(s32 *)(*(s32 *)(v8 + 167) + v9 * 6), *(s32 *)(v3 + 4), 1);
            }
            v9 = v9 + 1;
        } while (v9 < *(s16 *)(v8 + 62));
    }
    v5 = -1;
    do {
        if (v5 == -1) {
            v6 = v3;
        } else {
            v6 = *(s32 *)(*(s32 *)(v3 + 12) + v5 * 4);
        }
        v7 = 0;
        if (*(s16 *)(v6 + 62) > 0) {
            do {
                if (*(s8 *)(v7 * 59 + *(s32 *)(v6 + 177) + 55) == 3) {
                    ((T *)self)->fn_006831a0(*(s32 *)(v7 * 59 + *(s32 *)(v6 + 177)), *(s32 *)g_009cf6ac * 107 + *(s32 *)g_00ae23d0, 1);
                }
                v7 = v7 + 1;
            } while (v7 < *(s16 *)(v6 + 62));
        }
        v5 = v5 + 1;
    } while (v5 < 5);
    v2 = v3 + 238;
    v1 = 12;
    do {
        ((T *)self)->fn_006830b0(*(s32 *)g_00ae23b4 + *(s32 *)v2 * 581, *(s32 *)g_009cf7c8 * 107 + *(s32 *)g_00ae23d0, 1);
        v2 = v2 + 4;
        v1 = v1 - 1;
    } while (v1 != 0);
}
