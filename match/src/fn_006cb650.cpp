#include "game.h"
struct T {
    u8 is_shot_action(s8);  // fn_006cb650
};

u8 T::is_shot_action(s8 action)
{
    u32 value = action - 37;
    switch ((s32)value) {
    case 0:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 59:
    case 60:
        return 1;
    default:
        return 0;
    }
}
