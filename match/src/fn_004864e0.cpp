#include "game.h"
namespace here {
    void fn_0053dba0(s32, s32, s32, u8);
}

s32 compare_by_average_rating(s32 first, s32 second)
{
    char second_2[200];
    char first_2[200];
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    float weighted_stat = ((PlayerStats2 *)player_stats)->get_weighted_stat(person_4->player, g_00adab4a, g_00ad9db5, 6.5f);
    float weighted_stat_2 = ((PlayerStats2 *)player_stats)->get_weighted_stat(person_3->player, g_00adab4a, g_00ad9db5, 6.5f);
    if (weighted_stat_2 > weighted_stat) {
        return 1;
    }
    if (weighted_stat_2 < weighted_stat) {
        return -1;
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
