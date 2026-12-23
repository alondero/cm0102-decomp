#include "match.h"

extern "C" u8 g_00970458[];
extern "C" u32 fn_009452ca(u32);
struct T {
    void fn_008e8540();
};

void T::fn_008e8540()
{
    u32 self = (u32)this;
    u32 pointer;
    *(u32 *)self = (u32)g_00970458;
    pointer = *(u32 *)(self + 4u);
    if (pointer != 0) {
        fn_009452ca(pointer);
    }
}
