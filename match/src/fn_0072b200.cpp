#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_0072b200();
};

void T::fn_0072b200()
{
    u32 self = (u32)this;
    u32 pointer;
    u32 result;
    pointer = *(u32 *)(self + 0xc);
    if (pointer) {
        fn_009452ca(pointer);
        *(u32 *)(self + 0xc) = 0;
    }
    pointer = *(u32 *)self;
    if (!pointer) {
        0;
        return;
    }
    result = fn_009452ca(pointer);
    *(u32 *)self = 0;
    result;
}
