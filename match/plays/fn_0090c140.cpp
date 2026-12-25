#include "match.h"

extern "C" s32 fn_00945bfe(s32, s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);

s32 fn_0090c140(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v4 = *&a1;
    v3 = fn_00946aae(v4);
    fn_00946a22(v4, 4, 2);
    v2 = fn_00945bfe((u32)&a1, 4, 1, v4);
    fn_00946a22(v4, v3, 0);
    switch (v2) {
    case 1:
        v1 = *&a1;
        if (v1 != -0xe00000f) {
            if (v1 == -0xd00000e) {
                return v1;
            }
        } else {
            return v1;
        }
        break;
    }
    return -0xc00000d;
}
