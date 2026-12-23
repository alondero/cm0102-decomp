#include "match.h"

extern "C" u8 g_00ae23bc[];
void fn_00549c90(u32);
struct T {
    u32 fn_00867240(u32);
    void fn_00867520(u32);
};

void T::fn_00867520(u32 option)
{
    u8 *self = (u8 *)this;
    u32 index;
    u32 table;
    index = *(u32 *)self;
    *(u32 *)(self + 0x45) = 0;
    table = *(u32 *)g_00ae23bc;
    fn_00549c90(table + index * 110u);
    if (option) {
        ((T *)(u32)self)->fn_00867240(0);
        return;
    }
    0;
}
