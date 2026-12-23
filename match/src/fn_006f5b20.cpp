#include "match.h"

struct T {
    s32 fn_006f5b20(s8);
};

s32 T::fn_006f5b20(s8 a1)
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    v2 = self + 258;
    if (a1 == 1) {
        if (*(s8 *)v2 >= 2 && *(s8 *)v2 <= 6) {
            v3 = *(s8 *)(self + 259);
            if (v3 >= 10 && v3 <= 11) {
                return 1;
            }
        }
    } else {
        if (*(s8 *)v2 >= 2 && *(s8 *)v2 <= 6) {
            v1 = *(s8 *)(self + 259);
            if (v1 >= 0 && v1 <= 1) {
                return 1;
            }
        }
    }
    return 0;
}
