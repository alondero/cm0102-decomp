#include "game.h"
#pragma pack(1)

s32 compare_by_intensity_rating(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *person;
    Person *other;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    if (*(s32 *)first == 0) {
        return 1;
    }
    other = (Person *)*(s32 *)second;
    if (other == 0) {
        return -1;
    }
    s8 first_rating = get_player_attribute((Person *)*(s32 *)first, *(s8 *)(training_schedule + 4));
    s8 difference = get_player_attribute(other, *(s8 *)(training_schedule + 4)) - first_rating;
    if (difference != 0) {
        return difference;
    }
    person = (Person *)*(s32 *)first;
    if (person == 0) {
        return 1;
    }
    if (*(s32 *)second == 0) {
        return -1;
    }
    format_person_name(person, frame.out_2, 200, 3);
    format_person_name((Person *)*(s32 *)second, frame.out, 200, 3);
    return compare_text_folded(frame.out_2, frame.out, 1, 0);
}
