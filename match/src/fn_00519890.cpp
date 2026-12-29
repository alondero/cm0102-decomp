#include "game.h"
struct T {
    void record_monthly_award(s32, s32, s16, s16, s8);  // fn_0086c000
};
extern "C" u8 g_00ae2c74[];

u32 Cup::record_club_cup_outcome(Club *club, s8 outcome, u32 value, u32 value_2, s32 match, s32 extra)
{
    Competition *competition;
    Continent *continent;
    Nation *nation;
    if (*(s8 *)(match + 58) != 1 && this->field_2c == 0 && this->group_index == -1) {
        if (outcome == 1) {
            staff_records->record_cup_win(club, (Preferences *)match, extra);
            competition = this->competition;
            if (*(s32 *)competition != ENGLISH_LEAGUE_CUP) {
                nation = competition->nation;
                if (nation != 0) {
                    continent = nation->continent;
                    if (continent == 0 || *(s32 *)continent != EUROPE || ((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0 || *(s32 *)((s32)g_00ae2d14 + *(s32 *)club * 6) != -1 || get_competition_nation_slot(this->competition) == -1 || *(s32 *)((u32)nation_slot_competitions + get_competition_nation_slot(this->competition) * 72) != (s32)this->competition) {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
            *(s32 *)((s32)g_00ae2d14 + *(s32 *)club * 6) = UEFA_CUP;
            return 0;
        }
        if (outcome == 2) {
            staff_records->record_cup_runner_up(club, (Preferences *)match, extra);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_cup_third_place(club, (Preferences *)match, extra);
            return 0;
        }
        if (outcome == 0) {
            s16 value_3 = *(s16 *)(match + 52);
            s16 round_count = this->round_count;
            s16 value_4 = value_3 + 1;
            if (value_4 < round_count) {
                s16 value_5 = *(s16 *)(this->round_table + value_4 * 104 + 7);
                if (value_5 != 140) {
                    staff_records->record_individual_award(club, this->competition, *(s16 *)(match + 50), value_5, (s8)(value_3 * 99 / (round_count - 1) + 1));
                    return 0;
                }
            }
        } else {
            if (outcome == -1) {
                ((T *)staff_records)->record_monthly_award((s32)club, (s32)this->competition, *(s16 *)(match + 50), *(s16 *)(match + 48), (s8)(*(s16 *)(match + 52) * 99 / this->round_count + 1));
            }
        }
    }
    return 0;
}
