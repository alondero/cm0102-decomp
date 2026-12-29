#include "game.h"
struct T {
    void fn_007ea160();
};

char *RusFirst::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_007ea160();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
