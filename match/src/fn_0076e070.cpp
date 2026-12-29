#include "game.h"
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};

s8 NationalTeams::get_person_squad_type(Person *person)
{
    s32 team = (s32)person->national_job_nation;
    if (team != 0) {
        if (is_youth_national_team((Club *)team) != 0) {
            return 2;
        }
        return ((Bits3_1 *)(s32)&person->playing_squad)->field;
    }
    return -1;
}
