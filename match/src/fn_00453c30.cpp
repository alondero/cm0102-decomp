#include "game.h"
struct T {
    u32 construct_rows();  // fn_00453c30
};
extern "C" u32 __stdcall fn_009463af(u32, u32, u32, u32, u32);
void fn_00453c50();

u32 T::construct_rows()
{
    u32 self = (u32)this;
    fn_009463af(self + 0x71u, 0x49, 0x14, (u32)fn_00453c50, (u32)do_nothing);
    return self;
}
