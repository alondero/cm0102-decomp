#include "game.h"
#pragma optimize("s", on)
namespace here {
    s32 fn_0094c3a0(s32, s32) throw();
}

extern "C" char *fn_00952f5b(char *text)
{
    char *allocate_2;
    if (text != 0) {
        allocate_2 = (char *)allocate(fn_009488e0(text) + 1);
        if (allocate_2 != 0) {
            return (char *)here::fn_0094c3a0((s32)allocate_2, (s32)text);
        }
    }
    return 0;
}
