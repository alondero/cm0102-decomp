#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 compare_by_international_goals(s32 left, s32 right)
{
    char out[200];
    char out_2[200];
    Person *left_person;
    Person *right_person;
    left_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(left + 12) * 110);
    right_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(right + 12) * 110);
    s32 difference = *(u8 *)&right_person->international_goals - *(u8 *)&left_person->international_goals;
    if (difference == 0) {
        format_person_name(left_person, out_2, 200, 3);
        format_person_name(right_person, out, 200, 3);
        return compare_text_folded(out_2, out, 1, 0);
    }
    return difference;
}
