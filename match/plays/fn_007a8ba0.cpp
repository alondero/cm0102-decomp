#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
#pragma optimize("p", on)
void before() {}

void PlayerRegen::send_youth_signing_news(Person *person, Club *club)
{
    s8 ability_level;
    s32 value;
    s8 potential_level;
    s32 value_2;
    Person *reporter;
    Person *person_2;
    Person *coach;
    s8 coach_slot;
    s32 value_3;
    s32 reputation;
    s16 result;
    s32 value_4;
    s32 value_5;
    s32 result_2;
    reporter = 0;
    potential_level = 0;
    ability_level = 0;
    if (person != 0 && club != 0) {
        Message message(3022, 0);
        ((NewsObject *)&message)->set_value(0, *(s32 *)person);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, *(s32 *)club);
        ((NewsObject *)&message)->set_value(5, *(s8 *)&person->year_of_birth);
        ((NewsObject *)&message)->set_value(6, club->training > 15);
        coach_slot = -1;
        value_3 = 255;
        person_2 = 0;
        while (coach_slot < 5) {
            if (reporter != 0) {
                goto L21_l;
            }
            if (coach_slot == -1) {
                coach = club->assistant_manager;
            } else {
                coach = club->coaches[coach_slot];
            }
            if (coach != 0) {
                result_2 = estimate_player_ability(coach, person, club, 2, (s32)((double)(random_below(2500) + club->reputation / 2) + (double)club->training * 12.5));
                result = estimate_player_ability(coach, person, club, 1, result_2);
                reputation = club->reputation;
                value_5 = (s16)result_2;
                value_4 = reputation / 50 + 75;
                if (value_5 > value_4) {
                    value_2 = 2;
                } else if (value_5 > reputation / 100 + 50) {
                    value_2 = 1;
                } else {
                    goto L13_l;
                }
                potential_level = value_2;
                person_2 = coach;
            L13_l:;
                ;
                if (result > value_4) {
                    value = 2;
                } else if (result > reputation / 100 + 50) {
                    value = 1;
                } else {
                    goto L18_l;
                }
                ability_level = value;
                person_2 = coach;
            L18_l:;
                ;
                reporter = person_2;
            }
            coach_slot = value_3 + 1;
            value_3 = (u8)coach_slot;
        }
        if (reporter == 0) {
            ((NewsObject *)&message)->set_value(7, -1);
            ((NewsObject *)&message)->set_value(8, -1);
            ((NewsObject *)&message)->set_value(9, -1);
            ((NewsObject *)&message)->set_value(10, -1);
            ((NewsObject *)&message)->set_value(11, -1);
            ((NewsObject *)&message)->set_value(12, -1);
            ((NewsObject *)&message)->set_value(13, -1);
            goto L30_l;
        }
    L21_l:;
        ;
        if (reporter == club->assistant_manager) {
            ((NewsObject *)&message)->set_value(7, 1);
        } else {
            ((NewsObject *)&message)->set_value(7, 0);
        }
        ((NewsObject *)&message)->set_value(8, *(s32 *)reporter);
        ((NewsObject *)&message)->set_value(9, reporter->first_name->id);
        ((NewsObject *)&message)->set_value(10, reporter->second_name->id);
        ((NewsObject *)&message)->set_value(11, reporter->common_name->id);
        ((NewsObject *)&message)->set_value(12, potential_level);
        ((NewsObject *)&message)->set_value(13, ability_level);
    L30_l:;
        ;
        ((NewsObject *)(T *)g_00b7431c)->send_to_scope((char *)&message, club, 0, 0, 0, 0);
    }
}
