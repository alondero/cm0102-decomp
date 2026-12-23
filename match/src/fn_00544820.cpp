#include "match.h"

extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
s32 fn_00540a50(s32, s32, s32);

s8 fn_00544820(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (v1 != 0) {
        v3 = *(s32 *)(v1 + 83);
        if (v3 != 0) {
            v6 = *(s32 *)v1;
            if (v6 >= *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2) {
                if (v6 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 && *(s32 *)(v3 + 136) > 150) {
                    return 1;
                }
            } else {
                if (*(s32 *)(v1 + 87) != 0 && (fn_00540a50(v1, (u32)&a1, 1) == 0 || *&a1 != 0)) {
                    v2 = *(s32 *)g_00adadfc;
                    if (v2 != 0 && *(s32 *)(v2 + *(s32 *)*(s32 *)(v1 + 87) * 4) != 0 && (s8)(*(s8 *)(*(s32 *)(v1 + 83) + 284) & 2) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v1 = *&a1;
    return 0;
}
