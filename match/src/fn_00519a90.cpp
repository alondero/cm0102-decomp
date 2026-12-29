#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae2c74[];
SLOT(34, V88_0, s32, ());

void Cup2::record_final_places()
{
    s32 value;
    s16 value_2;
    Club *nation_club;
    Club *winner = 0;
    Club *runner_up = 0;
    Club *third_club = 0;
    winner = 0;
    runner_up = 0;
    third_club = 0;
    nation_club = 0;
    for (s16 team = 0; team < this->team_count; team++) {
        if (*(s8 *)((s32)this->entry_records + team * 6 + 5) == 1) {
            winner = (Club *)*(s32 *)((s32)this->entry_records + team * 6);
        } else if (*(s8 *)((s32)this->entry_records + team * 6 + 5) == 2) {
            runner_up = (Club *)*(s32 *)((s32)this->entry_records + team * 6);
        } else if (*(s8 *)((s32)this->entry_records + team * 6 + 5) == 3) {
            third_club = (Club *)*(s32 *)((s32)this->entry_records + team * 6);
        }
        if (winner != 0 && runner_up != 0 && third_club != 0) {
            break;
        }
    }
    if (this->competition != 0 && ((Competition *)this->competition)->id == WELSH_PREMIER_CUP) {
        for (s16 team_b = 0; team_b < this->team_count; team_b++) {
            if (*(((CompStats *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[((Competition *)this->competition)->id] + 8))->find_club_record((Club *)*(s32 *)((s32)this->entry_records + team_b * 6)) + 115) == 3) {
                third_club = (Club *)*(s32 *)((s32)this->entry_records + team_b * 6);
                break;
            }
        }
    }
    if (((V88_0 *)((s32 *)*(s32 *)g_00adadfc)[((Competition *)this->competition)->id])->call() != 0) {
        s8 host_nations = host_countries->get_host_nations(((Competition *)this->competition)->id, this->year, (u32)&value, (u32)&value_2, 0);
        if (host_nations == 2) {
            if (*(s16 *)(*(s32 *)g_00ae23a8 + value * 290 + 142) >= *(s16 *)(*(s32 *)g_00ae23a8 + *(s32 *)&value_2 * 290 + 142)) {
                nation_club = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + value * 290));
            } else {
                nation_club = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + *(s32 *)&value_2 * 290));
            }
        } else if (host_nations != 0) {
            nation_club = get_national_team((Nation *)(*(s32 *)g_00ae23a8 + value * 290));
        } else {
            nation_club = 0;
        }
    }
    add_winner_history((s32)this, (s32)winner, (s32)runner_up, (s32)third_club, nation_club);
    if (((Friendly *)*(s32 *)g_00ae2c74)->is_friendly_club_valid(this->competition) == 0 && *(s32 *)((u32)nation_slot_competitions + get_competition_nation_slot((Competition *)this->competition) * 72) == this->competition) {
        record_beaten_semifinalists();
    }
}
