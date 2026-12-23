#include "match.h"

extern "C" u32 fn_009452ca(u32);
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_005a53c0();
struct T {
    u32 fn_008b1070();
};

u32 T::fn_008b1070()
{
    u32 self = (u32)this;
    u32 value;
    value = *(u32 *)(self + 0x651du);
    if (value) {
        fn_009452ca(value);
        *(u32 *)(self + 0x651du) = 0;
    }
    value = *(u32 *)(self + 0x6521u);
    if (value) {
        fn_009452ca(value);
        *(u32 *)(self + 0x6521u) = 0;
    }
    return fn_009462bb(self, 0x9bu, 0xa7u, (u32)fn_005a53c0);
}
