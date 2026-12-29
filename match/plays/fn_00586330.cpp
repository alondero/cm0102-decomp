#include "game.h"
extern "C" s32 g_00ae28f0;
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void Cup::draw_quarter_finals()
{
    s32 whole_frame[262];
    u8 frame[4];
    Preferences *pairings;
    Preferences *favourite_clubs;
    s8 result;
    s8 result_2;
    s8 value;
    s8 value_2;
    pairings = (Preferences *)allocate_zeroed(8, 4);
    if (pairings == 0) {
        REPORT_ERROR(european_cup_source, 1890);
        return;
    }
    s8 result_3 = random_below(4);
    do {
        result_2 = random_below(4);
    } while (result_2 == result_3);
    s8 result_4 = random_below(4);
    while (1) {
        if (result_4 != result_3) {
            result = result_3;
            value = result_3;
            value_2 = result_4;
            if (result_4 != result_2) {
                break;
            }
        }
        result_4 = random_below(4);
    }
    while (result == value || result == result_2 || result == value_2) {
        result = random_below(4);
        value_2 = result_4;
        value = result_3;
    }
    *(s32 *)pairings = *(s32 *)((WcAsiaLeague *)((s32 *)this->stages)[value + 8])->get_team_entry(0);
    s32 value_3 = result_2 * 4 + 32;
    pairings->favourite_clubs[0] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)(value_3 + this->stages))->get_team_entry(1);
    pairings->favourite_clubs[1] = (Club *)*(s32 *)((WcAsiaLeague *)((s32 *)this->stages)[value + 8])->get_team_entry(1);
    pairings->favourite_clubs[2] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)(value_3 + this->stages))->get_team_entry(0);
    s32 value_4 = result_4 * 4 + 32;
    pairings->disliked_clubs[0] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)(value_4 + this->stages))->get_team_entry(0);
    s32 value_5 = result * 4 + 32;
    pairings->disliked_clubs[1] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + value_5))->get_team_entry(1);
    pairings->disliked_clubs[2] = (Club *)*(s32 *)((WcAsiaLeague *)*(s32 *)(value_4 + this->stages))->get_team_entry(1);
    pairings->favourite_staff[0] = (Person *)*(s32 *)((WcAsiaLeague *)*(s32 *)(this->stages + value_5))->get_team_entry(0);
    favourite_clubs = pairings;
    for (s32 left = 8; left != 0; left--) {
        ((RusCup2 *)((s32 *)*(s32 *)g_00ae28f0)[this->field_50])->clear_club_flags((Club *)*(s32 *)favourite_clubs);
        favourite_clubs = (Preferences *)favourite_clubs->favourite_clubs;
    }
    s32 value_6 = ((V3c_0 *)(s32)this)->call(12, (u32)whole_frame, (u32)&whole_frame[1], 0);
    s32 value_7 = (u32)(new fn_00522e00((s32)this, 8, (s32)pairings, *whole_frame, (s32)this->competition, value_6, this->season_year, 12, 2, whole_frame[1], 20, 1, 0, 0, 0));
    *(s32 *)(this->stages + 48) = value_7;
    free_memory((s32)pairings);
    free_memory(value_6);
    if (*(s32 *)(this->stages + 48) == 0) {
        REPORT_ERROR(european_cup_source, 1930);
        return;
    }
    s32 value_8 = 32;
    s32 count = 4;
    do {
        *(s32 *)(*(s32 *)((WcAsiaLeague *)*(s32 *)(value_8 + this->stages))->get_team_entry(2) + 475) = -1;
        s32 team_entry = ((WcAsiaLeague *)*(s32 *)(value_8 + this->stages))->get_team_entry(3);
        value_8 += 4;
        count--;
        *(s32 *)(*(s32 *)team_entry + 475) = -1;
    } while (count != 0);
    ((Cup *)*(s32 *)(this->stages + 48))->advance_to_round(0);
    this->current_stage = 12;
}
