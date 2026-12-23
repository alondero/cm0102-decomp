#include "match.h"

struct T {
    u8 fn_0070df40();
};

u8 T::fn_0070df40()
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(self + 39);
    if ((v1 != 1 || *(s8 *)(self + 259) >= 3) && (v1 != 0 || *(s8 *)(self + 259) <= 8)) {
        return 0;
    }
    return 1;
}
