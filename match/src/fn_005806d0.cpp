#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void EuroChampQual::rank_entrants()
{
    char unused[256];
    char unused_2[256];
    s32 value;
    s16 index;
    Club *qualifying_club;
    s16 place;
    s16 unused_3;
    s16 unused_4;
    s16 unused_5;
    s16 unused_6;
    s16 unused_7;
    s16 unused_8;
    s16 unused_9;
    s16 unused_10;
    s16 unused_11;
    s16 unused_12;
    s16 unused_13;
    s16 unused_14;
    s16 unused_15;
    s16 unused_16;
    s8 value_2;
    place = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(euro_champ_qual_source, 1779);
        return;
    }
    here::fn_00945333(this->qualifying_clubs, this->qualifying_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[g_009cfa10], 1);
    index = 0;
    if (this->qualifying_count > 0) {
        value = 0;
        do {
            value_2 = this->field_f6;
            if (value_2 == 1) {
                if (index < 9) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 1);
                    goto L52_l;
                }
                if (index < 12) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 10);
                    goto L52_l;
                }
                if (index < 15) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 13);
                    goto L52_l;
                }
                if (index < 18) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 16);
                    goto L52_l;
                }
                if (index < 27) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 19);
                    goto L52_l;
                }
                if (index < 36) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 28);
                    goto L52_l;
                }
                if (index < 45) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 37);
                    goto L52_l;
                }
                qualifying_club = (Club *)((s32 *)this->qualifying_clubs)[place];
            } else {
                if (value_2 != 2) {
                    goto L52_l;
                }
                if (index < 9) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 1);
                    goto L52_l;
                }
                if (index < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 10);
                    goto L52_l;
                }
                if (index < 14) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 11);
                    goto L52_l;
                }
                if (index < 18) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 15);
                    goto L52_l;
                }
                if (index < 27) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 19);
                    goto L52_l;
                }
                if (index < 36) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 28);
                    goto L52_l;
                }
                if (index < 45) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 37);
                    goto L52_l;
                }
                qualifying_club = (Club *)((s32 *)this->qualifying_clubs)[place];
            }
            place++;
            this->statistics->add_club_result(qualifying_club, 46);
        L52_l:;
            ;
            competition_manager->set_nation_competition((Nation *)*(s32 *)(((s32 *)this->qualifying_clubs)[value] + 83), this->competition);
            index++;
            value = index;
        } while (value < this->qualifying_count);
    }
}
