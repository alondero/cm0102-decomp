#include "match.h"

extern "C" u32 __stdcall fn_009463af(u32, u32, u32, u32, u32);
void fn_00453c10();
void fn_00453c30();
struct T {
    u32 fn_00453be0();
};

u32 T::fn_00453be0()
{
    u32 self = (u32)this;
    fn_009463af(self + 0x11fu, 0x625, 2, (u32)fn_00453c30, (u32)fn_00453c10);
    return self;
}
