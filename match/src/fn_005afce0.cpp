#include "match.h"

struct T {
    void fn_005afce0();
    void fn_005b0260();
};

void T::fn_005afce0()
{
    u32 self = (u32)this;
    u32 index;
    u32 entry;
    for (index = 0; index < 16u; ++index) {
        entry = *(u32 *)(self + index * 4u);
        if (entry != 0) {
            ((T *)(u8 *)entry)->fn_005b0260();
        }
    }
}
