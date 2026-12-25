#include "match.h"

extern "C" s32 g_009cf7c4;
extern "C" s32 g_009cf7d4;
extern "C" s32 g_009cf7d8;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
struct T {
    u32 fn_0041ec90();
    s32 fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
};

u32 T::fn_0041ec90()
{
    s32 self = (s32)this;
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v1 = *(s32 *)(g_00adadfc + g_009cf7c4 * 4);
    v7 = *(s32 *)(v1 + 12);
    v10 = *(s32 *)(v7 + 36);
    v6 = *(s32 *)v7;
    for (v11 = 0; v11 < *(s16 *)(v10 + 62); v11 = v11 + 1) {
        v14 = *(s32 *)(v10 + 167) + v11 * 6;
        if (*(s8 *)(v14 + 5) == 1) {
            v13 = *(s32 *)v14;
            v12 = *(s32 *)(v1 + 4);
            if (*(s32 *)(v13 + 87) != v12) {
                ((T *)self)->fn_006830b0(v13, v12, 1);
            }
        }
    }
    for (v2 = 0; v2 < *(s16 *)(v1 + 62); v2 = v2 + 1) {
        v9 = *(s32 *)(v1 + 177);
        v4 = v2 * 59;
        v8 = v9 + v4;
        if (*(s8 *)(v9 + v4 + 55) == 3) {
            ((T *)self)->fn_006831a0(*(s32 *)v8, g_009cf7d4 * 107 + g_00ae23d0, 1);
        }
        v5 = *(s32 *)(v6 + 177);
        v3 = v5 + v4;
        if (*(s8 *)(v5 + v4 + 55) == 3) {
            ((T *)self)->fn_006831a0(*(s32 *)v3, g_009cf7d8 * 107 + g_00ae23d0, 1);
        }
    }
    ((T *)self)->fn_006830b0(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 238) * 581, g_009cf7c4 * 107 + g_00ae23d0, 1);
    ((T *)self)->fn_006830b0(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 242) * 581, g_009cf7c4 * 107 + g_00ae23d0, 1);
    ((T *)self)->fn_006830b0(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 246) * 581, g_009cf7c4 * 107 + g_00ae23d0, 1);
    return ((T *)self)->fn_006830b0(*(s32 *)g_00ae23b4 + *(s32 *)(v1 + 250) * 581, g_009cf7c4 * 107 + g_00ae23d0, 1);
}
