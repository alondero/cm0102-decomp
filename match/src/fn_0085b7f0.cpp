#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    u32 fn_0085b7f0();
};

u32 T::fn_0085b7f0()
{
    u32 self = (u32)this;
    u32 result;
    u32 second;
    result = *(u32 *)self;
    if (result != 0) {
        result = fn_009452ca(result);
    }
    second = *(u32 *)(self + 0xc);
    if (second != 0) {
        result = fn_009452ca(second);
    }
    return result;
}
