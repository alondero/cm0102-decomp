#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void WcConcacafCup::rank_entrants()
{
    u8 whole_frame[512];
    Nation *nation;
    Club *club;
    s16 i = 0;
    s16 rank_index = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1999);
        return;
    }
    s32 sorted = allocate(this->entrant_count * 4);
    if (sorted == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 2007);
        return;
    }
    memcpy((s32 *)sorted, (s32 *)this->entrant_list, this->entrant_count * 4);
    here::fn_00945333(sorted, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[NORTH_AMERICA], 0);
    if (-this->host_count + 3 > 0) {
        do {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[i++], 1);
            rank_index = i;
        } while (i < -this->host_count + 3);
    }
    s16 next_rank = 3 - this->host_count;
    s8 rank = next_rank;
    if (next_rank < 6) {
        while (1) {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], (s8)(rank + 1));
            s16 following = next_rank + 1;
            rank = following;
            if (following >= 6) {
                break;
            }
            next_rank = following;
        }
    }
    for (s32 j = 6; (s16)j < 12; j++) {
        if ((s16)j < 9) {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], 7);
        } else {
            this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], 10);
        }
    }
    for (s32 k = 12; k < this->entrant_count - this->host_count; k++) {
        this->statistics->add_club_result((Club *)((s32 *)sorted)[rank_index++], 13);
    }
    s16 m = 0;
    if (this->entrant_count - this->host_count > 0) {
        s32 entry_index = 0;
        do {
            club = (Club *)((s32 *)sorted)[entry_index];
            if (club != 0) {
                nation = club->nation;
                if (nation != 0) {
                    competition_manager->set_nation_competition(nation, this->competition);
                }
            }
            m++;
            entry_index = m;
        } while (entry_index < this->entrant_count - this->host_count);
    }
    free_memory(sorted);
}
