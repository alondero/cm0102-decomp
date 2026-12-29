#include "game.h"
struct T {
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63d28[];

s32 compare_by_injury(s32 left, s32 right)
{
    Person *early_1;
    char out[200];
    char out_2[200];
    Person *left_person;
    Person *right_person;
    left_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(left + 12) * 110);
    right_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(right + 12) * 110);
    s32 difference = ((T *)*(s32 *)g_00b63d28)->get_injury_state((s32)left_person) - ((T *)*(s32 *)g_00b63d28)->get_injury_state((s32)right_person);
    if (difference == 0) {
        s32 days_difference = ((T *)*(s32 *)g_00b63d28)->get_match_fitness((s32)right_person, 1) - ((T *)*(s32 *)g_00b63d28)->get_match_fitness((s32)left_person, 1);
        if (days_difference != 0) {
            return days_difference;
        }
        s32 person_id = *(s32 *)(right + 12);
        early_1 = (Person *)(*(s32 *)g_00ae23bc + person_id * 110);
        format_person_name((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(left + 12) * 110), out_2, 200, 3);
        format_person_name(early_1, out, 200, 3);
        return compare_text_folded(out_2, out, 1, 0);
    }
    return difference;
}
