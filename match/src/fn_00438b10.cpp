#include "game.h"
struct T {
    void fn_00438b30();
};

char *BraRegPern::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_00438b30();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
