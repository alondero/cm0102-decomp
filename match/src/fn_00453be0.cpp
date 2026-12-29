#include "game.h"
struct T {
    u32 construct_pages();  // fn_00453be0
};
extern "C" u32 __stdcall fn_009463af(u32, u32, u32, u32, u32);
void fn_00453c10();
namespace here {
    void fn_00453c30();
}

u32 T::construct_pages()
{
    ClubScreens *self = (ClubScreens *)this;
    fn_009463af((u32)self + 0x11fu, 0x625, 2, (u32)here::fn_00453c30, (u32)fn_00453c10);
    return (u32)self;
}
