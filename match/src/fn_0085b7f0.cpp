#include "game.h"
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *StadiumObject::release_memory()
{
    u32 *self = (u32 *)this;
    char *result;
    char *second;
    result = (char *)*self;
    if (result != 0) {
        result = (char *)here::fn_009452ca((u32)result);
    }
    second = (char *)self[3];
    if (second != 0) {
        result = (char *)here::fn_009452ca((u32)second);
    }
    return result;
}
