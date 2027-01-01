// league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00682060 exact
s32 compare_text_descending(s32 left, s32 right)
{
    char *text;
    char *left_text;
    text = (char *)*(s32 *)right;
    left_text = (char *)*(s32 *)left;
    return strcmp(left_text, text);
}

// fn_006820a0 exact
void replace_word_form(char *word, s8 form)
{
    for (s32 i = 0; *(s8 *)((s32 *)word_form_table)[i] != 0; i += 4) {
        if (strcmp((char *)((s32 *)word_form_table)[i], word) == 0) {
            char *v;
            if (form == 1) {
                v = (char *)((s32 *)g_009eb32c)[i];
            } else if (form == 2) {
                v = (char *)((s32 *)g_009eb330)[i];
            } else if (form == 3) {
                v = (char *)((s32 *)g_009eb334)[i];
            } else {
                return;
            }
            strcpy(word, v);
            return;
        }
    }
}

// fn_00682150 exact
void replace_word_form_league(char *word, s8 form)
{
    for (s32 i = 0; *(s8 *)((s32 *)g_009eb7ac)[i] != 0; i += 4) {
        if (strcmp((char *)((s32 *)g_009eb7ac)[i], word) == 0) {
            char *v;
            if (form == 1) {
                v = (char *)((s32 *)g_009eb7b0)[i];
            } else if (form == 2) {
                v = (char *)((s32 *)g_009eb7b4)[i];
            } else if (form == 3) {
                v = (char *)((s32 *)g_009eb7b8)[i];
            } else {
                return;
            }
            strcpy(word, v);
            return;
        }
    }
}

// fn_00682200 plays
struct fn_0048c580_0048c650 { virtual ~fn_0048c580_0048c650(); fn_0048c580_0048c650(); };
#pragma pack(push, 1)
struct __declspec(novtable) Dates : fn_0048c580_0048c650 { u8 gap_4[0xc5]; Date m_c9; Date m_d1; };
struct fn_00682200_00682300 : Dates { fn_00682200_00682300(); virtual ~fn_00682200_00682300(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
void before() {}

fn_00682200_00682300::fn_00682200_00682300()
{
    League *self = (League *)this;
    self->stage_type = 2;
    self->field_c4 = 2;
    self->field_e1 = 2;
    self->draw_day = -1;
    self->matches_per_team = -1;
    self->required_capacity = -1;
    self->required_seats = -1;
    self->field_ab = 0;
    self->split_phase = 0;
    self->child_stages = 0;
    self->field_b5 = 0;
    self->table_entries = 0;
    self->field_db = 0;
    self->field_d9 = 3;
    self->field_e6 = 0;
    self->fixed_fixtures = 0;
    self->draw_year_offset = 0;
    self->is_finished = 0;
    *(s32 *)((s32)self + 197) = 0;
    self->custom_row_compare = 0;
}

// fn_006822e0 exact
League *League::delete_this(u32 flags)
{
    League *self = this;
    self->destroy_league_base();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00682300 plays
struct Each10_fn_005a53c0 { u8 body[0x10]; ~Each10_fn_005a53c0() {} };
struct fn_0048c650 { virtual ~fn_0048c650(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_00682300 : fn_0048c650 { u8 gap_4[0xc5]; Blank m_c9; u8 gap_ca[0x7]; Blank m_d1; virtual ~fn_00682300(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
void before() {}

fn_00682300::~fn_00682300()
{
    League *self = (League *)this;
    u8 frame[4];
    s32 fixture_block = self->fixed_fixtures;
    delete[] (Each10_fn_005a53c0 *)fixture_block;
}

// fn_00682380 exact alone
#include "match.h"

extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void *memcpy(void *, const void *, u32);
#pragma pack(push, 1)
struct Base {
    virtual ~Base()
    {
        if (f20 != 0) free_memory(f20);
        if (f24 != 0) {
            free_memory(f24);
            f24 = 0;
        }
    }
    s32 f4;
    s32 f8;
    s32 f12;
    s32 f16;
    s32 f20;
    s32 f24;
    s32 f28;
    s32 f32;
    s32 f36;
    s32 f40;
    s32 f44;
    s32 f48;
    s16 f52;
    s16 f54;
    s16 f56;
    s16 f58;
    s16 f60;
    s16 f62;
    s16 f64;
    s8 f66;
    s8 f67;
    s8 f68;
    s32 f69;
    s8 f73;
    s8 f74;
    s8 f75;
    s32 f76;
    s8 f80;
    s8 f81;
    s8 f82;
    s32 f83[20];
};
struct fn_00682200_00682300 : Base {
    virtual ~fn_00682200_00682300();
    virtual void fn_00685d30();  // apply_result
    virtual void fn_00682760();  // start_new_season
    virtual void fn_0048ce10();  // has_finished_all_stages
    virtual void fn_00689ad0();  // is_competition_finished
    virtual void fn_006847c0();  // update_for_date_2
    virtual void fn_00687b10();  // load_stored_league
    virtual void fn_006891c0();  // save_stored_league
    virtual void fn_0048ceb0();  // return_zero_one_arg
    virtual void fn_0048cea0();  // ignore_value
    virtual void fn_005a8f60();  // do_nothing_finland_awards
    virtual void fn_0048ce70();  // return_zero
    virtual void fn_00684640();  // finish_season_league
    virtual void fn_00583470();  // ignore_value
    virtual void fn_0048cab0();  // format_finish_description
    virtual void fn_00682650();  // get_round_schedule
    virtual void fn_00686670();  // send_outcome_news
    virtual void fn_00686940();  // award_club_outcome_2
    virtual void fn_0048c6d0();  // format_league_fate_news
    virtual void fn_0048dfa0();  // format_club_group_label
    virtual void fn_0048e180();  // return_two
    virtual void fn_0068a3e0();  // get_match_importance
    virtual void fn_0048e1c0();  // collect_entered_clubs
    virtual void fn_0068a850();  // rank_entrants
    virtual void fn_0048e360();  // is_round_flag_clear
    virtual void fn_005bb550();  // always_true_b
    virtual void fn_0048e380();  // set_club_stat_bytes
    virtual void fn_00583470_27();
    virtual void fn_004011c0();  // get_slot28_value
    virtual void fn_004011d0();  // get_slot29_value
    virtual void fn_005dce00();  // return_zero_ger_regional
    virtual void fn_0048f2d0();
    virtual void fn_0068abd0();  // has_club
    virtual void fn_0068ac40();  // predict_club_finish
    virtual void fn_005dce00_34();
    virtual void fn_006826f0();  // set_up_rules_league
    virtual void fn_0068aad0();  // get_match_points
    virtual void fn_00684cd0();  // update_table_status
    virtual void fn_00684790();  // is_flag_two_set
    virtual void fn_006847b0();  // has_relegation_places
    virtual void fn_00687a20();  // get_club_list
    virtual void fn_0068aa30();  // store_final_positions
    virtual void fn_004011e0();  // get_slot42_value
    virtual void fn_004011f0();  // ignore_slot43
    virtual void fn_00689c20();  // run_promotion_chain
    s32 fn_00687710() const;
    fn_00682200_00682300 fn_00682380(const fn_00682200_00682300 &);
    s32 f163;
    s16 f167;
    s16 f169;
    s16 f171;
    s32 f173;
    s32 f177;
    s8 f181;
    s16 f182;
    s16 f184;
    s32 f186;
    s32 f190;
    s8 f194;
    s8 f195;
    s8 f196;
    s32 f197;
    s32 f201;
    s32 f205;
    s32 f209;
    s32 f213;
    s16 f217;
    s16 f219;
    s32 f221;
    s8 f225;
    s16 f226;
    s16 f228;
    s32 f230;
    s32 f234;
};
#pragma pack(pop)

fn_00682200_00682300 fn_00682200_00682300::fn_00682380(const fn_00682200_00682300 &other)
{
    memcpy(this, &other, sizeof *this);
    f186 = allocate(f169 * 65);
    memcpy((void *)f186, (void *)other.f186, f169 * 65);
    f177 = other.fn_00687710();
    f24 = 0;
    f234 = 0;
    f20 = 0;
    f56 = 0;
    f54 = 0;
    return *this;
}

// fn_00682650 exact
s32 League::get_round_schedule(s32 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    REPORT_ERROR(league_source, 184);
    return 0;
}

// fn_006826d0 exact
TeamEntry *WcAsiaLeague::get_team_entry(s32 arg)
{
    void *self = (void *)this;
    u32 scaled = arg * 0x3b;
    return (TeamEntry *)(*(u32 *)((u8 *)self + 0xb1) + scaled);
}

// fn_006826f0 exact
s32 set_up_rules_league()
{
    char unused[256];
    char unused_2[256];
    REPORT_ERROR(league_source, 207);
    return -1;
}

// fn_00682760 exact
void start_new_season()
{
    char unused[256];
    char unused_2[256];
    REPORT_ERROR(league_source, 225);
}

// fn_006827d0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::clear_table(NewsObject2 *teams)
{
    League *self = this;
    char text[60];
    s8 i;
    s32 value;
    s32 value_2;
    NewsObject2 *teams_2;
    s8 matches_played;
    NewsObject2 *news_object2;
    s16 value_5;
    Row14_435 *value_6;
    s16 count;
    s32 value_7;
    s32 value_8;
    char *text_2;
    s32 place_offset;
    s32 count_4;
    s8 count_2;
    s16 value_11;
    s8 value_12;
    s8 value_13;
    s32 last_team_index;
    s32 count_5;
    s32 value_16;
    s32 value_17;
    s32 place_offset_2;
    s32 value_19;
    Club *value_20;
    s32 value_21;
    s32 split_phase;
    s32 value_22;
    char *text_3;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s16 row_points;
    s32 value_27;
    s16 row_points_2;
    s32 custom_row_compare_2;
    s32 value_29;
    s8 count_3;
    s8 value_30;
    s16 team_count_2;
    value_29 = 0;
    if (teams == 0) {
        teams = (NewsObject2 *)self->table_entries;
    }
    if (self->matches_per_team == -1) {
        team_count_2 = self->team_count;
        if (team_count_2 > 0 && self->is_stage_created != 0) {
            self->matches_per_team = (team_count_2 - 1) * self->times_played;
        }
    }
    if (teams != 0) {
        sorting_league = self;
        news_object2 = self->split_phase;
        count_3 = 0;
        while (count_3 < 4) {
            if (news_object2 == 0 && *(s8 *)(count_3 + (s32)self + 197) == 6) {
                teams_2 = teams;
                here::fn_00945333((s32)teams, self->team_count, 59, (u32)compare_table_rows);
                goto go_on_3;
            }
            value_30 = *(s8 *)(count_3 + (s32)self + 197);
            if (value_30 == 0) {
                break;
            }
            if (value_30 == 4 && self->team_count != 0 && teams->field_5 != 0) {
                value_29 = 0;
                if (count_3 == 0) {
                    value_29 = 1;
                }
                self->rank_head_to_head((LeagueTableEntry4 *)teams);
                break;
            }
            count_3++;
        }
        ::custom_row_compare = self->custom_row_compare;
        if (value_29 != 0) {
            here::fn_00945333((s32)teams, self->team_count, 59, (u32)compare_table_rows_by_name);
            teams_2 = teams;
            while (1) {
                count_4 = 0;
                value_22 = 0;
                count_2 = 0;
                if (self->team_count - 1 > 0) {
                    do {
                        text_2 = (char *)self->table_entries;
                        place_offset = count_4 * 59;
                        value_8 = place_offset + (s32)text_2;
                        place_offset_2 = count_4 * 59 + 59;
                        value_17 = place_offset_2 + (s32)text_2;
                        split_phase = (s32)sorting_league->split_phase;
                        if ((s32)((LeagueTableEntry4 *)value_8)->club != 0 && *(s32 *)value_17 != 0) {
                            custom_row_compare_2 = ::custom_row_compare;
                            if (custom_row_compare_2 != 0 && ((s32 (*)(s32, s32))custom_row_compare_2)(value_8, value_17) != 0) {
                                value_24 = ((s32 (*)(s32, s32))::custom_row_compare)(value_8, value_17);
                            } else {
                                value_21 = split_phase * 14;
                                row_points = *(s16 *)(value_21 + value_8 + 25);
                                row_points_2 = *(s16 *)(value_21 + value_17 + 25);
                                if (row_points != row_points_2) {
                                    value_27 = row_points_2;
                                    value_25 = row_points;
                                } else if (*(s8 *)(value_21 + value_8 + 17) == 0 && *(s8 *)(value_21 + value_17 + 17) == 0) {
                                    value_20 = (Club *)((s32)((LeagueTableEntry4 *)value_8)->club);
                                    if (value_20 == 0) {
                                        goto go_on;
                                    }
                                    value_19 = *(s32 *)value_17;
                                    if (value_19 == 0) {
                                        goto go_on;
                                    }
                                    value_27 = value_20->id;
                                    value_25 = *(s32 *)value_19;
                                } else {
                                    last_team_index = sorting_league->team_count - 1;
                                    count = 0;
                                    if (last_team_index > 0) {
                                        value_7 = (s32)((LeagueTableEntry4 *)value_8)->head_to_head;
                                        value_16 = *(s32 *)value_17;
                                        count_5 = 0;
                                        do {
                                            if ((s32)((HeadToHeadEntry *)(value_7 + count_5 * 14))->opponent_club == value_16) {
                                                value_6 = (Row14_435 *)(value_7 + count * 14);
                                                if (value_6 != 0) {
                                                    value_13 = value_6->field_5;
                                                    value_12 = value_6->field_7;
                                                    if (value_13 <= value_12 && value_13 >= value_12) {
                                                        value_11 = value_6->field_8;
                                                        value_5 = value_6->field_a;
                                                        if (value_11 <= value_5 && value_11 >= value_5) {
                                                            break;
                                                        }
                                                    }
                                                    goto go_on_2;
                                                }
                                                break;
                                            }
                                            count++;
                                            count_5 = count;
                                        } while (count_5 < last_team_index);
                                    }
                                    goto go_on;
                                }
                                value_24 = value_27 - value_25;
                            }
                            if (value_24 != 0) {
                                goto go_on_2;
                            }
                        }
                    go_on:;
                        if (compare_table_rows(place_offset + (s32)self->table_entries, place_offset_2 + (s32)self->table_entries) > 0) {
                            text_3 = (char *)self->table_entries;
                            value_23 = place_offset + (s32)text_3;
                            memcpy((s32 *)text, (s32 *)value_23, 59);
                            memcpy((s32 *)value_23, (s32 *)((s32)text_3 + place_offset_2), 59);
                            value_22 = 1;
                            memcpy((s32 *)(place_offset_2 + (s32)self->table_entries), (s32 *)text, 59);
                        }
                    go_on_2:;
                        count_2++;
                        count_4 = count_2;
                    } while (count_4 < self->team_count - 1);
                    teams_2 = teams;
                    if (value_22 == 0) {
                        teams_2 = teams;
                        break;
                    }
                } else {
                    break;
                }
            }
        } else {
            here::fn_00945333((s32)teams, self->team_count, 59, (u32)compare_table_rows);
        }
    go_on_3:;
        teams_2 = teams;
        if (self->group_index != -2 && self->split_phase == 0) {
            for (i = 0; i < self->team_count; i++) {
                value_2 = i * 59 + (s32)teams_2;
                *(s8 *)(value_2 + 4) = i;
                value = *(s32 *)(value_2 + 9);
                if (value != 0) {
                    matches_played = *(s8 *)(value_2 + 17);
                    if (matches_played > 0 && matches_played <= self->matches_per_team) {
                        *(s8 *)(matches_played + value - 1) = i;
                    }
                }
            }
        }
    }
    return 1;
}

// fn_00682b30 plays
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::rank_head_to_head(LeagueTableEntry4 *table)
{
    char unused[512];
    char *mini_table;
    mini_table = (char *)allocate_zeroed(this->team_count, 59);
    if (mini_table == 0) {
        REPORT_ERROR(league_source, 381);
        return;
    }
    for (s16 i = 0; i < this->team_count; i++) {
        s32 row_offset = i * 59;
        *(s32 *)(row_offset + (s32)mini_table) = (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->club;
        s16 count = 0;
        s16 team_index = i;
        if (this->team_count > 0) {
            do {
                if (team_index != count) {
                    s32 opponent_row = (s32)&table[count];
                    if (((LeagueTableEntry4 *)(row_offset + (s32)table))->points == *(s16 *)(opponent_row + 25)) {
                        s32 last_index = this->team_count - 1;
                        s16 count_2 = 0;
                        if (last_index > 0) {
                            s32 club_record = (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->head_to_head;
                            s32 opponent_club = *(s32 *)opponent_row;
                            s32 match_index = 0;
                            do {
                                if ((s32)((HeadToHeadEntry *)(club_record + match_index * 14))->opponent_club == opponent_club) {
                                    s32 match_offset = count_2 * 14;
                                    *(s8 *)(row_offset + (s32)mini_table + 17) += ((HeadToHeadEntry *)(club_record + match_offset))->field_4;
                                    *(s8 *)(row_offset + (s32)mini_table + 18) += ((HeadToHeadEntry *)(match_offset + *(s32 *)(row_offset + (s32)table + 5)))->field_5;
                                    *(s8 *)(row_offset + (s32)mini_table + 19) += ((HeadToHeadEntry *)(match_offset + *(s32 *)(row_offset + (s32)table + 5)))->field_6;
                                    *(s8 *)(row_offset + (s32)mini_table + 20) += ((HeadToHeadEntry *)(match_offset + *(s32 *)(row_offset + (s32)table + 5)))->field_7;
                                    *(s16 *)(row_offset + (s32)mini_table + 21) += ((HeadToHeadEntry *)(match_offset + *(s32 *)(row_offset + (s32)table + 5)))->field_8;
                                    *(s16 *)(row_offset + (s32)mini_table + 23) += ((HeadToHeadEntry *)(match_offset + *(s32 *)(row_offset + (s32)table + 5)))->field_a;
                                    *(s16 *)(row_offset + (s32)mini_table + 25) += ((HeadToHeadEntry *)(match_offset + *(s32 *)(row_offset + (s32)table + 5)))->points;
                                    break;
                                }
                                count_2++;
                                match_index = count_2;
                            } while (match_index < last_index);
                        }
                    }
                }
                count++;
                team_index = i;
            } while (count < this->team_count);
        }
    }
    here::fn_00945333((s32)mini_table, this->team_count, 59, (u32)compare_table_stats);
    s16 team_count = this->team_count;
    s8 count_3 = team_count;
    s16 count_4 = 0;
    if (team_count > 0) {
        do {
            for (s16 j = 0; j < this->team_count; j++) {
                if (*(s32 *)(count_4 * 59 + (s32)mini_table) == (s32)table[j].club) {
                    table[j].table_position = count_3;
                    break;
                }
            }
            s32 next_index = count_4 + 1;
            if (next_index < this->team_count && compare_table_stats(count_4 * 59 + (s32)mini_table, next_index * 59 + (s32)mini_table) != 0) {
                count_3--;
            }
            count_4++;
        } while (count_4 < this->team_count);
    }
    free_memory((s32)mini_table);
}

// fn_00682e10 plays
struct T {
    void send_big_gate_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};
SLOT(27, V6c_0, void, (s32));

void Cup::pay_prize_money()
{
    char unused[512];
    s16 share_total;
    char *text;
    s8 payout_mode = this->field_e1;
    if (payout_mode != 2) {
        if (payout_mode == 3) {
            text = (char *)competition_objects;
            if (text == 0) {
                REPORT_ERROR(league_source, 479);
                return;
            }
            ((V6c_0 *)((s32 *)text)[this->competition->id])->call((s32)this);
            return;
        }
        s16 team_count = this->team_count;
        s16 count = 0;
        if (team_count > 0) {
            share_total = 0;
            do {
                share_total = share_total + count + 1;
                count++;
            } while (count < team_count);
        } else {
            share_total = 0;
        }
        s32 prize_pool = this->prize_fund;
        s16 count_2 = 0;
        if (team_count > 0) {
            do {
                s32 amount = (this->team_count - count_2) * (prize_pool / share_total);
                s32 entry_offset = count_2 * 59;
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)((s32)this->table_entries + entry_offset)))->add_other_income(amount);
                if (amount > 1000) {
                    ((T *)this)->send_big_gate_news(*(s32 *)((s32)this->table_entries + entry_offset), amount, (s8)(amount >> 31), (s8)(count_2 + 1), 0, 0, -2);
                }
                count_2++;
            } while (count_2 < this->team_count);
        }
    }
}

// fn_00682f70 exact
char *League::get_prize_pool(s32 step)
{
    char unused[256];
    char unused_2[256];
    char *total;
    total = 0;
    if (this->team_count == 0) {
        REPORT_ERROR(league_source, 532);
    }
    s16 team_count = this->team_count;
    if (team_count > 0) {
        s32 value = step;
        s32 count = team_count;
        do {
            total = (char *)((s32)total + value);
            value += step;
            count--;
        } while (count != 0);
    }
    return total;
}

// fn_00683010 exact
void League::pay_each_club(s32 amount, Competition *only_competition)
{
    if (finance_manager != 0) {
        s16 count = 0;
        if (this->team_count > 0) {
            do {
                if ((only_competition != 0 && this->table_entries[count].club->last_division != only_competition) == 0) {
                    s32 row_offset = count * 59;
                    ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(row_offset + (s32)this->table_entries)))->add_income((Club *)amount);
                    send_club_payment_news((u32 *)*(s32 *)(row_offset + (s32)this->table_entries), (Club *)amount);
                }
                count++;
            } while (count < this->team_count);
        }
    }
}

// fn_006830b0 exact
void League::move_club_to_division(Club *club, Competition *competition, s32 check_manager)
{
    s32 notify_players;
    StaffContracts *has_numbered_squad_2 = (StaffContracts *)squad_numbers->has_numbered_squad(club, 0);
    club->last_division = club->division;
    club->division = competition;
    if (has_numbered_squad_2 == 0 && squad_numbers->has_numbered_squad(club, has_numbered_squad_2) != 0) {
        notify_players = 1;
    } else {
        notify_players = 0;
    }
    contract_manager_2->clear_pending_listings(club, notify_players);
    if (check_manager != 0 && club->manager == 0) {
        manager_manager->open_manager_vacancy(club, 0);
    }
    if (competition != 0) {
        if (competition_objects != 0) {
            s32 date = competition->id;
            s32 target_league = ((s32 *)competition_objects)[date];
            if (target_league != 0 && club->stadium != 0 && *(s8 *)(target_league + 67) == 2) {
                s16 capacity_wanted = *(s16 *)(target_league + 226);
                if (capacity_wanted != -1) {
                    ((Finance2 *)finance_manager->get_club_finances(club))->expand_stadium(*(s16 *)(target_league + 228), capacity_wanted, date, 0);
                }
            }
        }
        if (((s32 *)competition_objects)[competition->id] != 0 && club->professional_status == 3) {
            club->professional_status = 2;
        }
    }
}

// fn_006831a0 exact
void League::relegate_club(Club *club, Competition *competition, s32 value)
{
    char *text;
    Competition *division;
    division = club->division;
    club->last_division = division;
    club->division = competition;
    contract_manager_2->review_loan_listings(club, club->last_division);
    text = (char *)competition_objects;
    if ((text == 0 || competition == 0 || ((s32 *)text)[competition->id] == 0) && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        manager_manager->remove_manager(club, 1, 7, 0);
    }
}

// fn_00683210 exact
s32 compare_table_rows(s32 left, s32 right)
{
    s32 left_value;
    s32 right_value;
    s32 split_phase = (s32)sorting_league->split_phase;
    if (*(s32 *)left != 0 && *(s32 *)right != 0) {
        s32 custom_row_compare_2 = custom_row_compare;
        if (custom_row_compare_2 != 0) {
            if (((s32 (*)(s32, s32))custom_row_compare_2)(left, right) != 0) {
                return ((s32 (*)(s32, s32))custom_row_compare)(left, right);
            }
        }
        s32 phase_offset = split_phase * 14;
        s16 left_tiebreak = *(s16 *)(phase_offset + left + 25);
        s16 right_tiebreak = *(s16 *)(phase_offset + right + 25);
        if (left_tiebreak != right_tiebreak) {
            return right_tiebreak - left_tiebreak;
        }
        if (*(s8 *)(phase_offset + left + 17) != 0 || *(s8 *)(phase_offset + right + 17) != 0) {
            s32 count = 0;
            while (count < 4) {
                if (split_phase == 0 && *(s8 *)((s32)sorting_league + count + 197) == 6) {
                    return *(s8 *)(left + 4) - *(s8 *)(right + 4);
                }
                s8 sort_mode = *(s8 *)((s32)sorting_league + count + 197);
                if (sort_mode == 0) {
                    break;
                }
                u32 value_7 = sort_mode - 1;
                switch ((s32)value_7) {
                case 0:
                    left_value = *(s16 *)(phase_offset + left + 21) - *(s16 *)(phase_offset + left + 23);
                    right_value = *(s16 *)(phase_offset + right + 21) - *(s16 *)(phase_offset + right + 23);
                    if (left_value != right_value) {
                        return right_value - left_value;
                    }
                    break;
                case 1:
                    left_value = *(s16 *)(phase_offset + left + 21);
                    right_value = *(s16 *)(phase_offset + right + 21);
                    if (left_value != right_value) {
                        return right_value - left_value;
                    }
                    break;
                case 4:
                    left_value = *(s16 *)(left + 49);
                    right_value = *(s16 *)(right + 49);
                    if (left_value != right_value) {
                        return right_value - left_value;
                    }
                    break;
                case 2:
                    left_value = *(s8 *)(phase_offset + left + 18);
                    right_value = *(s8 *)(phase_offset + right + 18);
                    if (left_value != right_value) {
                        return right_value - left_value;
                    }
                    break;
                case 3:
                    if (*(s8 *)(right + 4) - *(s8 *)(left + 4) != 0) {
                        left_value = *(s8 *)(left + 4);
                        right_value = *(s8 *)(right + 4);
                        return right_value - left_value;
                    }
                    break;
                }
                count++;
            }
            if (split_phase == 0) {
                s16 matches_per_team = sorting_league->matches_per_team;
                if (*(s8 *)(left + 17) == matches_per_team && *(s8 *)(right + 17) == matches_per_team) {
                    s32 value_8 = *(s32 *)(*(s32 *)right + 105);
                    if (value_8 != 0) {
                        s32 value_9 = *(s32 *)(*(s32 *)left + 105);
                        if (value_9 != 0) {
                            s32 result = *(s32 *)value_8 - *(s32 *)value_9;
                            if (result != 0) {
                                return result;
                            }
                        }
                    }
                }
            }
            s32 left_club = *(s32 *)left;
            if (left_club != 0) {
                s32 right_club = *(s32 *)right;
                if (right_club != 0) {
                    return *(s32 *)left_club - *(s32 *)right_club;
                }
                return 0;
            }
            return 0;
            return right_value - left_value;
        }
        s32 left_club_2 = *(s32 *)left;
        if (left_club_2 != 0) {
            s32 right_club_2 = *(s32 *)right;
            if (right_club_2 != 0) {
                return *(s32 *)left_club_2 - *(s32 *)right_club_2;
            }
        }
    }
    return 0;
}

// fn_00683410 exact
s32 compare_table_rows_by_name(s32 left, s32 right)
{
    NewsObject2 *split_phase = (NewsObject2 *)((s32)sorting_league->split_phase);
    if (*(s32 *)left != 0 && *(s32 *)right != 0) {
        s32 custom_row_compare_2 = custom_row_compare;
        if (custom_row_compare_2 != 0 && ((s32 (*)(s32, s32))custom_row_compare_2)(left, right) != 0) {
            return ((s32 (*)(s32, s32))custom_row_compare)(left, right);
        }
        s32 row_offset = (s32)split_phase * 14;
        s16 left_sort_key = *(s16 *)(row_offset + left + 25);
        s16 right_sort_key = *(s16 *)(row_offset + right + 25);
        if (left_sort_key != right_sort_key) {
            return right_sort_key - left_sort_key;
        }
        if (*(s8 *)(row_offset + left + 17) != 0 || *(s8 *)(row_offset + right + 17) != 0) {
            s32 result = *(s8 *)(right + 4) - *(s8 *)(left + 4);
            if (result == 0) {
                s32 right_club = *(s32 *)right;
                s32 left_club = *(s32 *)left;
                return strcmp((char *)(left_club + 4), (char *)(right_club + 4));
            }
            return result;
        }
        s32 left_club_2 = *(s32 *)left;
        if (left_club_2 != 0) {
            s32 right_club_2 = *(s32 *)right;
            if (right_club_2 != 0) {
                return *(s32 *)left_club_2 - *(s32 *)right_club_2;
            }
        }
    }
    return 0;
}

// fn_006834f0 plays
s32 compare_table_stats(s32 left, s32 right)
{
    s8 *sort_rules;
    League *sorting_league_2;
    s32 right_value;
    s32 left_value;
    if (*(s32 *)left != 0 && *(s32 *)right != 0) {
        s16 left_tiebreak = *(s16 *)(left + 25);
        s16 right_tiebreak = *(s16 *)(right + 25);
        if (left_tiebreak != right_tiebreak) {
            right_value = right_tiebreak;
            left_value = left_tiebreak;
        } else {
            sorting_league_2 = sorting_league;
            s32 value_5 = -(s32)sorting_league_2 - 197;
            sort_rules = &sorting_league_2->sort_rules;
            while (1) {
                s8 sort_mode = *sort_rules;
                if (sort_mode != 0) {
                    u32 value_7 = sort_mode - 1;
                    switch ((s32)value_7) {
                    case 0:
                        left_value = *(s16 *)(left + 21) - *(s16 *)(left + 23);
                        right_value = *(s16 *)(right + 21) - *(s16 *)(right + 23);
                        if (left_value != right_value) {
                            return right_value - left_value;
                        }
                        break;
                    case 1:
                        left_value = *(s16 *)(left + 21);
                        right_value = *(s16 *)(right + 21);
                        if (left_value != right_value) {
                            return right_value - left_value;
                        }
                        break;
                    case 4:
                        left_value = *(s16 *)(left + 49);
                        right_value = *(s16 *)(right + 49);
                        if (left_value != right_value) {
                            return right_value - left_value;
                        }
                        break;
                    case 2:
                        left_value = *(s8 *)(left + 18);
                        right_value = *(s8 *)(right + 18);
                        if (left_value != right_value) {
                            return right_value - left_value;
                        }
                        break;
                    }
                    sort_rules++;
                    if (value_5 + (s32)sort_rules >= 4) {
                        return 0;
                    }
                } else {
                    return 0;
                }
            }
        }
        return right_value - left_value;
    }
    return 0;
}

// fn_006835c0 plays alone
#include "game.h"
#include "never_set.h"
extern "C" void __stdcall fn_009462bb(s32, s32, s32, s32);
void do_nothing();  // fn_005a53c0
SLOT(31, V7c_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 fn_0068a030(s32, s32, s32, s32, s32, s32, s32);
}
void before() {}

u32 League::make_fixture_list()
{
    struct Frame {
        u8 unused[7];
        s8 value;
        u8 unused_2[20];
        char fixture[80];
        u8 unused_3[548];
    } frame;
    League *self = this;
    s32 value_2;
    s32 value_3;
    s32 result;
    s32 i;
    s16 *pointer;
    char *text;
    s32 fixture_offset;
    char *schedule;
    s32 team_slots;
    char **count;
    s32 value_5;
    s32 count_2;
    s32 count_3;
    s32 value_6;
    s16 round_count_3;
    s8 value_8;
    s32 fixture_record;
    s32 fixture_offset_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 *count_4;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 last_team_index;
    s32 value_34;
    s16 team_count_2;
    s32 count_5;
    char *text_2;
    s32 fixed_fixtures_2;
    s32 value_39;
    s32 team_count_3;
    s32 count_6;
    LeagueFixtureDate *fixture_record_2;
    s32 count_10;
    s16 round_count_2;
    s8 value_44;
    s32 value_45;
    LeagueTableEntry4 *value_46;
    s32 count_11;
    s32 count_7;
    char *text_3;
    s32 value_48;
    LeagueTableEntry4 *value_49;
    s32 count_12;
    s32 club_id;
    LeagueTableEntry4 *table_entries_2;
    s32 value_53;
    s32 *pointer_2;
    s32 fixed_fixtures_3;
    s32 count_13;
    s32 fixed_fixtures_4;
    s8 group_index_2;
    s16 value_58;
    s8 value_59;
    s16 value_60;
    s16 year_2;
    s32 competition_id;
    Competition *competition;
    s16 competition_name_id_2;
    s32 competition_id_2;
    Competition *competition_2;
    s32 count_8;
    char *object;
    char **count_9;
    s32 value_65;
    value_11 = -1;
    team_slots = self->team_count % 2 + self->team_count;
    count_5 = 0;
    frame.value = 0;
    Date date;
    NEVER_SET(*(s32 *)&frame.fixture[40], 0x40);
    value_65 = team_slots * 4 + 4;
    self->is_finished = 0;
    schedule = allocate_object(value_65);
    if (schedule == 0) {
        REPORT_ERROR(league_source, 1020);
        result = 0;
    } else {
        count_8 = 1;
        if (team_slots >= 1) {
            count_9 = (char **)(schedule + 4);
            do {
                object = allocate_object(team_slots * 4);
                if (object == 0) {
                    REPORT_ERROR(league_source, 1029);
                    delete_object((s32)schedule);
                    result = 0;
                    return result;
                }
                *count_9 = object;
                count_8++;
                count_9++;
            } while (count_8 <= team_slots);
            count_5 = 0;
        }
        self->build_round_robin_grid(schedule, team_slots);
        competition_2 = self->competition;
        if ((s32)competition_2 == count_5 ||
            ((competition_id_2 = competition_2->id) != FIFA_WORLD_CUP && competition_id_2 != EUROPEAN_FOOTBALL_CHAMPIONSHIP)) {
            self->shuffle_fixture_order(team_slots);
        }
        competition = self->competition;
        competition_name_id_2 = self->competition_name_id;
        competition_id = competition->id;
        *(s32 *)&frame.fixture[20] = (s32)competition;
        year_2 = self->year;
        *(s16 *)&frame.fixture[50] = competition_name_id_2;
        value_60 = self->field_ab;
        *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfbff;
        *(s32 *)frame.fixture = competition_id;
        value_59 = self->field_c4;
        *(s16 *)&frame.fixture[44] = year_2;
        value_58 = self->field_db;
        *(s16 *)&frame.fixture[56] = value_60;
        frame.fixture[58] = value_59;
        group_index_2 = self->group_index;
        *(s16 *)&frame.fixture[54] = value_58;
        *(s16 *)&frame.fixture[48] = count_5;
        frame.fixture[67] = -1;
        frame.fixture[68] = -1;
        frame.fixture[69] = -1;
        frame.fixture[70] = -1;
        frame.fixture[71] = -1;
        frame.fixture[72] = -1;
        frame.fixture[73] = -1;
        frame.fixture[74] = -1;
        frame.fixture[75] = -1;
        frame.fixture[76] = -1;
        *(s32 *)&frame.fixture[8] = -1;
        frame.fixture[66] = group_index_2;
        frame.fixture[61] = 0;
        frame.fixture[62] = 0;
        frame.fixture[59] = -1;
        ((V7c_0 *)self)->call((u32)frame.fixture);
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(self->fixture_list[self->round_count - 1].day, (s16)(self->fixture_list[self->round_count - 1].year_offset + self->year)));
        fixed_fixtures_4 = self->fixed_fixtures;
        *(s16 *)&frame.fixture[38] = date.day;
        *(s16 *)&frame.fixture[36] = date.year;
        if (fixed_fixtures_4 != count_5 && self->year == *(u16 *)(fixed_fixtures_4 + 2)) {
            if (self->round_count > (s16)count_5) {
                count_10 = count_5;
                count_13 = count_5;
                while (1) {
                    team_count_3 = self->team_count;
                    count_6 = 0;
                    value_39 = team_count_3 / 2;
                    if (value_39 > count_13) {
                        do {
                            fixed_fixtures_3 = self->fixed_fixtures;
                            *(s16 *)&frame.fixture[52] = count_5;
                            pointer_2 = (s32 *)(value_39 * count_5 * 16 + count_6 * 16 + fixed_fixtures_3);
                            count_7 = 0;
                            count_12 = -1;
                            count_11 = -1;
                            count_12 = -1;
                            count_11 = -1;
                            if (team_count_3 > 0) {
                                value_53 = pointer_2[2];
                                value_3 = pointer_2[3];
                                table_entries_2 = self->table_entries;
                                value_2 = value_53;
                                do {
                                    club_id = table_entries_2->club->id;
                                    if (value_2 == club_id) {
                                        count_12 = count_7;
                                    }
                                    if (value_3 == club_id) {
                                        count_11 = count_7;
                                    }
                                    count_7++;
                                    table_entries_2++;
                                } while (count_7 < team_count_3);
                            }
                            text_3 = (char *)self->table_entries;
                            value_49 = (LeagueTableEntry4 *)(count_12 * 59 + (s32)text_3);
                            value_46 = (LeagueTableEntry4 *)((s32)text_3 + count_11 * 59);
                            value_48 = (s32)value_49->club;
                            *(s32 *)&frame.fixture[28] = value_48;
                            value_45 = (s32)value_46->club;
                            *(s32 *)&frame.fixture[32] = value_45;
                            frame.fixture[64] = value_49->field_38 == 0;
                            frame.fixture[65] = value_46->field_38 == 0;
                            if (value_48 != 0) {
                                *(s32 *)&frame.fixture[12] = ((Club *)value_48)->id;
                            } else {
                                *(s32 *)&frame.fixture[12] = -1;
                            }
                            if (value_45 != 0) {
                                *(s32 *)&frame.fixture[16] = ((Club *)value_45)->id;
                            } else {
                                *(s32 *)&frame.fixture[16] = -1;
                            }
                            stadium_manager->assign_match_stadium(*(s32 *)(count_10 + (s32)self->fixture_list + 61), (MatchFixture *)(u32)frame.fixture, self->field_24);
                            fixture_record_2 = (LeagueFixtureDate *)((s32)self->fixture_list + count_10);
                            *(s16 *)&frame.fixture[40] = fixture_record_2->year_offset + self->year;
                            *(s16 *)&frame.fixture[42] = fixture_record_2->day;
                            value_44 = fixture_record_2->field_4;
                            round_count_2 = self->round_count;
                            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfcff;
                            frame.fixture[63] = value_44;
                            if (*(s16 *)&frame.fixture[52] != round_count_2 - 1 && fixture_record_2->field_b != 4) {
                                *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xf7ff;
                            } else {
                                frame.fixture[78] = frame.fixture[78] | 8;
                            }
                            fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
                            team_count_3 = self->team_count;
                            count_6++;
                            value_39 = team_count_3 / 2;
                        } while (count_6 < value_39);
                    }
                    count_5++;
                    count_10 += 65;
                    if (count_5 >= self->round_count) {
                        break;
                    }
                    count_13 = 0;
                }
                count_5 = 0;
            }
            fixed_fixtures_2 = self->fixed_fixtures;
            if (fixed_fixtures_2 != count_5) {
                text_2 = (char *)(fixed_fixtures_2 - 4);
                fn_009462bb(fixed_fixtures_2, 16, *(s32 *)(fixed_fixtures_2 - 4), (u32)do_nothing);
                delete_object((s32)text_2);
            }
            self->fixed_fixtures = count_5;
        } else {
            value_5 = team_slots - 1;
            count_2 = 1;
            if (self->times_played * value_5 >= 1) {
                do {
                    value_11 = here::fn_0068a030(value_11, (u32)&frame.value, self->competition->id, self->team_count, self->times_played, self->round_count, self->field_d9);
                    value_16 = count_2 % value_5;
                    if (value_16 == 0) {
                        value_16 = value_5;
                    }
                    team_count_2 = self->team_count;
                    *(s16 *)&frame.fixture[52] = value_11;
                    if (team_count_2 >= 1) {
                        count_3 = 0;
                        count_4 = (s32 *)(schedule + 4);
                        do {
                            value_15 = ((s32 *)*count_4)[value_16];
                            if (value_15 != 0) {
                                if ((count_2 - 1) / (team_slots - 1) % 2 == 0 ? (self->year + self->group_index) % 2 != 0 : (self->year + self->group_index) % 2 == 0) {
                                    if (value_15 > 0) {
                                        value_14 = value_15 - 1;
                                        value_34 = ((s32 *)schedule)[value_14 + 1];
                                        value_23 = count_3;
                                    } else {
                                        value_23 = -value_15 - 1;
                                        value_34 = ((s32 *)schedule)[value_23 + 1];
                                        value_14 = count_3;
                                    }
                                } else {
                                    if (value_15 > 0) {
                                        value_23 = value_15 - 1;
                                        value_34 = ((s32 *)schedule)[value_23 + 1];
                                        value_14 = count_3;
                                    } else {
                                        value_14 = -value_15 - 1;
                                        value_34 = ((s32 *)schedule)[value_14 + 1];
                                        value_23 = count_3;
                                    }
                                }
                                ((s32 *)value_34)[value_16] = 0;
                                if (value_23 >= 0) {
                                    last_team_index = self->team_count - 1;
                                    if (value_23 <= last_team_index && value_14 >= 0 && value_14 <= last_team_index) {
                                        value_18 = (s32)&self->table_entries;
                                        if (self->field_24 != -1) {
                                            value_21 = *(s32 *)value_18 + value_14;
                                            value_20 = value_14 * 58 + value_21;
                                            value_19 = value_20;
                                            value_32 = *(s32 *)(*(s32 *)value_20 + 105);
                                            if (value_32 != 0 && *(s32 *)value_32 == self->field_24) {
                                                *(s32 *)&frame.fixture[28] = *(s32 *)value_19;
                                                value_24 = (s32)self->table_entries + value_23;
                                                value_22 = value_23 * 58 + value_24;
                                                value_31 = value_22;
                                                value_12 = *(s32 *)value_22;
                                                *(s32 *)&frame.fixture[32] = value_12;
                                                frame.fixture[64] = *(s8 *)(value_19 + 56) == 0;
                                                frame.fixture[65] = *(s8 *)(value_31 + 56) == 0;
                                            } else {
                                                value_30 = (s32)self->table_entries + value_23;
                                                value_29 = value_23 * 58 + value_30;
                                                value_28 = value_29;
                                                *(s32 *)&frame.fixture[28] = *(s32 *)value_29;
                                                value_12 = *(s32 *)value_19;
                                                *(s32 *)&frame.fixture[32] = value_12;
                                                frame.fixture[64] = *(s8 *)(value_28 + 56) == 0;
                                                frame.fixture[65] = *(s8 *)(value_19 + 56) == 0;
                                            }
                                        } else {
                                            value_17 = *(s32 *)value_18 + value_14;
                                            value_27 = value_23 * 59 + *(s32 *)value_18;
                                            *(s32 *)&frame.fixture[28] = *(s32 *)value_27;
                                            value_13 = value_14 * 58 + value_17;
                                            value_26 = value_13;
                                            value_12 = *(s32 *)value_13;
                                            *(s32 *)&frame.fixture[32] = value_12;
                                            frame.fixture[64] = *(s8 *)(value_27 + 56) == 0;
                                            frame.fixture[65] = *(s8 *)(value_26 + 56) == 0;
                                        }
                                        value_25 = *(s32 *)&frame.fixture[28];
                                        if (value_25 != 0) {
                                            *(s32 *)&frame.fixture[12] = *(s32 *)value_25;
                                        } else {
                                            *(s32 *)&frame.fixture[12] = -1;
                                        }
                                        if (value_12 != 0) {
                                            *(s32 *)&frame.fixture[16] = *(s32 *)value_12;
                                        } else {
                                            *(s32 *)&frame.fixture[16] = -1;
                                        }
                                        fixture_offset_2 = value_11 * 65;
                                        stadium_manager->assign_match_stadium(*(s32 *)(fixture_offset_2 + (s32)self->fixture_list + 61), (MatchFixture *)(u32)frame.fixture, self->field_24);
                                        fixture_record = fixture_offset_2 + (s32)self->fixture_list;
                                        *(s16 *)&frame.fixture[40] = *(s16 *)(fixture_record + 2) + self->year;
                                        round_count_3 = self->round_count;
                                        *(s16 *)&frame.fixture[42] = *(s16 *)fixture_record;
                                        value_8 = *(s8 *)(fixture_record + 4);
                                        *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfcff;
                                        value_6 = round_count_3 - 1;
                                        frame.fixture[63] = value_8;
                                        if (*(s16 *)&frame.fixture[52] == value_6) {
                                            frame.fixture[78] = frame.fixture[78] | 8;
                                        } else {
                                            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xf7ff;
                                        }
                                        fixture_manager->schedule_fixture((Preferences *)frame.fixture, 1);
                                    }
                                }
                            }
                            count_4++;
                            count_3++;
                        } while (count_3 + 1 <= self->team_count);
                    }
                    value_5 = team_slots - 1;
                    count_2++;
                } while (count_2 <= self->times_played * value_5);
            }
        }
        if (team_slots >= 1) {
            count = (char **)(schedule + 4);
            do {
                delete_object((s32)*count);
                count++;
                team_slots--;
            } while (team_slots != 0);
        }
        delete_object((s32)schedule);
        fixture_offset = 0;
        for (i = 0; i < self->round_count; i = i + 1, fixture_offset = fixture_offset + 65) {
            text = (char *)self->fixture_list;
            pointer = (s16 *)(fixture_offset + (s32)text);
            if (((LeagueFixtureDate *)(fixture_offset + (s32)text))->field_b == 3) {
                ;
                self->reschedule_round((u32)(u32)&Date(*pointer, (s16)(pointer[1] + self->year)));
            }
        }
        result = 1;
    }
    return result;
}

// fn_00683ee0 plays alone
#include "game.h"
struct T {
    s32 fn_0054c8e0(s32, s32);
    s16 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acee0
    void announce_first_fixtures(s32);  // fn_00683ee0
    s32 fn_007875e0(s32);
};
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

void T::announce_first_fixtures(s32 told_clubs)
{
    League *self = (League *)this;
    char year[8];
    s8 value;
    s32 stage_index;
    s8 count;
    League *league;
    LinkedList *linked_list;
    s16 count_2;
    s32 entry_offset;
    MatchFixture *item;
    s8 slot;
    s8 value_5;
    s8 value_6;
    s16 result;
    Club *home_club_2;
    s8 index;
    s32 item_2;
    List list;
    count_2 = 0;
    if (self->group_index == -1 || told_clubs == 0) {
        told_clubs = (u32)&list;
    }
    if (has_club_league_table(self->competition->id) != 0 && self->group_index == -1) {
        Date date(self->fixture_list->day, (s16)(self->fixture_list->year_offset + self->year));
        Date result_2 = ((ClubRecords2 *)&date)->copy_date((Date *)((T *)&date)->fn_0054c8e0((u32)&year, 5));
        if (self->team_count > 0) {
            linked_list = (LinkedList *)told_clubs;
            do {
                entry_offset = count_2 * 59;
                if (((T *)news_manager)->fn_007875e0((s32)((LeagueTableEntry4 *)((s32)self->table_entries + entry_offset))->club) != 0) {
                    linked_list->current_node = linked_list->head_node;
                    item_2 = linked_list->next_item();
                    while (item_2 != 0) {
                        if (*(s32 *)item_2 == *(s32 *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + entry_offset))->club) {
                            break;
                        }
                        item_2 = linked_list->next_item();
                    }
                    if (item_2 == 0) {
                        *(s32 *)&result_2 = *(s32 *)&date;
                        *(s32 *)&year = *(s32 *)&date.year;
                        value = 0;
                        List fixture_list_2;
                        result = ((T *)fixture_manager)->collect_fixtures_in_window((u32)&year, (u32)&result_2, (u32)&value, 1, self->competition->id, -1, -1, *(s32 *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + entry_offset))->club, -1, -1, -1, -1, 3, (u32)&fixture_list_2, 0, self->group_index, -1, 1);
                        if (result == 3) {
                            slot = result;
                            Message message(13, 0);
                            ((NewsObject *)&message)->set_value(0, self->competition->id);
                            ((NewsObject *)&message)->set_value(1, *(s32 *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + entry_offset))->club);
                            ((NewsObject *)&message)->set_value(2, self->year);
                            *(s32 *)((u8 *)&fixture_list_2 + 10) = *(s32 *)((u8 *)&fixture_list_2 + 2);
                            item = (MatchFixture *)((LinkedList *)&fixture_list_2)->next_item();
                            if (item != 0) {
                                do {
                                    ((NewsObject *)&message)->set_value(slot, (u16)item->match_day);
                                    index = slot + 2;
                                    ((NewsObject *)&message)->set_value((s8)(slot + 1), (u16)item->match_year);
                                    home_club_2 = item->home_club;
                                    if ((s32)((LeagueTableEntry4 *)((s32)self->table_entries + entry_offset))->club == (s32)home_club_2) {
                                        ((NewsObject *)&message)->set_value(index, item->away_club->id);
                                        value_6 = slot + 4;
                                        ((NewsObject *)&message)->set_value((s8)(slot + 3), 1);
                                        slot = value_6;
                                    } else {
                                        ((NewsObject *)&message)->set_value(index, home_club_2->id);
                                        value_5 = slot + 4;
                                        ((NewsObject *)&message)->set_value((s8)(slot + 3), 0);
                                        slot = value_5;
                                    }
                                    item = (MatchFixture *)((LinkedList *)&fixture_list_2)->next_item();
                                } while (item != 0);
                            }
                            news_manager->send_to_club((char *)&message, (Club *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + entry_offset))->club);
                            ((LinkedList *)told_clubs)->append_item((s32)((LeagueTableEntry4 *)((s32)self->table_entries + entry_offset))->club, 4);
                            linked_list = (LinkedList *)told_clubs;
                        }
                    }
                }
                count_2++;
            } while (count_2 < self->team_count);
            told_clubs = (s32)linked_list;
        }
        if (self->group_index == -1) {
            count = 0;
            if ((s32)self->current_stage >= 0) {
                stage_index = 0;
                do {
                    league = (League *)((s32 *)self->child_stages)[stage_index];
                    if (league->stage_type == 2) {
                        ((T *)league)->announce_first_fixtures(told_clubs);
                    }
                    count++;
                    stage_index = count;
                } while (stage_index <= (s32)self->current_stage);
            }
        }
    }
}

// fn_00684230 exact
struct T {
    void move_to_weekday(s16, s32);  // fn_0054a2d0
    void set_value(s8, s32);  // fn_00785790
    s32 fn_007875e0(s32);
};
struct fn_0077bbe0 { u8 body[0xdf]; fn_0077bbe0(s32, s32); };

void League::send_group_draw_news()
{
    NewsObject *news = 0;
    if (this->team_count <= 8) {
        s8 count = 0;
        if (this->team_count > 0) {
            do {
                if (((T *)news_manager)->fn_007875e0((s32)this->table_entries[count].club) != 0) {
                    if (news == 0) {
                        news = (NewsObject *)new fn_0077bbe0(21, (s32)news);
                        Date date(this->fixture_list->day, (s16)(this->fixture_list->year_offset + this->year));
                        Date date_2;
                        Date date_3;
                        ((ClubRecords2 *)&date_2)->copy_date(&date);
                        s8 count_2 = 0;
                        while (count_2 < 8) {
                            if (*(s8 *)(count_2 * 7 + (s32)this->fixture_list + 11) == -1) {
                                break;
                            }
                            ((T *)&date)->move_to_weekday(*(s8 *)(count_2 * 7 + (s32)this->fixture_list + 9), (u32)&date_3);
                            if (date_later((u32)&date_2, (u32)&date_3) != 0) {
                                ((ClubRecords2 *)&date_2)->copy_date(&date_3);
                            }
                            count_2++;
                        }
                        ((T *)news)->set_value(0, this->competition->id);
                        ((T *)news)->set_value(1, this->competition_name_id);
                        ((T *)news)->set_value(3, date_2.day);
                        ((T *)news)->set_value(4, (u16)*(s32 *)&date_2.year);
                        ((T *)news)->set_value(5, this->team_count - 1);
                    }
                    ((T *)news)->set_value(2, this->table_entries[count].club->id);
                    s8 count_3 = 6;
                    for (s8 i = 0; i < this->team_count; i++) {
                        if (i != count) {
                            ((T *)news)->set_value(count_3++, this->table_entries[i].club->id);
                        }
                    }
                    news_manager->send_to_club((char *)news, this->table_entries[count].club);
                }
                count++;
            } while (count < this->team_count);
            if (news != 0) {
                delete_object((s32)news);
            }
        }
    }
}

// fn_006844b0 plays
u32 League::build_round_robin_grid(char *grid, s32 team_count)
{
    s32 row_index;
    s32 *count;
    s32 *count_2;
    s32 *pointer;
    s32 *count_3;
    if (team_count >= 1) {
        count_3 = (s32 *)(grid + 4);
        s32 count_4 = team_count;
        do {
            s32 count_5 = 1;
            if (team_count > 1) {
                do {
                    count_5++;
                    ((s32 *)*count_3)[count_5 - 1] = 0;
                } while (count_5 < team_count);
            }
            count_3++;
            count_4--;
        } while (count_4 != 0);
    }
    s32 slot_index = team_count - 1;
    pointer = (s32 *)grid;
    s32 count_6 = -1;
    for (s32 i = 1; i < team_count; i = i + 1, pointer = pointer + 1) {
        if (i <= team_count / 2) {
            ((s32 *)pointer[1])[slot_index] = team_count;
            ((s32 *)((s32 *)grid)[team_count])[slot_index] = count_6;
        } else {
            ((s32 *)pointer[1])[slot_index] = -team_count;
            ((s32 *)((s32 *)grid)[team_count])[slot_index] = i;
        }
        if (slot_index == team_count - 2) {
            slot_index = 1;
        } else if (slot_index == team_count - 1) {
            slot_index = 2;
        } else {
            slot_index += 2;
        }
        count_6--;
    }
    s32 last_team = team_count - 1;
    if (last_team >= 2) {
        s32 count_7 = -last_team;
        count = (s32 *)((s32)grid + last_team * 4);
        s32 last_team_index = last_team;
        do {
            row_index = last_team - 1;
            s32 parity = (last_team_index + count_7) % 2;
            s32 count_8 = 1;
            if (team_count >= 1) {
                s32 count_9 = -1;
                count_2 = (s32 *)(grid + 4);
                s32 count_10 = row_index;
                s32 count_11 = count_7;
                do {
                    s32 value_7 = *count_2;
                    s32 cell_address = value_7 + count_10 * 4;
                    if (((s32 *)value_7)[count_10] == 0) {
                        if (parity != 0) {
                            *(s32 *)cell_address = last_team;
                            ((s32 *)*count)[count_10] = count_9;
                        } else {
                            *(s32 *)cell_address = count_11;
                            ((s32 *)*count)[count_10] = count_8;
                        }
                        parity = -parity + 1;
                    }
                    last_team_index = team_count - 1;
                    if (count_10 == last_team_index) {
                        count_10 = 1;
                    } else {
                        count_10++;
                    }
                    count_8++;
                    count_9--;
                    count_2++;
                    count_11 = count_7;
                } while (count_8 <= team_count);
            }
            count_7++;
            count--;
            last_team = row_index;
        } while (row_index >= 2);
    }
    return 1;
}

// fn_00684640 exact
SLOT(34, V88_0, s32, ());

void Cup::finish_season_league()
{
    s32 first_out[2];
    Club *region;
    Nation *nation;
    Nation *nation_2;
    Club *club;
    Club *clubs_2;
    Club *third = 0;
    CupFinalists *table_entries = this->table_entries;
    region = 0;
    Club *runner_up = table_entries->runner_up_club;
    Club *winner = table_entries->winner_club;
    if (this->team_count > 2) {
        third = table_entries->field_76;
    }
    if (winner->division == this->competition) {
        clubs_2 = clubs;
        club = clubs_2;
        for (s32 i = 0; i < club_count - nation_count; i = i + 1, club = club + 1) {
            if (club->last_division == this->competition) {
                club->last_division = 0;
            }
        }
    }
    if (((V88_0 *)((s32 *)competition_objects)[this->competition->id])->call() != 0) {
        s8 host_nations = host_countries->get_host_nations((MatchFixture *)this->competition->id, this->season_year, (u32)first_out, (u32)&first_out[1], 0);
        if (host_nations == 2) {
            nation = &nations[first_out[1]];
            nation_2 = &nations[*first_out];
            if (nations[*first_out].reputation >= nation->reputation) {
                region = get_national_team(nation_2);
            } else {
                region = get_national_team(nation);
            }
        } else if (host_nations != 0) {
            region = get_national_team(&nations[*first_out]);
        } else {
            region = 0;
        }
    }
    add_winner_history((s32)this, winner, runner_up, third, region);
}

// fn_00684790 exact
s32 League2::is_flag_two_set()
{
    if (this->field_be != 0 && (s8)(this->field_d9 & 2) != 0) {
        return 1;
    }
    return 0;
}

// fn_006847b0 exact
s32 League2::has_relegation_places()
{
    return this->field_c1 != 0;
}

// fn_006847c0 plays alone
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
    s32 packed_date;
    s16 year;
    Nation *nation;
    Competition *competition;
    s16 *date_fields;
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
    Date date_2 = *date;
    if (this->field_b5 == 0 && this->is_stage_created != 0) {
        if (this->matches_per_team == -1) {
            team_count = this->team_count;
            if (team_count > 0) {
                this->matches_per_team = (team_count - 1) * this->times_played;
            }
        }
        table_entries = (char *)this->table_entries;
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
                            game_date_3 = (s16)nation_award_days[competition_nation_slot].field_0 + 1;
                            if (game_date_3 > 364) {
                                game_date_3 = 0;
                            }
                            if (game_date_3 == *(s16 *)&game_date && this->year == *(u16 *)&game_year) {
                                announce_first_fixtures(0);
                            }
                        }
                    }
                }
            }
        }
        if (this->group_index == -1) {
            for (j = 0; j <= (s32)this->current_stage; j++) {
                ((V14_0 *)((s32 *)this->child_stages)[j])->call((s32)date, (s32)news);
            }
        }
        game_date_2 = *(s32 *)&this->last_result_date;
        game_year_2 = game_year;
        value_4 = this->field_cd;
        *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 8) = game_date_2;
        *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 12) = value_4;
        if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 10) == game_year_2 && (s16)game_date_2 == *(s16 *)&game_date && this->is_finished == 0) {
            this->split_phase = 0;
            ((V94_1 *)this)->call();
        }
        if (this->group_index == -1) {
            if (this->table_entries != 0) {
                day_2 = this->field_d1;
                value_3 = this->field_d5;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 16) = day_2;
                year_2 = date->year;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 20) = value_3;
                if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 18) != year_2 || (s16)day_2 != (*date).day) {
                    ((V10_2 *)this)->call(0, 0);
                    if (this->is_finished == 1) {
                        for (i = 0; i <= (s32)this->current_stage; i++) {
                            if (((V10_3 *)((s32 *)this->child_stages)[i])->call(0, 1) == 0) {
                                break;
                            }
                        }
                        if (i > (s32)this->current_stage) {
                            if ((s32)this->current_stage < (s32)(this->stage - 1)) {
                                ((V28_4 *)this)->call();
                            } else if (this->field_4c == 0) {
                                club_history->record_season(this);
                                if (has_club_league_table(this->competition->id) != 0) {
                                    club_records->update_league_position_records((s32)this, 1);
                                }
                                if (this->field_e6 != 0) {
                                    REPORT_ERROR(league_source, 1868);
                                }
                                ((V30_5 *)this)->call();
                                stats_2 = this->stats;
                                if (stats_2 != 0) {
                                    stats_2->update_season_end_records();
                                }
                                this->field_4c = 1;
                            }
                        }
                    }
                    if (has_club_league_table(this->competition->id) != 0) {
                        club_records->update_league_position_records((s32)this, 0);
                    }
                    stats = this->stats;
                    if (stats != 0) {
                        stats->send_new_record_news();
                    }
                }
            }
        }
        if (this->table_entries != 0) {
            if (news != 0) {
                if (this->is_finished == 0) {
                    ;
                    reschedule_round((u32)&((T *)&date_2)->fn_0054c770(4));
                }
            }
        }
        if (news != 0) {
            if ((s8)(this->field_52 & 2) != 0 && this->group_index == -1) {
                day = this->field_d1;
                value_2 = this->field_d5;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 24) = day;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 28) = value_2;
                if ((*(s16 *)((u8 *)(u8 (*)[32])(s32)&text[8] + 26) != date->year || (s16)day != (*date).day) && this->is_finished == 0 && this->table_entries->matches_played == 0) {
                    Date date_3(this->fixture_list->day, (s16)(this->fixture_list->year_offset + this->year));
                    competition = this->competition;
                    if (competition != 0 && (nation_2 = competition->nation) != 0 && nation_2->id == ARGENTINA) {
                        frame__60_2 = *(s32 *)&date_3;
                        *(s32 *)&frame__60 = frame__60_2;
                        *(s32 *)((u8 *)&frame__60 + 4) = date_3.leap;
                        Date result_2 = ((T *)&date_2)->add_days_to_date(5);
                        date_fields = (s16 *)&result_2;
                        if (*(s16 *)((u8 *)&frame__60 + 2) == date_fields[1] && (s16)frame__60_2 == *date_fields) {
                            squad_numbers->number_league_squads(this, 0, 0);
                        }
                    } else {
                        if (competition != 0 && (nation = competition->nation) != 0 && nation->id == ITALY) {
                            packed_date = *(s32 *)&date_3;
                            *(s32 *)((u8 *)&frame__60 + 8) = packed_date;
                            *(s32 *)((u8 *)&frame__60 + 12) = date_3.leap;
                            Date &date_4 = *(new (text) Date(((T *)&date_2)->add_days_to_date(20)));
                            pointer = (s16 *)(u32)&date_4;
                            year = *(s16 *)((u8 *)&frame__60 + 10);
                        } else {
                            packed_date = *(s32 *)&date_3;
                            {
                                {
                                    Date date_5 = *&date_3;
                                    {
                                        {
                                            Date result_3 = ((T *)&date_2)->add_days_to_date(14);
                                            pointer = (s16 *)&result_3;
                                        }
                                        year = date_5.year;
                                    }
                                }
                            }
                        }
                        if (year == pointer[1] && (s16)packed_date == *pointer) {
                            squad_numbers->number_league_squads(this, 0, 0);
                        }
                    }
                }
            }
            ((ClubRecords2 *)&this->field_d1)->copy_date(date);
        }
        result = 1;
    } else {
        result = 0;
    }
    return result;
}

// fn_00684cd0 plays alone
#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memset(s32 *, s32, u32);
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s8, s8, s8, s8));
#pragma pack(1)
namespace here {
    s8 fn_009452ca(s32) throw();
}

s8 League::update_table_status()
{
    struct Frame {
        u8 unused[6];
        s8 value;
        s8 value_2;
        s32 value_3;
        u8 unused_2[524];
    } frame;
    League *self = this;
    s32 result;
    s32 place_flags;
    s16 team_count_5;
    s32 value_5;
    s32 value_6;
    s32 place_offset;
    LeagueTableEntry4 *value_8;
    char *text;
    s8 value_9;
    s8 table_position;
    Competition *competition;
    Continent *continent;
    Nation *nation;
    s8 table_position_2;
    char *text_2;
    s8 *pointer;
    char *text_3;
    s32 value_12;
    s8 value_13;
    s16 count;
    s8 table_position_3;
    s32 value_15;
    Block250 *table_row;
    s8 value_17;
    s8 value_18;
    s32 value_19;
    char *text_4;
    s8 value_20;
    s8 value_21;
    s32 value_22;
    s8 value_23;
    s16 value_24;
    s8 value_25;
    s32 value_26;
    s16 team_count_2;
    s16 team_count_3;
    s32 count_2;
    s16 count_3;
    s8 value_29;
    s32 place_offset_2;
    s32 count_4;
    char *text_5;
    s32 value_31;
    NewsObject2 *news_object2;
    s32 value_32;
    s8 value_33;
    s16 matches_per_team_2;
    char *text_6;
    s32 value_36;
    s32 max_points;
    char *text_7;
    s16 matches_per_team_3;
    s8 *pointer_2;
    s16 team_count_4;
    s16 count_5;
    s8 value_40;
    s32 value_41;
    s8 value_42;
    s8 outcome_2;
    s16 team_count_6;
    s16 count_6;
    s8 value_45;
    s32 value_46;
    s8 value_47;
    s8 outcome_3;
    s16 team_count_7;
    s16 i;
    s16 team_count_8;
    s8 outcome_4;
    s8 result_2;
    s16 team_count_9;
    frame.value_2 = -1;
    if (self->matches_per_team == -1) {
        team_count_9 = self->team_count;
        if (team_count_9 > 0 && self->is_stage_created != 0) {
            self->matches_per_team = (team_count_9 - 1) * self->times_played;
        }
    }
    result = self->is_finished;
    if (result == 0) {
        self->clear_table(0);
        place_flags = allocate(self->team_count);
        if (place_flags == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(league_source, (char *)place_flags, (char *)place_flags, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1993);
                result_2 = show_message(error_title, message_text, place_flags);
                left_button_down = place_flags;
            }
            return result_2;
        }
        memset((s32 *)place_flags, -1, self->team_count);
        frame.value_3 = *(s32 *)&self->field_be;
        if (((Bits0_1 *)&self->field_d9)->field != 0) {
            team_count_8 = self->team_count;
            for (i = 0; i < team_count_8; i++) {
                outcome_4 = self->table_entries[i].outcome;
                if (outcome_4 != -2 && outcome_4 != -4 && outcome_4 != 3) {
                    frame.value_2 = i;
                    break;
                }
            }
        }
        count_6 = 0;
        value_45 = 0;
        team_count_7 = self->team_count;
        frame.value = 0;
        if (team_count_7 > 0) {
            do {
                if (value_45 > 1) {
                    break;
                }
                value_46 = (u32)&frame.value_3 + value_45;
                if (*(s8 *)((u32)&frame.value_3 + value_45) != 0) {
                    do {
                        if (count_6 >= self->team_count) {
                            break;
                        }
                        outcome_3 = self->table_entries[count_6].outcome;
                        if (outcome_3 != -2 && outcome_3 != -4 && outcome_3 != 3) {
                            value_47 = *(s8 *)((u32)&frame.value_3 + value_45) - 1;
                            *(s8 *)(count_6 + place_flags) = frame.value;
                            *(s8 *)value_46 = value_47;
                        }
                        count_6++;
                    } while (*(s8 *)value_46 != 0);
                }
                value_45 = frame.value + 1;
                team_count_6 = self->team_count;
                frame.value = value_45;
            } while (count_6 < team_count_6);
        }
        count_5 = self->team_count - 1;
        value_40 = 3;
        frame.value = 3;
        if (count_5 >= 0) {
            do {
                if (value_40 < 2) {
                    break;
                }
                value_41 = (u32)&frame.value_3 + value_40;
                if (*(s8 *)((u32)&frame.value_3 + value_40) != 0) {
                    do {
                        if (count_5 < 0) {
                            break;
                        }
                        outcome_2 = self->table_entries[count_5].outcome;
                        if (outcome_2 != 0 && outcome_2 != 1 && outcome_2 != 5) {
                            value_42 = *(s8 *)((u32)&frame.value_3 + value_40) - 1;
                            *(s8 *)(count_5 + place_flags) = frame.value;
                            *(s8 *)value_41 = value_42;
                        }
                        count_5--;
                    } while (*(s8 *)value_41 != 0);
                }
                value_40 = frame.value -= 1;
            } while (count_5 >= 0);
        }
        count_2 = 0;
        team_count_4 = self->team_count;
        frame.value_3 = 0;
        if (team_count_4 > 0) {
            do {
                count_4 = (s16)count_2;
                place_offset_2 = count_4 * 59;
                pointer_2 = (s8 *)((s32)self->table_entries + place_offset_2);
                if (pointer_2[57] != pointer_2[58]) {
                    value_29 = count_2 + 1;
                    pointer_2[57] = value_29;
                    text_7 = (char *)self->table_entries;
                    frame.value = value_29;
                    max_points = (self->matches_per_team - ((LeagueTableEntry4 *)(place_offset_2 + (s32)text_7))->matches_played) * self->points_for_win + ((LeagueTableEntry4 *)(place_offset_2 + (s32)text_7))->points;
                    if (*(s16 *)&frame.value_3 > 0) {
                        value_36 = 0;
                        do {
                            text_6 = (char *)self->table_entries;
                            matches_per_team_3 = self->matches_per_team;
                            if (((LeagueTableEntry4 *)((s32)text_6 + place_offset_2))->matches_played < matches_per_team_3 && ((LeagueTableEntry4 *)((s32)text_6 + value_36))->matches_played < matches_per_team_3 ? max_points >= ((LeagueTableEntry4 *)((s32)text_6 + value_36))->points : ((LeagueTableEntry4 *)((s32)text_6 + value_36))->matches_played < matches_per_team_3 ? max_points == ((LeagueTableEntry4 *)((s32)text_6 + value_36))->points : ((LeagueTableEntry4 *)((s32)text_6 + place_offset_2))->matches_played < matches_per_team_3 ? max_points >= ((LeagueTableEntry4 *)((s32)text_6 + value_36))->points : max_points == ((LeagueTableEntry4 *)((s32)text_6 + value_36))->points && self->field_e6 != 0) {
                                ((LeagueTableEntry4 *)((s32)text_6 + place_offset_2))->field_39 -= 1;
                            }
                            value_36 += 59;
                            count_4--;
                        } while (count_4 != 0);
                        value_29 = frame.value;
                    }
                    *(s8 *)(place_offset_2 + (s32)self->table_entries + 58) = value_29;
                    count_3 = value_29;
                    if (count_3 < self->team_count) {
                        do {
                            text_5 = (char *)self->table_entries;
                            matches_per_team_2 = self->matches_per_team;
                            news_object2 = (NewsObject2 *)(count_3 * 59 + (s32)text_5);
                            value_33 = news_object2->field_11;
                            value_31 = news_object2->field_19;
                            value_32 = (matches_per_team_2 - value_33) * self->points_for_win + value_31;
                            if (((LeagueTableEntry4 *)((s32)text_5 + place_offset_2))->matches_played < matches_per_team_2 && value_33 < matches_per_team_2 ? value_32 >= ((LeagueTableEntry4 *)((s32)text_5 + place_offset_2))->points : value_33 < matches_per_team_2 ? value_32 >= ((LeagueTableEntry4 *)((s32)text_5 + place_offset_2))->points : ((LeagueTableEntry4 *)((s32)text_5 + place_offset_2))->matches_played < matches_per_team_2 ? value_32 == ((LeagueTableEntry4 *)((s32)text_5 + place_offset_2))->points : value_32 == value_31 && self->field_e6 != 0) {
                                ((LeagueTableEntry4 *)((s32)text_5 + place_offset_2))->field_3a += 1;
                            }
                            count_3++;
                        } while (count_3 < self->team_count);
                    }
                    count_2 = frame.value_3;
                }
                count_2++;
                team_count_3 = self->team_count;
                frame.value_3 = count_2;
            } while ((s16)count_2 < team_count_3);
        }
        value_5 = 0;
        team_count_2 = self->team_count;
        frame.value_3 = 0;
        if (team_count_2 > 0) {
            value_26 = frame.value_2 + 1;
            do {
                place_offset = (s16)value_5 * 59;
                table_row = (Block250 *)((s32)self->table_entries + place_offset);
                value_22 = table_row->field_3a;
                if (value_22 == value_26) {
                    value_25 = table_row->field_37;
                    if (value_25 != 3 && value_25 != -2 && value_25 != -4 && value_25 != 5) {
                        table_row->field_37 = 5;
                        ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), 5, self->group_index, 0, 0);
                    }
                } else {
                    value_21 = *(s8 *)(value_22 + place_flags - 1);
                    if (value_21 == 0) {
                        value_23 = table_row->field_37;
                        if ((value_23 == -1 || value_23 == 1) && value_23 != -4 && value_23 != -2) {
                            value_24 = self->field_d9;
                            if ((s8)(value_24 & 2) != 0) {
                                if (value_23 != 0) {
                                    table_row->field_37 = 0;
                                    ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), 0, self->group_index, 0, 0);
                                }
                            } else if ((s8)(value_24 & 4) != 0) {
                                if (value_23 != 7) {
                                    table_row->field_37 = 7;
                                    ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), 7, self->group_index, 0, 0);
                                }
                            } else if ((s8)(value_24 & 8) != 0 && value_23 != 6) {
                                table_row->field_37 = 6;
                                ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), 6, self->group_index, 0, 0);
                            }
                        }
                    } else if (value_21 == 1) {
                        if (table_row->field_37 == -1) {
                            table_row->field_37 = 1;
                            ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), 1, self->group_index, 0, 0);
                        }
                    } else {
                        value_18 = *(s8 *)(table_row->field_39 + place_flags - 1);
                        if (value_18 == 3) {
                            contract_manager_2->review_loan_listings(table_row->field_0, self->competition);
                            text_4 = (char *)self->table_entries;
                            value_20 = ((LeagueTableEntry4 *)(place_offset + (s32)text_4))->outcome;
                            value_19 = place_offset + (s32)text_4 + 55;
                            if (value_20 == -1 || value_20 == 2 || value_20 == -4) {
                                *(s8 *)value_19 = 3;
                                ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), 3, self->group_index, 0, 0);
                            }
                        } else if (value_18 == 2) {
                            value_17 = table_row->field_37;
                            if (value_17 == -1 || value_17 == -2) {
                                table_row->field_37 = 2;
                                ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), 2, self->group_index, 0, 0);
                            }
                        }
                    }
                }
                if ((s8)(*(s8 *)&self->field_d9 & 32) != 0) {
                    text_3 = (char *)self->table_entries;
                    value_15 = self->field_c0;
                    table_position_3 = ((LeagueTableEntry4 *)((s32)text_3 + place_offset))->field_39;
                    pointer = (s8 *)((s32)text_3 + place_offset);
                    if (table_position_3 > self->field_be + value_15) {
                        value_13 = pointer[58];
                        if (value_13 <= self->team_count - self->field_c1 - value_15) {
                            count = table_position_3 - 1;
                            value_12 = 1;
                            if (count < value_13) {
                                do {
                                    if (value_12 == 0) {
                                        break;
                                    }
                                    if (*(s8 *)(count + place_flags) != -1) {
                                        value_12 = 0;
                                    }
                                    count++;
                                } while (count < value_13);
                            }
                            if (value_12 != 0) {
                                if (pointer[55] == -1) {
                                    pointer[55] = -2;
                                    ((V40_0 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), -2, self->group_index, 0, 0);
                                }
                            }
                        }
                    }
                }
                text_2 = (char *)self->table_entries;
                table_position_2 = ((LeagueTableEntry4 *)(place_offset + (s32)text_2))->field_39;
                if (table_position_2 == ((LeagueTableEntry4 *)(place_offset + (s32)text_2))->field_3a && table_position_2 < 9 && self->group_index == -1 && has_club_league_table(self->competition->id) != 0 && self->higher_division_id == -1 && ((ClubEuropeanStatus *)club_season_states)[*(s32 *)*(s32 *)(place_offset + (s32)self->table_entries)].european_competition_id == -1) {
                    competition = self->competition;
                    nation = competition->nation;
                    if (nation != 0 && nation->id != SCOTLAND) {
                        continent = nation->continent;
                        if (continent != 0 && continent->id == EUROPE) {
                            uefa_seeding_2->get_nation_places(competition->nation, (u32)&frame.value_2, (u32)&frame.value);
                            text = (char *)self->table_entries;
                            table_position = ((LeagueTableEntry4 *)(place_offset + (s32)text))->field_39;
                            value_8 = (LeagueTableEntry4 *)(place_offset + (s32)text);
                            value_9 = frame.value_2;
                            if (table_position <= value_9) {
                                ((ClubEuropeanStatus *)club_season_states)[*(s32 *)(s32)value_8->club].european_competition_id = EUROPEAN_CHAMPIONS_CUP;
                            } else if (table_position <= value_9 + frame.value - 1) {
                                ((ClubEuropeanStatus *)club_season_states)[*(s32 *)(s32)value_8->club].european_competition_id = UEFA_CUP;
                            }
                        }
                    }
                }
                value_6 = frame.value_3;
                ((V68_1 *)self)->call(*(s32 *)(place_offset + (s32)self->table_entries), self->group_index, (s8)(value_6 + 1), *(s8 *)(place_offset + (s32)self->table_entries + 57), *(s8 *)(place_offset + (s32)self->table_entries + 58));
                value_5 = value_6 + 1;
                team_count_5 = self->team_count;
                frame.value_3 = value_5;
            } while ((s16)value_5 < team_count_5);
        }
        return here::fn_009452ca(place_flags);
    }
    return result;
}

// fn_006854a0 exact
struct Bits0_1 {
    u8 field : 1;
};

u32 League::has_won_title(Club *club, MatchFixture *match)
{
    NewsObject2 *table;
    s32 count;
    s16 matches_per_team;
    s16 matches_left;
    NewsObject2 *news_object2;
    s8 points_for_win;
    s16 team_count;
    s32 entry;
    s16 i;
    s8 outcome;
    s32 table_row;
    s16 j;
    char *table_entries;
    s16 team_count_2;
    if (match->field_42 == -1 && has_club_league_table(this->competition->id) != 0 && ((Bits0_1 *)&this->field_d9)->field != 0 && this->round_count >= 24) {
        team_count_2 = this->team_count;
        table_entries = (char *)this->table_entries;
        for (j = 0; j < team_count_2; j++) {
            if (((LeagueTableEntry4 *)table_entries)[j].club == club) {
                table_row = (s32)&((LeagueTableEntry4 *)table_entries)[j];
                if (table_row != 0) {
                    outcome = *(s8 *)(table_row + 55);
                    if (outcome != 5 && outcome != 2 && outcome != 3 && outcome != -2 && outcome != -4 && outcome != -5) {
                        table = copy_table();
                        if (table != 0) {
                            add_result_to_table(match, (LeagueTableEntry4 *)table, this->team_count, 0, 0, 0);
                            clear_table(table);
                            team_count = this->team_count;
                            for (i = 0; i < this->team_count; i++) {
                                if (*(s32 *)(i * 59 + (s32)table) == (s32)club) {
                                    entry = i * 59 + (s32)table;
                                    goto go_on;
                                }
                            }
                            entry = 0;
                        go_on:;
                            if (*(s8 *)(entry + 4) != 0) {
                                ;
                                free_table(table);
                                return 0;
                            }
                            count = 1;
                            if (team_count > 1) {
                                matches_per_team = this->matches_per_team;
                                points_for_win = this->points_for_win;
                                do {
                                    news_object2 = (NewsObject2 *)((s16)count * 59 + (s32)table);
                                    matches_left = news_object2->field_11;
                                    if ((s16)((matches_per_team - matches_left) * points_for_win + news_object2->field_19) >= table->field_19 && (table->field_11 != matches_per_team || matches_left != matches_per_team)) {
                                        free_table(table);
                                        return 0;
                                    }
                                    count++;
                                } while ((s16)count < this->team_count);
                            }
                            free_table(table);
                            return 1;
                        }
                        break;
                    }
                    break;
                }
                break;
            }
        }
    }
    return 0;
}

// fn_00685640 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 league_source[];  // g_009f15f4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 news_manager;  // g_00b7431c
extern "C" s32 stadium_manager;  // g_00dd7ef4
s32 is_human_club(s32);  // fn_0053b900
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_dates_league();  // fn_00685cf0
void compare_person_ids();  // fn_008b4e00
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    void move_to_weekday(s32, s32);  // fn_0054a2d0
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    void schedule_fixture(s32, s32);  // fn_005aa680
    void remove_fixture(s32);  // fn_005abc30
    u16 collect_fixtures(s32, s32, s32, s32, s32, s32, s32);  // fn_005abd90
    s16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void reschedule_round(s32);  // fn_00685640
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    void set_value(s32, s32);  // fn_00785790
    void send_to_club(s32, s32);  // fn_007861e0
    void assign_match_stadium(s32, s32, s32);  // fn_0085c260
};
#pragma pack(1)

void T::reschedule_round(s32 date)
{
    struct Frame {
        char text_0[80];
        u8 unused_50[320];
        s16 values_190[34];
        u8 unused_1d4[268];
    } frame;
    League *self = (League *)((s32)this);


    s8 count;
    s32 value;
    s32 item;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 result;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s8 value_11;
    s8 count_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    u16 result_2;
    s16 value_15;
    s32 value_16;
    s16 value_17;
    s16 value_18;
    u16 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    Date date_2;
    Date date_3;
    Date date_4;
    value_15 = self->round_count;
    if (value_15 != 0) {
        value_16 = (s32)self->fixture_list;
        value_18 = self->year;
        value_19 = *(u16 *)(date + 2);
        value_21 = value_16 + value_15 * 64;
        value_20 = value_15 + value_21;
        value_22 = *(u16 *)(value_15 + value_21 - 63) + value_18;
        if (value_19 <= value_22 && (value_19 != value_22 || *(s16 *)date <= *(s16 *)(value_20 - 65))) {
            value_17 = value_19 - value_18;
            frame.values_190[0] = *(s16 *)date;
            frame.values_190[1] = value_17;
            value_3 = fn_00946464((u32)frame.values_190, value_16, value_15, 65, (u32)compare_dates_league);
            if (value_3 != 0 && *(s8 *)(value_3 + 11) != -1) {
                List list;
                result_2 = ((T *)fixture_manager)->collect_fixtures(*(s16 *)(date + 2), *(s16 *)date, *(s8 *)(value_3 + 4), *(s32 *)(s32)self->competition, -1, self->group_index, (u32)(u8 *)&list);
                if (result_2 != 0) {
                    if (result_2 < 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)league_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2976);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    } else {
                        count_2 = 0;
                        value_12 = 0;
                        while (count_2 < 8) {
                            value_14 = count_2 * 7;
                            value_13 = value_3 + value_14;
                            if (*(s8 *)(value_3 + value_14 + 11) == -1) {
                                break;
                            }
                            if ((*(s32 *)(value_13 + 5) & 0x7fc0) != 0) {
                                value_12 = 1;
                            }
                            count_2++;
                        }
                        if (value_12 != 0) {
                            fn_00945333(value_3 + 5, count_2, 7, (u32)compare_person_ids);
                        }
                        count = 0;
                        while (count < 8) {
                            value_4 = count * 7;
                            value_2 = value_4 + value_3;
                            if (*(s8 *)(value_4 + value_3 + 11) == -1) {
                                break;
                            }
                            value_11 = *(s8 *)(value_2 + 10);
                            if (value_11 >= 0 && value_11 <= 2) {
                                Date date_5(*(s16 *)date, *(s16 *)(date + 2));
                                ((T *)(u32)(u8 *)&date_5)->move_to_weekday(*(s8 *)(value_2 + 9), (u32)(u8 *)&date_2);
                                if (date_earlier((u32)(u8 *)&date_5, (u32)(u8 *)&date_2) != 0) {
                                    ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c5b0(2)));
                                    ((T *)(u32)(u8 *)&date_4)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c5b0(5)));
                                } else {
                                    ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c8e0(5)));
                                    ((T *)(u32)(u8 *)&date_4)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c8e0(2)));
                                }
                                value = 0;
                                value_6 = -1;
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                item = ((T *)(u32)(u8 *)&list)->next_item();
                                if (item != 0) {
                                    do {
                                        if (self->group_index == *(s8 *)(item + 66)) {
                                            if (*(s8 *)(value_2 + 11) == 3) {
                                                if (is_human_club(*(s32 *)(item + 28)) != 0 && (value_10 = *(s32 *)(item + 24)) != 0 && (value_9 = *(s32 *)(value_10 + 56)) != 0 && ((value_8 = *(s32 *)(value_9 + 31)), *(s32 *)(*(s32 *)(item + 28) + 83) == value_8 || *(s32 *)(*(s32 *)(item + 32) + 83) == value_8)) {
                                                    value_7 = 100;
                                                } else {
                                                    value_7 = 50;
                                                }
                                            } else {
                                                result = random_below(*(s16 *)(*(s32 *)(item + 32) + 128) + 1500);
                                                value_7 = result + random_below(*(s16 *)(*(s32 *)(item + 28) + 128));
                                            }
                                            if (*(s8 *)(value_2 + 11) != 3 && (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date_3, *(s32 *)((u8 *)&date_3 + 2), *(s32 *)&date_4, *(s32 *)((u8 *)&date_4 + 2), *(s32 *)*(s32 *)(item + 28), 0, -1, -2, -1) != 0 || ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date_3, *(s32 *)((u8 *)&date_3 + 2), *(s32 *)&date_4, *(s32 *)((u8 *)&date_4 + 2), *(s32 *)*(s32 *)(item + 32), 0, -1, -2, -1) != 0)) {
                                                value_7 = 0;
                                            }
                                            if ((s16)value_7 > (s16)value_6) {
                                                value = item;
                                                value_6 = value_7;
                                            }
                                        }
                                        item = ((T *)(u32)(u8 *)&list)->next_item();
                                    } while (item != 0);
                                    if (value != 0) {
                                        memcpy((s32 *)frame.text_0, (s32 *)value, 79);
                                        if (*(s8 *)(value_2 + 11) != 3) {
                                            Message o_frame_cc(3, 0);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(0, *(s32 *)(frame.text_0 + 12));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(1, *(s32 *)(frame.text_0 + 16));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(2, *(s32 *)frame.text_0);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(3, *(s16 *)(frame.text_0 + 50));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(4, *(s16 *)(frame.text_0 + 48));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(5, *(u16 *)(frame.text_0 + 42));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(6, *(u16 *)(frame.text_0 + 40));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(7, *(u8 *)(frame.text_0 + 63));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(8, *(s16 *)&date_2);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(9, (u16)*(s32 *)((u8 *)&date_2 + 2));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(10, *(s8 *)(value_2 + 10));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(11, *(s8 *)(value_2 + 11));
                                            ((T *)news_manager)->send_to_club((u32)(u8 *)&o_frame_cc, *(s32 *)(frame.text_0 + 28));
                                            ((T *)news_manager)->send_to_club((u32)(u8 *)&o_frame_cc, *(s32 *)(frame.text_0 + 32));
                                        }
                                        ((T *)fixture_manager)->remove_fixture((u32)frame.text_0);
                                        *(s16 *)(frame.text_0 + 40) = *(s16 *)((u8 *)&date_2 + 2);
                                        *(s16 *)(frame.text_0 + 42) = *(s16 *)&date_2;
                                        *(s8 *)(frame.text_0 + 63) = *(s8 *)(value_2 + 10);
                                        value_5 = self->field_24;
                                        *(s8 *)(frame.text_0 + 59) = *(s8 *)(value_2 + 11);
                                        ((T *)stadium_manager)->assign_match_stadium(*(s32 *)(value_2 + 5), (u32)frame.text_0, value_5);
                                        ((T *)fixture_manager)->schedule_fixture((u32)frame.text_0, 1);
                                        *(s8 *)(value_2 + 11) = -1;
                                        ((T *)(u32)(u8 *)&list)->remove_matching_item(value);
                                    }
                                }
                            }
                            count++;
                        }
                    }
                }
            }
        }
    }
}

// fn_00685cf0 exact
s32 compare_dates_league(s32 left, s32 right)
{
    u16 left_year = *(u16 *)(left + 2);
    u16 right_year = *(u16 *)(right + 2);
    if (left_year < right_year) {
        return -1;
    }
    if (left_year > right_year) {
        return 1;
    }
    s16 left_day = *(s16 *)left;
    s16 right_day = *(s16 *)right;
    if (left_day < right_day) {
        return -1;
    }
    return left_day > right_day;
}

// fn_00685d30 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
SLOT(1, V4_0, s32, (s32, s32));

u32 League::apply_result(MatchFixture *match, Block145 *news)
{
    s32 value;
    s32 value_2;
    char text[8];
    if (match == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(league_source, 3199);
                return -1;
            }
        }
    }
    ((T *)&this->last_result_date)->copy_date((u32)text, (u32)&game_date);
    if (this->group_index == -1 && match->field_42 != this->group_index) {
        if (match->field_42 <= (s32)this->current_stage && match->field_42 >= 0) {
            return ((V4_0 *)((s32 *)this->child_stages)[match->field_42])->call((s32)match, (s32)news);
        }
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(league_source, 3214);
                REPORT_ERROR(league_source, 3215);
                return 0;
            }
        }
    }
    if (this->group_index != match->field_42 && this->group_index != -2) {
        return 0;
    }
    add_result_to_table(match, this->table_entries, this->team_count, 1, (u32)&value_2, (u32)&value);
    if (this->group_index != -2 && competition_objects != 0 && ((s32 *)competition_objects)[this->competition->id] != 0 && *(s32 *)(((s32 *)competition_objects)[this->competition->id] + 8) != 0 && news != 0) {
        ((CompStats *)*(s32 *)(((s32 *)competition_objects)[this->competition->id] + 8))->add_match_to_stats((MatchSummary *)match, news, value_2, value);
    }
    return 1;
}

// fn_00685f60 plays alone
#include "game.h"
struct T {
    void add_head_to_head(s32, s32, s32, s32, s32);  // fn_006869a0
};
SLOT(36, V90_0, s8, (s32, s32));

void League::add_result_to_table(MatchFixture *match, LeagueTableEntry4 *table, s16 team_count, s32 mark_decided, s32 home_points_out, s32 away_points_out)
{
    s32 opponent_slot;
    s32 value;
    s16 count;
    s32 row;
    s32 count_2;
    s32 opponent_slot_2;
    s32 count_13;
    s16 row_2;
    s16 count_19;
    s32 count_20;
    s16 count_22;
    s16 count_24;
    s16 count_26;
    s16 count_27;
    s16 count_28;
    s16 count_3;
    s16 count_4;
    s16 count_5;
    s16 count_6;
    s16 count_7;
    s16 count_8;
    s16 count_9;
    s16 count_10;
    s16 count_11;
    s16 count_12;
    s16 count_14;
    s16 count_15;
    s16 count_16;
    s16 count_17;
    s16 count_18;
    s32 last_team_index;
    s16 away_points;
    Row14_264 *value_27;
    Row14_264 *value_28;
    s32 row_3;
    s32 value_30;
    s16 home_points;
    Row14_264 *value_32;
    Row14_264 *value_33;
    s32 value_34;
    MatchOfficial *match_official;
    s32 value_35;
    s16 match_rule_flags_2;
    s8 value_37;
    MatchOfficial *match_official_2;
    s32 entry_offset;
    s32 row_4;
    s32 value_40;
    League *league;
    Competition *competition;
    char *text;
    s32 value_41;
    s32 entry_offset_2;
    s32 count_21;
    s32 value_44;
    s32 value_45;
    s32 entry_offset_3;
    s32 row_5;
    s32 value_48;
    s8 value_49;
    StaffContracts *staff_contracts;
    s32 entry_offset_4;
    s32 count_23;
    s32 value_52;
    s32 value_53;
    s32 entry_offset_5;
    s32 row_6;
    s32 value_56;
    s8 away_goals_2;
    s8 home_goals_2;
    s16 row_7;
    s16 row_8;
    StaffContracts *staff_contracts_2;
    s32 entry_offset_6;
    s32 count_25;
    s32 value_63;
    s32 value_64;
    s16 value_65;
    s32 value_66;
    s8 value_67;
    Club *club_2;
    Club *home_club_2;
    count_20 = -1;
    competition = this->competition;
    if (competition != 0 && (text = (char *)competition_objects) != 0) {
        league = (League *)((s32 *)text)[competition->id];
        if (league->stage_type != 2) {
            league = this;
        }
    } else {
        league = 0;
    }
    count_2 = 0;
    if (team_count > 0) {
        home_club_2 = match->home_club;
        row = -1;
        count_20 = -1;
        do {
            club_2 = table[(s16)count_2].club;
            if (club_2 == home_club_2) {
                count_20 = count_2;
            } else if (club_2 == match->away_club) {
                row = count_2;
            } else if ((s16)count_20 != -1 && (s16)row != -1) {
                break;
            }
            count_2++;
        } while ((s16)count_2 < team_count);
        if ((s16)count_20 > -1) {
            value_66 = (s32)&table[(s16)count_20];
            *(s8 *)(value_66 + 31) += 1;
            value_67 = match->field_47;
            if (value_67 != -1) {
                *(s16 *)(value_66 + 35) += value_67;
                value_65 = match->field_48;
            } else {
                *(s16 *)(value_66 + 35) += match->home_goals;
                value_65 = match->away_goals;
            }
            *(s16 *)(value_66 + 37) += value_65;
        }
        if ((s16)row > -1) {
            value_64 = (s32)&table[(s16)row];
            *(s8 *)(value_64 + 45) += 1;
            if (match->field_47 != -1) {
                *(s16 *)(value_64 + 49) += match->field_48;
                *(s16 *)(value_64 + 51) += match->field_47;
            } else {
                *(s16 *)(value_64 + 49) += match->away_goals;
                *(s16 *)(value_64 + 51) += match->home_goals;
            }
        }
    } else {
        row = -1;
    }
    count_19 = count_20;
    count_22 = count_20;
    count_24 = count_20;
    count_27 = count_20;
    count_28 = count_20;
    count_3 = count_20;
    count_4 = count_20;
    count_26 = count_20;
    count_5 = count_20;
    count_6 = count_20;
    count_7 = count_20;
    count_8 = count_20;
    count_9 = count_20;
    count_10 = count_20;
    count_11 = count_20;
    count_12 = count_20;
    count_14 = count_20;
    count_15 = count_20;
    count_16 = count_20;
    count_17 = count_20;
    count_18 = count_20;
    row_2 = count_20;
    row_8 = row;
    row_7 = row;
    home_goals_2 = match->home_goals;
    away_goals_2 = match->away_goals;
    if (home_goals_2 > away_goals_2) {
        if ((s16)count_20 > -1) {
            count_25 = (s16)count_20;
            entry_offset_6 = count_25 * 29;
            value_63 = count_25 + (s32)table;
            staff_contracts_2 = (StaffContracts *)(value_63 + entry_offset_6 * 2);
            staff_contracts_2->field_20++;
            if (league == 0) {
                league = this;
            }
            staff_contracts_2->start_year += ((V90_0 *)league)->call((s32)match->home_club, (s32)match);
            row_7 = row_8;
        }
        if (row_7 > -1) {
            table[(s16)row].field_30 += 1;
            row_2 = count_18;
        }
    } else if (home_goals_2 < away_goals_2) {
        if ((s16)count_20 > -1) {
            table[(s16)count_20].field_22 += 1;
        }
        row_2 = count_17;
        if ((s16)row > -1) {
            row_6 = (s16)row;
            entry_offset_5 = row_6 * 29;
            value_56 = row_6 + (s32)table;
            value_53 = value_56 + entry_offset_5 * 2;
            *(s8 *)(value_53 + 46) += 1;
            if (league == 0) {
                league = this;
            }
            *(s16 *)(value_53 + 53) += ((V90_0 *)league)->call((s32)match->away_club, (s32)match);
            row_2 = count_16;
        }
    } else {
        match_rule_flags_2 = match->match_rule_flags;
        value_49 = match_rule_flags_2 & 2;
        if (value_49 != 0) {
            if (match->field_47 > match->field_48) {
                if ((s16)count_20 > -1) {
                    count_23 = (s16)count_20;
                    entry_offset_4 = count_23 * 29;
                    value_52 = count_23 + (s32)table;
                    staff_contracts = (StaffContracts *)(value_52 + entry_offset_4 * 2);
                    staff_contracts->field_20++;
                    if (league == 0) {
                        league = this;
                    }
                    staff_contracts->start_year += ((V90_0 *)league)->call((s32)match->home_club, (s32)match);
                }
                if ((s16)row > -1) {
                    table[(s16)row].field_30 += 1;
                }
                row_2 = count_15;
                if (mark_decided != 0) {
                    match->field_3d = 3;
                    row_2 = count_14;
                }
                goto go_on_2;
            }
            count_26 = count_4;
            if (value_49 != 0) {
                count_26 = count_3;
                if (match->field_47 < match->field_48) {
                    if ((s16)count_20 > -1) {
                        table[(s16)count_20].field_22 += 1;
                    }
                    if ((s16)row > -1) {
                        row_5 = (s16)row;
                        entry_offset_3 = row_5 * 29;
                        value_48 = row_5 + (s32)table;
                        value_45 = value_48 + entry_offset_3 * 2;
                        *(s8 *)(value_45 + 46) += 1;
                        if (league == 0) {
                            league = this;
                        }
                        *(s16 *)(value_45 + 53) += ((V90_0 *)league)->call((s32)match->away_club, (s32)match);
                    }
                    row_2 = count_12;
                    if (mark_decided != 0) {
                        match->field_3e = 3;
                        row_2 = count_11;
                    }
                    goto go_on_2;
                }
            }
        }
        value_37 = match_rule_flags_2 & 32;
        if (value_37 != 0 || (s8)(match_rule_flags_2 & 1) != 0) {
            count_26 = count_28;
            if (match->home_penalties > match->away_penalties) {
                if ((s16)count_20 > -1) {
                    count_21 = (s16)count_20;
                    entry_offset_2 = count_21 * 29;
                    value_44 = count_21 + (s32)table;
                    value_41 = value_44 + entry_offset_2 * 2;
                    *(s8 *)(value_41 + 33) += 1;
                    if (league == 0) {
                        league = this;
                    }
                    *(s16 *)(value_41 + 39) += ((V90_0 *)league)->call((s32)match->home_club, (s32)match);
                }
                if ((s16)row > -1) {
                    table[(s16)row].field_30 += 1;
                }
                row_2 = count_10;
                if (mark_decided != 0) {
                    if ((s8)(*(s8 *)((s32)match + 56) & 32) != 0) {
                        match->field_3d = 5;
                        row_2 = count_9;
                    } else {
                        match->field_3d = 4;
                        row_2 = count_8;
                    }
                }
                goto go_on_2;
            }
        }
        if (value_37 != 0 || (s8)(match_rule_flags_2 & 1) != 0) {
            count_26 = count_27;
            if (match->home_penalties < match->away_penalties) {
                if ((s16)count_20 > -1) {
                    table[(s16)count_20].field_22 += 1;
                }
                if ((s16)row > -1) {
                    row_4 = (s16)row;
                    entry_offset = row_4 * 29;
                    value_40 = row_4 + (s32)table;
                    match_official_2 = (MatchOfficial *)(value_40 + entry_offset * 2);
                    match_official_2->field_2f++;
                    if (league == 0) {
                        league = this;
                    }
                    match_official_2->field_35 += ((V90_0 *)league)->call((s32)match->away_club, (s32)match);
                }
                row_2 = count_7;
                if (mark_decided != 0) {
                    if ((s8)(*(s8 *)((s32)match + 56) & 32) != 0) {
                        match->field_3e = 5;
                        row_2 = count_6;
                    } else {
                        match->field_3e = 4;
                        row_2 = count_5;
                    }
                }
                goto go_on_2;
            }
        }
        row_2 = count_26;
        if (value_37 == 0) {
            row_2 = count_26;
            if ((s8)(match_rule_flags_2 & 1) == 0) {
                if (count_26 > -1) {
                    value_35 = (s32)&table[count_26];
                    *(s8 *)(value_35 + 33) += 1;
                    *(s16 *)(value_35 + 39) += this->points_for_draw;
                }
                row_2 = count_26;
                if ((s16)row > -1) {
                    match_official = (MatchOfficial *)&table[(s16)row];
                    match_official->field_2f++;
                    match_official->field_35 += this->points_for_draw;
                    row_2 = count_26;
                }
            }
        }
    }
go_on_2:;
    if (row_2 > -1) {
        value_34 = row_2 + (s32)table;
        value_33 = (Row14_264 *)(row_2 * 58 + value_34);
        value_32 = value_33;
        *(s8 *)((s32)value_32 + 17) = *(s8 *)((s32)value_33 + 45) + *(s8 *)((s32)value_32 + 31);
        *(s8 *)((s32)value_32 + 18) = *(s8 *)((s32)value_32 + 46) + *(s8 *)((s32)value_32 + 32);
        *(s8 *)((s32)value_32 + 19) = *(s8 *)((s32)value_32 + 47) + *(s8 *)((s32)value_32 + 33);
        *(s8 *)((s32)value_32 + 20) = *(s8 *)((s32)value_32 + 48) + *(s8 *)((s32)value_32 + 34);
        *(s16 *)((s32)value_32 + 21) = *(s16 *)((s32)value_32 + 49) + *(s16 *)((s32)value_32 + 35);
        *(s16 *)((s32)value_32 + 23) = *(s16 *)((s32)value_32 + 51) + *(s16 *)((s32)value_32 + 37);
        home_points = *(s16 *)((s32)value_32 + 53) + *(s16 *)((s32)value_32 + 39);
        *(s16 *)((s32)value_32 + 25) = home_points;
        if (home_points_out != 0) {
            *(s16 *)home_points_out = home_points;
        }
    } else if (home_points_out != 0) {
        *(s16 *)home_points_out = 0;
    }
    if ((s16)row > -1) {
        row_3 = (s16)row;
        value_30 = row_3 + (s32)table;
        value_28 = (Row14_264 *)(row_3 * 58 + value_30);
        value_27 = value_28;
        *(s8 *)((s32)value_27 + 17) = *(s8 *)((s32)value_28 + 45) + *(s8 *)((s32)value_27 + 31);
        *(s8 *)((s32)value_27 + 18) = *(s8 *)((s32)value_27 + 46) + *(s8 *)((s32)value_27 + 32);
        *(s8 *)((s32)value_27 + 19) = *(s8 *)((s32)value_27 + 47) + *(s8 *)((s32)value_27 + 33);
        *(s8 *)((s32)value_27 + 20) = *(s8 *)((s32)value_27 + 48) + *(s8 *)((s32)value_27 + 34);
        *(s16 *)((s32)value_27 + 21) = *(s16 *)((s32)value_27 + 49) + *(s16 *)((s32)value_27 + 35);
        *(s16 *)((s32)value_27 + 23) = *(s16 *)((s32)value_27 + 51) + *(s16 *)((s32)value_27 + 37);
        away_points = *(s16 *)((s32)value_27 + 53) + *(s16 *)((s32)value_27 + 39);
        *(s16 *)((s32)value_27 + 25) = away_points;
        if (away_points_out != 0) {
            *(s16 *)away_points_out = away_points;
        }
    } else if (away_points_out != 0) {
        *(s16 *)away_points_out = 0;
    }
    if (table->head_to_head != 0) {
        last_team_index = team_count - 1;
        count = 0;
        if (last_team_index > 0) {
            opponent_slot = -1;
            opponent_slot_2 = -1;
            do {
                if (row_2 > -1) {
                    count_13 = count;
                    if (table[row_2].head_to_head[count_13].opponent_club == match->away_club) {
                        opponent_slot_2 = count_13;
                        if (opponent_slot > -1) {
                            if (count_13 > -1) {
                                opponent_slot_2 = count_13;
                                {
                                    row_2 = count_19;
                                    break;
                                }
                            }
                            opponent_slot_2 = count_13;
                        }
                    }
                    row_2 = count_24;
                }
                if ((s16)row > -1) {
                    value = count;
                    if (table[(s16)row].head_to_head[value].opponent_club == match->home_club) {
                        opponent_slot = value;
                        if (value > -1) {
                            if (opponent_slot_2 > -1) {
                                opponent_slot = value;
                                {
                                    row_2 = count_19;
                                    break;
                                }
                            }
                            opponent_slot = value;
                        }
                    }
                    row_2 = count_22;
                }
                count++;
            } while (count < last_team_index);
        } else {
            opponent_slot = -1;
            opponent_slot_2 = -1;
        }
        ((T *)this)->add_head_to_head((s32)table, row_2, opponent_slot_2, match->home_goals, match->away_goals);
        ((T *)this)->add_head_to_head((s32)table, (s16)row, opponent_slot, match->away_goals, match->home_goals);
    }
}

// fn_00686670 plays alone
#include "game.h"
struct T {

};
SLOT(17, V44_0, s32, (s32, s32, s32, s32, s32, s32));
void before() {}

s32 League::send_outcome_news(Club *club, s32 outcome, s32 group, s32 arg_d, s32 arg_e)
{
    s32 scope;
    s32 result;
    s32 division_index;
    s32 division_id;
    Competition *competition;
    Continent *continent;
    Nation *nation;
    s32 outcome_value;
    s16 competition_name_id;
    *(s8 *)&scope = -1;
    competition_name_id = this->competition_name_id;
    if (friendly_manager->is_friendly_club_valid(this->competition) != 0) {
        result = 0;
    } else {
        outcome_value = ((V44_0 *)*(s32 *)((s32)competition_objects + this->competition->id * 4))->call((s32)club, outcome, group, (u32)&scope, 0, 0);
        if (outcome_value == -1) {
            result = 0;
        } else {
            if (this->group_index == -1 && (s8)group != -1) {
                competition_name_id = ((League *)((s32 *)this->child_stages)[(s8)group])->competition_name_id;
            }
            Message news(12, 0);
            ((NewsObject *)&news)->set_value(0, club->id);
            ((NewsObject *)&news)->set_value(1, this->competition->id);
            ((NewsObject *)&news)->set_value(2, (s8)group);
            ((NewsObject *)&news)->set_value(3, (s8)outcome);
            ((NewsObject *)&news)->set_value(4, competition_name_id);
            ((NewsObject *)&news)->set_value(5, outcome_value);
            if (*(s8 *)&scope != -1) {
                nation = club->nation;
                if (nation != 0) {
                    continent = nation->continent;
                } else {
                    continent = 0;
                }
                news_manager->send_to_scope((char *)&news, club, this->competition, nation, continent, scope);
            } else if ((s8)outcome == 5) {
                competition = this->competition;
                if (this->higher_division_id == -1) {
                    news_manager->send_to_nation((char *)&news, competition->nation);
                } else {
                    news_manager->send_to_division((char *)&news, this->competition);
                }
            } else if ((s8)outcome == 0) {
                news_manager->send_to_division((char *)&news, this->competition);
                division_id = *(s32 *)(*(s32 *)((s32)competition_objects + this->competition->id * 4) + 28);
                if (division_id != -1) {
                    news_manager->send_to_division((char *)&news, &competitions[division_id]);
                }
            } else if ((s8)outcome == 7 || (s8)outcome == 6) {
                news_manager->send_to_club((char *)&news, club);
            } else if ((s8)outcome == 1) {
                news_manager->send_to_division((char *)&news, this->competition);
            } else if ((s8)outcome == 2) {
                news_manager->send_to_division((char *)&news, this->competition);
            } else if ((s8)outcome == 3) {
                news_manager->send_to_division((char *)&news, this->competition);
                division_index = *(s32 *)(*(s32 *)((s32)competition_objects + this->competition->id * 4) + 32);
                if (division_index != -1) {
                    news_manager->send_to_division((char *)&news, &competitions[division_index]);
                }
            } else if ((s8)outcome == -2) {
                news_manager->send_to_club((char *)&news, club);
            }
            result = 1;
        }
    }
    return result;
}

// fn_00686940 exact
u32 League::award_club_outcome_2(Club *argument, s32 mode, s32 a, s32 b, Preferences *c, s32 d)
{
    League *self = this;
    Competition *competition_2;
    StaffRecords *receiver;
    if ((u8)mode == 5) {
        competition_2 = self->competition;
        receiver = staff_records;
        receiver->record_league_title(argument, competition_2);
    } else {
        if ((u8)mode == 0) {
            competition_2 = self->competition;
            receiver = staff_records;
            receiver->record_promotion(argument, competition_2, 100);
        } else {
            if ((u8)mode == 3) {
                competition_2 = self->competition;
                receiver = staff_records;
                receiver->record_relegation(argument, competition_2);
            }
        }
    }
    return 0;
}

// fn_006869a0 exact
void League::add_head_to_head(LeagueTableEntry4 *table, s32 row, s32 opponent_slot, s8 goals_for, s8 goals_against)
{
    if (row >= 0) {
        if (opponent_slot >= 0) {
            table[row].head_to_head[opponent_slot].field_4 += 1;
            if (goals_for > goals_against) {
                table[row].head_to_head[opponent_slot].field_5 += 1;
                table[row].head_to_head[opponent_slot].points += this->points_for_win;
            } else {
                if (goals_for == goals_against) {
                    table[row].head_to_head[opponent_slot].field_6 += 1;
                    table[row].head_to_head[opponent_slot].points += this->points_for_draw;
                } else {
                    table[row].head_to_head[opponent_slot].field_7 += 1;
                }
            }
            table[row].head_to_head[opponent_slot].field_8 += goals_for;
            table[row].head_to_head[opponent_slot].field_a += goals_against;
            return;
        }
    }
}

// fn_00686a70 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(42, Va8_0, s8, (s32));
SLOT(43, Vac_1, void, (s32, s32));
#pragma pack(1)
namespace here {
    s32 fn_00946a04() throw();
}

void League::shuffle_fixture_order(s32 team_slots)
{
    struct Frame {
        u8 unused[4];
        char text[60];
        u8 unused_2[512];
    } frame;
    League *self = this;
    char *new_table;
    char *object;
    s32 *object_2;
    s32 *pointer;
    s32 *object_3;
    s32 *count;
    s32 *count_2;
    char *text_2;
    s32 *count_3;
    s32 *count_4;
    s32 *count_5;
    char *text_3;
    s32 *count_6;
    s32 value;
    s32 count_14;
    s32 value_3;
    s32 place_offset;
    char *text_4;
    char *text_5;
    char *text_6;
    s32 *count_7;
    s32 team_count_7 = self->team_count;
    s32 value_6 = team_count_7 / 2;
    object = allocate_object(team_count_7 * 4);
    object_2 = (s32 *)allocate_object(self->team_count * 4);
    new_table = allocate_object(self->team_count * 59);
    s32 count_8 = 0;
    if (new_table == 0 || object == 0 || object_2 == 0) {
        REPORT_ERROR(league_source, 3795);
        delete_object((s32)object_2);
        delete_object((s32)object);
        delete_object((s32)new_table);
    } else {
        if (self->team_count > 0) {
            s32 value_7 = (s32)object - (s32)object_2;
            count_7 = object_2;
            do {
                *(s32 *)(value_7 + (s32)count_7) = 0;
                *count_7 = 0;
                count_8++;
                count_7++;
            } while (count_8 < self->team_count);
        }
        s32 random_key = random_below(0x7530) + 1;
        fn_009469fa(self->year + random_seed);
        for (s32 i = 0; i < self->team_count; i++) {
            s64 value_9 = (s64)here::fn_00946a04() * self->team_count;
            s64 value_10 = (s64)here::fn_00946a04() * self->team_count;
            text_6 = (char *)self->table_entries;
            s32 value_11 = (s32)(value_9 / 0x8000) * 59 + (s32)text_6;
            memcpy((s32 *)frame.text, (s32 *)value_11, 59);
            s32 value_12 = (s32)(value_10 / 0x8000) * 59;
            memcpy((s32 *)value_11, (s32 *)(value_12 + (s32)text_6), 59);
            memcpy((s32 *)(value_12 + (s32)self->table_entries), (s32 *)frame.text, 59);
        }
        fn_009469fa(random_key);
        if ((s16)(self->field_d9 & 256) != 0) {
            s32 new_table_2 = (s32)new_table;
            for (s32 j = 0; j < self->team_count; j = j + 1, new_table_2 = new_table_2 + 59) {
                *(s32 *)new_table_2 = 0;
            }
            for (s32 k = 0; k < self->team_count; k++) {
                s8 team_index = ((Va8_0 *)self)->call((s32)self->table_entries[k].club);
                if (team_index >= 0 && team_index < self->team_count) {
                    s32 value_15 = (s32)new_table + team_index;
                    s32 value_16 = team_index * 58 + value_15;
                    s32 value_17 = value_16;
                    if (*(s32 *)value_16 == 0) {
                        memcpy((s32 *)value_17, (s32 *)&self->table_entries[k], 59);
                        self->table_entries[k].club = 0;
                    }
                }
            }
            s32 team_count_2 = self->team_count;
            s32 count_9 = 0;
            if (team_count_2 > 0) {
                do {
                    text_5 = (char *)self->table_entries;
                    s32 value_19 = (s32)&((LeagueTableEntry4 *)text_5)[count_9];
                    if (((LeagueTableEntry4 *)text_5)[count_9].club != 0) {
                        s32 new_table_3 = (s32)new_table;
                        for (s32 m = 0; m < team_count_2; m = m + 1, new_table_3 = new_table_3 + 59) {
                            if (*(s32 *)new_table_3 == 0) {
                                memcpy((s32 *)((s32)new_table + m * 59), (s32 *)value_19, 59);
                                break;
                            }
                        }
                    }
                    team_count_2 = self->team_count;
                    count_9++;
                } while (count_9 < team_count_2);
            }
            s32 new_table_4 = (s32)new_table;
            for (s32 n = 0; n < self->team_count; n = n + 1, new_table_4 = new_table_4 + 59) {
                ((Vac_1 *)self)->call(*(s32 *)new_table_4, n);
            }
        } else {
            s32 count_10 = 0;
            if (self->competition->id == SCOTTISH_PREMIER_DIVISION) {
                s16 team_count_3 = self->team_count;
                s8 count_15 = -1;
                s8 count_11 = 0;
                s32 count_16 = 255;
                count_10 = 0;
                if (team_count_3 > 0) {
                    text_4 = (char *)self->table_entries;
                    do {
                        s32 club_id = ((LeagueTableEntry4 *)text_4)[count_11].club->id;
                        if (club_id == GLASGOW_CELTIC) {
                            count_16 = (u8)count_11;
                        }
                        if (club_id == GLASGOW_RANGERS) {
                            count_15 = count_11;
                        }
                        count_11++;
                    } while (count_11 < team_count_3);
                    count_10 = 0;
                    if (count_15 != -1) {
                        count_10 = 0;
                        if ((s8)count_16 != -1) {
                            if (random_below(2) != 0) {
                                count_14 = (s8)count_16;
                                value = count_15;
                                memcpy((s32 *)new_table, (s32 *)&self->table_entries[count_14], 59);
                                value_3 = team_slots / 2;
                                place_offset = value * 59;
                            } else {
                                value = count_15;
                                memcpy((s32 *)new_table, (s32 *)&self->table_entries[value], 59);
                                count_14 = (s8)count_16;
                                value_3 = team_slots / 2;
                                place_offset = count_14 * 59;
                            }
                            count_10 = 1;
                            memcpy((s32 *)((s32)new_table + value_3 * 59), (s32 *)(place_offset + (s32)self->table_entries), 59);
                            object_2[value_3] = 1;
                            *object_2 = 1;
                            ((s32 *)object)[count_14] = 1;
                            ((s32 *)object)[value] = 1;
                        }
                    }
                }
            }
            s32 team_count_4 = self->team_count;
            if (team_count_4 - 1 > 0) {
                s32 value_27 = 0;
                count_5 = &object_2[count_10];
                s32 value_28 = 1;
                s32 value_29 = (s32)new_table + count_10 * 59;
                count_4 = (s32 *)object;
                while (1) {
                    if (*count_4 == 0 && value_28 < team_count_4) {
                        count_6 = count_4 + 1;
                        s32 value_30 = value_27 + 59;
                        s32 count_12 = value_28;
                        do {
                            if (*count_6 == 0) {
                                text_3 = (char *)self->table_entries;
                                s32 value_31 = (s32)((Club *)(*(s32 *)((s32)text_3 + value_27)))->stadium;
                                if (value_31 != 0) {
                                    s32 value_32 = (s32)((Club *)(*(s32 *)((s32)text_3 + value_30)))->stadium;
                                    if (value_32 != 0 && value_31 == value_32) {
                                        if (count_10 >= value_6) {
                                            REPORT_ERROR(league_source, 3958);
                                            break;
                                        }
                                        memcpy((s32 *)value_29, (s32 *)((s32)self->table_entries + value_27), 59);
                                        s32 value_33 = team_slots / 2 + count_10;
                                        count_10++;
                                        value_29 += 59;
                                        memcpy((s32 *)((s32)new_table + value_33 * 59), (s32 *)&self->table_entries[count_12], 59);
                                        object_2[value_33] = 1;
                                        *count_5 = 1;
                                        count_5++;
                                        ((s32 *)object)[count_12] = 1;
                                        *count_4 = 1;
                                        break;
                                    }
                                }
                            }
                            count_12++;
                            count_6++;
                            value_30 += 59;
                        } while (count_12 < team_count_4);
                    }
                    team_count_4 = self->team_count;
                    s32 value_34 = value_28 + 1;
                    value_27 += 59;
                    count_4++;
                    if (value_28 >= team_count_4 - 1) {
                        break;
                    }
                    value_28 = value_34;
                }
            }
            s32 team_count_5 = self->team_count;
            if (team_count_5 - 1 > 0) {
                s32 value_36 = 0;
                s32 value_37 = 1;
                count_2 = &object_2[count_10];
                s32 value_38 = (s32)new_table + count_10 * 59;
                count = (s32 *)object;
                while (1) {
                    if (*count == 0 && value_37 < team_count_5) {
                        count_3 = count + 1;
                        s32 value_39 = value_36 + 59;
                        s32 count_13 = value_37;
                        do {
                            if (*count_3 == 0) {
                                text_2 = (char *)self->table_entries;
                                Stadium *value_40 = (Stadium *)((s32)((Club *)(*(s32 *)((s32)text_2 + value_36)))->stadium);
                                if (value_40 != 0) {
                                    Stadium *value_41 = (Stadium *)((s32)((Club *)(*(s32 *)((s32)text_2 + value_39)))->stadium);
                                    if (value_41 != 0) {
                                        if ((s32)value_40->nearby_stadium == (s32)value_41 || (s32)value_41->nearby_stadium == (s32)value_40) {
                                            if (count_10 >= value_6) {
                                                REPORT_ERROR(league_source, 4003);
                                                break;
                                            }
                                            memcpy((s32 *)value_38, (s32 *)((s32)self->table_entries + value_36), 59);
                                            s32 value_42 = team_slots / 2 + count_10;
                                            count_10++;
                                            value_38 += 59;
                                            memcpy((s32 *)((s32)new_table + value_42 * 59), (s32 *)&self->table_entries[count_13], 59);
                                            object_2[value_42] = 1;
                                            *count_2 = 1;
                                            count_2++;
                                            ((s32 *)object)[count_13] = 1;
                                            *count = 1;
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                            count_13++;
                            count_3++;
                            value_39 += 59;
                        } while (count_13 < team_count_5);
                    }
                    value_36 += 59;
                    s32 value_43 = value_37 + 1;
                    team_count_5 = self->team_count;
                    count++;
                    if (value_37 >= team_count_5 - 1) {
                        break;
                    }
                    value_37 = value_43;
                }
            }
            s32 team_count_6 = self->team_count;
            pointer = (s32 *)object;
            for (s32 index = 0; index < team_count_6; index = index + 1, pointer = pointer + 1) {
                if (*pointer == 0) {
                    object_3 = object_2;
                    for (s32 index_2 = 0; index_2 < team_count_6; index_2 = index_2 + 1, object_3 = object_3 + 1) {
                        if (*object_3 == 0) {
                            memcpy((s32 *)((s32)new_table + index_2 * 59), (s32 *)&self->table_entries[index], 59);
                            object_2[index_2] = 1;
                            *pointer = 1;
                            break;
                        }
                    }
                }
                team_count_6 = self->team_count;
            }
        }
        s32 value_45 = 0;
        for (s32 index_3 = 0; index_3 < self->team_count; index_3++) {
            memcpy((s32 *)((s32)self->table_entries + value_45), (s32 *)(value_45 + (s32)new_table), 59);
            value_45 += 59;
        }
        delete_object((s32)object_2);
        delete_object((s32)object);
        delete_object((s32)new_table);
        return;
    }
}

// fn_00687430 exact
struct T {
    u32 set_table_entry(s8, Club *, s8, s32);  // fn_00687430
};
#pragma pack(push, 1)
struct E14 { u8 p[4]; s8 f4, f5, f6, f7; s16 f8, f10, f12; };
#pragma pack(pop)

u32 T::set_table_entry(s8 slot, Club *club, s8 flag, s32 table)
{
    League *self = (League *)this;
    char unused[256];
    char unused_2[256];
    s32 result;
    if (club != 0 && club->professional_status == 3) {
        club->professional_status = 2;
    }
    if (self->matches_per_team == -1 && self->team_count > 0) {
        if (self->team_count > 50) {
            REPORT_ERROR(league_source, 4073);
        }
        self->matches_per_team = (self->team_count - 1) * self->times_played;
    }
    if (table == 0) {
        table = (s32)self->table_entries;
    }
    ((LeagueTableEntry4 *)table)[slot].club = club;
    ((LeagueTableEntry4 *)table)[slot].table_position = slot;
    s32 entry_fields = (s32)&((LeagueTableEntry4 *)table)[slot].matches_played;
    s32 value_2 = 3;
    do {
        *(s32 *)(entry_fields - 4) = 0;
        *(s8 *)entry_fields = 0;
        *(s8 *)(entry_fields + 1) = 0;
        *(s8 *)(entry_fields + 2) = 0;
        *(s8 *)(entry_fields + 3) = 0;
        *(s16 *)(entry_fields + 4) = 0;
        *(s16 *)(entry_fields + 6) = 0;
        *(s16 *)(entry_fields + 8) = 0;
        entry_fields = entry_fields + 14;
        value_2 = value_2 - 1;
    } while (value_2 != 0);
    ((LeagueTableEntry4 *)table)[slot].field_38 = flag;
    ((LeagueTableEntry4 *)table)[slot].outcome = -1;
    ((LeagueTableEntry4 *)table)[slot].field_39 = 1;
    ((LeagueTableEntry4 *)table)[slot].field_3a = *(s8 *)&self->team_count;
    ((LeagueTableEntry4 *)table)[slot].head_to_head = 0;
    if (self->times_played > 0) {
        s32 allocate_2 = allocate(self->matches_per_team);
        ((LeagueTableEntry4 *)table)[slot].match_results = allocate_2;
        if (allocate_2 == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(league_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x100c);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    } else {
        ((LeagueTableEntry4 *)table)[slot].match_results = 0;
    }
    for (s32 i = 0; i < 4; i++) {
        if (*(s8 *)((s32)&self->sort_rules + i) == 0) {
            break;
        }
        if (*(s8 *)((s32)&self->sort_rules + i) == 4) {
            ((LeagueTableEntry4 *)table)[slot].head_to_head = (HeadToHeadEntry *)allocate(self->team_count * 14 - 14);
            for (s32 j = 0; j < self->team_count - 1; j++) {
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f4 = 0;
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f5 = 0;
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f4 = 0;
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f6 = 0;
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f7 = 0;
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f8 = 0;
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f10 = 0;
                ((E14 *)((LeagueTableEntry4 *)table)[slot].head_to_head)[j].f12 = 0;
            }
            break;
        }
    }
    s32 team_count_2 = self->team_count;
    if (slot == team_count_2 - 1) {
        if (((LeagueTableEntry4 *)table)[slot].head_to_head != 0) {
            s32 value_3 = 0;
            if (team_count_2 > 0) {
                s32 head_to_head_list = (s32)&((LeagueTableEntry4 *)table)->head_to_head;
                do {
                    s32 team_index = 0;
                    if (team_count_2 > 0) {
                        s32 count = 0;
                        LeagueTableEntry4 *entry_cursor = (LeagueTableEntry4 *)table;
                        s32 value_7 = value_3;
                        do {
                            if (value_7 != team_index) {
                                *(s32 *)&(*(E14 **)head_to_head_list)[count++] = (s32)entry_cursor->club;
                                value_7 = value_3;
                            }
                            team_index = team_index + 1;
                            entry_cursor = entry_cursor + 1;
                        } while (team_index < self->team_count);
                        value_3 = value_7;
                    }
                    team_count_2 = self->team_count;
                    value_3 = value_3 + 1;
                    head_to_head_list = head_to_head_list + 59;
                } while (value_3 < team_count_2);
            }
        }
    }
    return team_count_2;
}

// fn_00687710 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

NewsObject2 *League::copy_table()
{
    char unused[256];
    char unused_2[256];
    NewsObject2 *copy;
    s16 i = 0;
    if (this->table_entries != 0 && this->team_count != 0) {
        if (this->matches_per_team == -1 && this->team_count > 0) {
            if (this->team_count > 50) {
                REPORT_ERROR(league_source, 0x1059);
            }
            this->matches_per_team = (this->team_count - 1) * this->times_played;
        }
        copy = (NewsObject2 *)allocate(this->team_count * 59);
        if (copy == 0) {
            REPORT_ERROR(league_source, 0x1061);
        } else {
            memcpy((s32 *)copy, (s32 *)this->table_entries, this->team_count * 59);
            if (this->table_entries->head_to_head != 0) {
                for (i = 0; i < this->team_count; i++) {
                    s32 allocate_2 = allocate(this->team_count * 14 - 14);
                    *(s32 *)(i * 59 + (s32)copy + 5) = allocate_2;
                    memcpy((s32 *)allocate_2, (s32 *)this->table_entries[i].head_to_head, this->team_count * 14 - 14);
                }
            }
            if (this->table_entries->match_results != 0) {
                for (s16 j = 0; j < this->team_count; j++) {
                    s32 allocate_3 = allocate(this->matches_per_team);
                    *(s32 *)(j * 59 + (s32)copy + 9) = allocate_3;
                    memcpy((s32 *)allocate_3, (s32 *)this->table_entries[j].match_results, this->matches_per_team);
                }
            }
            return copy;
        }
    }
    return 0;
}

// fn_00687970 exact
void League::free_table(NewsObject2 *table)
{
    s32 value = 0;
    if (table == 0) {
        table = (NewsObject2 *)this->table_entries;
        value = 1;
    }
    s16 team_count = this->team_count;
    if (team_count >= 1 && table != 0) {
        if (table->field_5 != 0) {
            s32 count = 0;
            if (team_count > 0) {
                do {
                    s32 buffer = *(s32 *)((s32)table + count * 59 + 5);
                    if (buffer != 0) {
                        free_memory(buffer);
                    }
                    count++;
                } while (count < this->team_count);
            }
        }
        if (table->field_9 != 0) {
            s32 count_2 = 0;
            if (this->team_count > 0) {
                do {
                    s32 second_buffer = *(s32 *)((s32)table + count_2 * 59 + 9);
                    if (second_buffer != 0) {
                        free_memory(second_buffer);
                    }
                    count_2++;
                } while (count_2 < this->team_count);
            }
        }
        free_memory((s32)table);
        if (value != 0) {
            this->team_count = 0;
            this->table_entries = 0;
        }
    }
}

// fn_00687a20 exact
void League2::get_club_list(s32 list_out, s32 count_out)
{
    char unused[256];
    char unused_2[256];
    s32 allocate_2 = allocate(this->team_count * 4);
    *(s32 *)list_out = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(league_source, 0x10cc);
        *(s16 *)count_out = 0;
        return;
    }
    for (s16 i = 0; i < this->team_count; i++) {
        allocate_2 = i;
        ((s32 *)*(s32 *)list_out)[allocate_2] = (s32)this->table[allocate_2].club;
    }
    s16 team_count = this->team_count;
    *(s16 *)count_out = team_count;
}

// fn_00687b10 plays
struct T {
    u32 fn_00687b10(s8);
};
extern "C" s32 abs(s32);
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_005230e0 { u8 body[0xb2]; fn_005230e0(s32, s32, s32); };
struct fn_0068b4f0 { u8 body[0xee]; fn_0068b4f0(s32, s32); };
SLOT(8, V20_0, void, (s32));
void before() {}

u32 T::fn_00687b10(s8 is_temporary)
{
    u8 whole_frame[1136];
    League *self = (League *)this;
    u8 frame[4];
    s32 result;
    char *file_4;
    s16 value;
    s32 value_2;
    s32 whole_frame_2;
    s32 value_3;
    s32 value_4;
    char *text;
    s32 club_index;
    s16 value_6;
    s32 value_7;
    char *allocate_2;
    char *text_2;
    s32 count;
    League *child_stage;
    s8 whole_frame_3;
    char *allocate_3;
    League *child_stage_2;
    s32 i;
    char *text_3;
    s32 value_10;
    char *allocate_4;
    s32 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 whole_frame_4;
    Club *whole_frame_5;
    Club *club;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s16 value_22;
    s32 count_2;
    s32 value_23;
    s16 value_24;
    s32 value_25;
    char *text_4;
    s32 value_26;
    s16 value_27;
    s16 team_count_2;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 file;
    char *text_5;
    s32 file_2;
    char *allocate_5;
    s16 value_32;
    char *allocate_6;
    s32 value_33;
    s16 average_count_2;
    s32 value_35;
    s32 file_3;
    char *allocate_7;
    s32 whole_frame_6;
    CompStats *comp_stats;
    char *file_name;
    char *text_6;
    char *text_7;
    s8 *pointer;
    s32 value_36;
    s8 value_37;
    print_to_text((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[560], string_format, (s32)self->competition->name);
    whole_frame_5 = 0;
    if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[560] != 0) {
        pointer = (s8 *)(u32)*(u8 (*)[52])(s32)&whole_frame[560];
        while (1) {
            value_37 = *pointer;
            if (value_37 == 47 || value_37 == 46) {
                *pointer = 95;
            }
            value_36 = (s32)(pointer + 1);
            if (pointer[1] == 0) {
                break;
            }
            pointer = (s8 *)value_36;
        }
    }
    file_name = (char *)((s32)self + 83);
    if (is_temporary != 0) {
        print_to_text(file_name, file_name_format, (u32)*(u8 (*)[52])(s32)&whole_frame[560], self->competition->id);
    } else {
        print_to_text(file_name, league_load_stored_league_text_1, (u32)*(u8 (*)[52])(s32)&whole_frame[560], self->year);
    }
    if (*file_name != 0) {
        text_6 = file_name;
        while (1) {
            if (*text_6 == 47) {
                *text_6 = 95;
            }
            text_7 = text_6 + 1;
            if (text_6[1] == 0) {
                break;
            }
            text_6 = text_7;
        }
    }
    file_4 = open_file(build_file_path(data_folder, file_name), binary_read_mode);
    if (file_4 != 0) {
        if (read_file((s32)file_name, 80, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1131);
            result = 0;
            return result;
        }
        read_file((u32)&whole_frame[44], 4, 1, file_4);
        if (*(s32 *)&whole_frame[44] != 0) {
            comp_stats = (CompStats *)new fn_0049ee70((s32)self);
            self->stats = comp_stats;
            comp_stats->load_competition_stats(file_4);
        } else {
            self->stats = 0;
        }
        ((V20_0 *)self)->call((s32)file_4);
        if (read_file((s32)&self->required_capacity, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1148);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->required_seats, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x114d);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_e1, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1152);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->prize_pool, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1157);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->is_finished, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x115c);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_d1, 8, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1161);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->matches_per_team, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1167);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_52, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x116d);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_51, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1173);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_4b, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1179);
            result = 0;
            return result;
        }
        if (abs(save_version) < 0x3e013) {
            if (read_file((u32)&whole_frame[7], 1, 1, file_4) != 1) {
                {
                    char file_name_21[256];
                    char file_type_22[256];
                    split_path(league_source, 0, 0, file_name_21, file_type_22);
                    print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 0x118c);
                    show_message(error_title, message_text, 0);
                    left_button_down = (s32)whole_frame_5;
                }
                result = 0;
                return result;
            }
            self->field_4c = *(s8 *)&whole_frame[7];
            read_file((u32)&whole_frame[7], 1, 1, file_4);
            read_file((u32)&whole_frame[7], 1, 1, file_4);
            read_file((u32)&whole_frame[7], 1, 1, file_4);
        } else if (read_file((s32)&self->field_4c, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x119a);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_24, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11a2);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_49, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11a8);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_4a, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11ae);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->draw_day, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11b4);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->draw_year_offset, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11ba);
            result = 0;
            return result;
        }
        if (abs(save_version) < 0x3e013) {
            if (read_file((u32)&whole_frame[7], 1, 1, file_4) != 1) {
                REPORT_ERROR(league_source, 0x11ce);
                result = 0;
                return result;
            }
            self->is_stage_created = (NewsObject2 *)*(s8 *)&whole_frame[7];
            read_file((u32)&whole_frame[7], 1, 1, file_4);
            read_file((u32)&whole_frame[7], 1, 1, file_4);
            read_file((u32)&whole_frame[7], 1, 1, file_4);
        } else if (read_file((s32)&self->is_stage_created, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11dc);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_b5, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11e5);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->times_played, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11eb);
            result = 0;
            return result;
        }
        value_14 = (s32)&self->team_count;
        if (read_file(value_14, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11f1);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->year, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11f7);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->stage_type, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x11fe);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_42, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1205);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->competition_name_id, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x120c);
            result = 0;
            return result;
        }
        if (read_file((u32)&whole_frame[28], 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1213);
            result = 0;
            return result;
        }
        whole_frame_6 = *(s32 *)&whole_frame[28];
        if (whole_frame_6 != -1) {
            self->competition = &competitions[whole_frame_6];
        } else {
            self->competition = 0;
        }
        value_35 = (s32)&self->round_count;
        if (read_file(value_35, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1222);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->points_for_win, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1229);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->points_for_draw, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1230);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_c4, 1, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1237);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->sort_rules, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x123e);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_be, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1245);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_d9, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x124c);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_db, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1253);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_ab, 2, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x125a);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->higher_division_id, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1261);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->lower_division_id, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x1268);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_e6, 4, 1, file_4) != 1) {
            REPORT_ERROR(league_source, 0x126f);
            result = 0;
            return result;
        }
        allocate_7 = (char *)allocate(*(s16 *)value_35 * 65);
        self->fixture_list = (LeagueFixtureDate *)allocate_7;
        if (allocate_7 == 0) {
            REPORT_ERROR(league_source, 0x1276);
            result = 0;
            return result;
        }
        file_3 = read_file((s32)allocate_7, 65, *(s16 *)value_35, file_4);
        if (file_3 != *(s16 *)value_35) {
            REPORT_ERROR(league_source, 0x127c);
            result = 0;
            return result;
        }
        value_33 = (s32)&self->average_table;
        read_file(value_33, 4, 1, file_4);
        read_file((s32)&self->average_count, 2, 1, file_4);
        if (*(s32 *)value_33 != 0) {
            average_count_2 = self->average_count;
            if (average_count_2 != 0) {
                allocate_6 = (char *)allocate(average_count_2 * 19);
                *(s32 *)value_33 = (s32)allocate_6;
                read_file((s32)allocate_6, 19, self->average_count, file_4);
            }
        }
        value_32 = *(s16 *)value_14;
        if (value_32 != 0) {
            allocate_5 = (char *)allocate(value_32 * 59);
            whole_frame_5 = 0;
            self->table_entries = (LeagueTableEntry4 *)allocate_5;
            if (allocate_5 == 0) {
                REPORT_ERROR(league_source, 0x1294);
                result = 0;
                return result;
            }
            file_2 = read_file((s32)allocate_5, 59, *(s16 *)value_14, file_4);
            if (file_2 != *(s16 *)value_14) {
                REPORT_ERROR(league_source, 0x129b);
                result = 0;
                return result;
            }
            if (read_file((u32)&whole_frame[36], 4, 1, file_4) != 1) {
                REPORT_ERROR(league_source, 0x12a3);
                result = 0;
                return result;
            }
            value_29 = *(s16 *)value_14;
            *(s32 *)&whole_frame[8] = 0;
            if (value_29 > 0) {
                value_31 = 0;
                do {
                    if (*(s32 *)&whole_frame[36] != 0) {
                        *(s32 *)(value_31 + (s32)self->table_entries + 5) = allocate(value_29 * 14 - 14);
                        text_5 = (char *)*(s32 *)(value_31 + (s32)self->table_entries + 5);
                        if (text_5 == 0) {
                            REPORT_ERROR(league_source, 0x12b1);
                            result = 0;
                            return result;
                        }
                        file = read_file((s32)text_5, 14, *(s16 *)value_14 - 1, file_4);
                        if (file != *(s16 *)value_14 - 1) {
                            REPORT_ERROR(league_source, 0x12ba);
                            result = 0;
                            return result;
                        }
                    } else {
                        *(s32 *)(value_31 + (s32)self->table_entries + 5) = 0;
                    }
                    value_31 += 59;
                    value_29 = *(s16 *)value_14;
                    value_30 = *(s32 *)&whole_frame[8] += 1;
                } while (value_30 < value_29);
                whole_frame_5 = 0;
            }
            if (read_file((u32)&whole_frame[24], 4, 1, file_4) != 1) {
                REPORT_ERROR(league_source, 0x12c6);
                result = 0;
                return result;
            }
            if (*(s32 *)&whole_frame[24] != (s32)whole_frame_5) {
                if (self->matches_per_team == -1) {
                    team_count_2 = *(s16 *)value_14;
                    if (team_count_2 > (s16)(s32)whole_frame_5) {
                        self->matches_per_team = (team_count_2 - 1) * self->times_played;
                    }
                }
                value_27 = *(s16 *)value_14;
                *(s32 *)&whole_frame[8] = (s32)whole_frame_5;
                if (value_27 > (s16)(s32)whole_frame_5) {
                    value_26 = 0;
                    while (1) {
                        *(s32 *)(value_26 + (s32)self->table_entries + 9) = allocate(self->matches_per_team);
                        text_4 = (char *)*(s32 *)(value_26 + (s32)self->table_entries + 9);
                        if (text_4 == 0) {
                            REPORT_ERROR(league_source, 0x12db);
                            result = 0;
                            return result;
                        }
                        if (read_file((s32)text_4, self->matches_per_team, 1, file_4) != 1) {
                            REPORT_ERROR(league_source, 0x12e4);
                            result = 0;
                            return result;
                        }
                        value_26 += 59;
                        value_24 = *(s16 *)value_14;
                        value_25 = *(s32 *)&whole_frame[8] += 1;
                        if (value_25 >= value_24) {
                            break;
                        }
                    }
                    whole_frame_5 = 0;
                }
            } else {
                count_2 = 0;
                if (*(s16 *)value_14 > (s16)(s32)whole_frame_5) {
                    value_23 = 0;
                    do {
                        count_2++;
                        *(s32 *)(value_23 + (s32)self->table_entries + 9) = (s32)whole_frame_5;
                        value_23 += 59;
                    } while (count_2 < *(s16 *)value_14);
                }
            }
            value_22 = *(s16 *)value_14;
            *(s32 *)&whole_frame[8] = (s32)whole_frame_5;
            if (value_22 > (s16)(s32)whole_frame_5) {
                value_18 = 0;
                do {
                    value_20 = value_18 + (s32)self->table_entries;
                    value_21 = *(s32 *)value_20;
                    if (value_21 != -1) {
                        whole_frame_5 = 0;
                        *(s32 *)value_20 = (s32)&clubs[value_21];
                    } else {
                        *(s32 *)value_20 = (s32)whole_frame_5;
                    }
                    if ((s32)self->table_entries->head_to_head != (s32)whole_frame_5 && *(s16 *)value_14 - 1 > 0) {
                        value_16 = 0;
                        club = whole_frame_5;
                        do {
                            value_17 = *(s32 *)(value_18 + (s32)self->table_entries + 5);
                            value_15 = value_17 + value_16;
                            value_19 = *(s32 *)(value_17 + value_16);
                            if (value_19 != -1) {
                                club = 0;
                                *(s32 *)value_15 = (s32)&clubs[value_19];
                            } else {
                                *(s32 *)value_15 = (s32)club;
                            }
                            value_14 = (s32)&self->team_count;
                            whole_frame_5 = (Club *)((s32)whole_frame_5 + 1);
                            value_16 += 14;
                        } while ((s32)whole_frame_5 < self->team_count - 1);
                        whole_frame_5 = club;
                    }
                    value_13 = *(s16 *)value_14;
                    whole_frame_4 = *(s32 *)&whole_frame[8] + 1;
                    value_18 += 59;
                    *(s32 *)&whole_frame[8] = whole_frame_4;
                } while (whole_frame_4 < value_13);
            }
        } else {
            self->table_entries = 0;
        }
        value_12 = (s32)&self->stage;
        read_file(value_12, 4, 1, file_4);
        value_10 = (s32)&self->current_stage;
        read_file(value_10, 4, 1, file_4);
        read_file((s32)&self->group_index, 1, 1, file_4);
        if (self->child_stages == 0) {
            value_11 = *(s32 *)value_12;
            if (value_11 > 0) {
                allocate_4 = (char *)allocate(value_11 * 4);
                self->child_stages = allocate_4;
                if (allocate_4 == 0) {
                    REPORT_ERROR(league_source, 0x1320);
                    result = 0;
                    return result;
                }
            }
        }
        if (self->child_stages != 0) {
            count = 0;
            if (*(s32 *)value_10 >= 0) {
                do {
                    read_file((u32)&whole_frame[7], 1, 1, file_4);
                    whole_frame_3 = *(s8 *)&whole_frame[7];
                    if (whole_frame_3 == 1) {
                        read_file((u32)&whole_frame[40], 2, 1, file_4);
                        read_file((u32)&whole_frame[8], 2, 1, file_4);
                        allocate_3 = (char *)allocate(*(s16 *)&whole_frame[8] * 2);
                        if (allocate_3 == 0) {
                            REPORT_ERROR(league_source, 0x133c);
                            result = 0;
                            return result;
                        }
                        text_3 = allocate_3;
                        for (i = 0; i < *(s16 *)&whole_frame[8]; i = i + 1, text_3 = text_3 + 2) {
                            read_file((s32)text_3, 2, 1, file_4);
                        }
                        child_stage_2 = (League *)new fn_005230e0(*(s32 *)&whole_frame[40], *(s32 *)&whole_frame[8], (s32)allocate_3);
                        ((s32 *)self->child_stages)[count] = (s32)child_stage_2;
                        free_memory((s32)allocate_3);
                        ((CupStage *)((s32 *)self->child_stages)[count])->load_stage(file_4);
                    } else if (whole_frame_3 == 2) {
                        read_file((u32)&whole_frame[20], 2, 1, file_4);
                        read_file((u32)&whole_frame[32], 2, 1, file_4);
                        child_stage = (League *)new fn_0068b4f0(*(s32 *)&whole_frame[20], *(s32 *)&whole_frame[32]);
                        ((s32 *)self->child_stages)[count] = (s32)child_stage;
                        ((LeagueStage *)((s32 *)self->child_stages)[count])->load_stored_league(file_4);
                    }
                    count++;
                } while (count <= (s32)self->current_stage);
            }
        }
        text_2 = (char *)self->qualified;
        if (text_2 != 0) {
            free_memory((s32)text_2);
            self->qualified = 0;
        }
        value_7 = (s32)&self->qualifier_limit;
        read_file(value_7, 2, 1, file_4);
        value_2 = (s32)&self->qualified_count;
        read_file(value_2, 2, 1, file_4);
        if (*(s16 *)value_2 != 0) {
            allocate_2 = (char *)allocate(*(s16 *)value_7 * 6);
            self->qualified = (Row18 *)allocate_2;
            if (allocate_2 == 0) {
                REPORT_ERROR(league_source, 0x136f);
                result = 0;
                return result;
            }
            read_file((s32)allocate_2, 6, *(s16 *)value_7, file_4);
            value_6 = *(s16 *)value_2;
            *(s32 *)&whole_frame[8] = 0;
            if (value_6 > 0) {
                value_4 = 0;
                do {
                    text = (char *)self->qualified;
                    value_3 = (s32)text + value_4;
                    club_index = *(s32 *)((s32)text + value_4);
                    if (club_index != -1) {
                        *(s32 *)value_3 = (s32)&clubs[club_index];
                    } else {
                        *(s32 *)value_3 = 0;
                    }
                    value = *(s16 *)value_2;
                    whole_frame_2 = *(s32 *)&whole_frame[8] + 1;
                    value_4 += 6;
                    *(s32 *)&whole_frame[8] = whole_frame_2;
                } while (whole_frame_2 < value);
            }
        }
        close_file((s32)file_4);
        result = 1;
        return result;
    }
    ;
    result = 0;
    return result;
}

// fn_006891c0 plays
SLOT(9, V24_0, void, (s32));
#pragma pack(1)

void League::save_stored_league(s8 force)
{
    struct Frame {
        s32 value;
        s32 value_2;
        s32 value_3;
        u8 unused[4];
        s32 value_4;
        char arguments[52];
        u8 unused_2[512];
    } frame;
    League *self = this;
    char *result;
    char *text;
    char *text_2;
    char *text_3;
    char *text_4;
    Competition *competition;
    char *file_name;
    s8 *pointer;
    CompStats *comp_stats;
    comp_stats = self->stats;
    s32 arguments_2 = (s32)self->competition->name;
    frame.value_4 = -1;
    frame.value_3 = comp_stats != 0;
    frame.value = 0;
    frame.value_2 = 0;
    print_to_text(frame.arguments, string_format, arguments_2);
    if (frame.arguments[0] != 0) {
        pointer = (s8 *)frame.arguments;
        while (1) {
            s8 value_5 = *pointer;
            if (value_5 == 47 || value_5 == 46) {
                *pointer = 95;
            }
            s32 value_6 = (s32)(pointer + 1);
            if (pointer[1] == 0) {
                break;
            }
            pointer = (s8 *)value_6;
        }
    }
    file_name = (char *)((s32)self + 83);
    print_to_text(file_name, file_name_format, frame.arguments, self->competition->id);
    if (force == 0) {
        if (self->is_stage_created != 0) {
            print_to_text(file_name, file_name_format, frame.arguments, self->year);
        } else {
            return;
        }
    }
    result = open_file(build_file_path(data_folder, file_name), binary_write_mode);
    if (result == 0) {
        REPORT_ERROR(league_source, 0x13e7);
        return;
    }
    write_file((s32)file_name, 80, 1, result);
    write_file((u32)&frame.value_3, 4, 1, result);
    if (frame.value_3 != 0) {
        self->stats->save_competition_stats(result);
    }
    ((V24_0 *)self)->call((s32)result);
    write_file((s32)&self->required_capacity, 2, 1, result);
    write_file((s32)&self->required_seats, 2, 1, result);
    write_file((s32)&self->field_e1, 1, 1, result);
    write_file((s32)&self->prize_pool, 4, 1, result);
    write_file((s32)&self->is_finished, 4, 1, result);
    write_file((s32)&self->field_d1, 8, 1, result);
    write_file((s32)&self->matches_per_team, 2, 1, result);
    write_file((s32)&self->field_52, 1, 1, result);
    write_file((s32)&self->field_51, 1, 1, result);
    write_file((s32)&self->field_4b, 1, 1, result);
    write_file((s32)&self->field_4c, 4, 1, result);
    write_file((s32)&self->field_24, 4, 1, result);
    write_file((s32)&self->field_49, 1, 1, result);
    write_file((s32)&self->field_4a, 1, 1, result);
    write_file((s32)&self->draw_day, 2, 1, result);
    write_file((s32)&self->draw_year_offset, 2, 1, result);
    write_file((s32)&self->is_stage_created, 4, 1, result);
    write_file((s32)&self->field_b5, 1, 1, result);
    write_file((s32)&self->times_played, 2, 1, result);
    s32 value_7 = (s32)&self->team_count;
    write_file(value_7, 2, 1, result);
    write_file((s32)&self->year, 2, 1, result);
    write_file((s32)&self->stage_type, 1, 1, result);
    write_file((s32)&self->field_42, 1, 1, result);
    write_file((s32)&self->competition_name_id, 2, 1, result);
    competition = self->competition;
    if (competition == 0) {
        REPORT_ERROR(league_source, 0x141e);
        write_file((u32)&frame.value_4, 4, 1, result);
    } else {
        write_file((s32)competition, 4, 1, result);
    }
    s32 value_8 = (s32)&self->round_count;
    write_file(value_8, 2, 1, result);
    write_file((s32)&self->points_for_win, 1, 1, result);
    write_file((s32)&self->points_for_draw, 1, 1, result);
    write_file((s32)&self->field_c4, 1, 1, result);
    write_file((s32)&self->sort_rules, 4, 1, result);
    write_file((s32)&self->field_be, 4, 1, result);
    write_file((s32)&self->field_d9, 2, 1, result);
    write_file((s32)&self->field_db, 2, 1, result);
    write_file((s32)&self->field_ab, 2, 1, result);
    write_file((s32)&self->higher_division_id, 4, 1, result);
    write_file((s32)&self->lower_division_id, 4, 1, result);
    write_file((s32)&self->field_e6, 4, 1, result);
    write_file((s32)self->fixture_list, 65, *(s16 *)value_8, result);
    s32 value_9 = (s32)&self->average_table;
    write_file(value_9, 4, 1, result);
    write_file((s32)&self->average_count, 2, 1, result);
    text_4 = (char *)*(s32 *)value_9;
    if (text_4 != 0) {
        write_file((s32)text_4, 19, self->average_count, result);
    }
    if (*(s16 *)value_7 > 0) {
        s32 count = 0;
        do {
            text_3 = (char *)self->table_entries;
            s32 value_10 = (s32)&((LeagueTableEntry4 *)text_3)[count];
            Club *club_2 = ((LeagueTableEntry4 *)text_3)[count].club;
            if (club_2 != 0) {
                *(s32 *)value_10 = club_2->id;
            } else {
                *(s32 *)value_10 = -1;
            }
            if (self->table_entries->head_to_head != 0) {
                s32 value_12 = *(s16 *)value_7 - 1;
                s32 count_2 = 0;
                frame.value = 1;
                if (value_12 > 0) {
                    do {
                        HeadToHeadEntry *head_to_head_2 = self->table_entries[count].head_to_head;
                        s32 value_14 = (s32)&head_to_head_2[count_2];
                        Club *opponent_club_2 = head_to_head_2[count_2].opponent_club;
                        if (opponent_club_2 != 0) {
                            *(s32 *)value_14 = opponent_club_2->id;
                        } else {
                            *(s32 *)value_14 = -1;
                        }
                        count_2++;
                    } while (count_2 < *(s16 *)value_7 - 1);
                }
            }
            count++;
        } while (count < *(s16 *)value_7);
        write_file((s32)self->table_entries, 59, *(s16 *)value_7, result);
        write_file((u32)&frame.value, 4, 1, result);
        if (frame.value != 0) {
            s32 value_16 = *(s16 *)value_7;
            s32 count_3 = 0;
            if (value_16 > 0) {
                do {
                    write_file((s32)self->table_entries[count_3].head_to_head, 14, value_16 - 1, result);
                    value_16 = *(s16 *)value_7;
                    count_3++;
                } while (count_3 < value_16);
            }
        }
        if (self->table_entries->match_results != 0) {
            frame.value_2 = 1;
            write_file((u32)&frame.value_2, 4, 1, result);
            if (self->matches_per_team == -1) {
                s16 team_count_2 = *(s16 *)value_7;
                if (team_count_2 > 0) {
                    self->matches_per_team = (team_count_2 - 1) * self->times_played;
                }
            }
            for (s32 i = 0; i < *(s16 *)value_7; i++) {
                write_file(self->table_entries[i].match_results, self->matches_per_team, 1, result);
            }
        } else {
            write_file((u32)&frame.value_2, 4, 1, result);
        }
        for (s32 j = 0; j < *(s16 *)value_7; j++) {
            s32 value_18 = (s32)&self->table_entries[j];
            s32 value_19 = *(s32 *)value_18;
            if (value_19 != -1) {
                *(s32 *)value_18 = (s32)&clubs[value_19];
            } else {
                *(s32 *)value_18 = 0;
            }
            if (self->table_entries->head_to_head != 0 && *(s16 *)value_7 - 1 > 0) {
                s32 count_4 = 0;
                do {
                    HeadToHeadEntry *head_to_head_3 = self->table_entries[j].head_to_head;
                    s32 value_21 = (s32)&head_to_head_3[count_4];
                    s32 opponent_club_3 = (s32)head_to_head_3[count_4].opponent_club;
                    if (opponent_club_3 != -1) {
                        *(s32 *)value_21 = (s32)&clubs[opponent_club_3];
                    } else {
                        *(s32 *)value_21 = 0;
                    }
                    count_4++;
                } while (count_4 < *(s16 *)value_7 - 1);
            }
        }
    }
    write_file((s32)&self->stage, 4, 1, result);
    s32 value_23 = (s32)&self->current_stage;
    write_file(value_23, 4, 1, result);
    write_file((s32)&self->group_index, 1, 1, result);
    s32 count_5 = 0;
    if (*(s32 *)value_23 >= 0) {
        do {
            write_file((s32)&((League *)((s32 *)self->child_stages)[count_5])->stage_type, 1, 1, result);
            League *child_stage = (League *)((s32 *)self->child_stages)[count_5];
            s8 stage_type_2 = child_stage->stage_type;
            if (stage_type_2 == 1) {
                write_file((s32)&child_stage->team_count, 2, 1, result);
                write_file((s32)&((League *)((s32 *)self->child_stages)[count_5])->times_played, 2, 1, result);
                s32 count_6 = 0;
                League *child_stage_2 = (League *)((s32 *)self->child_stages)[count_5];
                if (child_stage_2->times_played > 0) {
                    do {
                        write_file(child_stage_2->custom_row_compare + count_6 * 104 + 26, 2, 1, result);
                        child_stage_2 = (League *)((s32 *)self->child_stages)[count_5];
                        count_6++;
                    } while (count_6 < child_stage_2->times_played);
                }
                ((CupStage *)((s32 *)self->child_stages)[count_5])->save_stage(result);
            } else if (stage_type_2 == 2) {
                write_file((s32)&child_stage->team_count, 2, 1, result);
                write_file((s32)&((League *)((s32 *)self->child_stages)[count_5])->round_count, 2, 1, result);
                ((LeagueStage *)((s32 *)self->child_stages)[count_5])->save_stored_league(result);
            }
            count_5++;
        } while (count_5 <= (s32)self->current_stage);
    }
    write_file((s32)&self->qualifier_limit, 2, 1, result);
    s32 value_27 = (s32)&self->qualified_count;
    write_file(value_27, 2, 1, result);
    for (s32 k = 0; k < *(s16 *)value_27; k++) {
        s32 value_28 = (s32)self->qualified + k * 6;
        s32 value_29 = *(s32 *)value_28;
        if (value_29 != 0) {
            *(s32 *)value_28 = *(s32 *)value_29;
        } else {
            *(s32 *)value_28 = -1;
        }
    }
    text_2 = (char *)self->qualified;
    if (text_2 != 0) {
        write_file((s32)text_2, 6, self->qualifier_limit, result);
    }
    for (s32 m = 0; m < *(s16 *)value_27; m++) {
        text = (char *)self->qualified;
        s32 value_30 = (s32)text + m * 6;
        s32 value_31 = *(s32 *)((s32)text + m * 6);
        if (value_31 != -1) {
            *(s32 *)value_30 = (s32)&clubs[value_31];
        } else {
            *(s32 *)value_30 = 0;
        }
    }
    close_file((s32)result);
}

// fn_00689ad0 exact
SLOT(4, V10_0, s8, (s32, s32));
SLOT(37, V94_1, void, ());

u8 Cup::is_competition_finished(s32 check_groups, s32 run_finish)
{
    s32 i;
    s32 j;
    LeagueTableEntry4 *table_entries;
    table_entries = (LeagueTableEntry4 *)this->table_entries;
    if (table_entries != 0 && this->field_b5 == 0 && this->is_active != 0) {
        if (this->group_index != -1 && this->is_finished != 0) {
            return 1;
        }
        if (this->is_finished == 0) {
            if (*(s16 *)&this->entrants == -1 && this->team_count > 0) {
                *(s16 *)&this->entrants = (this->team_count - 1) * this->round_count;
            }
            for (j = 0; j < this->team_count; j++) {
                if (table_entries[j].matches_played < *(s16 *)&this->entrants) {
                    return 0;
                }
            }
            if (has_club_league_table(this->competition->id) != 0 && *(s16 *)((s32)this + 169) > 8 && this->field_e6 == 0) {
                staff_records->record_final_places(this);
            }
            if (this->field_e6 == 0) {
                pay_prize_money();
            }
        }
        if (check_groups == 1 && this->group_index == -1) {
            for (i = 0; i <= this->current_stage; i++) {
                if (((V10_0 *)this->stages[i])->call(0, 1) == 0) {
                    return 0;
                }
            }
            if (this->current_stage < this->stage_count - 1) {
                return 0;
            }
        }
        if (this->is_finished == 0) {
            if (run_finish != 0) {
                ((V94_1 *)this)->call();
            }
            this->is_finished = 1;
        }
        return 1;
    }
    return 0;
}

// fn_00689c20 exact
SLOT(41, Va4_0, void, ());

void League::run_promotion_chain(s32 release_players)
{
    League *league;
    League *league_2;
    if (this->higher_division_id < 0) {
        league_2 = this;
        ((Va4_0 *)this)->call();
        s32 lower_division_id_2 = this->lower_division_id;
        while (lower_division_id_2 >= 0) {
            league = (League *)((s32 *)competition_objects)[lower_division_id_2];
            ((Va4_0 *)league)->call();
            swap_promoted_clubs(league_2, league, 1, release_players, -1, -1);
            lower_division_id_2 = league->lower_division_id;
            league_2 = league;
        }
    }
}

// fn_00689c80 plays
void League::swap_promoted_clubs(League *upper, League *lower, s32 release_players, s32 pair_swaps, s8 expected_down, s8 expected_up)
{
    char unused[512];
    char *table_entries;
    Club *club;
    Competition *competition;
    char *text;
    Competition *division;
    char *upper_entries;
    char *table_entries_2;
    Club *club_2;
    Competition *competition_2;
    char *competition_array;
    Competition *division_2;
    s8 *pointer;
    char *table_entries_3;
    s8 count = 0;
    s8 count_2 = 0;
    if (release_players != 0) {
        for (s32 i = 0; i < lower->team_count; i++) {
            table_entries_3 = (char *)lower->table_entries;
            s32 value = (s32)&((LeagueTableEntry4 *)table_entries_3)[i];
            s8 outcome_2 = ((LeagueTableEntry4 *)table_entries_3)[i].outcome;
            if (outcome_2 != 5 && outcome_2 != 0) {
                contract_manager_2->review_squad_listing_requests((Club *)*(s32 *)value, lower->competition);
            }
        }
    }
    if (pair_swaps != 0) {
        for (s32 j = 0; j < upper->team_count; j++) {
            upper_entries = (char *)upper->table_entries;
            s32 entry = (s32)&((LeagueTableEntry4 *)upper_entries)[j];
            if (((LeagueTableEntry4 *)upper_entries)[j].outcome == 3) {
                s32 team_count = lower->team_count;
                s32 count_3 = 0;
                if (team_count > 0) {
                    table_entries_2 = (char *)lower->table_entries;
                    pointer = (s8 *)(table_entries_2 + 55);
                    do {
                        s8 value_4 = *pointer;
                        if (value_4 == 0 || value_4 == 5) {
                            LeagueTableEntry4 *table_entry = (LeagueTableEntry4 *)((s32)table_entries_2 + count_3 * 59);
                            move_club_to_division((Club *)(s32)table_entry->club, upper->competition, 0);
                            club_2 = (Club *)*(s32 *)entry;
                            division_2 = club_2->division;
                            competition_2 = lower->competition;
                            club_2->last_division = division_2;
                            club_2->division = competition_2;
                            contract_manager_2->review_loan_listings(club_2, division_2);
                            competition_array = (char *)competition_objects;
                            if ((competition_array == 0 || competition_2 == 0 || ((s32 *)competition_array)[competition_2->id] == 0) && is_managed_by_human(club_2, 1, 1, 0, 0) != 0) {
                                manager_manager->remove_manager(club_2, 1, 7, 0);
                            }
                            count++;
                            count_2++;
                            table_entry->outcome = -1;
                            *(s8 *)(entry + 55) = -1;
                            break;
                        }
                        count_3++;
                        pointer += 59;
                    } while (count_3 < team_count);
                }
            }
        }
    } else {
        for (s32 k = 0; k < upper->team_count; k++) {
            s32 upper_entry = (s32)&upper->table_entries[k];
            if (*(s8 *)(upper_entry + 55) == 3) {
                club = (Club *)*(s32 *)upper_entry;
                competition = lower->competition;
                division = club->division;
                club->division = competition;
                club->last_division = division;
                contract_manager_2->review_loan_listings(club, division);
                text = (char *)competition_objects;
                if ((text == 0 || competition == 0 || ((s32 *)text)[competition->id] == 0) && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                    manager_manager->remove_manager(club, 1, 7, 0);
                }
                count++;
                *(s8 *)(upper_entry + 55) = -1;
            }
        }
        for (s32 m = 0; m < lower->team_count; m++) {
            table_entries = (char *)lower->table_entries;
            s32 value_7 = (s32)&((LeagueTableEntry4 *)table_entries)[m];
            s8 outcome_3 = ((LeagueTableEntry4 *)table_entries)[m].outcome;
            if (outcome_3 == 0 || outcome_3 == 5) {
                move_club_to_division((Club *)*(s32 *)value_7, upper->competition, 0);
                count_2++;
                *(s8 *)(value_7 + 55) = -1;
            }
        }
    }
    if (expected_down != -1 && count_2 != expected_down) {
        REPORT_ERROR(league_source, 0x15dc);
    }
    if (expected_up != -1 && count != expected_up) REPORT_ERROR(league_source, 0x15e2);
}

// fn_0068a030 plays
s32 next_team_index(s32 index, s32 pattern_state, s32 competition_id, s16 team_total, s16 leg, s16 count, s8 flags)
{
    s32 result;
    s32 previous_index;
    s32 result_3;
    s32 next_index;
    if (competition_id == EUROPEAN_CHAMPIONS_CUP) {
        if (index == 2) {
            return 4;
        }
        if (index == 5) {
            return 3;
        }
    } else if (leg >= 2 && team_total >= 8) {
        if ((s8)(flags & 64) != 0) {
            return index + 1;
        }
        if ((s8)(flags & 128) != 0) {
            s32 next_index_2 = index + 1;
            s32 result_6 = count / 2;
            if (next_index_2 == result_6) {
                return count - 1;
            }
            if (next_index_2 != count) {
                return next_index_2;
            }
            return result_6;
        }
        s32 pattern_code = *(s8 *)pattern_state;
        switch (pattern_code) {
        default:
            if (index < count - 5 && random_below(4) >= 2) {
                s32 result_7 = index + 3;
                *(s8 *)pattern_state = 1;
                if (result_7 >= count) {
                    return result_7 - count;
                }
                return result_7;
            }
            next_index = index + 1;
            if (next_index >= count) {
                return next_index - count;
            }
            return next_index;
        case 3:
            *(s8 *)pattern_state = 0;
            result_3 = index + 3;
            if (result_3 >= count) {
                return result_3 - count;
            }
            return result_3;
        case 2:
            *(s8 *)pattern_state = 3;
            previous_index = index - 1;
            if (previous_index < 0) {
                return count - 1;
            }
            return previous_index;
        case 1:
            *(s8 *)pattern_state = 2;
            result = index - 1;
            if (result < 0) {
                return count - 1;
            }
            return result;
        }
    }
    return index + 1;
}

// fn_0068a160 exact
Row65_218 *set_round_date(s32 rounds, s32 round, s32 day, s32 month, s32 year_offset, s32 weekday_2, s32 kickoff, s16 year, s32 flags)
{
    u8 scratch[8];
    ((Date *)scratch)->set_date(day, month, year_offset + year, weekday_2);
    s16 index = (s16)(u16)round;
    Row65_218 *dst = (Row65_218 *)(rounds + (u32)(s32)index * 65u);
    u16 cx = *(u16 *)scratch;
    u32 dx = *(u32 *)&scratch[2] - year;
    dst->field_0 = cx;
    dst->field_2 = (u16)dx;
    dst->field_4 = (u8)kickoff;
    dst->field_3d = flags;
    return dst;
}

// fn_0068a1c0 exact
u32 set_round_draw(s32 rounds, s16 round, s16 slot, s16 kind_a, s8 kind_b, s8 kind_c, s32 value)
{
    if (slot < 0 || slot >= 8) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(league_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x16e2);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (kind_a < -1 || kind_a > 6) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(league_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x16e6);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (kind_b < -1 || kind_b >= 3) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(league_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x16ea);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    if (kind_c < -1 || kind_c > 4) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(league_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x16ee);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    *(s8 *)(slot * 7 + round * 65 + rounds + 9) = kind_a;
    *(s8 *)(slot * 7 + round * 65 + rounds + 10) = kind_b;
    *(s8 *)(slot * 7 + round * 65 + rounds + 11) = kind_c;
    *(s32 *)(slot * 7 + round * 65 + rounds + 5) = value;
    return slot * 7 + round * 65 + rounds;
}

// fn_0068a3e0 plays
u8 League2::get_match_importance(Fixture *match, u8 is_away, s32 extra)
{
    Club *team_club;
    *(s8 *)*(s32 *)(&is_away + 4) = -1;
    if (is_away == 0) {
        team_club = match->home_club;
    } else {
        team_club = match->away_club;
    }
    s16 team_count = this->team_count;
    s8 importance_base = (this->field_51 - 10) / 4;
    s8 result = importance_base + 10;
    is_away = result;
    for (s16 i = 0; i < team_count; i++) {
        if (this->table[i].club == team_club) {
            if (i != -1) {
                if (this->round_count > 10) {
                    if (match->round_index < 3) {
                        return importance_base + 11;
                    }
                    s32 table_base = (s32)this->table + i;
                    LeagueTableEntry3 *entry_ptr = (LeagueTableEntry3 *)(i * 58 + table_base);
                    LeagueTableEntry3 *table_row = entry_ptr;
                    if (entry_ptr->outcome_status == -1) {
                        is_away = importance_base + 11;
                        *(s8 *)*(s32 *)(&is_away + 4) = get_points_needed(table_row, (u32)&is_away);
                        return (s8)is_away;
                    }
                }
            }
            return result;
        }
    }
    return result;
}

// fn_0068a4d0 plays alone
#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

inline s8 margin_needed(s8 value)
{
    s8 result = value + 1;
    if (result < 1) {
        result = -1;
    }
    return result;
}

u8 League2::get_points_needed(LeagueTableEntry3 *table_row, s32 importance_out)
{
    s16 count;
    LeagueTableEntry *table;
    s16 count_2;
    LeagueTableEntry *table_2;
    s32 table_3;
    s32 value_3;
    s8 value_4;
    s8 value_5;
    s16 team_count;
    s32 count_5;
    s8 sort_rules;
    s32 points_5;
    s32 points_if_won;
    s32 value_9;
    s32 points_2;
    s32 points_if_won_2;
    s16 count_3;
    LeagueTableEntry *table_4;
    s32 points_3;
    s32 points_if_won_3;
    s16 count_4;
    s8 value_14;
    s8 value_15;
    LeagueTableEntry *table_5;
    s16 team_count_2;
    s16 value_16;
    s16 value_17;
    s8 sort_rules_2;
    s32 points_4;
    s32 points_if_won_4;
    s32 value_20;
    s32 row_points;
    s32 points_if_won_5;
    s8 sort_rules_3;
    s32 row_points_2;
    s32 points_if_won_6;
    if (table_row->field_11 >= this->round_count - 1 && table_row->outcome_status == -1) {
        if (((Bits0_1 *)&this->field_d9)->field != 0) {
            table_3 = (s32)this->table;
            if (*(s8 *)(table_3 + 55) != 5) {
                if (table_row->field_4 > 0) {
                    row_points_2 = *(s16 *)(table_3 + 25);
                    points_if_won_6 = table_row->points + this->points_for_win;
                    if (points_if_won_6 <= row_points_2) {
                        if (points_if_won_6 == row_points_2) {
                            sort_rules_3 = this->sort_rules;
                            if (sort_rules_3 == 1) {
                                return margin_needed(*(s8 *)(table_3 + 21) - *(s8 *)(table_3 + 23) - table_row->field_15 + table_row->field_17);
                            }
                            if (sort_rules_3 == 2) {
                                return margin_needed(*(s8 *)(table_3 + 21) - table_row->field_15);
                            }
                        }
                    } else {
                        return -1;
                    }
                } else if (this->team_count > 1) {
                    points_if_won_5 = *(s16 *)(table_3 + 84) + this->points_for_win;
                    row_points = *(s16 *)(table_3 + 25);
                    if (points_if_won_5 > row_points) {
                        *(s8 *)importance_out = 20;
                        return -1;
                    }
                    if (points_if_won_5 == row_points) {
                        *(s8 *)importance_out = 20;
                        return 0;
                    }
                    return -1;
                }
            }
        }
        value_15 = this->field_be;
        if (value_15 != 0 || this->field_bf != 0) {
            value_14 = this->field_bf + value_15;
            if (table_row->field_4 >= value_14) {
                value_17 = value_14;
                count_2 = 0;
                if (value_17 > 0) {
                    table_2 = this->table;
                    value_16 = value_17;
                    do {
                        value_20 = (s32)&table_2[count_2];
                        if (*(s8 *)(value_20 + 55) == -1) {
                            points_4 = table_row->points;
                            points_if_won_4 = this->points_for_win + points_4;
                            if (points_if_won_4 <= *(s16 *)(value_20 + 25)) {
                                if (points_if_won_4 == points_4) {
                                    sort_rules_2 = this->sort_rules;
                                    if (sort_rules_2 != 1) {
                                        if (sort_rules_2 == 2) {
                                            return margin_needed(table_2[count_2].field_15 - table_row->field_15);
                                        }
                                    } else {
                                        table_3 = (s32)&table_2[count_2];
                                        return margin_needed(*(s8 *)(table_3 + 21) - *(s8 *)(table_3 + 23) - table_row->field_15 + table_row->field_17);
                                    }
                                }
                                value_16 = value_17;
                            } else {
                                return -1;
                            }
                        }
                        count_2++;
                    } while (count_2 < value_16);
                }
            } else {
                team_count_2 = this->team_count;
                count_4 = value_14;
                if (count_4 < team_count_2) {
                    table_5 = this->table;
                    do {
                        if (table_5[count_4].field_37 == -1) {
                            points_if_won_3 = table_5[count_4].points + this->points_for_win;
                            points_3 = table_row->points;
                            if (points_if_won_3 <= points_3) {
                                if (points_if_won_3 == points_3) {
                                    *(s8 *)importance_out = 20;
                                    return 0;
                                }
                                return -1;
                            }
                            *(s8 *)importance_out = 20;
                            return -1;
                        }
                        count_4++;
                    } while (count_4 < team_count_2);
                }
            }
        }
        value_5 = this->field_c1;
        if (value_5 == 0 && this->field_c0 == 0) {
            return -1;
        }
        value_4 = this->field_c0 + value_5;
        team_count = this->team_count;
        value_3 = team_count - value_4;
        if (table_row->field_4 < value_3) {
            count_3 = team_count - value_4;
            if (count_3 < team_count) {
                table_4 = this->table;
                do {
                    if (table_4[count_3].field_37 == -1) {
                        points_if_won_2 = table_4[count_3].points + this->points_for_win;
                        points_2 = table_row->points;
                        if (points_if_won_2 > points_2) {
                            *(s8 *)importance_out = 20;
                            return -1;
                        }
                        if (points_if_won_2 == points_2) {
                            *(s8 *)importance_out = 20;
                            return 0;
                        }
                        return -1;
                    }
                    count_3++;
                } while (count_3 < team_count);
                return -1;
            }
            return -1;
        }
        count = 0;
        if (value_3 > 0) {
            table = this->table;
            count_5 = 0;
            do {
                value_9 = (s32)&table[count_5];
                if (*(s8 *)(value_9 + 55) == -1) {
                    points_5 = table_row->points;
                    points_if_won = this->points_for_win + points_5;
                    if (points_if_won > *(s16 *)(value_9 + 25)) {
                        return -1;
                    }
                    if (points_if_won == points_5) {
                        sort_rules = this->sort_rules;
                        if (sort_rules != 1) {
                            if (sort_rules == 2) {
                                return margin_needed(table[count].field_15 - table_row->field_15);
                            }
                        } else {
                            table_3 = (s32)&table[count];
                            return margin_needed(*(s8 *)(table_3 + 21) - *(s8 *)(table_3 + 23) - table_row->field_15 + table_row->field_17);
                        }
                    }
                }
                count++;
                count_5 = count;
            } while (count_5 < value_3);
            return -1;
        }
        return -1;
    }
    return -1;
}

// fn_0068a850 exact
struct T {
    void add_club_result(s32, u8);  // fn_004a2540
};

void League::rank_entrants()
{
    League *self = this;
    Club *club;
    Club **club_2;
    if (self->stats == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(league_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x189e);
            }
        }
        s32 unused = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 ranked_clubs = allocate(self->team_count * 4);
    if (ranked_clubs == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(league_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x18a6);
            }
        }
        s32 unused_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s32 count = 0;
    if (self->team_count > 0) {
        s32 table_offset = 0;
        s32 ranked_slot = ranked_clubs;
        do {
            count++;
            s32 value_3 = ranked_slot + 4;
            s32 value_4 = table_offset + 59;
            *(s32 *)ranked_slot = (s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_offset))->club;
            table_offset = value_4;
            ranked_slot = value_3;
        } while (count < self->team_count);
    }
    sort_clubs_by_strength(ranked_clubs, self->team_count);
    if (self->team_count > 0) {
        s32 count_2 = 0;
        club_2 = (Club **)ranked_clubs;
        do {
            club = *club_2;
            if (club != 0) {
                ((T *)self->stats)->add_club_result((s32)club, (s8)(count_2 + 1));
            }
            count_2++;
            club_2++;
        } while (count_2 < self->team_count);
    }
    free_memory(ranked_clubs);
}

// fn_0068a980 exact
void League::adjust_club_values(s8 new_status, s8 skip_code, s8 match_code, s32 lower_only)
{
    for (s16 i = 0; i < this->team_count; i++) {
        if (skip_code != -3 && this->table_entries[i].outcome != skip_code) {
            if (lower_only != 0) {
                if (!(this->table_entries[i].club->professional_status <= new_status)) {
                    this->table_entries[i].club->professional_status = new_status;
                }
            } else {
                if (!(this->table_entries[i].club->professional_status >= new_status)) {
                    this->table_entries[i].club->professional_status = new_status;
                }
            }
        }
        if (match_code != -3 && this->table_entries[i].outcome == match_code) {
            if (lower_only != 0) {
                if (this->table_entries[i].club->professional_status <= new_status) {
                    continue;
                }
                this->table_entries[i].club->professional_status = new_status;
            } else {
                if (this->table_entries[i].club->professional_status >= new_status) {
                    continue;
                }
                this->table_entries[i].club->professional_status = new_status;
            }
        }
    }
}

// fn_0068aa30 exact
void League2::store_final_positions()
{
    for (s16 i = 0; i < this->team_count; i++) {
        if (this->table[i].club->division == this->competition) {
            this->table[i].club->last_division = this->competition;
            this->table[i].club->last_position = i + 1;
        }
    }
}

// fn_0068aa80 exact
void League::refresh_club_managers()
{
    if (manager_manager != 0) {
        s16 count = 0;
        if (this->team_count > 0) {
            do {
                manager_manager->reset_club_board_state(this->table_entries[count].club, 1);
                count++;
            } while (count < this->team_count);
        }
    }
}

// fn_0068aad0 exact
static __forceinline s32 cm_fn_0068aad0_select(u8 *record, s32 arg_a, s8 lo, s8 hi)
{
    s32 field_1c;
    field_1c = *(s32 *)(record + 0x1c);
    if (arg_a == field_1c && lo > hi) {
        return 1;
    }
    if (arg_a == *(s32 *)(record + 0x20) && lo < hi) {
        return 1;
    }
    return 0;
}

u8 BraRegSp::get_match_points(s32 arg_a, void *record_ptr)
{
    void *self = (void *)this;
    u8 *base;
    u8 *record;
    base = (u8 *)self;
    record = (u8 *)record_ptr;
    s8 dl = (s8)record[0x43];
    s8 bl = (s8)record[0x44];
    if (dl != bl) {
        if (cm_fn_0068aad0_select(record, arg_a, dl, bl)) {
            return base[0xc2];
        }
        return 0;
    } else {
        u16 flags = *(u16 *)(base + 171);
        if ((flags & 2) != 0) {
            dl = (s8)record[0x47];
            bl = (s8)record[0x48];
            if (dl != bl) {
                if (cm_fn_0068aad0_select(record, arg_a, dl, bl)) {
                    return base[0xc2];
                }
                return 0;
            }
        }
        if ((flags & 0x21) != 0) {
            dl = (s8)record[0x49];
            bl = (s8)record[0x4a];
            if (dl != bl) {
                if (cm_fn_0068aad0_select(record, arg_a, dl, bl)) {
                    return base[0xc3];
                }
                return 0;
            }
        }
        return base[0xc3];
    }
}

// fn_0068ab70 exact
char *League::find_table_row(Club *first, char *second)
{
    League *self = this;
    char *base;
    base = second;
    if (base == 0) {
        base = (char *)self->table_entries;
    }
    s16 i = 0;
    while (i < (s16)self->team_count) {
        if (((LeagueTableEntry4 *)base)[(u32)(s32)i].club == first) {
            return (char *)&((LeagueTableEntry4 *)base)[(u32)(s32)i];
        }
        i = (s16)(i + 1);
    }
    return 0;
}

// fn_0068abd0 plays
s32 League2::has_club(Club *club)
{
    LeagueTableEntry *table = this->table;
    for (s16 i = 0; i < this->team_count; i++) {
        if (table[i].club == club) {
            return &table[i] != 0;
        }
    }
    return 0 != 0;
}

// fn_0068ac40 plays
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s32 League2::predict_club_finish(Club *club)
{
    League2 *self = this;
    s32 games_left;
    char *projections;
    s32 value_2;
    s32 best;
    NewsObject2 *news_object2;
    s16 teams = self->team_count;
    LeagueTableEntry *table_rows = self->table;
    for (s16 i = 0; i < teams; i++) {
        if (table_rows[i].club == club) {
            s32 table_row = (s32)&table_rows[i];
            if (table_row != 0 && teams != 0) {
                projections = allocate_object(teams * 14);
                for (s16 j = 0; j < self->team_count; j++) {
                    s32 row_offset = j * 59;
                    s32 projection = (s32)projections + j * 14;
                    *(s32 *)projection = *(s32 *)(row_offset + (s32)self->table);
                    *(s16 *)(projection + 8) = *(s16 *)(row_offset + (s32)self->table + 25);
                    *(s16 *)(projection + 12) = *(s8 *)(row_offset + (s32)self->table + 17);
                    news_object2 = (NewsObject2 *)(row_offset + (s32)self->table);
                    s8 value_8 = news_object2->field_11;
                    if (value_8 > 0) {
                        *(float *)(projection + 4) = (double)news_object2->field_19 / (double)value_8;
                    } else {
                        *(s32 *)(projection + 4) = 0;
                    }
                }
                if (*(s8 *)(table_row + 17) * 3 < self->matches_per_team) {
                    here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_rating_descending);
                    double number = (double)self->points_for_win;
                    float number_2 = number * 0.83;
                    for (s16 k = 0; k < self->team_count; k++) {
                        value_2 = self->team_count;
                        games_left = k;
                        *(float *)((s32)projections + games_left * 14 + 4) = number_2 - (number_2 - number * 0.23) / (double)value_2 * (double)games_left;
                    }
                }
                for (s16 m = 0; m < self->team_count; m++) {
                    s32 value_9 = m * 14 + (s32)projections;
                    games_left = self->matches_per_team - *(s16 *)(value_9 + 12);
                    *(s16 *)(value_9 + 10) = (s32)((double)games_left * *(float *)(value_9 + 4)) + *(s16 *)(value_9 + 8);
                }
                here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s16 team_count_2 = self->team_count;
                for (s16 n = 0; n < team_count_2; n++) {
                    if (*(s32 *)((s32)projections + n * 14) == (s32)club) {
                        best = (u8)(n + 1);
                        s32 entry = n * 14 + (s32)projections;
                        double number_3 = *(float *)(entry + 4) * 1.5;
                        *(float *)(entry + 4) = number_3;
                        games_left = self->matches_per_team - *(s16 *)(entry + 12);
                        *(s16 *)(entry + 10) = (s32)((double)games_left * number_3) + *(s16 *)(entry + 8);
                        break;
                    }
                }
                here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s16 team_count_3 = self->team_count;
                for (s16 index = 0; index < team_count_3; index++) {
                    if (*(s32 *)((s32)projections + index * 14) == (s32)club) {
                        value_2 = (u8)(index + 1);
                        s32 value_13 = index * 14 + (s32)projections;
                        double number_4 = *(float *)(value_13 + 4) * 0.4444444444444444;
                        *(float *)(value_13 + 4) = number_4;
                        games_left = self->matches_per_team - *(s16 *)(value_13 + 12);
                        *(s16 *)(value_13 + 10) = (s32)((double)games_left * number_4) + *(s16 *)(value_13 + 8);
                        break;
                    }
                }
                here::fn_00945333((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s32 projections_2 = (s32)projections;
                for (s16 index_2 = 0; index_2 < self->team_count; index_2 = index_2 + 1, projections_2 = projections_2 + 14) {
                    if (*(s32 *)projections_2 == (s32)club) {
                        games_left = (u8)(index_2 + 1);
                    }
                }
                delete_object((s32)projections);
                ((V68_0 *)self)->call((s32)club, self->group_index, best, value_2, games_left);
                return 1;
            }
            break;
        }
    }
    return 0;
}
