#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_position_text(s32 first, s32 second)
{
    char out_text[200];
    char second_2[200];
    char out_text_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Player *player;
    Person *person_3;
    Player *player_2;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    player_2 = person_4->player;
    player = person_3->player;
    if (player_2 == 0) {
        return 1;
    }
    if (player == 0) {
        return -1;
    }
    format_player_position(player_2, out_text, 200, 4);
    format_player_position(player, out_text_2, 200, 4);
    s32 result = compare_text_folded(out_text, out_text_2, 1, 0);
    if (result == 0) {
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        here::fn_0053dba0((s32)person_2, (u32)first_2, 200, name_style);
        here::fn_0053dba0((s32)person, (u32)second_2, 200, name_style);
        s32 result_2 = compare_text_folded(first_2, second_2, 1, 0);
        return result_2;
    }
    return result;
}
