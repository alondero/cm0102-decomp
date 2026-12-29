#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

ClubRecords2 *ClubRecords2::copy_match_record_comp_stats(Date *source)
{
    char text[8];
    ((T *)this)->copy_date((u32)text, (s32)source);
    this->field_8 = (Club *)*(s32 *)(source + 1);
    this->field_c = (Club *)*(s32 *)((s32)source + 12);
    this->field_10 = (Club *)*(s32 *)(source + 2);
    this->field_14 = (Club *)*(s32 *)((s32)source + 20);
    ((T *)&this->matches)->copy_date((u32)text, (s32)(source + 3));
    s32 value = (s32)(source + 4);
    s32 value_2 = (s32)this + 32;
    ((T *)value_2)->copy_date((u32)text, value);
    *(s32 *)(value_2 + 8) = *(s32 *)(value + 8);
    *(s16 *)(value_2 + 12) = *(s16 *)(value + 12);
    *(s16 *)(value_2 + 14) = *(s16 *)(value + 14);
    *(s8 *)(value_2 + 16) = *(s8 *)(value + 16);
    *(s32 *)(value_2 + 17) = *(s32 *)(value + 17);
    *(s32 *)(value_2 + 21) = *(s32 *)(value + 21);
    *(s8 *)(value_2 + 25) = *(s8 *)(value + 25);
    *(s8 *)(value_2 + 26) = *(s8 *)(value + 26);
    *(s32 *)(value_2 + 27) = *(s32 *)(value + 27);
    return this;
}
