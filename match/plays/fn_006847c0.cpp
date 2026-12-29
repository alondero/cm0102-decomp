#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date fn_0054c770(s32);
};
SLOT(5, V14_0, void, (s32, s32));
SLOT(37, V94_1, void, ());
SLOT(4, V10_2, void, (s32, s32));
SLOT(4, V10_3, s8, (s32, s32));
SLOT(10, V28_4, void, ());
SLOT(12, V30_5, void, ());
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s8 League::update_for_date_2(Date *date, NewsObject2 *news)
{
    char text[40];
    char frame__60[16];
    s8 result;
    s16 *pointer;
    s32 value;
    s16 year;
    Nation *nation;
    Competition *competition;
    s16 *pointer_2;
    s32 frame__60_2;
    Nation *nation_2;
    s32 day;
    s32 value_2;
    CompStats *stats;
    CompStats *stats_2;
    s32 i;
    s32 day_2;
    s16 year_2;
    s32 value_3;
    s32 game_date_2;
    s16 game_year_2;
    s32 value_4;
    s32 j;
    u16 game_date_3;
    s8 competition_nation_slot;
    Competition *competition_2;
    s32 day_3;
    s16 year_3;
    s32 value_5;
    char *table_entries;
    s16 team_count;
    s32 leap;
    leap = date->leap;
    Date date_2 = *(Date *)date;
    if (this->field_b5 == 0 && this->is_stage_created != 0) {
        if (this->matches_per_team == -1) {
            team_count = this->team_count;
            if (team_count > 0) {
                this->matches_per_team = (team_count - 1) * this->times_played;
            }
        }
        table_entries = this->table_entries;
        if (table_entries != 0 && table_entries[17] == 0) {
            if (this->group_index == -1) {
                if (news != 0) {
                    day_3 = this->field_d1;
                    value_5 = this->field_d5;
                    *(s32 *)(u8 (*)[32])(s32)&text[8] = day_3;
                    year_3 = date->year;
                    *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 4) = value_5;
                    if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 2) != year_3 || (s16)day_3 != (*date).day) {
                        competition_2 = this->competition;
                        if (competition_2->nation != 0) {
                            competition_nation_slot = get_competition_nation_slot(competition_2);
                            game_date_3 = *(s16 *)((u32)g_00b63d75 + competition_nation_slot * 72) + 1;
                            if (game_date_3 > 364) {
                                game_date_3 = 0;
                            }
                            if (game_date_3 == *(s16 *)&game_date && this->year == *(u16 *)&game_year) {
                                announce_first_fixtures(0);
                            }
                        }
                    }
                }
            } else {
                goto L20_l;
            }
        }
        if (this->group_index == -1) {
            for (j = 0; j <= (s32)this->current_stage; j++) {
                ((V14_0 *)((s32 *)this->child_stages)[j])->call((s32)date, (s32)news);
            }
        }
    L20_l:;
        ;
        game_date_2 = *(s32 *)&this->field_c9;
        game_year_2 = game_year;
        value_4 = this->field_cd;
        *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 8) = game_date_2;
        *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 12) = value_4;
        if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 10) == game_year_2 && (s16)game_date_2 == *(s16 *)&game_date && this->is_finished == 0) {
            this->split_phase = 0;
            ((V94_1 *)(s32)this)->call();
        }
        if (this->group_index == -1) {
            if (this->table_entries != 0) {
                day_2 = this->field_d1;
                value_3 = this->field_d5;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 16) = day_2;
                year_2 = date->year;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 20) = value_3;
                if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 18) != year_2 || (s16)day_2 != (*date).day) {
                    ((V10_2 *)(s32)this)->call(0, 0);
                    if (this->is_finished == 1) {
                        for (i = 0; i <= (s32)this->current_stage; i++) {
                            if (((V10_3 *)((s32 *)this->child_stages)[i])->call(0, 1) == 0) {
                                goto L42_l;
                            }
                        }
                        if ((s32)this->current_stage < (s32)(this->stage - 1)) {
                            ((V28_4 *)(s32)this)->call();
                        } else if (this->field_4c == 0) {
                            ((ClubHistory *)club_history)->record_season((s32)this);
                            if (has_club_league_table(*(s32 *)this->competition) != 0) {
                                club_records->update_league_position_records((s32)this, 1);
                            }
                            if (this->field_e6 != 0) {
                                REPORT_ERROR(league_source, 1868);
                            }
                            ((V30_5 *)(s32)this)->call();
                            stats_2 = this->stats;
                            if (stats_2 != 0) {
                                stats_2->update_season_end_records();
                            }
                            this->field_4c = 1;
                        }
                    }
                L42_l:;
                    ;
                    if (has_club_league_table(*(s32 *)this->competition) != 0) {
                        club_records->update_league_position_records((s32)this, 0);
                    }
                    stats = this->stats;
                    if (stats != 0) {
                        stats->send_new_record_news();
                    }
                }
            } else {
                goto L50_l;
            }
        }
        if (this->table_entries != 0) {
            if (news != 0) {
                if (this->is_finished == 0) {
                    ;
                    reschedule_round((u32)&((T *)&date_2)->fn_0054c770(4));
                }
            } else {
                goto L73_l;
            }
        }
    L50_l:;
        ;
        if (news != 0) {
            if ((s8)(this->field_52 & 2) != 0 && this->group_index == -1) {
                day = this->field_d1;
                value_2 = this->field_d5;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 24) = day;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 28) = value_2;
                if ((*(s16 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 26) != date->year || (s16)day != (*date).day) && this->is_finished == 0 && *(this->table_entries + 17) == 0) {
                    Date date_3(*(s16 *)this->fixture_list, (s16)(*(s16 *)(this->fixture_list + 2) + this->year));
                    competition = this->competition;
                    if (competition != 0 && (((((((((((((((nation_2 = competition->nation)))))))))))))), nation_2 != 0 && *(s32 *)nation_2 == g_009cf218)) {
                        frame__60_2 = *(s32 *)&date_3;
                        *(s32 *)&frame__60 = frame__60_2;
                        *(s32 *)((u8 *)&frame__60 + 4) = date_3.leap;
                        Date result_2 = ((T *)&date_2)->add_days_to_date(5);
                        pointer_2 = (s16 *)&result_2;
                        if (*(s16 *)((u8 *)&frame__60 + 2) == pointer_2[1] && (s16)frame__60_2 == *pointer_2) {
                            squad_numbers->number_league_squads(this, 0, 0);
                        }
                        goto L72_l;
                    }
                    if (competition != 0) {
                        nation = competition->nation;
                        if (nation != 0 && *(s32 *)nation == g_009cf360) {
                            value = *(s32 *)&date_3;
                            *(s32 *)((u8 *)&frame__60 + 8) = value;
                            *(s32 *)((u8 *)&frame__60 + 12) = date_3.leap;
                            Date &date_4 = *(new (text) Date(((T *)&date_2)->add_days_to_date(20)));
                            pointer = (s16 *)(u32)&date_4;
                            year = *(s16 *)((u8 *)&frame__60 + 10);
                            goto L68_l;
                        }
                    }
                    value = *(s32 *)&date_3;
                    {
                    {
                    Date date_5 = *(Date *)&date_3;
                    {
                    {
                    Date result_3 = ((T *)&date_2)->add_days_to_date(14);
                    pointer = (s16 *)&result_3;
                    }
                    year = date_5.year;
                    }
                    }
                    }
                L68_l:;
                    ;
                    if (year == pointer[1] && (s16)value == *pointer) {
                        squad_numbers->number_league_squads(this, 0, 0);
                    }
                }
            }
        L72_l:;
            ;
            ((ClubRecords2 *)&this->field_d1)->copy_date(date);
        }
    L73_l:;
        ;
        result = 1;
    } else {
        result = 0;
    }
    return result;
}
