#include "game.h"

u16 AwardShortlist2::get_manager_vote_index(Person *person)
{
    u8 whole_frame[512];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 club;
    Nation *nation;
    Club *club_2;
    Club *club_3;
    u32 scope;
    s16 manager_vote;
    s32 value_5;
    if (this->nominee_count != 0) {
        value_5 = *(s32 *)person - person_count + 16;
        if (value_5 < 0 || value_5 >= 16) {
            REPORT_ERROR(award_shortlist_source, 591);
            return -2;
        }
        manager_vote = this->manager_votes[value_5];
        if (manager_vote > -1) {
            return manager_vote;
        }
        scope = this->scope;
        switch ((s32)scope) {
        case 0:
            club_3 = person->club;
            if (club_3 != 0) {
                value_2 = this->field_29;
                if (*(s32 *)club_3 == value_2) {
                    if (value_2 != -1) {
                        goto L24_l;
                    }
                    goto L34_l;
                }
                goto L34_l;
            }
            goto L34_l;
        case 1:
            club_2 = person->club;
            if (club_2 != 0) {
                nation = club_2->nation;
                if (nation != 0) {
                    value = this->field_2d;
                    if (*(s32 *)nation == value) {
                        if (value != -1) {
                            goto L24_l;
                        }
                        goto L34_l;
                    }
                    goto L34_l;
                }
                goto L34_l;
            }
            goto L34_l;
        case 2:
            club = (s32)person->club;
            break;
        case 3:
            club = (s32)person->national_job_nation;
            break;
        case 4:
            if (person->club != 0) {
                return -1;
            }
            goto L34_l;
        case 5:
            if (person->national_job_nation == 0) {
                return -2;
            }
            return -1;
        default:
            REPORT_ERROR(award_shortlist_source, 677);
            return -2;
        case 6:
            return -1;
        }
        if (club != 0) {
            value_4 = *(s32 *)(club + 83);
            if (value_4 != 0) {
                value_3 = *(s32 *)(value_4 + 113);
                if (value_3 != 0 && *(s32 *)value_3 == this->field_2d) {
                    if (this->field_31 == -1) {
                        goto L34_l;
                    }
                } else {
                    goto L34_l;
                }
            } else {
                goto L34_l;
            }
        } else {
            goto L34_l;
        }
    L24_l:;
        ;
        return -1;
    }
L34_l:;
    ;
    return -2;
}
