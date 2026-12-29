#include "game.h"
struct T {
    void fn_00432d90();
};

char *BraRegGoias::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_00432d90();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
