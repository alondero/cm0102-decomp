#include "game.h"
struct T {
    s32 is_in_goalmouth(s8);  // fn_006f5b20
};

s32 T::is_in_goalmouth(s8 side)
{
    s32 value = (s32)this + 258;
    if (side == 1) {
        if (*(s8 *)value >= 2 && *(s8 *)value <= 6) {
            s8 value_2 = *(s8 *)((s32)this + 259);
            if (value_2 >= 10 && value_2 <= 11) {
                return 1;
            }
        }
    } else {
        if (*(s8 *)value >= 2 && *(s8 *)value <= 6) {
            s8 value_3 = *(s8 *)((s32)this + 259);
            if (value_3 >= 0 && value_3 <= 1) {
                return 1;
            }
        }
    }
    return 0;
}
