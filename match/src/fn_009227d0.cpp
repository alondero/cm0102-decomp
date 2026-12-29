#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

void Weather::free_weather_data()
{
    u32 *self = (u32 *)this;
    u32 pointer = *self;
    if (pointer) {
        here::fn_009452ca(pointer);
        *self = 0;
    }
    pointer = self[1];
    if (!pointer) {
        0;
        return;
    }
    u32 result = here::fn_009452ca(pointer);
    self[1] = 0;
    result;
}
