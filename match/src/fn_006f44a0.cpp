#include "game.h"

u32 MatchPl::roll_match_attributes()
{
    s32 result = random_below((s16)(s32)(this->condition * 0.0025f) + this->field_10e - 25);
    s32 value = result;
    s32 result_2 = random_below((s16)(s32)(this->condition * 0.0025f) + this->field_10e - 25);
    s32 value_2 = result_2;
    if (result_2 <= result) {
        value_2 = value;
    }
    this->field_104 = value_2;
    s32 result_3 = random_below(this->field_110);
    s32 value_3 = result_3;
    s32 result_4 = random_below(this->field_110);
    s32 value_4 = result_4;
    if (result_4 <= result_3) {
        value_4 = value_3;
    }
    this->field_10a = value_4;
    this->field_107 = random_below(this->field_111);
    this->field_108 = random_below(this->field_112);
    this->field_109 = random_below(this->field_113);
    s32 result_5 = random_below(this->field_114);
    s32 value_5 = result_5;
    s32 result_6 = random_below(this->field_114);
    s32 value_6 = result_6;
    if (result_6 <= result_5) {
        value_6 = value_5;
    }
    this->field_10b = value_6;
    s32 result_7 = random_below(this->field_10f);
    s32 value_7 = result_7;
    s32 result_8 = random_below(this->field_10f);
    s32 value_8 = result_8;
    if (result_8 <= result_7) {
        value_8 = value_7;
    }
    this->field_106 = value_8;
    this->field_105 = random_below(this->field_115);
    this->field_10d = random_below(this->field_116);
    s32 result_9 = random_below(this->field_117);
    this->field_10c = result_9;
    return result_9;
}
