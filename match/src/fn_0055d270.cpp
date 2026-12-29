#include "game.h"
extern "C" u8 g_00adadfc[];

u32 Discipline::check_player_suspended(Person *person, s32 competition, s32 third, s32 fourth)
{
    Person **team_selected;
    Club *club;
    RuleBook *rule_book;
    char *text;
    if (person != 0 && person->id >= person_count) {
        return 0;
    }
    text = (char *)*(s32 *)g_00adadfc;
    if (text != 0) {
        s32 value = ((s32 *)text)[((Competition *)competition)->id];
        if (value != 0) {
            if (((RuleBook *)*(s32 *)this->field_0)->is_player_banned(person, 1, third, fourth) != 0) {
                return 1;
            }
            s8 value_2 = *(s8 *)(value + 80);
            if (value_2 != -1) {
                rule_book = (RuleBook *)((s32 *)this->field_0)[value_2];
                if (rule_book != 0) {
                    if (rule_book->is_player_banned(person, 0, third, fourth) != 0) {
                        club = person->club;
                        if (club != 0) {
                            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                s8 count = 0;
                                team_selected = person->club->team_selected;
                                while (1) {
                                    if (*team_selected != person) {
                                        count++;
                                        team_selected++;
                                        if (count >= 20) {
                                            break;
                                        }
                                    } else {
                                        *team_selected = 0;
                                        return 1;
                                    }
                                }
                            }
                        }
                        return 1;
                    }
                }
            }
        }
    }
    return 0;
}
