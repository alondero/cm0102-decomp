#include "game.h"

u32 MatchEng::can_player_be_targeted(MatchPl *object, u32 first, u32 second)
{
    MatchEng *self = this;
    if (object) {
        if ((u8)object->pitch_column == (u8)first && (u8)object->pitch_row == (u8)second) {
            return 0;
        }
        if ((s8)object->busy_ticks >= 2) {
            return 0;
        }
        if (object == self->ball_carrier) {
            return 0;
        }
        if (object == self->delivery_target) {
            return 0;
        }
        if (!object->get_marking_attribute()) {
            return 0;
        }
        if (self->restart_type) {
            goto done_l;
        }
        return 1;
    }
done_l:;
    return 0;
}
