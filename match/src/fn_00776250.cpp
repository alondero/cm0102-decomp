#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    s32 fn_00540980(s32, s8);
}

Club *NationalTeams::add_to_squad(Nation *nation, s8 squad_type, Person *person)
{
    char text[8];
    s8 squad_mask;
    s32 team;
    s8 i;
    if (squad_type != 0 && squad_type != 1) {
        team = (s32)get_national_team_database(nation);
    } else {
        team = (s32)get_national_team(nation);
    }
    if (squad_type != 0) {
        squad_mask = 8;
        if (squad_type != 2) {
            goto L7_l;
        }
    }
    squad_mask = 4;
L7_l:;
    ;
    i = 0;
    while (i < 50) {
        if (*(s32 *)(team + i * 4 + 215) == 0) {
            *(s32 *)(team + i * 4 + 215) = (s32)person;
            person->national_job_nation = (Nation *)team;
            ((T *)&person->joined_nation)->copy_date((u32)text, (u32)&game_date);
            person->national_job = 11;
            return (Club *)here::fn_00540980((s32)person, squad_mask);
        }
        i++;
    }
    return (Club *)team;
}
