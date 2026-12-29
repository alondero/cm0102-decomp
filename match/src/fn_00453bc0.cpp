#include "game.h"
struct T {
    u32 destroy_pages();  // fn_00453bc0
};
extern "C" u32 __stdcall fn_009462bb(u32, u32, u32, u32);
void fn_00453c10();

u32 T::destroy_pages()
{
    ClubScreens *self = (ClubScreens *)this;
    return fn_009462bb((u32)self + 0x11fu, 0x625, 2, (u32)fn_00453c10);
}
