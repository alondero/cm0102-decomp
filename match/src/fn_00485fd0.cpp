#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, s8);
}

s32 compare_by_player_stats(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    s32 result;
    s8 unused;
    Player *player;
    Person *person_3;
    Player *player_2;
    Person *person_4;
    s32 person_count_2;
    person_3 = (Person *)*(s32 *)first;
    person_4 = (Person *)*(s32 *)second;
    if (person_3 != 0) {
        if (person_4 == 0) {
            return -1;
        }
        player = person_3->player;
        player_2 = person_4->player;
        if (player != 0) {
            person_count_2 = person_count;
            if (*(s32 *)person_3 < person_count_2) {
                if (player_2 != 0 && *(s32 *)person_4 < person_count_2) {
                    result = ((PlayerStats *)player_stats)->get_recent_form_rating(player_2) - ((PlayerStats *)player_stats)->get_recent_form_rating(player);
                    if (result != 0) {
                        return result;
                    }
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
                    return compare_text_folded(first_2, second_2, 1, 0);
                }
                return -1;
            }
        }
    }
L13_l:;
    ;
    return 1;
}
