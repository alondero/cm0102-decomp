#include "match.h"

extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_00453c10();
struct T {
    u32 fn_00453bc0();
};

u32 T::fn_00453bc0()
{
    u32 self = (u32)this;
    return fn_009462bb(self + 0x11fu, 0x625, 2, (u32)fn_00453c10);
}
