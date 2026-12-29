#include "game.h"
#pragma optimize("s", on)

extern "C" char *fn_0094aa8c(s32 value, char *text, s32 value_2, s32 value_3)
{
    char *result;
    is_general_format = 1;
    result = (char *)fn_0094a80f((double *)value, text, value_2, value_3);
    is_general_format = 0;
    return result;
}
