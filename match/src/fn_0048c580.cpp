#include "game.h"

Comp *Comp::init_competition()
{
    Comp *self = this;
    self->field_0 = g_009689e8;
    self->average_table = 0;
    self->average_count = 0;
    self->field_42 = 1;
    self->field_20 = -1;
    self->field_1c = -1;
    self->competition_name_id = 0;
    self->field_51 = 20;
    self->field_28 = 0;
    self->field_4c = 0;
    self->field_10 = 0;
    self->statistics = 0;
    self->stages = 0;
    self->last_stage_index = -1;
    self->field_2c = 0;
    self->field_45 = 1;
    self->team_count = 0;
    self->field_52 = 0;
    self->field_49 = 5;
    self->field_4a = 3;
    self->entry_records = 0;
    self->entry_count = 0;
    self->field_36 = 0;
    self->field_4b = 0;
    self->field_24 = -1;
    self->field_50 = -1;
    return self;
}
