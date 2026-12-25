#include "match.h"

extern "C" u8 g_00ae2364[];
extern "C" s32 g_00ae2d0c;
struct T {
    u32 fn_004d0c20(s32);
};

u32 T::fn_004d0c20(s32 a1)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (a1 != 0) {
        v3 = *(s32 *)a1;
        if (v3 < *(s32 *)g_00ae2364) {
            v2 = *(s32 *)(v3 * 79 + g_00ae2d0c);
            if (v2 >= 0) {
                v1 = v2 * 80 + *(s32 *)self;
                if (v1 != 0) {
                    return *(s32 *)(v1 + 12);
                }
            }
        }
    }
    return 0;
}
