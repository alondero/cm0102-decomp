#include "match.h"

struct T {
    s8 fn_006f4650();
    s8 fn_006f9f90(s32, s32, s32, s32, s32, s32);
};

s8 T::fn_006f4650()
{
    s32 self = (s32)this;
    s8 v1;
    s32 v2;
    s8 v3;
    v2 = self + 259;
    if (*(s8 *)(self + 39) == 0) {
        if (*(s8 *)v2 == 11) {
            v3 = *(s8 *)(self + 258);
            if (v3 >= 3 && v3 <= 5) {
                return 1;
            }
        }
        return ((T *)self)->fn_006f9f90(4, 11, 0, 0, 0, 0);
    }
    if (*(s8 *)v2 == 0) {
        v1 = *(s8 *)(self + 258);
        if (v1 >= 3 && v1 <= 5) {
            return 1;
        }
    }
    return ((T *)self)->fn_006f9f90(4, 0, 0, 0, 0, 0);
}
