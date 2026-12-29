#include "game.h"

s32 Tactics::get_tactics_slot(Club *club, s32 reserve)
{
    u8 whole_frame[512];
    s32 slot;
    Person *manager;
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 && reserve != 0) {
        if (is_youth_national_team(club) != 0) {
            return -1;
        }
        manager = club->manager;
        if (manager == 0) {
            REPORT_ERROR(tactics_source, 1858);
            return *(s32 *)club;
        }
        if (is_human_club(club) != 0) {
            slot = person_count + club_count - *(s32 *)manager + 15;
        } else {
            slot = person_count + club_count - *(s32 *)manager - 1;
        }
        s32 total_clubs = club_count;
        if (slot < 0 || slot >= total_clubs + 32) {
            REPORT_ERROR(tactics_source, 1877);
            return *(s32 *)club;
        }
        return slot;
    }
    return *(s32 *)club;
}
