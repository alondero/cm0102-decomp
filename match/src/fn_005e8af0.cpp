#include "game.h"
struct T {
    void fn_005e8b10();
};

char *GreCup::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_005e8b10();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
