#include "game.h"

u8 is_listed_code(s16 code)
{
    if (code != 0) {
        if (code != 80) {
            if (code != 173) {
                if (code != 250) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
