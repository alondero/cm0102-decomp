#include "match.h"

struct T {
    u32 fn_007b14a0(u32);
    u32 fn_007f6cd0(s8, u32);
    void fn_007fc310(u32);
};

void T::fn_007fc310(u32 record)
{
    u32 self = (u32)this;
    s8 i;
    u32 entry;
    for (i = 0; i < 10; ++i) {
        entry = ((T *)self)->fn_007f6cd0(i, record);
        ((T *)entry)->fn_007b14a0(1);
    }
    1;
}
