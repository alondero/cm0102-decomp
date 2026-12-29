#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

MatchScreens *MatchScreens::copy_match_header(MatchScreens *source)
{
    MatchScreens *self = this;
    char text[8];
    self->field_0 = source->field_0;
    self->club_id = source->club_id;
    self->field_8 = source->field_8;
    self->field_c = source->field_c;
    self->field_10 = source->field_10;
    ((T *)((s32)self + 20))->copy_date((u32)text, (s32)source + 20);
    self->field_1c = source->field_1c;
    self->field_1d = source->field_1d;
    self->field_1e = source->field_1e;
    self->field_1f = source->field_1f;
    self->field_20 = source->field_20;
    self->field_21 = source->field_21;
    self->field_22 = source->field_22;
    self->field_23 = source->field_23;
    self->field_24 = source->field_24;
    self->field_25 = source->field_25;
    self->field_26 = source->field_26;
    self->field_27 = source->field_27;
    self->field_28 = source->field_28;
    self->field_29 = source->field_29;
    self->field_2a = source->field_2a;
    self->field_2b = source->field_2b;
    self->field_2c = source->field_2c;
    self->field_2d = source->field_2d;
    self->field_2e = source->field_2e;
    self->field_2f = source->field_2f;
    self->minute_went_off = source->minute_went_off;
    self->field_31 = source->field_31;
    self->minute_came_on = source->minute_came_on;
    self->field_33 = source->field_33;
    self->field_34 = source->field_34;
    self->match_rating = source->match_rating;
    self->field_36 = source->field_36;
    self->field_38 = source->field_38;
    self->field_3a = source->field_3a;
    self->field_3c = source->field_3c;
    self->field_3e = source->field_3e;
    self->field_3f = source->field_3f;
    self->field_40 = source->field_40;
    self->field_41 = source->field_41;
    self->field_42 = source->field_42;
    self->field_43 = source->field_43;
    self->field_44 = source->field_44;
    self->field_45 = source->field_45;
    self->field_46 = source->field_46;
    self->field_47 = source->field_47;
    self->field_48 = source->field_48;
    return self;
}
