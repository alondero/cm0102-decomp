#include "match.h"

extern "C" void fn_009452ca(s32);

void fn_00944350(s32 a1, u32 a2)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (a1 != 0) {
        v2 = *(s32 *)(a1 + 8);
        v1 = *(s32 *)(a1 + 12);
        if (v2 > 0) {
            v4 = v1;
            while (v2 != 0) {
                v3 = *(s32 *)v4;
                if (v3 != 0) {
                    fn_009452ca(v3);
                }
                v4 = v4 + 4;
                v2 = v2 - 1;
            }
        }
        fn_009452ca(v1);
        fn_009452ca(a1);
    }
}
