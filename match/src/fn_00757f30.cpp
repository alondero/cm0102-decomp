#include "game.h"

u32 pick_club_media_source(Club *object)
{
    s32 random;
    if (object->reputation > 0x186a) {
        random = random_below(100);
        s8 low = (s8)random;
        if (low == 0) {
            return 6;
        }
        if (low < 8) {
            return 3;
        }
        if (low < 15) {
            return 5;
        }
        if (low < 40) {
            return 2;
        }
        return low >= 60;
    }
    random = random_below(4);
    return random >= 0 && random <= 2 ? 2 : 4;
}
