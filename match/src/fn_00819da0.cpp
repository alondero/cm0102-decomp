#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 compare_by_position(s32 left, s32 right)
{
    char out_text[200];
    char out[200];
    char out_text_2[200];
    char out_2[200];
    Person *other_person;
    Person *right_person;
    right_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(right + 12) * 110);
    format_player_position((Player *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(left + 12) * 110 + 97), out_text, 200, 4);
    format_player_position(right_person->player, out_text_2, 200, 4);
    s32 difference = compare_text_folded(out_text, out_text_2, 1, 0);
    if (difference == 0) {
        other_person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)(right + 12) * 110);
        format_person_name((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(left + 12) * 110), out_2, 200, 3);
        format_person_name(other_person, out, 200, 3);
        return compare_text_folded(out_2, out, 1, 0);
    }
    return difference;
}
