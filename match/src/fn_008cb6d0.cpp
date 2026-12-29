#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::hire_replacement_staff(Club *club, s8 job)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    if (club == 0) {
        REPORT_ERROR(transfer_manager_source, 0x274e);
        return;
    }
    u32 job_index = job - 6;
    switch ((s32)job_index) {
    case 9:
        job = 8;
        break;
    case 7:
        job = 6;
        break;
    case 0:
    case 2:
    case 3:
    case 4:
        break;
    default:
        return;
    }
    s32 count = person_count;
    person = (Person *)*(s32 *)g_00ae23bc;
    for (s32 i = 0; i < count; i = i + 1, person = person + 1) {
        if (person->club == 0 && person->club_job == job && person->non_player != 0 && person->nation == club->nation) {
            add_person_to_club(club, person, job, &game_date, 1, 0);
            return;
        }
    }
}
