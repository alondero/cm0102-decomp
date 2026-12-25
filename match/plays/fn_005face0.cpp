#include "match.h"

extern "C" s32 g_009cf224;
extern "C" s32 g_009cf3f4;
extern "C" s32 g_009cf7cc;
struct T {
    u32 fn_005face0();
};

u32 T::fn_005face0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    v1 = *(s32 *)self;
    for (v2 = 0; v2 < *(s16 *)(self + 4); v2 = v2 + 1, v1 = v1 + 34) {
        if (*(s32 *)v1 == g_009cf7cc) {
            v3 = g_009cf224;
            if (*(s32 *)(v1 + 6) == v3) {
                v3 = g_009cf3f4;
            }
            *(s32 *)(v1 + 6) = v3;
        }
    }
    return v1;
}
