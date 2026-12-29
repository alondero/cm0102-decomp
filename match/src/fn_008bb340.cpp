#include "game.h"

s32 compare_by_player_text(s32 first, s32 second)
{
    char out_text[200];
    char out[200];
    char out_text_2[200];
    char out_2[200];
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
    format_player_position(person->player, out_text, 200, 4);
    format_player_position((Player *)*(s32 *)(*(s32 *)second + 97), out_text_2, 200, 4);
    s32 difference = compare_text_folded(out_text, out_text_2, 1, 0);
    if (difference == 0) {
        name_person = (Person *)*(s32 *)first;
        if (name_person == 0) {
            return 1;
        }
        if (*(s32 *)second == 0) {
            return -1;
        }
        format_person_name(name_person, out_2, 200, 3);
        format_person_name((Person *)*(s32 *)second, out, 200, 3);
        s32 result = compare_text_folded(out_2, out, 1, 0);
        return result;
    }
    return difference;
}
