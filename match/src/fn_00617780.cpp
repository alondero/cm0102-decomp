#include "game.h"

u8 get_region_gender(s8 region)
{
    if (get_current_language() == 9) {
        u32 value = region - 1;
        switch ((s32)value) {
        case 0:
            return 4;
        case 1:
            return 1;
        case 3:
            return 1;
        case 4:
            return 1;
        case 5:
            return 1;
        case 7:
            return 1;
        case 8:
            return 1;
        case 9:
            return 1;
        case 10:
            return 1;
        case 11:
            return 1;
        case 12:
            return 1;
        default:
            return 1;
        case 2:
            return 3;
        case 6:
            break;
        case 13:
            break;
        }
    } else {
        get_current_language();
    }
    return 0;
}
