#include "game.h"
struct T {
    void fn_004044b0();
};

char *ArgPrm::scalar_delete(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->fn_004044b0();
    if ((value & 1) != 0) {
        delete_object((s32)(void *)result);
    }
    return result;
}
