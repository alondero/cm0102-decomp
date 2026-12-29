#include "game.h"

u32 MatchEng::can_player_be_targeted(MatchPl *object, u32 first, u32 second)
{
    u32 self = (u32)this;
    if (object) {
        if (*(u8 *)&object->pitch_column == (u8)first && *(u8 *)&object->pitch_row == (u8)second) {
            return 0;
        }
        if ((s8)*(u8 *)&object->busy_ticks >= 2) {
            return 0;
        }
        if ((u32)object == *(u32 *)(self + 0xf582u)) {
            return 0;
        }
        if ((u32)object == *(u32 *)(self + 0xf57au)) {
            return 0;
        }
        if (!object->get_marking_attribute()) {
            return 0;
        }
        if (*(u8 *)(self + 0x8eb2u)) {
            goto done_l;
        }
        return 1;
    }
done_l:;
    return 0;
}
