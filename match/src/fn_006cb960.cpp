#include "game.h"

u8 __stdcall fn_006cb960(s8 side, s8 value, s8 value_2)
{
    if (side == 1) {
        if (value >= 2) {
            if (value <= 6) {
                if (value_2 >= 10) {
                    if (value_2 <= 11) {
                        return 1;
                    }
                }
            }
        }
        return 0;
    }
    if (value >= 2) {
        if (value <= 6) {
            if (value_2 >= 0) {
                if (value_2 <= 1) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
