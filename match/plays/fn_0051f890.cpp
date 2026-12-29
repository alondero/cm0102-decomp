#include "game.h"
SLOT(4, V10_0, s8, (s32, s32));
SLOT(10, V28_1, void, ());
SLOT(12, V30_2, void, ());
SLOT(5, V14_3, void, (s32, s32));
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s8 Cup::update_on_date(s32 date, s32 after_matches)
{
    char text[16];
    char text_2[16];
    s8 current_round;
    s32 current_round_2;
    s32 day;
    s32 value;
    s32 value_2;
    s32 value_3;
    s16 round_count;
    s32 round_table;
    s8 drawn_rounds;
    s32 drawn_rounds_2;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s16 round_count_2;
    s32 round_table_2;
    s32 i;
    CompStats *statistics;
    CompStats *statistics_2;
    s32 stage;
    s32 value_8;
    value_8 = *(s32 *)(date + 4);
    Date &unused = *(new (text_2) Date(*(Date *)(s32 *)date));
    stage = 0;
    if (this->group_index == -1) {
        if (*(s8 *)&this->table_entries != 0) {
            if (this->current_stage >= 0) {
                do {
                    if (((V10_0 *)((s32 *)this->stages)[stage])->call(0, 1) == 0) {
                        goto L11_l;
                    }
                    stage++;
                } while (stage <= this->current_stage);
            }
            if (this->current_stage < this->field_2c - 1) {
                ((V28_1 *)(s32)this)->call();
            } else if (this->field_4c == 0) {
                ((ClubHistory *)club_history)->record_season((s32)this);
                ((V30_2 *)(s32)this)->call();
                statistics_2 = this->statistics;
                if (statistics_2 != 0) {
                    statistics_2->update_season_end_records();
                }
                this->field_4c = 1;
            }
        }
    L11_l:;
        ;
        statistics = this->statistics;
        if (statistics != 0) {
            statistics->send_new_record_news();
        }
    }
    if (this->group_index == -1) {
        for (i = 0; i <= this->current_stage; i++) {
            ((V14_3 *)((s32 *)this->stages)[i])->call((u32)&game_date, after_matches);
        }
    }
    if (after_matches == 0) {
        if (time_of_day == 1) {
            round_count_2 = this->round_count;
            if (round_count_2 > 0) {
                round_table_2 = this->round_table;
                value_7 = round_count_2 * 104 + round_table_2;
                value_6 = value_7;
                if (*(s16 *)(value_7 - 97) == 140) {
                    Date &date_2 = *(new (text) Date(*(s16 *)(value_6 - 104), (s16)(*(s8 *)(value_6 - 102) + this->season_year)));
                    value_4 = *(s32 *)date;
                    value_5 = *(s32 *)(date + 4);
                    *(s32 *)(u8 (*)[8])(s32)&text_2[8] = value_4;
                    *(s32 *)((u8 *)(u8 (*)[8])(s32)&text_2[8] + 4) = value_5;
                    if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text_2[8] + 2) == *(s16 *)((u8 *)&date_2 + 2) && (s16)value_4 == *(s16 *)&date_2) {
                        draw_round(this->round_count - 1);
                    }
                }
            }
            if (*(s8 *)&this->table_entries == 0 && this->drawn_rounds != this->round_count) {
                while (1) {
                    drawn_rounds_2 = this->drawn_rounds;
                    Date date_3(*(s16 *)(this->round_table + drawn_rounds_2 * 104), (s16)(*(s8 *)(this->round_table + drawn_rounds_2 * 104 + 2) + this->season_year));
                    if (date_later((u32)&date_3, date) == 0) {
                        draw_round(this->drawn_rounds);
                        drawn_rounds = this->drawn_rounds;
                        if (drawn_rounds_2 != drawn_rounds) {
                            if (drawn_rounds == this->round_count) {
                                break;
                            }
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        }
    } else if (this->is_active != 0) {
        round_count = this->round_count;
        if (round_count > 0) {
            round_table = this->round_table;
            value_3 = round_count * 104 + round_table;
            value_2 = value_3;
            if (*(s16 *)(value_3 - 97) == 140) {
                Date date_4(*(s16 *)(value_2 - 104), (s16)(*(s8 *)(value_2 - 102) + this->season_year));
                day = *(s32 *)date;
                value = *(s32 *)(date + 4);
                *(s32 *)(u8 (*)[8])(s32)&text[8] = day;
                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = value;
                if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == date_4.year && (s16)day == date_4.day) {
                    advance_to_round(this->round_count - 1);
                }
            }
        }
        if (*(s8 *)&this->table_entries == 0 && this->is_active != 0 && this->current_round != this->round_count) {
            do {
                current_round_2 = this->current_round;
                Date date_5(*(s16 *)(this->round_table + current_round_2 * 104), (s16)(*(s8 *)(this->round_table + current_round_2 * 104 + 2) + this->season_year));
                if ((date_5.year != *(s16 *)(date + 2) || date_5.day != *(s16 *)date) && *(s8 *)(((s32 *)this->round_ties)[this->current_round] + 52) == 0) {
                    break;
                }
                advance_to_round(this->current_round);
                current_round = this->current_round;
                if (current_round_2 == current_round) {
                    break;
                }
            } while (current_round != this->round_count);
        }
    }
    return 0;
}
