#include "match.h"

struct T {
    u8 fn_0070df70();
};

u8 T::fn_0070df70()
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(self + 39);
    if ((v1 != 1 || *(s8 *)(self + 259) >= 4) && (v1 != 0 || *(s8 *)(self + 259) <= 7)) {
        return 0;
    }
    return 1;
}
