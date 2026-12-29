#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 SweCup::collect_swe_cup_clubs()
{
    u8 whole_frame[512];
    s8 seeded_count;
    s32 group_size;
    Club *last_club;
    Competition *last_division;
    Club *other_club;
    Competition *other_division;
    Club *club;
    Competition *club_division;
    Nation *nation;
    Club *top_club;
    Competition *division;
    s16 offset = 0;
    this->entrant_count = 244;
    s32 count = 0;
    s32 allocate_2 = allocate(976);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(swe_cup_source, 670);
        return 0;
    }
    top_club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, top_club = top_club + 1) {
        division = top_club->division;
        if (division != 0 && *(s32 *)division == SWEDISH_SECOND_DIVISION) {
            count++;
            ((s32 *)this->entrant_clubs)[count - 1] = (s32)top_club;
        }
    }
    club = clubs;
    for (s32 j = 0; j < club_count; j = j + 1, club = club + 1) {
        nation = club->nation;
        if (nation != 0 && *(s32 *)nation == SWEDEN) {
            club_division = club->division;
            if (club_division != 0 && *(s32 *)club_division == SWEDISH_LOWER_DIVISION && count < this->entrant_count - 30) {
                count++;
                ((s32 *)this->entrant_clubs)[count - 1] = (s32)club;
            }
        }
    }
    other_club = clubs;
    for (s32 k = 0; k < club_count; k = k + 1, other_club = other_club + 1) {
        other_division = other_club->division;
        if (other_division != 0 && *(s32 *)other_division == SWEDISH_FIRST_DIVISION && count < this->entrant_count) {
            count++;
            ((s32 *)this->entrant_clubs)[count - 1] = (s32)other_club;
        }
    }
    shuffle_pointers((char *)(this->entrant_clubs + count * 4 - 64), 16);
    last_club = clubs;
    for (s32 m = 0; m < club_count; m = m + 1, last_club = last_club + 1) {
        last_division = last_club->division;
        if (last_division != 0 && *(s32 *)last_division == SWEDISH_PREMIER_DIVISION && count < this->entrant_count) {
            count++;
            ((s32 *)this->entrant_clubs)[count - 1] = (s32)last_club;
        }
    }
    here::fn_00945333(this->entrant_clubs, 232, 4, (u32)compare_clubs_by_latitude);
    s32 grouped = allocate(this->entrant_count * 4);
    if (grouped == 0) {
        REPORT_ERROR(swe_cup_source, 729);
        return 0;
    }
    s32 group = 0;
    for (s32 groups_left = 8; groups_left != 0; groups_left--) {
        if (group % 2 == 0) {
            group_size = 30;
            seeded_count = 2;
        } else {
            group_size = 31;
            seeded_count = 1;
        }
        s32 slot = (s8)group_size;
        s32 seeds_left = seeded_count;
        s32 unseeded_count = slot - seeds_left;
        s32 taken = 0;
        s32 source = 0;
        if (unseeded_count > 0) {
            do {
                if (source >= this->entrant_count) {
                    break;
                }
                s32 entry = ((s32 *)this->entrant_clubs)[source];
                if (entry != 0) {
                    *(s32 *)(grouped + offset * 4 + taken++ * 4) = entry;
                    ((s32 *)this->entrant_clubs)[source] = 0;
                }
                source++;
            } while (taken < unseeded_count);
        }
        if (seeds_left > 0) {
            do {
                s32 pick = random_below(12) + 232;
                if (((s32 *)this->entrant_clubs)[pick] == 0) {
                    do {
                        pick = random_below(12) + 232;
                    } while (((s32 *)this->entrant_clubs)[pick] == 0);
                }
                seeds_left--;
                *(s32 *)(grouped + offset * 4 + slot-- * 4 - 4) = ((s32 *)this->entrant_clubs)[pick];
                ((s32 *)this->entrant_clubs)[pick] = 0;
            } while (seeds_left != 0);
        }
        offset += (s8)group_size;
        group++;
    }
    free_memory(this->entrant_clubs);
    this->entrant_clubs = grouped;
    return 1;
}
