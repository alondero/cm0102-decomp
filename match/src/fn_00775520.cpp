#include "game.h"

u8 NationalTeams::get_max_squad_size_2(Club *team, s32 is_second_team)
{
    s8 squad_type;
    if (is_youth_national_team(team) == 0) {
        if (is_second_team != 0) {
            goto one;
        }
        squad_type = 0;
    } else if (is_second_team != 0) {
one:
        squad_type = 1;
    } else {
        squad_type = 2;
    }
    if (is_youth_national_team(team) != 0) { return *(s8 *)(squad_type * 20 + *(s32 *)team->nation * 110 + this->nation_records + 67); } return *(s8 *)(squad_type * 20 + *(s32 *)team->nation * 110 + this->nation_records + 67);
}
