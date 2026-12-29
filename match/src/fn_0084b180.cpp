#include "game.h"
extern "C" u8 g_00de1f54[];

s8 ShortlistManager::can_join_nation_club(Person *person, Club *from_club, Club *to_club)
{
    Nation *target_nation;
    Nation *nation;
    nation = person->nation;
    if (nation == 0) {
        return 0;
    }
    target_nation = to_club->nation;
    if (target_nation->actual_region == 14 && nation != target_nation && person->second_nation != target_nation && is_eu_person(person, target_nation) == 0) {
        if (person->national_job_nation == 0 && person->international_caps == 0) {
            return 0;
        }
        return ((TransferManager *)*(s32 *)g_00de1f54)->is_work_permit_refused(person, to_club->nation, 0, 0, 0);
    }
    return 1;
}
