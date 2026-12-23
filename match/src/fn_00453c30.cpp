#include "match.h"

extern "C" u32 __stdcall fn_009463af(u32, u32, u32, u32, u32);
void fn_00453c50();
void fn_005a53c0();
struct T {
    u32 fn_00453c30();
};

u32 T::fn_00453c30()
{
    u32 self = (u32)this;
    fn_009463af(self + 0x71u, 0x49, 0x14, (u32)fn_00453c50, (u32)fn_005a53c0);
    return self;
}
