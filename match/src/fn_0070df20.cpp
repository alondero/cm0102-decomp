#include "match.h"

struct T {
    u8 fn_0070df20();
};

u8 T::fn_0070df20()
{
    s32 self = (s32)this;
    s8 v1;
    v1 = *(s8 *)(self + 258);
    if (v1 >= 2) {
        if (v1 <= 6) {
            return 0;
        }
    }
    return 1;
}
