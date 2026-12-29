#include "game.h"
#pragma optimize("s", on)
namespace here {
    s32 fn_0094b070(s32, s32, s32, s32) throw();
    s32 fn_0094b1e0() throw();
}

extern "C" char *fn_00945ae0(char *text, char *text_2, s32 value)
{
    char *result;
    result = (char *)here::fn_0094b1e0();
    if (result == 0) {
        return result;
    }
    return (char *)here::fn_0094b070((s32)text, (s32)text_2, value, (s32)result);
}
