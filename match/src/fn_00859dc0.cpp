#include "match.h"

extern "C" u8 g_00adadf8[];
extern "C" u8 g_00adadfc[];
s32 fn_004b0700(s32);
struct T {
    u32 fn_00859dc0();
    void fn_00859e20(s32, s32, s32);
};

u32 T::fn_00859dc0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s16 *)self = 0;
    v3 = 0;
    v2 = *(s32 *)g_00adadf8;
    if (v2 > 0) {
        do {
            v4 = *(s32 *)(*(s32 *)g_00adadfc + v3 * 4);
            if (v4 != 0 && fn_004b0700(*(s32 *)*(s32 *)(v4 + 4)) != 0 && (s8)(*(s8 *)(v4 + 82) & 2) != 0) {
                ((T *)self)->fn_00859e20(v4, 1, 0);
            }
            v1 = *(s32 *)g_00adadf8;
            v3 = v3 + 1;
        } while (v3 < v1);
        return v1;
    }
    return v2;
}
