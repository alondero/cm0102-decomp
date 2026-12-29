#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

MatchScreens *MatchScreens::copy_match_header(MatchScreens *source)
{
    s32 self = (s32)this;
    char text[8];
    *(s32 *)self = *(s32 *)source;
    *(s32 *)(self + 4) = source->club_id;
    *(s32 *)(self + 8) = source->field_8;
    *(s32 *)(self + 12) = source->field_c;
    *(s32 *)(self + 16) = source->field_10;
    ((T *)(self + 20))->copy_date((u32)text, (s32)source + 20);
    *(s8 *)(self + 28) = source->field_1c;
    *(s8 *)(self + 29) = source->field_1d;
    *(s8 *)(self + 30) = source->field_1e;
    *(s8 *)(self + 31) = source->field_1f;
    *(s8 *)(self + 32) = source->field_20;
    *(s8 *)(self + 33) = source->field_21;
    *(s8 *)(self + 34) = source->field_22;
    *(s8 *)(self + 35) = source->field_23;
    *(s8 *)(self + 36) = source->field_24;
    *(s8 *)(self + 37) = source->field_25;
    *(s8 *)(self + 38) = source->field_26;
    *(s8 *)(self + 39) = source->field_27;
    *(s8 *)(self + 40) = source->field_28;
    *(s8 *)(self + 41) = source->field_29;
    *(s8 *)(self + 42) = source->field_2a;
    *(s8 *)(self + 43) = source->field_2b;
    *(s8 *)(self + 44) = source->field_2c;
    *(s8 *)(self + 45) = source->field_2d;
    *(s8 *)(self + 46) = source->field_2e;
    *(s8 *)(self + 47) = source->field_2f;
    *(s8 *)(self + 48) = source->minute_went_off;
    *(s8 *)(self + 49) = source->field_31;
    *(s8 *)(self + 50) = source->minute_came_on;
    *(s8 *)(self + 51) = source->field_33;
    *(s8 *)(self + 52) = source->field_34;
    *(s8 *)(self + 53) = *(s8 *)&source->match_rating;
    *(s16 *)(self + 54) = source->field_36;
    *(s16 *)(self + 56) = source->field_38;
    *(s16 *)(self + 58) = source->field_3a;
    *(s16 *)(self + 60) = source->field_3c;
    *(s8 *)(self + 62) = source->field_3e;
    *(s8 *)(self + 63) = source->field_3f;
    *(s8 *)(self + 64) = source->field_40;
    *(s8 *)(self + 65) = source->field_41;
    *(s8 *)(self + 66) = source->field_42;
    *(s8 *)(self + 67) = source->field_43;
    *(s8 *)(self + 68) = source->field_44;
    *(s8 *)(self + 69) = source->field_45;
    *(s8 *)(self + 70) = source->field_46;
    *(s8 *)(self + 71) = source->field_47;
    *(s8 *)(self + 72) = source->field_48;
    return (MatchScreens *)self;
}
