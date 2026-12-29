#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void BraNatThird::record_final_standings()
{
    u8 whole_frame[512];
    if (this->history == 0) {
        REPORT_ERROR(bra_nat_third_source, 1186);
        return;
    }
    here::fn_00945333(this->placed_clubs, 56, 4, (u32)compare_club_reputation_nulls_last);
    this->history->add_club_result((Club *)*(s32 *)this->placed_clubs, 1);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 4), 2);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 8), 3);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 12), 3);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 16), 5);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 20), 5);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 24), 7);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 28), 7);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 32), 9);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 36), 9);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 40), 9);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 44), 9);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 48), 9);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 52), 9);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 56), 9);
    this->history->add_club_result((Club *)*(s32 *)(this->placed_clubs + 60), 9);
    s8 index = 16;
    s32 offset = 64;
    s8 place = 16;
    for (s32 remaining = 40; remaining != 0; remaining--) {
        this->history->add_club_result((Club *)*(s32 *)(offset + this->placed_clubs), place);
        index++;
        if (index == place + 8) {
            place = index;
        }
        offset += 4;
    }
}
