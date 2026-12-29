#include "game.h"
struct T {
    void fn_00406e40();
};

char *ArgSecond::scalar_delete(u32 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_00406e40();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
