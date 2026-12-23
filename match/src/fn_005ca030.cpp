#include "match.h"

extern "C" u8 g_009cf668[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2c74[];
struct T {
    u32 fn_005ca030();
};

u32 T::fn_005ca030()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf668 * 4) = *(s32 *)g_00ae2c74;
    v4 = 0;
    v1 = self + 278;
    v2 = 127;
    do {
        if (*(s32 *)(v1 - 101) != 0) {
            v3 = *(s32 *)v1;
            if (v3 != 0) {
                *(s32 *)(*(s32 *)g_00adadfc + *(s16 *)(self + 175) * 4 + v4 * 4) = v3;
            }
        }
        v4 = v4 + 1;
        v1 = v1 + 105;
        v2 = v2 - 1;
    } while (v2 != 0);
    return v1;
}
