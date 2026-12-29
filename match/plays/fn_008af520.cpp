#include "game.h"
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

TeamAward *TeamAward::construct_team_award_2(s32 first_value, s32 second_value, s32 name_index, s32 value_a, s32 value_b, s32 competition_id, s8 extra_flag, s8 formation, char *file, s32 value)
{
    TeamAward *self = this;
    u8 frame[4];
    self->construct_team_award(first_value, second_value, name_index, value_a, value_b, competition_id, file, value);
    ((Date *)((s32)self + 29))->init_default_date_2();
    s32 base = (s32)self + 78;
    ((Date *)(base + 500))->init_default_date_2();
    ((Date *)(base + 508))->init_default_date_2();
    self->field_25 = extra_flag;
    self->substitute_count = 3;
    self->field_25c = formation;
    self->field_0 = g_009703f0;
    self->field_4 = 0;
    self->field_254 = (Club *)-1;
    self->field_258 = (Club *)-1;
    s32 entry = (s32)self + 82;
    for (s32 left = 20; left != 0; left--) {
        *(s32 *)(entry - 4) = -1;
        *(s32 *)entry = -1;
        *(s32 *)(entry + 4) = -1;
        *(s32 *)(entry + 8) = -1;
        *(s32 *)(entry + 12) = -1;
        *(s32 *)(entry + 17) = 0;
        entry += 25;
    }
    self->field_252 = 0;
    self->set_formation_positions();
    if (file != 0) {
        self->load_from_file(file);
    }
    return self;
}
