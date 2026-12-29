#include "game.h"
struct T {
    s8 get_injury_category(s8);  // fn_0062ec00
};
extern "C" u8 g_00b63d28[];
extern "C" u8 g_00b7431c[];
namespace here {
    s8 fn_0053c590(s32, u8, s32);
}

Club *NationalTeams::add_withdrawal_news(Person *person, Nation *nation, s8 squad_type, s8 extra_value)
{
    Club *result;
    s32 unused;
    Club *team;
    s8 squad_mask;
    s8 unused_2;
    s32 is_youth;
    if (squad_type == 0) {
        team = get_national_team(nation);
        is_youth = 0;
    } else {
        if (squad_type == 1) {
            team = get_national_team(nation);
            is_youth = 1;
            squad_mask = 8;
            goto L7_l;
        }
        team = get_national_team_database(nation);
        is_youth = 0;
    }
    squad_mask = 4;
L7_l:;
    ;
    Message news(34, 0);
    ((NewsObject *)&news)->set_value(0, *(s32 *)person);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, *(s32 *)team);
    ((NewsObject *)&news)->set_value(5, is_youth);
    if (((Injury *)*(s32 *)g_00b63d28)->get_current_injury(person) != 0) {
        ((NewsObject *)&news)->set_value(6, ((T *)*(s32 *)g_00b63d28)->get_injury_category(*(s8 *)((Injury *)*(s32 *)g_00b63d28)->get_current_injury(person)));
    } else {
        ((NewsObject *)&news)->set_value(6, 0);
    }
    ((NewsObject *)&news)->set_value(7, 0);
    ((NewsObject *)&news)->set_value(8, here::fn_0053c590((s32)team, squad_mask, 0));
    ((NewsObject *)&news)->set_value(9, extra_value);
    ((NewsObject *)&news)->set_value(10, squad_type);
    ((NewsObject *)&news)->set_value(11, *(s32 *)nation);
    if (is_managed_by_human(team, 0, 1, 0, 0) != 0) {
        result = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, team);
    } else {
        result = (Club *)is_managed_by_human(get_national_team(nation), 0, 1, 0, 0);
        if (result != 0) {
            result = ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&news, get_national_team(nation));
        }
    }
    return result;
}
