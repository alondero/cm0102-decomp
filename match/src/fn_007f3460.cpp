#include "game.h"
struct T {
    void fn_007f3480();
};

char *ScoSecond::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_007f3480();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
