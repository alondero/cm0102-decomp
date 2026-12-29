#include "game.h"

TeamAward *TeamAward::construct_team_award(s32 first_value, s32 second_value, s32 name_index, s16 value_a, s16 value_b, s32 competition_id, char *text, s32 value)
{
    TeamAward *self = this;
    self->field_0 = g_00967864;
    self->field_5 = (s32)all_awards + name_index * 101;
    if (competition_id != -1) {
        self->division = &competitions[competition_id];
    } else {
        self->division = 0;
    }
    self->field_d = first_value;
    self->field_11 = second_value;
    self->field_15 = value_a;
    self->field_17 = value_b;
    self->field_19 = value;
    return self;
}
