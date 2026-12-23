#include "match.h"

struct T {
    u8 fn_0070dfa0();
};

u8 T::fn_0070dfa0()
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(self + 39);
    if ((v1 != 1 || *(s8 *)(self + 259) < 6) && (v1 != 0 || *(s8 *)(self + 259) >= 6)) {
        return 0;
    }
    return 1;
}
