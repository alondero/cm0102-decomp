#include "game.h"

void AwardShortlist2::cast_manager_vote(s32 manager, Person *nominee)
{
    char unused[256];
    char unused_2[256];
    s32 manager_slot = *(s32 *)manager - person_count + 16;
    if (manager_slot < 0 || manager_slot >= 16) {
        REPORT_ERROR(award_shortlist_source, 540);
        return;
    }
    if (this->manager_votes[manager_slot] > -1) {
        REPORT_ERROR(award_shortlist_source, 547);
        return;
    }
    for (s16 index = 0; index < this->nominee_count; index++) {
        if (*(s32 *)(*(s32 *)this + index * 14) == *(s32 *)nominee) {
            this->manager_votes[manager_slot] = index;
            *(s16 *)(*(s32 *)this + index * 14 + 12) += 1;
            return;
        }
    }
    REPORT_ERROR(award_shortlist_source, 567);
}
