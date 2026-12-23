#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_00903570();
};

void T::fn_00903570()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)(self + 0x43b);
    if (value) {
        fn_009452ca(value);
        return;
    }
    0;
}
