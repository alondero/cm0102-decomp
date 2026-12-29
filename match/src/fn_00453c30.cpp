#include "game.h"
struct T {
    u32 construct_rows();  // fn_00453c30
};
extern "C" u32 __stdcall fn_009463af(u32, u32, u32, u32, u32);
void fn_00453c50();

u32 T::construct_rows()
{
    ClubScreens *self = (ClubScreens *)this;
    fn_009463af((u32)self + 0x71u, 0x49, 0x14, (u32)fn_00453c50, (u32)do_nothing);
    return (u32)self;
}
