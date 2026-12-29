#include "game.h"
struct Words2 {
    u32 at[2];
};
extern "C" s32 g_00ae23a8;
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, u16, u8, s32, s32, s32, s32); };
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s32, s32, s32, s32));
SLOT(15, V3c_2, s32, (s8, s32, s32, s32));
void before() {}

void EuroChampQual::finish_group_stage()
{
    s16 whole_frame[528];
    u8 frame[4];
    Cup *stage;
    s32 value;
    Preferences *playoff_clubs;
    s32 stage_2;
    s32 unused;
    s16 playoff_count;
    s32 stage_3;
    s32 stage_4;
    s32 last_group_index;
    s32 value_2;
    s32 unused_2;
    s32 unused_3;
    s32 i;
    s32 value_3;
    s16 value_4;
    s32 value_5;
    s32 value_6;
    s32 j;
    Preferences *favourite_clubs;
    s16 value_7;
    s32 count;
    s32 value_8;
    s32 team_entry;
    Preferences *favourite_clubs_2;
    s32 last_group_index_2;
    s8 value_9;
    s8 value_10;
    s32 hosts_marked;
    s32 stage_5;
    s32 k;
    s8 runners_up_stage;
    s8 count_2;
    s32 last_group_index_3;
    s32 value_11;
    s32 stage_6;
    s32 count_3;
    s32 unused_4;
    s32 value_12;
    s32 value_13;
    if (this->runners_up_stage == -1) {
        last_group_index_3 = -1;
        if (this->last_group_index >= -1) {
            do {
                if (last_group_index_3 == -1) {
                    stage_6 = (s32)this;
                } else {
                    stage_6 = ((s32 *)this->stages)[last_group_index_3];
                }
                count_3 = 0;
                if (*(s16 *)(stage_6 + 62) > 0) {
                    value_11 = last_group_index_3;
                    do {
                        value_13 = *(s32 *)(stage_6 + 177);
                        value_12 = value_13 + count_3 * 59;
                        if (*(s8 *)(value_13 + count_3 * 59 + 55) != 7) {
                            staff_records->record_yearly_award((Club *)*(s32 *)value_12, this->competition, 1052, 100);
                            competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(*(s32 *)(stage_6 + 177) + count_3 * 59) + 83));
                            value_11 = last_group_index_3;
                        }
                        count_3++;
                    } while (count_3 < *(s16 *)(stage_6 + 62));
                    last_group_index_3 = value_11;
                }
                last_group_index_3++;
            } while (last_group_index_3 <= this->last_group_index);
        }
    } else {
        value_10 = (s8)(this->field_f6 - 1) != 0 ? 1 : 3;
        last_group_index_2 = -1;
        hosts_marked = 0;
        value_9 = value_10;
        if (this->last_group_index >= -1) {
            do {
                if (last_group_index_2 == -1) {
                    stage_5 = (s32)this;
                } else {
                    stage_5 = ((s32 *)this->stages)[last_group_index_2];
                }
                for (k = 0; k < *(s16 *)(stage_5 + 62); k++) {
                    count_2 = 0;
                    if (value_9 > 0) {
                        do {
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = ((WcAsiaLeague *)((s32 *)this->stages)[this->runners_up_stage])->get_team_entry(count_2);
                            if (*(s32 *)((WcAsiaLeague *)stage_5)->get_team_entry(k) == *(s32 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2]) {
                                *(s8 *)(((WcAsiaLeague *)stage_5)->get_team_entry(k) + 55) = 7;
                                runners_up_stage = this->runners_up_stage;
                                ((V40_0 *)(s32)this)->call(*(s32 *)((WcAsiaLeague *)stage_5)->get_team_entry(k), 7, runners_up_stage, 0, 0);
                                *(s8 *)(stage_5 + 190) = 2;
                                hosts_marked++;
                                *(s8 *)(stage_5 + 191) = 0;
                                break;
                            }
                            count_2++;
                        } while (count_2 < value_10);
                        value_9 = value_10;
                    }
                }
                if (hosts_marked == value_9) {
                    break;
                }
                last_group_index_2++;
            } while (last_group_index_2 <= this->last_group_index);
        }
        playoff_count = (s8)(this->field_f6 - 1) != 0 ? 8 : 6;
        playoff_clubs = (Preferences *)allocate(playoff_count * 4);
        if (playoff_clubs == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1089);
            return;
        }
        stage_4 = ((s32 *)this->stages)[this->runners_up_stage];
        value_8 = *(s16 *)(stage_4 + 62);
        count = value_8 - playoff_count;
        if (count < value_8) {
            favourite_clubs_2 = playoff_clubs;
            do {
                team_entry = ((WcAsiaLeague *)stage_4)->get_team_entry(count);
                count++;
                *(s32 *)favourite_clubs_2 = *(s32 *)team_entry;
                favourite_clubs_2 = (Preferences *)favourite_clubs_2->favourite_clubs;
            } while (count < *(s16 *)(stage_4 + 62));
        }
        last_group_index = -1;
        if (this->last_group_index >= -1) {
            do {
                if (last_group_index == -1) {
                    stage_4 = (s32)this;
                } else {
                    stage_4 = ((s32 *)this->stages)[last_group_index];
                }
                value_2 = 0;
                value_7 = *(s16 *)(stage_4 + 62);
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = 0;
                if (value_7 > 0) {
                    do {
                        favourite_clubs = playoff_clubs;
                        for (j = 0; j < playoff_count; j++) {
                            if (*(s32 *)favourite_clubs == *(s32 *)(value_2 + *(s32 *)(stage_4 + 177))) {
                                *(s8 *)(value_2 + *(s32 *)(stage_4 + 177) + 55) = 1;
                                staff_records->record_individual_award((Club *)*(s32 *)(value_2 + *(s32 *)(stage_4 + 177)), this->competition, 0, 160, 30);
                                goto L43_l;
                            }
                            favourite_clubs = (Preferences *)favourite_clubs->favourite_clubs;
                        }
                        value_6 = *(s32 *)(stage_4 + 177) + value_2;
                        if (*(s8 *)(value_6 + 55) != 7) {
                            staff_records->record_yearly_award((Club *)*(s32 *)value_6, this->competition, 1052, 100);
                            competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(value_2 + *(s32 *)(stage_4 + 177)) + 83));
                        }
                    L43_l:;
                        ;
                        value_2 += 59;
                        value_4 = *(s16 *)(stage_4 + 62);
                        value_5 = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] += 1;
                    } while (value_5 < value_4);
                }
                last_group_index++;
            } while (last_group_index <= this->last_group_index);
        }
        value_3 = 0;
        for (i = 0; i < *(s16 *)(stage_4 + 62) - playoff_count; i = i + 1, value_3 = value_3 + 59) {
            ((V68_1 *)(s32)this)->call(*(s32 *)(value_3 + *(s32 *)(stage_4 + 177)), -1, 1, 1, 1);
        }
        value = ((V3c_2 *)(s32)this)->call(this->playoff_round, (u32)*(u8 (*)[6])(s32)&whole_frame[6], (u32)&whole_frame[9], 0);
        *(Words2 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(Words2 *)(s32)&g_00dd6ec8;
        if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (u32)&game_date) != 0) {
            *(s32 *)playoff_clubs = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf45c * 290));
            playoff_clubs->favourite_clubs[0] = get_national_team((Nation *)(g_00ae23a8 + g_009cf2e4 * 290));
            playoff_clubs->favourite_clubs[1] = get_national_team((Nation *)(g_00ae23a8 + g_009cf35c * 290));
            playoff_clubs->favourite_clubs[2] = get_national_team((Nation *)(g_00ae23a8 + g_009cf2c0 * 290));
            playoff_clubs->disliked_clubs[0] = get_national_team((Nation *)(g_00ae23a8 + g_009cf474 * 290));
            playoff_clubs->disliked_clubs[1] = get_national_team((Nation *)(g_00ae23a8 + g_009cf4f0 * 290));
            playoff_clubs->disliked_clubs[2] = get_national_team((Nation *)(g_00ae23a8 + g_009cf2dc * 290));
            playoff_clubs->favourite_staff[0] = (Person *)get_national_team((Nation *)(g_00ae23a8 + g_009cf4dc * 290));
            *(s8 *)(value + 14) = *(s8 *)(value + 14) | 2;
            stage_3 = (u32)(new fn_00522e00((s32)this, playoff_count, (s32)playoff_clubs, *(s32 *)*(u8 (*)[6])(s32)&whole_frame[6], (s32)this->competition, value, this->year, this->playoff_round, 4, 0, 20, 1, 0, 0, 0));
            ((s32 *)this->stages)[this->playoff_round] = stage_3;
        } else {
            stage_2 = (u32)(new fn_00522e00((s32)this, playoff_count, (s32)playoff_clubs, *(s32 *)*(u8 (*)[6])(s32)&whole_frame[6], (s32)this->competition, value, this->year, this->playoff_round, 4, 0, 20, 0, 0, 0, 0));
            ((s32 *)this->stages)[this->playoff_round] = stage_2;
        }
        free_memory((s32)playoff_clubs);
        free_memory(value);
        stage = (Cup *)((s32 *)this->stages)[this->playoff_round];
        if (stage == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1187);
            return;
        }
        stage->advance_to_round(0);
        this->current_stage = this->playoff_round;
        return;
    }
}
