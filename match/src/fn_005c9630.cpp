#include "match.h"

extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_005a53c0();
struct T {
    u32 fn_005c9630();
};

u32 T::fn_005c9630()
{
    u32 self = (u32)this;
    return fn_009462bb(self + 9u, 0x19, 0xa, (u32)fn_005a53c0);
}
