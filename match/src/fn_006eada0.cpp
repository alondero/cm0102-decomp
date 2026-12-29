#include "game.h"

MatchOfficial2 *MatchOfficial2::reset_match_player()
{
    MatchOfficial2 *self = this;
    self->field_19e = 0;
    self->field_19 = -5;
    self->field_27 = 0;
    self->field_102 = 0;
    self->field_103 = 0;
    self->field_5d = -1;
    self->field_61 = -1;
    self->field_65 = -1;
    self->field_69 = 0;
    self->field_6d = 0;
    self->field_0 = -1;
    self->field_25 = 0;
    self->field_26 = 0;
    self->field_1c = 0;
    self->field_55 = 0;
    self->field_37 = 0;
    self->field_ff = 0;
    self->field_1a6 = 0;
    self->field_1a2 = 0;
    self->field_1a = 0;
    self->field_1aa = 0;
    for (s32 i = 0; i < 3; i++) {
        ((s32 *)((s32)self + 430))[i] = 0;
    }
    self->field_101 = 0;
    self->field_fe = 0;
    self->field_1 = 0;
    self->field_24 = 0;
    self->field_4d = 0;
    self->field_29 = 0;
    self->field_19c = 0;
    self->field_f9 = 0;
    self->field_1ba = 0;
    self->field_2b = -1;
    self->field_28 = -1;
    self->field_2 = 0;
    self->field_3 = 0;
    self->field_4 = 0;
    self->field_5 = 0;
    self->field_6 = 0;
    self->field_7 = 0;
    self->field_8 = 0;
    self->field_9 = 0;
    self->field_a = 0;
    self->field_b = 0;
    self->field_c = 0;
    self->field_10 = 0;
    self->field_d = 0;
    self->field_e = 0;
    self->field_f = 0;
    self->field_11 = 0;
    self->field_12 = 0;
    self->field_13 = 0;
    self->field_14 = 0;
    self->field_15 = 0;
    self->field_23 = 0;
    self->field_16 = 0;
    self->field_1b = 6;
    self->field_35 = 0x17d4;
    self->field_fd = 0;
    return self;
}
