#include "game.h"

void untouch_point(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32);
    *(s32 *)(context + 32) = stack_top - 4;
    s32 point = *(s32 *)(stack_top - 4);
    s32 flags = *(s32 *)(*(s32 *)(context + 8) + 40);
    if (*(s16 *)(context + 24) != 0) {
        *(s8 *)(point + flags) = *(s8 *)(point + flags) & 254;
    }
    if (*(s16 *)(context + 26) != 0) {
        *(s8 *)(point + flags) = *(s8 *)(point + flags) & 253;
    }
}
