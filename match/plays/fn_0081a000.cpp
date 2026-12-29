#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma pack(1)

s32 compare_by_adjusted_reputation(s32 left, s32 right)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *right_person;
    Person *people;
    s16 difference;
    s16 left_value;
    s16 right_value;
    s16 floor_2;
    s16 threshold;
    people = (Person *)*(s32 *)g_00ae23bc;
    left_value = *(s16 *)(left + 33);
    right_person = &people[*(s32 *)(right + 12)];
    threshold = 3750;
    if (left_value < 3750) {
        if (*(s8 *)&people[*(s32 *)(left + 12)].year_of_birth < 35) {
            left_value = 3750;
            goto L6_l;
        }
        threshold = 3750;
    }
    if (*(s16 *)(left + 33) == threshold) {
        left_value++;
    }
L6_l:;
    ;
    right_value = *(s16 *)(right + 33);
    floor_2 = 3750;
    if (right_value < 3750) {
        if (*(s8 *)&right_person->year_of_birth < 35) {
            right_value = 3750;
            goto L12_l;
        }
        floor_2 = 3750;
    }
    if (*(s16 *)(right + 33) == floor_2) {
        right_value++;
    }
L12_l:;
    ;
    difference = right_value - left_value;
    if (difference != 0) {
        return difference;
    }
    format_person_name(&people[*(s32 *)(left + 12)], frame.out_2, 200, 3);
    format_person_name(right_person, frame.out, 200, 3);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}
