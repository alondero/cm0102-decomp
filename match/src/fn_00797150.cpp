#include "game.h"
struct T {
    void fn_00797170();
};

char *OceaniaClubChamp::delete_this(u8 flags)
{
    char *result = (char *)this;
    ((T *)result)->fn_00797170();
    if ((flags & 1u) != 0u) {
        delete_object((s32)(void *)result);
    }
    return result;
}
