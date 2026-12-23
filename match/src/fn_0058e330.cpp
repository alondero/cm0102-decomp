#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0058e330();
};

void T::fn_0058e330()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)self;
    if (value) {
        fn_009452ca(value);
        return;
    }
    0;
}
