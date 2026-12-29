#include "game.h"

s8 NationalTeams::get_squad_type(Club *club, s32 is_second_team)
{
    if (is_youth_national_team(club) == 0) {
        if (is_second_team == 0) {
            return 0;
        }
    } else {
        switch (is_second_team) {
        case 0:
            return 2;
        }
    }
    return 1;
}
