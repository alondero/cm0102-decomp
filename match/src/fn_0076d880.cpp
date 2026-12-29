#include "game.h"
struct P2 { s32 a, b; };
struct Bits0_2 {
    u8 field : 2;
};
struct T {
    s32 fn_00456740(P2);
};

void NationalTeams::release_overage_youths(Nation *nation)
{
    Person **slot;
    Club *team;
    Person *member;
    if (((T *)&game_date)->fn_00456740(*(P2 *)(this->nation_records + *(s32 *)nation * 110 + 98)) != 0) {
        team = get_national_team_database(nation);
        slot = team->squad;
        for (s32 slots_left = 50; slots_left != 0; slots_left--) {
            member = *slot;
            if (member != 0 && *(s8 *)&member->year_of_birth > 21) {
                tactics_manager->remove_player_from_tactics(team, member, 1, 1);
                tactics_manager->remove_player_from_tactics(team, *slot, 0, 1);
                (*slot)->national_job_nation = 0;
                (*slot)->national_job = 0;
                (*slot)->playing_squad = ((Bits0_2 *)(s32)&(*slot)->playing_squad)->field;
                *slot = 0;
            }
            slot++;
        }
        *(s8 *)(this->nation_records + *(s32 *)nation * 110 + 107) = 0;
    }
}
