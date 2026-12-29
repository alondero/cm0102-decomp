#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

void Media::free_media_lists()
{
    u32 *self = (u32 *)this;
    char *pointer;
    pointer = (char *)self[3];
    if (pointer) {
        here::fn_009452ca((u32)pointer);
        self[3] = 0;
    }
    pointer = (char *)*self;
    if (!pointer) {
        0;
        return;
    }
    u32 result = here::fn_009452ca((u32)pointer);
    *self = 0;
    result;
}
