#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

void OfficialsManager::free_data()
{
    u32 *self = (u32 *)this;
    char *value;
    value = (char *)self[2];
    if (value != 0) {
        here::fn_009452ca((u32)value);
        self[2] = 0;
    }
    value = (char *)self[3];
    if (value != 0) {
        here::fn_009452ca((u32)value);
        self[3] = 0;
    }
    value = (char *)*self;
    if (value == 0) {
        0;
        return;
    }
    u32 result = here::fn_009452ca((u32)value);
    *self = 0;
    result;
}
