#include "game.h"
struct T {
    void fn_005bb5e0();
};

char *FraFirst::delete_this_3(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_005bb5e0();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
