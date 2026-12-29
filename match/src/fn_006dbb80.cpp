#include "game.h"
struct T {
    s8 add_player_to_squad(s8, s32, s8);  // fn_006e0d00
    s32 get_selected_player(s32, s8, s32);  // fn_008968f0
};
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00b63d28[];

s8 MatchMan::count_available_players()
{
    Person *person;
    Preferences *preferences_2;
    s8 result = 0;
    s8 count = 0;
    s8 i = 0;
    if ((u8)(*(s8 *)((s32)this->field_37 + 77) & 15) + 11 > 0) {
        do {
            person = (Person *)((T *)tactics_manager)->get_selected_player((s32)this->club, i, this->field_19);
            if (person != 0 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) != 2) {
                preferences_2 = this->field_37;
                if ((*(s32 *)preferences_2 == -2 || ((Discipline *)*(s32 *)g_00ae28f0)->check_player_suspended(person, (s32)preferences_2->disliked_clubs[1], 1, 0) == 0) && competition_manager->get_international_duty_team(person, &game_date, this->club, 0, 0) == 0 && ((T *)this)->add_player_to_squad(i, (s32)person, i) != 0) {
                    count++;
                }
            }
            i++;
        } while (i < (u8)(*(s8 *)((s32)this->field_37 + 77) & 15) + 11);
        result = count;
    }
    return result;
}
