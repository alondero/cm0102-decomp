#include "game.h"
struct T {
    void fn_0043c4e0();
};

char *BraRegSp::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_0043c4e0();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
