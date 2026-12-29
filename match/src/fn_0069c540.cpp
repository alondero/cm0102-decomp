#include "game.h"
struct T {
    s8 would_accept_job(s32, s32, s32, s32);  // fn_0069f810
    s8 fn_0069fc60(s32);
};
extern "C" u8 g_00ae23bc[];

s32 ManagerManager::find_best_candidate_score(Club *club, Person *excluded)
{
    s32 best_score;
    s32 result;
    s32 index;
    Person *person;
    Club *contract;
    s8 club_job;
    Nation *nation;
    Nation *nation_2;
    s32 unused;
    index = 0;
    best_score = -0x2710;
    person = (Person *)*(s32 *)g_00ae23bc;
    best_score = -0x2710;
    while (index < person_count) {
        if (person->non_player != 0 && (index < person_count - 16 || person->classification != 0) && excluded != person && (s8)(*(s8 *)(index * 79 + (s32)person_contract_index + 11) & 48) == 0 && contract_manager_2->find_second_contract(person) == 0 && ((T *)this)->fn_0069fc60((s32)person) == 0) {
            nation_2 = club->nation;
            nation = person->nation;
            if ((nation_2 == nation || person->non_player->current_reputation >= 3750) && nation_2 != 0 && nation != 0 && (nation_2->region == nation->region || person->non_player->world_reputation >= 0x109a && club->reputation >= 0x128e)) {
                if (person->player != 0 && person->club != 0) {
                    club_job = person->club_job;
                    if (club_job == 11 || club_job == 12 || club_job == 13 || club_job == 15) {
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
                        if (contract != 0 && contract->short_name[17] != 0) {
                            goto L27_l;
                        }
                    }
                }
                if (((T *)this)->would_accept_job((s32)person, (s32)club, 0, 0x400c0000) != 0) {
                    result = rate_manager_candidate(person, club, 0, 5);
                    if (result > best_score) {
                        best_score = result;
                    }
                }
            }
        }
    L27_l:;
        ;
        index++;
        person++;
    }
    return best_score;
}
