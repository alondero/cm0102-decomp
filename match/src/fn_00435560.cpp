#include "game.h"
struct T {
    void fn_00435580();
};

char *BraRegNorth::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_00435580();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
