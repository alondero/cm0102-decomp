#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

u32 free_scratch_buffer()
{
    u32 value = *(u32 *)&shared_buffer;
    if (value != 0) {
        value = here::fn_009452ca(value);
        *(u32 *)&shared_buffer = 0;
    }
    return value;
}
