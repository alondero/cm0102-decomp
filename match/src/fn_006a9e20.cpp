#include "game.h"

void __stdcall fn_006a9e20(s8 kind, u32 destination, s16 capacity)
{
    if (destination == 0 || capacity < 15) {
        return;
    }
    switch (kind) {
    case 1:
        format_text((char *)destination, g_00a1153c);
        break;
    case 2:
        format_text((char *)destination, g_00a11558);
        break;
    }
}
