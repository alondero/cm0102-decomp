#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *YearRatings::reset_for_year(s16 *key)
{
    u8 *self = (u8 *)this;
    char *result;
    u32 value = *(u16 *)(self + 12);
    if ((s32)*key != (s32)value) {
        return (char *)value;
    }
    result = (char *)*(u32 *)self;
    if (result) {
        result = (char *)here::fn_009452ca((u32)result);
        *(u32 *)self = 0;
    }
    *(u32 *)(self + 4) = 0;
    *(u32 *)(self + 8) = 0;
    return result;
}
