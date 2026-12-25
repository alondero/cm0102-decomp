#include "match.h"

extern "C" s32 g_009cf224;
extern "C" s32 g_009cf3f4;
extern "C" s32 g_009cfa18;
extern "C" s32 g_00ae23a8;
struct T {
    u32 fn_005cc3e0(s32, s32);
};

u32 T::fn_005cc3e0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    for (v8 = 0; v8 < *(s8 *)(self + 0x3506); v8 = v8 + 1) {
        v11 = *(s32 *)(*(s32 *)(self + 0x3502) + v8 * 8);
        v9 = *(s32 *)(self + 0x3502) + v8 * 8;
        if (v11 == a1 && (*(s32 *)(v9 + 4) == a2 || v11 == a1 && *(s32 *)(v9 + 4) == -1) || v11 == -1 && *(s32 *)(v9 + 4) == a2) {
            return 1;
        }
    }
    v3 = g_009cf224;
    v1 = g_00ae23a8;
    if (a1 == v3 || a2 == v3) {
        if (v3 != 0) {
            a1 = a2;
        }
        v5 = a1 * 290 + v1;
        v6 = *(s32 *)(v5 + 113);
        v4 = v5;
        if (v6 != 0 && *(s32 *)v6 == g_009cfa18) {
            if (a1 != g_009cf3f4) {
                return 0;
            }
        } else if (a1 != g_009cf3f4 && *(s16 *)(v4 + 142) < *(s16 *)(v1 + v3 * 290 + 142)) {
            goto L27_l;
        }
    }
    v2 = *(s32 *)(v1 + a1 * 290 + 113);
L27_l:;
    ;
    return 0;
}
