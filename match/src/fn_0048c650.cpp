#include "game.h"
namespace here {
    s32 fn_009452ca(s32) throw();
}

s32 FraFirst::free_competition_buffers()
{
    s32 *self = (s32 *)this;
    s32 buffer_a = self[5];
    *self = (u32)g_009689e8;
    if (buffer_a != 0) {
        here::fn_009452ca(buffer_a);
    }
    s32 buffer_b = self[6];
    if (buffer_b != 0) {
        s32 result = here::fn_009452ca(buffer_b);
        self[6] = 0;
        return result;
    }
    return buffer_b;
}
