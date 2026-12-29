#include "game.h"

u8 MatchPl::is_in_own_half()
{
    s8 *self = (s8 *)this;
    s8 value = self[39];
    if ((value != 1 || self[259] < 6) && (value != 0 || self[259] >= 6)) {
        return 0;
    }
    return 1;
}
