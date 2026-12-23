#include "match.h"

void fn_004afce0(s32, s32, s32, s32, s32);
struct T {
    void fn_00411d90();
};

void T::fn_00411d90()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    v3 = 0;
    v1 = 0;
    v3 = 0;
    v1 = 0;
    if (*(s16 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 62) > 0) {
        v2 = *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 167);
        v4 = *(s16 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 62);
        do {
            if (*(s8 *)(v2 + 5) == 1) {
                v3 = *(s32 *)v2;
            }
            if (*(s8 *)(v2 + 5) == 2) {
                v1 = *(s32 *)v2;
            }
            v2 = v2 + 6;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    fn_004afce0(self, v3, v1, *(s32 *)*(s32 *)(self + 177), 0);
}
