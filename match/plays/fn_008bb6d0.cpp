#include "game.h"
#pragma pack(1)

s32 compare_by_player_stat(s32 first, s32 second)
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
    s8 first_stat = ((PlayerStats *)player_stats)->get_recent_form_rating(person->player);
    s32 difference = ((PlayerStats *)player_stats)->get_recent_form_rating((Player *)*(s32 *)(*(s32 *)second + 97)) - first_stat;
    if (difference == 0) {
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
    return difference;
}
