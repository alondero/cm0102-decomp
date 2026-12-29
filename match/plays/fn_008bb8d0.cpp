#include "game.h"
struct T {
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_match_fitness(s32, s32);  // fn_0062c590
};
extern "C" s32 g_00b63d28;
#pragma pack(1)

s32 compare_by_injury_transfer_manager(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *name_person;
    Person *person;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    s8 first_state = ((T *)g_00b63d28)->get_injury_state((s32)person);
    s32 difference = first_state - ((T *)g_00b63d28)->get_injury_state(*(s32 *)second);
    if (difference != 0) {
        return difference;
    }
    s16 second_days = ((T *)g_00b63d28)->get_match_fitness(*(s32 *)second, 1);
    s32 days_difference = second_days - ((T *)g_00b63d28)->get_match_fitness(*(s32 *)first, 1);
    if (days_difference != 0) {
        return days_difference;
    }
    name_person = (Person *)*(s32 *)first;
    if (name_person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_person_name(name_person, frame.out_2, 200, 3);
    format_person_name((Person *)*(s32 *)second, frame.out, 200, 3);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}
