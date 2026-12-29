#include "game.h"
namespace here {
    s8 fn_00544410(s32, s8);
}

u8 ContractManager::pick_preferred_job(Person *person)
{
    if (person->player != 0) {
        if (person->non_player != 0 && (here::fn_00544410((s32)person->non_player, person->non_player->coaching) >= 10 || here::fn_00544410((s32)person->non_player, person->non_player->coaching_goalkeepers) >= 10)) {
            return 15;
        }
        return 11;
    }
    if (person->non_player != 0) {
        if (person->club_job == 5 || person->club_job == 12 || person->national_job == 5 || person->national_job == 12) {
            return 6;
        }
        if (person->club != 0 && is_suited_to_job(person->club_job, person) != 0) {
            return person->club_job;
        }
        if (person->national_job_nation != 0 && is_suited_to_job(person->national_job, person) != 0) {
            return person->national_job;
        }
        if (is_suited_to_job(person->club_job, person) != 0) {
            return person->club_job;
        }
        if (here::fn_00544410((s32)person->non_player, person->non_player->coaching) >= 15 || here::fn_00544410((s32)person->non_player, person->non_player->coaching_goalkeepers) >= 15) {
            return 8;
        }
    }
    return 9;
}
