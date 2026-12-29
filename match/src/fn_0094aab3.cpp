#include "game.h"
#pragma optimize("s", on)

extern "C" char *fn_0094aab3(s32 value, char *text, s32 value_2)
{
    char *result;
    is_general_format = 1;
    result = fn_0094a913(value, text, value_2);
    is_general_format = 0;
    return result;
}
