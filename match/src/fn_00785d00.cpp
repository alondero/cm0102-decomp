#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *NewsObject::free_news()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)*self;
    if (value != 0) {
        here::fn_009452ca((u32)value);
        *self = 0;
        self[1] = 0;
    }
    value = (char *)self[2];
    if (value != 0) {
        value = (char *)here::fn_009452ca((u32)value);
        self[2] = 0;
        self[3] = 0;
    }
    return value;
}
