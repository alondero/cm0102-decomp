#include "game.h"
#pragma optimize("s", on)

extern "C" void fn_0094c0c1(s32 value, char *text)
{
    if (value != 0) {
        if ((s8)(text[13] & 16) != 0) {
            fn_0094af9e((s32)text);
            text[13] = text[13] & 238;
            *(s32 *)(text + 24) = 0;
            *(s32 *)text = 0;
            *(s32 *)(text + 8) = 0;
            return;
        }
    } else if ((s8)(text[13] & 16) != 0) {
        fn_0094af9e((s32)text);
    }
}
