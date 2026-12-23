#include "match.h"

extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_009227d0();
};

void T::fn_009227d0()
{
    u32 self = (u32)this;
    u32 pointer;
    u32 result;
    pointer = *(u32 *)self;
    if (pointer) {
        fn_009452ca(pointer);
        *(u32 *)self = 0;
    }
    pointer = *(u32 *)(self + 4);
    if (!pointer) {
        0;
        return;
    }
    result = fn_009452ca(pointer);
    *(u32 *)(self + 4) = 0;
    result;
}
