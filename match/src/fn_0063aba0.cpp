#include "game.h"

s8 IreSuperCup::get_club_qualify_code(s32 club_ref)
{
    s32 value = *(s32 *)club_ref;
    s8 index = 0;
    while (index < 10) {
        if (*(s32 *)(index * 5 + (s32)this + 238) == value) {
            return *(s8 *)(index * 5 + (s32)this + 242);
        }
        index++;
    }
    return -1;
}
