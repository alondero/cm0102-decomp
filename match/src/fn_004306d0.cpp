#include "game.h"
struct T {
    void fn_004306f0();
};

char *BraRegCentral::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_004306f0();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
