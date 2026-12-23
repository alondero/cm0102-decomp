#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0084be10();
};

void T::fn_0084be10()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)(self + 4);
    if (value) {
        fn_009452ca(value);
        return;
    }
    0;
}
