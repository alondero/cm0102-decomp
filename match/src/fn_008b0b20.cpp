#include "match.h"

extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_005a53c0();
struct T {
    u32 fn_008b0b20();
};

u32 T::fn_008b0b20()
{
    u32 self = (u32)this;
    return fn_009462bb(self + 0xfau, 0x9b, 0xb, (u32)fn_005a53c0);
}
