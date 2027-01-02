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
                v = (char *)((s32 *)word_forms_indefinite)[i];
            } else if (form == 2) {
                v = (char *)((s32 *)word_forms_definite)[i];
            } else if (form == 3) {
                v = (char *)((s32 *)norwegian_definite_article_word_forms)[i];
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
    for (s32 i = 0; *(s8 *)((s32 *)german_word_forms)[i] != 0; i += 4) {
        if (strcmp((char *)((s32 *)german_word_forms)[i], word) == 0) {
            char *v;
            if (form == 1) {
                v = (char *)((s32 *)german_n_ending_word_forms)[i];
            } else if (form == 2) {
                v = (char *)((s32 *)german_e_ending_word_forms)[i];
            } else if (form == 3) {
                v = (char *)((s32 *)german_m_ending_word_forms)[i];
            } else {
                return;
            }
            strcpy(word, v);
            return;
        }
    }
}

// fn_00682200 plays
struct CompetitionObject { virtual ~CompetitionObject(); CompetitionObject(); };  // fn_0048c580_0048c650
#pragma pack(push, 1)
struct __declspec(novtable) Dates : CompetitionObject { u8 gap_4[0xc5]; Date m_c9; Date m_d1; };
struct LeagueObject : Dates {  // fn_00682200_00682300
    LeagueObject();
    virtual ~LeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00682650
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_league();  // fn_006826f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
void before() {}

LeagueObject::LeagueObject()
{
    League *self = (League *)this;
    self->stage_type = 2;
    self->fixture_priority = 2;
    self->prize_payout_mode = 2;
    self->draw_day = -1;
    self->matches_per_team = -1;
    self->required_capacity = -1;
    self->required_seats = -1;
    self->match_rule_flags = 0;
    self->split_phase = 0;
    self->child_stages = 0;
    self->field_b5 = 0;
    self->table_entries = 0;
    self->field_db = 0;
    self->table_rule_flags = 3;
    self->awaiting_next_phase = 0;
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
struct LeagueBase : fn_0048c650 {  // fn_00682300
    u8 gap_4[0xc5];
    Blank m_c9;
    u8 gap_ca[0x7];
    Blank m_d1;
    virtual ~LeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00682650
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_league();  // fn_006826f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
void before() {}

LeagueBase::~LeagueBase()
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
struct LeagueObject : Base {  // fn_00682200_00682300
    virtual ~LeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00682650
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_league();  // fn_006826f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
    s32 copy_table() const;  // fn_00687710
    LeagueObject assign_league_copy(const LeagueObject &);  // fn_00682380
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

LeagueObject LeagueObject::assign_league_copy(const LeagueObject &other)  // fn_00682380
{
    memcpy(this, &other, sizeof *this);
    f186 = allocate(f169 * 65);
    memcpy((void *)f186, (void *)other.f186, f169 * 65);
    f177 = other.copy_table();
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
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::sort_table(NewsObject2 *teams)
{
    League *self = this;
    char text[60];
    s8 i;
    s32 position_history;
    LeagueTableEntry4 *placed_entry;
    NewsObject2 *table_rows;
    s8 matches_played;
    NewsObject2 *current_phase;
    s16 head_to_head_second_opposing;
    Row14_435 *head_to_head_entry;
    s16 entry_index;
    s32 head_to_head_entries;
    s32 row_entry;
    char *table_base;
    s32 row_offset;
    s32 row_index;
    s8 row_counter;
    s16 head_to_head_second_own;
    s8 head_to_head_first_opposing;
    s8 head_to_head_first_own;
    s32 last_team_index;
    s32 entry_counter;
    s32 next_club_address;
    s32 next_row_entry;
    s32 next_row_offset;
    Club *next_row_club;
    Club *row_club;
    s32 phase_offset;
    s32 phase_index;
    s32 swapped;
    char *table_start;
    s32 row_address;
    s32 comparison;
    s32 subtrahend_key;
    s16 row_points;
    s32 minuend_key;
    s16 next_row_points;
    s32 row_compare;
    s32 head_to_head_first;
    s8 rule_index;
    s8 sort_rule;
    s16 league_team_count;
    head_to_head_first = 0;
    if (teams == 0) {
        teams = (NewsObject2 *)self->table_entries;
    }
    if (self->matches_per_team == -1) {
        league_team_count = self->team_count;
        if (league_team_count > 0 && self->is_stage_created != 0) {
            self->matches_per_team = (league_team_count - 1) * self->times_played;
        }
    }
    if (teams != 0) {
        sorting_league = self;
        current_phase = self->split_phase;
        rule_index = 0;
        while (rule_index < 4) {
            if (current_phase == 0 && *(s8 *)(rule_index + (s32)self + 197) == 6) {
                table_rows = teams;
                here::sort_array((s32)teams, self->team_count, 59, (u32)compare_table_rows);
                goto go_on_3;
            }
            sort_rule = *(s8 *)(rule_index + (s32)self + 197);
            if (sort_rule == 0) {
                break;
            }
            if (sort_rule == 4 && self->team_count != 0 && teams->field_5 != 0) {
                head_to_head_first = 0;
                if (rule_index == 0) {
                    head_to_head_first = 1;
                }
                self->rank_head_to_head((LeagueTableEntry4 *)teams);
                break;
            }
            rule_index++;
        }
        ::custom_row_compare = self->custom_row_compare;
        if (head_to_head_first != 0) {
            here::sort_array((s32)teams, self->team_count, 59, (u32)compare_table_rows_by_name);
            table_rows = teams;
            while (1) {
                row_index = 0;
                swapped = 0;
                row_counter = 0;
                if (self->team_count - 1 > 0) {
                    do {
                        table_base = (char *)self->table_entries;
                        row_offset = row_index * 59;
                        row_entry = row_offset + (s32)table_base;
                        next_row_offset = row_index * 59 + 59;
                        next_row_entry = next_row_offset + (s32)table_base;
                        phase_index = (s32)sorting_league->split_phase;
                        if ((s32)((LeagueTableEntry4 *)row_entry)->club != 0 && (s32)((LeagueTableEntry4 *)next_row_entry)->club != 0) {
                            row_compare = ::custom_row_compare;
                            if (row_compare != 0 && ((s32 (*)(s32, s32))row_compare)(row_entry, next_row_entry) != 0) {
                                comparison = ((s32 (*)(s32, s32))::custom_row_compare)(row_entry, next_row_entry);
                            } else {
                                phase_offset = phase_index * 14;
                                row_points = *(s16 *)(phase_offset + row_entry + 25);
                                next_row_points = *(s16 *)(phase_offset + next_row_entry + 25);
                                if (row_points != next_row_points) {
                                    minuend_key = next_row_points;
                                    subtrahend_key = row_points;
                                } else if (*(s8 *)(phase_offset + row_entry + 17) == 0 && *(s8 *)(phase_offset + next_row_entry + 17) == 0) {
                                    row_club = (Club *)((s32)((LeagueTableEntry4 *)row_entry)->club);
                                    if (row_club == 0) {
                                        goto go_on;
                                    }
                                    next_row_club = (Club *)((s32)((LeagueTableEntry4 *)next_row_entry)->club);
                                    if (next_row_club == 0) {
                                        goto go_on;
                                    }
                                    minuend_key = row_club->id;
                                    subtrahend_key = next_row_club->id;
                                } else {
                                    last_team_index = sorting_league->team_count - 1;
                                    entry_index = 0;
                                    if (last_team_index > 0) {
                                        head_to_head_entries = (s32)((LeagueTableEntry4 *)row_entry)->head_to_head;
                                        next_club_address = (s32)((LeagueTableEntry4 *)next_row_entry)->club;
                                        entry_counter = 0;
                                        do {
                                            if ((s32)((HeadToHeadEntry *)(head_to_head_entries + entry_counter * 14))->opponent_club == next_club_address) {
                                                head_to_head_entry = (Row14_435 *)(head_to_head_entries + entry_index * 14);
                                                if (head_to_head_entry != 0) {
                                                    head_to_head_first_own = head_to_head_entry->field_5;
                                                    head_to_head_first_opposing = head_to_head_entry->field_7;
                                                    if (head_to_head_first_own <= head_to_head_first_opposing && head_to_head_first_own >= head_to_head_first_opposing) {
                                                        head_to_head_second_own = head_to_head_entry->field_8;
                                                        head_to_head_second_opposing = head_to_head_entry->field_a;
                                                        if (head_to_head_second_own <= head_to_head_second_opposing && head_to_head_second_own >= head_to_head_second_opposing) {
                                                            break;
                                                        }
                                                    }
                                                    goto go_on_2;
                                                }
                                                break;
                                            }
                                            entry_index++;
                                            entry_counter = entry_index;
                                        } while (entry_counter < last_team_index);
                                    }
                                    goto go_on;
                                }
                                comparison = minuend_key - subtrahend_key;
                            }
                            if (comparison != 0) {
                                goto go_on_2;
                            }
                        }
                    go_on:;
                        if (compare_table_rows(row_offset + (s32)self->table_entries, next_row_offset + (s32)self->table_entries) > 0) {
                            table_start = (char *)self->table_entries;
                            row_address = row_offset + (s32)table_start;
                            memcpy((s32 *)text, (s32 *)row_address, 59);
                            memcpy((s32 *)row_address, (s32 *)((s32)table_start + next_row_offset), 59);
                            swapped = 1;
                            memcpy((s32 *)(next_row_offset + (s32)self->table_entries), (s32 *)text, 59);
                        }
                    go_on_2:;
                        row_counter++;
                        row_index = row_counter;
                    } while (row_index < self->team_count - 1);
                    table_rows = teams;
                    if (swapped == 0) {
                        table_rows = teams;
                        break;
                    }
                } else {
                    break;
                }
            }
        } else {
            here::sort_array((s32)teams, self->team_count, 59, (u32)compare_table_rows);
        }
    go_on_3:;
        table_rows = teams;
        if (self->group_index != -2 && self->split_phase == 0) {
            for (i = 0; i < self->team_count; i++) {
                placed_entry = (LeagueTableEntry4 *)(i * 59 + (s32)table_rows);
                placed_entry->table_position = i;
                position_history = placed_entry->match_results;
                if (position_history != 0) {
                    matches_played = placed_entry->matches_played;
                    if (matches_played > 0 && matches_played <= self->matches_per_team) {
                        *(s8 *)(matches_played + position_history - 1) = i;
                    }
                }
            }
        }
    }
    return 1;
}

// fn_00682b30 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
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
                                    *(s8 *)(row_offset + (s32)mini_table + 18) += ((HeadToHeadEntry *)(match_offset + (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->head_to_head))->field_5;
                                    *(s8 *)(row_offset + (s32)mini_table + 19) += ((HeadToHeadEntry *)(match_offset + (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->head_to_head))->field_6;
                                    *(s8 *)(row_offset + (s32)mini_table + 20) += ((HeadToHeadEntry *)(match_offset + (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->head_to_head))->field_7;
                                    *(s16 *)(row_offset + (s32)mini_table + 21) += ((HeadToHeadEntry *)(match_offset + (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->head_to_head))->field_8;
                                    *(s16 *)(row_offset + (s32)mini_table + 23) += ((HeadToHeadEntry *)(match_offset + (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->head_to_head))->field_a;
                                    *(s16 *)(row_offset + (s32)mini_table + 25) += ((HeadToHeadEntry *)(match_offset + (s32)((LeagueTableEntry4 *)(row_offset + (s32)table))->head_to_head))->points;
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
    here::sort_array((s32)mini_table, this->team_count, 59, (u32)compare_table_stats);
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
    void send_prize_money_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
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
                    ((T *)this)->send_prize_money_news(*(s32 *)((s32)this->table_entries + entry_offset), amount, (s8)(amount >> 31), (s8)(count_2 + 1), 0, 0, -2);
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
        s32 current_prize = step;
        s32 count = team_count;
        do {
            total = (char *)((s32)total + current_prize);
            current_prize += step;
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
    contract_manager_2->activate_release_clauses(club, club->last_division);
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
                u32 sort_case_index = sort_mode - 1;
                switch ((s32)sort_case_index) {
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
                    s32 right_stadium = *(s32 *)(*(s32 *)right + 105);
                    if (right_stadium != 0) {
                        s32 left_stadium = *(s32 *)(*(s32 *)left + 105);
                        if (left_stadium != 0) {
                            s32 result = *(s32 *)right_stadium - *(s32 *)left_stadium;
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
            s32 negated_rules_start = -(s32)sorting_league_2 - 197;
            sort_rules = &sorting_league_2->sort_rules;
            while (1) {
                s8 sort_mode = *sort_rules;
                if (sort_mode != 0) {
                    u32 sort_mode_index = sort_mode - 1;
                    switch ((s32)sort_mode_index) {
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
                    if (negated_rules_start + (s32)sort_rules >= 4) {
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
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void do_nothing();  // fn_005a53c0
SLOT(31, V7c_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 next_team_index(s32, s32, s32, s32, s32, s32, s32);  // fn_0068a030
}
void before() {}

u32 League::make_fixture_list()
{
    struct Frame {
        u8 unused[7];
        s8 round_state;
        u8 unused_2[20];
        char fixture[80];
        u8 unused_3[548];
    } frame;
    League *self = this;
    s32 compared_home_id;
    s32 wanted_away_id;
    s32 result;
    s32 i;
    s16 *round_date;
    char *date_list_base;
    s32 date_offset;
    char *pairing_grid;
    s32 team_slots;
    char **count;
    s32 rounds_per_cycle;
    s32 cycle_round;
    s32 team_row;
    s32 last_round_number;
    s16 rounds_in_schedule;
    s8 round_slot_kind;
    LeagueFixtureDate *round_date_address;
    s32 date_byte_offset;
    s32 round_index;
    s32 away_club_record;
    s32 open_away_entry_address;
    s32 away_team_index;
    s32 pairing;
    s32 grid_column;
    s32 *grid_row_pointer;
    s32 open_away_step;
    s32 table_entries_address;
    LeagueTableEntry4 *ground_team_entry;
    s32 ground_team_entry_address;
    s32 ground_team_step;
    s32 visitor_entry_address;
    s32 home_team_index;
    s32 visitor_step;
    s32 home_club_record;
    s32 open_away_entry;
    LeagueTableEntry4 *open_home_entry;
    s32 host_entry;
    s32 host_entry_address;
    s32 host_step;
    s32 visitor_entry;
    s32 ground;
    s32 last_team_index;
    s32 opponent_grid_row;
    s16 clubs_in_league;
    s32 round_number;
    char *fixed_block_start;
    s32 leftover_fixed_list;
    s32 matches_per_round;
    s32 club_total;
    s32 match_number;
    LeagueFixtureDate *round_date_entry;
    s32 round_byte_offset;
    s16 rounds_total;
    s8 slot_kind;
    s32 away_club;
    LeagueTableEntry4 *away_entry;
    s32 away_position;
    s32 entry_index;
    char *table_base;
    s32 home_club;
    LeagueTableEntry4 *home_entry;
    s32 home_position;
    s32 club_id;
    LeagueTableEntry4 *table_entry;
    s32 wanted_home_id;
    s32 *fixed_entry;
    s32 fixed_list;
    s32 first_match_index;
    s32 forced_fixture_list;
    s8 league_group;
    s16 value_58;
    s8 value_59;
    s16 match_rule_flags;
    s16 season_year;
    s32 competition_id;
    Competition *competition;
    s16 competition_name_id_2;
    s32 league_competition_id;
    Competition *league_competition;
    s32 row_number;
    char *grid_row;
    char **count_9;
    s32 grid_byte_count;
    round_index = -1;
    team_slots = self->team_count % 2 + self->team_count;
    round_number = 0;
    frame.round_state = 0;
    Date date;
    NEVER_SET(*(s32 *)&frame.fixture[40], 0x40);
    grid_byte_count = team_slots * 4 + 4;
    self->is_finished = 0;
    pairing_grid = allocate_object(grid_byte_count);
    if (pairing_grid == 0) {
        REPORT_ERROR(league_source, 1020);
        result = 0;
    } else {
        row_number = 1;
        if (team_slots >= 1) {
            count_9 = (char **)(pairing_grid + 4);
            do {
                grid_row = allocate_object(team_slots * 4);
                if (grid_row == 0) {
                    REPORT_ERROR(league_source, 1029);
                    delete_object((s32)pairing_grid);
                    result = 0;
                    return result;
                }
                *count_9 = grid_row;
                row_number++;
                count_9++;
            } while (row_number <= team_slots);
            round_number = 0;
        }
        self->build_round_robin_grid(pairing_grid, team_slots);
        league_competition = self->competition;
        if ((s32)league_competition == round_number ||
            ((league_competition_id = league_competition->id) != FIFA_WORLD_CUP && league_competition_id != EUROPEAN_FOOTBALL_CHAMPIONSHIP)) {
            self->shuffle_fixture_order(team_slots);
        }
        competition = self->competition;
        competition_name_id_2 = self->competition_name_id;
        competition_id = competition->id;
        *(s32 *)&frame.fixture[20] = (s32)competition;
        season_year = self->year;
        *(s16 *)&frame.fixture[50] = competition_name_id_2;
        match_rule_flags = self->match_rule_flags;
        *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfbff;
        *(s32 *)frame.fixture = competition_id;
        value_59 = self->fixture_priority;
        *(s16 *)&frame.fixture[44] = season_year;
        value_58 = self->field_db;
        *(s16 *)&frame.fixture[56] = match_rule_flags;
        frame.fixture[58] = value_59;
        league_group = self->group_index;
        *(s16 *)&frame.fixture[54] = value_58;
        *(s16 *)&frame.fixture[48] = round_number;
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
        frame.fixture[66] = league_group;
        frame.fixture[61] = 0;
        frame.fixture[62] = 0;
        frame.fixture[59] = -1;
        ((V7c_0 *)self)->call((u32)frame.fixture);
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(self->fixture_list[self->round_count - 1].day, (s16)(self->fixture_list[self->round_count - 1].year_offset + self->year)));
        forced_fixture_list = self->fixed_fixtures;
        *(s16 *)&frame.fixture[38] = date.day;
        *(s16 *)&frame.fixture[36] = date.year;
        if (forced_fixture_list != round_number && self->year == *(u16 *)(forced_fixture_list + 2)) {
            if (self->round_count > (s16)round_number) {
                round_byte_offset = round_number;
                first_match_index = round_number;
                while (1) {
                    club_total = self->team_count;
                    match_number = 0;
                    matches_per_round = club_total / 2;
                    if (matches_per_round > first_match_index) {
                        do {
                            fixed_list = self->fixed_fixtures;
                            *(s16 *)&frame.fixture[52] = round_number;
                            fixed_entry = (s32 *)(matches_per_round * round_number * 16 + match_number * 16 + fixed_list);
                            entry_index = 0;
                            home_position = -1;
                            away_position = -1;
                            home_position = -1;
                            away_position = -1;
                            if (club_total > 0) {
                                wanted_home_id = fixed_entry[2];
                                wanted_away_id = fixed_entry[3];
                                table_entry = self->table_entries;
                                compared_home_id = wanted_home_id;
                                do {
                                    club_id = table_entry->club->id;
                                    if (compared_home_id == club_id) {
                                        home_position = entry_index;
                                    }
                                    if (wanted_away_id == club_id) {
                                        away_position = entry_index;
                                    }
                                    entry_index++;
                                    table_entry++;
                                } while (entry_index < club_total);
                            }
                            table_base = (char *)self->table_entries;
                            home_entry = (LeagueTableEntry4 *)(home_position * 59 + (s32)table_base);
                            away_entry = (LeagueTableEntry4 *)((s32)table_base + away_position * 59);
                            home_club = (s32)home_entry->club;
                            *(s32 *)&frame.fixture[28] = home_club;
                            away_club = (s32)away_entry->club;
                            *(s32 *)&frame.fixture[32] = away_club;
                            frame.fixture[64] = home_entry->is_reserve_team == 0;
                            frame.fixture[65] = away_entry->is_reserve_team == 0;
                            if (home_club != 0) {
                                *(s32 *)&frame.fixture[12] = ((Club *)home_club)->id;
                            } else {
                                *(s32 *)&frame.fixture[12] = -1;
                            }
                            if (away_club != 0) {
                                *(s32 *)&frame.fixture[16] = ((Club *)away_club)->id;
                            } else {
                                *(s32 *)&frame.fixture[16] = -1;
                            }
                            stadium_manager->assign_match_stadium(*(s32 *)(round_byte_offset + (s32)self->fixture_list + 61), (MatchFixture *)(u32)frame.fixture, self->host_stadium_id);
                            round_date_entry = (LeagueFixtureDate *)((s32)self->fixture_list + round_byte_offset);
                            *(s16 *)&frame.fixture[40] = round_date_entry->year_offset + self->year;
                            *(s16 *)&frame.fixture[42] = round_date_entry->day;
                            slot_kind = round_date_entry->slot_kind;
                            rounds_total = self->round_count;
                            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfcff;
                            frame.fixture[63] = slot_kind;
                            if (*(s16 *)&frame.fixture[52] != rounds_total - 1 && round_date_entry->field_b != 4) {
                                *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xf7ff;
                            } else {
                                frame.fixture[78] = frame.fixture[78] | 8;
                            }
                            fixture_manager->schedule_fixture((MatchFixture *)frame.fixture, 1);
                            club_total = self->team_count;
                            match_number++;
                            matches_per_round = club_total / 2;
                        } while (match_number < matches_per_round);
                    }
                    round_number++;
                    round_byte_offset += 65;
                    if (round_number >= self->round_count) {
                        break;
                    }
                    first_match_index = 0;
                }
                round_number = 0;
            }
            leftover_fixed_list = self->fixed_fixtures;
            if (leftover_fixed_list != round_number) {
                fixed_block_start = (char *)(leftover_fixed_list - 4);
                destroy_object_array(leftover_fixed_list, 16, *(s32 *)(leftover_fixed_list - 4), (u32)do_nothing);
                delete_object((s32)fixed_block_start);
            }
            self->fixed_fixtures = round_number;
        } else {
            rounds_per_cycle = team_slots - 1;
            cycle_round = 1;
            if (self->times_played * rounds_per_cycle >= 1) {
                do {
                    round_index = here::next_team_index(round_index, (u32)&frame.round_state, self->competition->id, self->team_count, self->times_played, self->round_count, self->table_rule_flags);
                    grid_column = cycle_round % rounds_per_cycle;
                    if (grid_column == 0) {
                        grid_column = rounds_per_cycle;
                    }
                    clubs_in_league = self->team_count;
                    *(s16 *)&frame.fixture[52] = round_index;
                    if (clubs_in_league >= 1) {
                        team_row = 0;
                        grid_row_pointer = (s32 *)(pairing_grid + 4);
                        do {
                            pairing = ((s32 *)*grid_row_pointer)[grid_column];
                            if (pairing != 0) {
                                if ((cycle_round - 1) / (team_slots - 1) % 2 == 0 ? (self->year + self->group_index) % 2 != 0 : (self->year + self->group_index) % 2 == 0) {
                                    if (pairing > 0) {
                                        away_team_index = pairing - 1;
                                        opponent_grid_row = ((s32 *)pairing_grid)[away_team_index + 1];
                                        home_team_index = team_row;
                                    } else {
                                        home_team_index = -pairing - 1;
                                        opponent_grid_row = ((s32 *)pairing_grid)[home_team_index + 1];
                                        away_team_index = team_row;
                                    }
                                } else {
                                    if (pairing > 0) {
                                        home_team_index = pairing - 1;
                                        opponent_grid_row = ((s32 *)pairing_grid)[home_team_index + 1];
                                        away_team_index = team_row;
                                    } else {
                                        away_team_index = -pairing - 1;
                                        opponent_grid_row = ((s32 *)pairing_grid)[away_team_index + 1];
                                        home_team_index = team_row;
                                    }
                                }
                                ((s32 *)opponent_grid_row)[grid_column] = 0;
                                if (home_team_index >= 0) {
                                    last_team_index = self->team_count - 1;
                                    if (home_team_index <= last_team_index && away_team_index >= 0 && away_team_index <= last_team_index) {
                                        table_entries_address = (s32)&self->table_entries;
                                        if (self->host_stadium_id != -1) {
                                            ground_team_step = *(s32 *)table_entries_address + away_team_index;
                                            ground_team_entry_address = away_team_index * 58 + ground_team_step;
                                            ground_team_entry = (LeagueTableEntry4 *)ground_team_entry_address;
                                            ground = *(s32 *)(*(s32 *)ground_team_entry_address + 105);
                                            if (ground != 0 && *(s32 *)ground == self->host_stadium_id) {
                                                *(s32 *)&frame.fixture[28] = (s32)ground_team_entry->club;
                                                visitor_step = (s32)self->table_entries + home_team_index;
                                                visitor_entry_address = home_team_index * 58 + visitor_step;
                                                visitor_entry = visitor_entry_address;
                                                away_club_record = *(s32 *)visitor_entry_address;
                                                *(s32 *)&frame.fixture[32] = away_club_record;
                                                frame.fixture[64] = ground_team_entry->is_reserve_team == 0;
                                                frame.fixture[65] = *(s8 *)(visitor_entry + 56) == 0;
                                            } else {
                                                host_step = (s32)self->table_entries + home_team_index;
                                                host_entry_address = home_team_index * 58 + host_step;
                                                host_entry = host_entry_address;
                                                *(s32 *)&frame.fixture[28] = *(s32 *)host_entry_address;
                                                away_club_record = (s32)ground_team_entry->club;
                                                *(s32 *)&frame.fixture[32] = away_club_record;
                                                frame.fixture[64] = *(s8 *)(host_entry + 56) == 0;
                                                frame.fixture[65] = ground_team_entry->is_reserve_team == 0;
                                            }
                                        } else {
                                            open_away_step = *(s32 *)table_entries_address + away_team_index;
                                            open_home_entry = (LeagueTableEntry4 *)(home_team_index * 59 + *(s32 *)table_entries_address);
                                            *(s32 *)&frame.fixture[28] = (s32)open_home_entry->club;
                                            open_away_entry_address = away_team_index * 58 + open_away_step;
                                            open_away_entry = open_away_entry_address;
                                            away_club_record = *(s32 *)open_away_entry_address;
                                            *(s32 *)&frame.fixture[32] = away_club_record;
                                            frame.fixture[64] = open_home_entry->is_reserve_team == 0;
                                            frame.fixture[65] = *(s8 *)(open_away_entry + 56) == 0;
                                        }
                                        home_club_record = *(s32 *)&frame.fixture[28];
                                        if (home_club_record != 0) {
                                            *(s32 *)&frame.fixture[12] = *(s32 *)home_club_record;
                                        } else {
                                            *(s32 *)&frame.fixture[12] = -1;
                                        }
                                        if (away_club_record != 0) {
                                            *(s32 *)&frame.fixture[16] = *(s32 *)away_club_record;
                                        } else {
                                            *(s32 *)&frame.fixture[16] = -1;
                                        }
                                        date_byte_offset = round_index * 65;
                                        stadium_manager->assign_match_stadium(*(s32 *)(date_byte_offset + (s32)self->fixture_list + 61), (MatchFixture *)(u32)frame.fixture, self->host_stadium_id);
                                        round_date_address = (LeagueFixtureDate *)(date_byte_offset + (s32)self->fixture_list);
                                        *(s16 *)&frame.fixture[40] = round_date_address->year_offset + self->year;
                                        rounds_in_schedule = self->round_count;
                                        *(s16 *)&frame.fixture[42] = round_date_address->day;
                                        round_slot_kind = round_date_address->slot_kind;
                                        *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xfcff;
                                        last_round_number = rounds_in_schedule - 1;
                                        frame.fixture[63] = round_slot_kind;
                                        if (*(s16 *)&frame.fixture[52] == last_round_number) {
                                            frame.fixture[78] = frame.fixture[78] | 8;
                                        } else {
                                            *(s16 *)&frame.fixture[77] = *(s16 *)&frame.fixture[77] & 0xf7ff;
                                        }
                                        fixture_manager->schedule_fixture((MatchFixture *)frame.fixture, 1);
                                    }
                                }
                            }
                            grid_row_pointer++;
                            team_row++;
                        } while (team_row + 1 <= self->team_count);
                    }
                    rounds_per_cycle = team_slots - 1;
                    cycle_round++;
                } while (cycle_round <= self->times_played * rounds_per_cycle);
            }
        }
        if (team_slots >= 1) {
            count = (char **)(pairing_grid + 4);
            do {
                delete_object((s32)*count);
                count++;
                team_slots--;
            } while (team_slots != 0);
        }
        delete_object((s32)pairing_grid);
        date_offset = 0;
        for (i = 0; i < self->round_count; i = i + 1, date_offset = date_offset + 65) {
            date_list_base = (char *)self->fixture_list;
            round_date = (s16 *)(date_offset + (s32)date_list_base);
            if (((LeagueFixtureDate *)(date_offset + (s32)date_list_base))->field_b == 3) {
                ;
                self->reschedule_round((u32)(u32)&Date(*round_date, (s16)(round_date[1] + self->year)));
            }
        }
        result = 1;
    }
    return result;
}

// fn_00683ee0 plays alone
#include "game.h"
struct T {
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
    s16 collect_fixtures_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, s8, s8, s8, s8);  // fn_005acee0
    void announce_first_fixtures(s32);  // fn_00683ee0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
void before() {}
// unplaced: object without a beginning
// unplaced: object built inside an expression

void T::announce_first_fixtures(s32 told_clubs)
{
    League *self = (League *)this;
    char year[8];
    s8 window_slot;
    s32 stage_index;
    s8 stage_number;
    League *child_stage;
    LinkedList *told_list;
    s16 team_index;
    s32 table_entry_offset;
    MatchFixture *fixture;
    s8 news_slot;
    s8 next_away_slot;
    s8 next_home_slot;
    s16 fixtures_found;
    Club *fixture_home_club;
    s8 opponent_slot;
    s32 told_item;
    List list;
    team_index = 0;
    if (self->group_index == -1 || told_clubs == 0) {
        told_clubs = (u32)&list;
    }
    if (has_club_league_table(self->competition->id) != 0 && self->group_index == -1) {
        Date date(self->fixture_list->day, (s16)(self->fixture_list->year_offset + self->year));
        Date result_2 = ((ClubRecords2 *)&date)->copy_date((Date *)((T *)&date)->subtract_days_from_date((u32)&year, 5));
        if (self->team_count > 0) {
            told_list = (LinkedList *)told_clubs;
            do {
                table_entry_offset = team_index * 59;
                if (((T *)news_manager)->does_club_have_human_manager((s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_entry_offset))->club) != 0) {
                    told_list->current_node = told_list->head_node;
                    told_item = told_list->next_item();
                    while (told_item != 0) {
                        if (*(s32 *)told_item == *(s32 *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_entry_offset))->club) {
                            break;
                        }
                        told_item = told_list->next_item();
                    }
                    if (told_item == 0) {
                        *(s32 *)&result_2 = *(s32 *)&date;
                        *(s32 *)&year = *(s32 *)&date.year;
                        window_slot = 0;
                        List fixture_list_2;
                        fixtures_found = fixture_manager->collect_fixtures_in_window((u32)&year, (u32)&result_2, (u32)&window_slot, 1, self->competition->id, -1, -1, *(s32 *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_entry_offset))->club, -1, -1, -1, -1, 3, (LinkedList *)&fixture_list_2, 0, self->group_index, -1, 1);
                        if (fixtures_found == 3) {
                            news_slot = fixtures_found;
                            Message message(13, 0);
                            ((NewsObject *)&message)->set_value(0, self->competition->id);
                            ((NewsObject *)&message)->set_value(1, *(s32 *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_entry_offset))->club);
                            ((NewsObject *)&message)->set_value(2, self->year);
                            *(s32 *)((u8 *)&fixture_list_2 + 10) = *(s32 *)((u8 *)&fixture_list_2 + 2);
                            fixture = (MatchFixture *)((LinkedList *)&fixture_list_2)->next_item();
                            if (fixture != 0) {
                                do {
                                    ((NewsObject *)&message)->set_value(news_slot, (u16)fixture->match_day);
                                    opponent_slot = news_slot + 2;
                                    ((NewsObject *)&message)->set_value((s8)(news_slot + 1), (u16)fixture->match_year);
                                    fixture_home_club = fixture->home_club;
                                    if ((s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_entry_offset))->club == (s32)fixture_home_club) {
                                        ((NewsObject *)&message)->set_value(opponent_slot, fixture->away_club->id);
                                        next_home_slot = news_slot + 4;
                                        ((NewsObject *)&message)->set_value((s8)(news_slot + 3), 1);
                                        news_slot = next_home_slot;
                                    } else {
                                        ((NewsObject *)&message)->set_value(opponent_slot, fixture_home_club->id);
                                        next_away_slot = news_slot + 4;
                                        ((NewsObject *)&message)->set_value((s8)(news_slot + 3), 0);
                                        news_slot = next_away_slot;
                                    }
                                    fixture = (MatchFixture *)((LinkedList *)&fixture_list_2)->next_item();
                                } while (fixture != 0);
                            }
                            news_manager->send_to_club((char *)&message, (Club *)(s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_entry_offset))->club);
                            ((LinkedList *)told_clubs)->append_item((s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_entry_offset))->club, 4);
                            told_list = (LinkedList *)told_clubs;
                        }
                    }
                }
                team_index++;
            } while (team_index < self->team_count);
            told_clubs = (s32)told_list;
        }
        if (self->group_index == -1) {
            stage_number = 0;
            if ((s32)self->current_stage >= 0) {
                stage_index = 0;
                do {
                    child_stage = (League *)((s32 *)self->child_stages)[stage_index];
                    if (child_stage->stage_type == 2) {
                        ((T *)child_stage)->announce_first_fixtures(told_clubs);
                    }
                    stage_number++;
                    stage_index = stage_number;
                } while (stage_index <= (s32)self->current_stage);
            }
        }
    }
}

// fn_00684230 exact
struct T {
    void move_to_weekday(s16, s32);  // fn_0054a2d0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
struct BlankNewsItemObject { u8 body[0xdf]; BlankNewsItemObject(s32, s32); };  // fn_0077bbe0

void League::send_group_draw_news()
{
    NewsObject *news = 0;
    if (this->team_count <= 8) {
        s8 count = 0;
        if (this->team_count > 0) {
            do {
                if (((T *)news_manager)->does_club_have_human_manager((s32)this->table_entries[count].club) != 0) {
                    if (news == 0) {
                        news = (NewsObject *)new BlankNewsItemObject(21, (s32)news);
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
                        news->set_value(0, this->competition->id);
                        news->set_value(1, this->competition_name_id);
                        news->set_value(3, date_2.day);
                        news->set_value(4, (u16)*(s32 *)&date_2.year);
                        news->set_value(5, this->team_count - 1);
                    }
                    news->set_value(2, this->table_entries[count].club->id);
                    s8 count_3 = 6;
                    for (s8 i = 0; i < this->team_count; i++) {
                        if (i != count) {
                            news->set_value(count_3++, this->table_entries[i].club->id);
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
                    s32 team_row_address = *count_2;
                    s32 cell_address = team_row_address + count_10 * 4;
                    if (((s32 *)team_row_address)[count_10] == 0) {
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
    Date add_weeks_to_date(s32);  // fn_0054c770
};
SLOT(5, V14_0, void, (s32, s32));
SLOT(37, V94_1, void, ());
SLOT(4, V10_2, void, (s32, s32));
SLOT(4, V10_3, s8, (s32, s32));
SLOT(10, V28_4, void, ());
SLOT(12, V30_5, void, ());
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s8 League::update_league_for_date(Date *date, NewsObject2 *news)
{
    char date_scratch[40];
    char first_date_copy_pair[16];
    s8 result;
    s16 *cutoff_date_fields;
    s32 packed_date;
    s16 first_fixture_year;
    Nation *italy_nation;
    Competition *competition;
    s16 *argentina_cutoff_fields;
    s32 argentina_first_date;
    Nation *argentina_nation;
    s32 previous_date_for_numbers;
    s32 previous_leap_for_numbers;
    CompStats *stats;
    CompStats *season_end_stats;
    s32 i;
    s32 previous_date_for_table;
    s16 table_check_year;
    s32 previous_leap_for_table;
    s32 last_result_packed;
    s16 current_year;
    s32 last_result_leap;
    s32 j;
    u16 day_after_award;
    s8 competition_nation_slot;
    Competition *award_competition;
    s32 previous_date_for_awards;
    s16 news_check_year;
    s32 previous_leap_for_awards;
    char *table_entries;
    s16 team_count;
    s32 leap;
    leap = date->leap;
    Date today = *date;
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
                    previous_date_for_awards = this->last_update_date;
                    previous_leap_for_awards = this->field_d5;
                    *(s32 *)(u8 (*)[32])(s32)&date_scratch[8] = previous_date_for_awards;
                    news_check_year = date->year;
                    *(s32 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 4) = previous_leap_for_awards;
                    if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 2) != news_check_year || (s16)previous_date_for_awards != (*date).day) {
                        award_competition = this->competition;
                        if (award_competition->nation != 0) {
                            competition_nation_slot = get_competition_nation_slot(award_competition);
                            day_after_award = (s16)nation_award_days[competition_nation_slot].award_day + 1;
                            if (day_after_award > 364) {
                                day_after_award = 0;
                            }
                            if (day_after_award == *(s16 *)&game_date && this->year == *(u16 *)&game_year) {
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
        last_result_packed = *(s32 *)&this->last_result_date;
        current_year = game_year;
        last_result_leap = this->field_cd;
        *(s32 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 8) = last_result_packed;
        *(s32 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 12) = last_result_leap;
        if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 10) == current_year && (s16)last_result_packed == *(s16 *)&game_date && this->is_finished == 0) {
            this->split_phase = 0;
            ((V94_1 *)this)->call();
        }
        if (this->group_index == -1) {
            if (this->table_entries != 0) {
                previous_date_for_table = this->last_update_date;
                previous_leap_for_table = this->field_d5;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 16) = previous_date_for_table;
                table_check_year = date->year;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 20) = previous_leap_for_table;
                if (*(s16 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 18) != table_check_year || (s16)previous_date_for_table != (*date).day) {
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
                            } else if (this->season_recorded == 0) {
                                club_history->record_season(this);
                                if (has_club_league_table(this->competition->id) != 0) {
                                    club_records->update_league_position_records((s32)this, 1);
                                }
                                if (this->awaiting_next_phase != 0) {
                                    REPORT_ERROR(league_source, 1868);
                                }
                                ((V30_5 *)this)->call();
                                season_end_stats = this->stats;
                                if (season_end_stats != 0) {
                                    season_end_stats->update_season_end_records();
                                }
                                this->season_recorded = 1;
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
                    reschedule_round((u32)&((T *)&today)->add_weeks_to_date(4));
                }
            }
        }
        if (news != 0) {
            if ((s8)(this->squad_number_flags & 2) != 0 && this->group_index == -1) {
                previous_date_for_numbers = this->last_update_date;
                previous_leap_for_numbers = this->field_d5;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 24) = previous_date_for_numbers;
                *(s32 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 28) = previous_leap_for_numbers;
                if ((*(s16 *)((u8 *)(u8 (*)[32])(s32)&date_scratch[8] + 26) != date->year || (s16)previous_date_for_numbers != (*date).day) && this->is_finished == 0 && this->table_entries->matches_played == 0) {
                    Date first_fixture_date(this->fixture_list->day, (s16)(this->fixture_list->year_offset + this->year));
                    competition = this->competition;
                    if (competition != 0 && (argentina_nation = competition->nation) != 0 && argentina_nation->id == ARGENTINA) {
                        argentina_first_date = *(s32 *)&first_fixture_date;
                        *(s32 *)&first_date_copy_pair = argentina_first_date;
                        *(s32 *)((u8 *)&first_date_copy_pair + 4) = first_fixture_date.leap;
                        Date argentina_cutoff_date = ((T *)&today)->add_days_to_date(5);
                        argentina_cutoff_fields = (s16 *)&argentina_cutoff_date;
                        if (*(s16 *)((u8 *)&first_date_copy_pair + 2) == argentina_cutoff_fields[1] && (s16)argentina_first_date == *argentina_cutoff_fields) {
                            squad_numbers->number_league_squads(this, 0, 0);
                        }
                    } else {
                        if (competition != 0 && (italy_nation = competition->nation) != 0 && italy_nation->id == ITALY) {
                            packed_date = *(s32 *)&first_fixture_date;
                            *(s32 *)((u8 *)&first_date_copy_pair + 8) = packed_date;
                            *(s32 *)((u8 *)&first_date_copy_pair + 12) = first_fixture_date.leap;
                            Date &date_4 = *(new (date_scratch) Date(((T *)&today)->add_days_to_date(20)));
                            cutoff_date_fields = (s16 *)(u32)&date_4;
                            first_fixture_year = *(s16 *)((u8 *)&first_date_copy_pair + 10);
                        } else {
                            packed_date = *(s32 *)&first_fixture_date;
                            {
                                {
                                    Date first_date_for_year = *&first_fixture_date;
                                    {
                                        {
                                            Date other_cutoff_date = ((T *)&today)->add_days_to_date(14);
                                            cutoff_date_fields = (s16 *)&other_cutoff_date;
                                        }
                                        first_fixture_year = first_date_for_year.year;
                                    }
                                }
                            }
                        }
                        if (first_fixture_year == cutoff_date_fields[1] && (s16)packed_date == *cutoff_date_fields) {
                            squad_numbers->number_league_squads(this, 0, 0);
                        }
                    }
                }
            }
            ((ClubRecords2 *)&this->last_update_date)->copy_date(date);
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
    s8 free_memory(s32) throw();  // fn_009452ca
}

s8 League::update_table_status()
{
    struct Frame {
        u8 unused[6];
        s8 next_zone_number;
        s8 first_open_index;
        s32 zone_counts_or_index;
        u8 unused_2[524];
    } frame;
    League *self = this;
    s32 result;
    s32 place_zones;
    s16 team_total_at_end;
    s32 next_index;
    s32 current_index;
    s32 entry_offset;
    LeagueTableEntry4 *qualifying_entry;
    char *entries_after_seeding;
    s8 champions_cup_places;
    s8 qualifying_position;
    Competition *competition;
    Continent *continent;
    Nation *nation;
    s8 european_best_position;
    char *entries_for_europe;
    s8 *pointer;
    char *text_3;
    s32 is_all_unmarked;
    s8 best_possible_position_2;
    s16 checked_place;
    s8 table_position_3;
    s32 third_zone_places;
    Block250 *table_row;
    s8 playoff_outcome;
    s8 best_position_zone;
    s32 outcome_address;
    char *entries_after_review;
    s8 reviewed_outcome;
    s8 place_zone;
    s32 worst_position;
    s8 current_outcome;
    s16 league_flags;
    s8 settled_outcome;
    s32 first_open_position;
    s16 team_total_for_outcomes;
    s16 team_total_for_loop;
    s32 table_index;
    s16 below_index;
    s8 position_number;
    s32 standing_offset;
    s32 teams_above_left;
    char *entries_for_below;
    s32 below_points;
    NewsObject2 *below_entry;
    s32 below_max_points;
    s8 below_matches_played;
    s16 season_matches_below;
    char *entries_for_above;
    s32 above_offset;
    s32 max_points;
    char *entries_for_points;
    s16 season_matches_above;
    s8 *standing_entry;
    s16 team_total_for_limits;
    s16 bottom_index;
    s8 bottom_zone_number;
    s32 bottom_zone_count_address;
    s8 bottom_places_left;
    s8 bottom_outcome;
    s16 team_total_after_zone;
    s16 top_index;
    s8 zone_number;
    s32 zone_count_address;
    s8 places_left;
    s8 top_outcome;
    s16 team_total_for_top;
    s16 start_index;
    s16 team_total_for_start;
    s8 start_outcome;
    s8 message_result;
    s16 team_total_for_matches;
    frame.first_open_index = -1;
    if (self->matches_per_team == -1) {
        team_total_for_matches = self->team_count;
        if (team_total_for_matches > 0 && self->is_stage_created != 0) {
            self->matches_per_team = (team_total_for_matches - 1) * self->times_played;
        }
    }
    result = self->is_finished;
    if (result == 0) {
        self->sort_table(0);
        place_zones = allocate(self->team_count);
        if (place_zones == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(league_source, (char *)place_zones, (char *)place_zones, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1993);
                message_result = show_message(error_title, message_text, place_zones);
                left_button_down = place_zones;
            }
            return message_result;
        }
        memset((s32 *)place_zones, -1, self->team_count);
        frame.zone_counts_or_index = *(s32 *)&self->top_zone_places;
        if (((Bits0_1 *)&self->table_rule_flags)->field != 0) {
            team_total_for_start = self->team_count;
            for (start_index = 0; start_index < team_total_for_start; start_index++) {
                start_outcome = self->table_entries[start_index].outcome;
                if (start_outcome != -2 && start_outcome != -4 && start_outcome != 3) {
                    frame.first_open_index = start_index;
                    break;
                }
            }
        }
        top_index = 0;
        zone_number = 0;
        team_total_for_top = self->team_count;
        frame.next_zone_number = 0;
        if (team_total_for_top > 0) {
            do {
                if (zone_number > 1) {
                    break;
                }
                zone_count_address = (u32)&frame.zone_counts_or_index + zone_number;
                if (*(s8 *)((u32)&frame.zone_counts_or_index + zone_number) != 0) {
                    do {
                        if (top_index >= self->team_count) {
                            break;
                        }
                        top_outcome = self->table_entries[top_index].outcome;
                        if (top_outcome != -2 && top_outcome != -4 && top_outcome != 3) {
                            places_left = *(s8 *)((u32)&frame.zone_counts_or_index + zone_number) - 1;
                            *(s8 *)(top_index + place_zones) = frame.next_zone_number;
                            *(s8 *)zone_count_address = places_left;
                        }
                        top_index++;
                    } while (*(s8 *)zone_count_address != 0);
                }
                zone_number = frame.next_zone_number + 1;
                team_total_after_zone = self->team_count;
                frame.next_zone_number = zone_number;
            } while (top_index < team_total_after_zone);
        }
        bottom_index = self->team_count - 1;
        bottom_zone_number = 3;
        frame.next_zone_number = 3;
        if (bottom_index >= 0) {
            do {
                if (bottom_zone_number < 2) {
                    break;
                }
                bottom_zone_count_address = (u32)&frame.zone_counts_or_index + bottom_zone_number;
                if (*(s8 *)((u32)&frame.zone_counts_or_index + bottom_zone_number) != 0) {
                    do {
                        if (bottom_index < 0) {
                            break;
                        }
                        bottom_outcome = self->table_entries[bottom_index].outcome;
                        if (bottom_outcome != 0 && bottom_outcome != 1 && bottom_outcome != 5) {
                            bottom_places_left = *(s8 *)((u32)&frame.zone_counts_or_index + bottom_zone_number) - 1;
                            *(s8 *)(bottom_index + place_zones) = frame.next_zone_number;
                            *(s8 *)bottom_zone_count_address = bottom_places_left;
                        }
                        bottom_index--;
                    } while (*(s8 *)bottom_zone_count_address != 0);
                }
                bottom_zone_number = frame.next_zone_number -= 1;
            } while (bottom_index >= 0);
        }
        table_index = 0;
        team_total_for_limits = self->team_count;
        frame.zone_counts_or_index = 0;
        if (team_total_for_limits > 0) {
            do {
                teams_above_left = (s16)table_index;
                standing_offset = teams_above_left * 59;
                standing_entry = (s8 *)((s32)self->table_entries + standing_offset);
                if (standing_entry[57] != standing_entry[58]) {
                    position_number = table_index + 1;
                    standing_entry[57] = position_number;
                    entries_for_points = (char *)self->table_entries;
                    frame.next_zone_number = position_number;
                    max_points = (self->matches_per_team - ((LeagueTableEntry4 *)(standing_offset + (s32)entries_for_points))->matches_played) * self->points_for_win + ((LeagueTableEntry4 *)(standing_offset + (s32)entries_for_points))->points;
                    if (*(s16 *)&frame.zone_counts_or_index > 0) {
                        above_offset = 0;
                        do {
                            entries_for_above = (char *)self->table_entries;
                            season_matches_above = self->matches_per_team;
                            if (((LeagueTableEntry4 *)((s32)entries_for_above + standing_offset))->matches_played < season_matches_above && ((LeagueTableEntry4 *)((s32)entries_for_above + above_offset))->matches_played < season_matches_above ? max_points >= ((LeagueTableEntry4 *)((s32)entries_for_above + above_offset))->points : ((LeagueTableEntry4 *)((s32)entries_for_above + above_offset))->matches_played < season_matches_above ? max_points == ((LeagueTableEntry4 *)((s32)entries_for_above + above_offset))->points : ((LeagueTableEntry4 *)((s32)entries_for_above + standing_offset))->matches_played < season_matches_above ? max_points >= ((LeagueTableEntry4 *)((s32)entries_for_above + above_offset))->points : max_points == ((LeagueTableEntry4 *)((s32)entries_for_above + above_offset))->points && self->awaiting_next_phase != 0) {
                                ((LeagueTableEntry4 *)((s32)entries_for_above + standing_offset))->best_possible_position -= 1;
                            }
                            above_offset += 59;
                            teams_above_left--;
                        } while (teams_above_left != 0);
                        position_number = frame.next_zone_number;
                    }
                    *(s8 *)(standing_offset + (s32)self->table_entries + 58) = position_number;
                    below_index = position_number;
                    if (below_index < self->team_count) {
                        do {
                            entries_for_below = (char *)self->table_entries;
                            season_matches_below = self->matches_per_team;
                            below_entry = (NewsObject2 *)(below_index * 59 + (s32)entries_for_below);
                            below_matches_played = below_entry->field_11;
                            below_points = below_entry->field_19;
                            below_max_points = (season_matches_below - below_matches_played) * self->points_for_win + below_points;
                            if (((LeagueTableEntry4 *)((s32)entries_for_below + standing_offset))->matches_played < season_matches_below && below_matches_played < season_matches_below ? below_max_points >= ((LeagueTableEntry4 *)((s32)entries_for_below + standing_offset))->points : below_matches_played < season_matches_below ? below_max_points >= ((LeagueTableEntry4 *)((s32)entries_for_below + standing_offset))->points : ((LeagueTableEntry4 *)((s32)entries_for_below + standing_offset))->matches_played < season_matches_below ? below_max_points == ((LeagueTableEntry4 *)((s32)entries_for_below + standing_offset))->points : below_max_points == below_points && self->awaiting_next_phase != 0) {
                                ((LeagueTableEntry4 *)((s32)entries_for_below + standing_offset))->field_3a += 1;
                            }
                            below_index++;
                        } while (below_index < self->team_count);
                    }
                    table_index = frame.zone_counts_or_index;
                }
                table_index++;
                team_total_for_loop = self->team_count;
                frame.zone_counts_or_index = table_index;
            } while ((s16)table_index < team_total_for_loop);
        }
        next_index = 0;
        team_total_for_outcomes = self->team_count;
        frame.zone_counts_or_index = 0;
        if (team_total_for_outcomes > 0) {
            first_open_position = frame.first_open_index + 1;
            do {
                entry_offset = (s16)next_index * 59;
                table_row = (Block250 *)((s32)self->table_entries + entry_offset);
                worst_position = table_row->field_3a;
                if (worst_position == first_open_position) {
                    settled_outcome = table_row->outcome_status;
                    if (settled_outcome != 3 && settled_outcome != -2 && settled_outcome != -4 && settled_outcome != 5) {
                        table_row->outcome_status = 5;
                        ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), 5, self->group_index, 0, 0);
                    }
                } else {
                    place_zone = *(s8 *)(worst_position + place_zones - 1);
                    if (place_zone == 0) {
                        current_outcome = table_row->outcome_status;
                        if ((current_outcome == -1 || current_outcome == 1) && current_outcome != -4 && current_outcome != -2) {
                            league_flags = self->table_rule_flags;
                            if ((s8)(league_flags & 2) != 0) {
                                if (current_outcome != 0) {
                                    table_row->outcome_status = 0;
                                    ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), 0, self->group_index, 0, 0);
                                }
                            } else if ((s8)(league_flags & 4) != 0) {
                                if (current_outcome != 7) {
                                    table_row->outcome_status = 7;
                                    ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), 7, self->group_index, 0, 0);
                                }
                            } else if ((s8)(league_flags & 8) != 0 && current_outcome != 6) {
                                table_row->outcome_status = 6;
                                ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), 6, self->group_index, 0, 0);
                            }
                        }
                    } else if (place_zone == 1) {
                        if (table_row->outcome_status == -1) {
                            table_row->outcome_status = 1;
                            ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), 1, self->group_index, 0, 0);
                        }
                    } else {
                        best_position_zone = *(s8 *)(table_row->field_39 + place_zones - 1);
                        if (best_position_zone == 3) {
                            contract_manager_2->activate_release_clauses(table_row->field_0, self->competition);
                            entries_after_review = (char *)self->table_entries;
                            reviewed_outcome = ((LeagueTableEntry4 *)(entry_offset + (s32)entries_after_review))->outcome;
                            outcome_address = entry_offset + (s32)entries_after_review + 55;
                            if (reviewed_outcome == -1 || reviewed_outcome == 2 || reviewed_outcome == -4) {
                                *(s8 *)outcome_address = 3;
                                ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), 3, self->group_index, 0, 0);
                            }
                        } else if (best_position_zone == 2) {
                            playoff_outcome = table_row->outcome_status;
                            if (playoff_outcome == -1 || playoff_outcome == -2) {
                                table_row->outcome_status = 2;
                                ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), 2, self->group_index, 0, 0);
                            }
                        }
                    }
                }
                if ((s8)(*(s8 *)&self->table_rule_flags & 32) != 0) {
                    text_3 = (char *)self->table_entries;
                    third_zone_places = self->lower_zone_places;
                    table_position_3 = ((LeagueTableEntry4 *)((s32)text_3 + entry_offset))->best_possible_position;
                    pointer = (s8 *)((s32)text_3 + entry_offset);
                    if (table_position_3 > self->top_zone_places + third_zone_places) {
                        best_possible_position_2 = pointer[58];
                        if (best_possible_position_2 <= self->team_count - self->relegation_places - third_zone_places) {
                            checked_place = table_position_3 - 1;
                            is_all_unmarked = 1;
                            if (checked_place < best_possible_position_2) {
                                do {
                                    if (is_all_unmarked == 0) {
                                        break;
                                    }
                                    if (*(s8 *)(checked_place + place_zones) != -1) {
                                        is_all_unmarked = 0;
                                    }
                                    checked_place++;
                                } while (checked_place < best_possible_position_2);
                            }
                            if (is_all_unmarked != 0) {
                                if (pointer[55] == -1) {
                                    pointer[55] = -2;
                                    ((V40_0 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), -2, self->group_index, 0, 0);
                                }
                            }
                        }
                    }
                }
                entries_for_europe = (char *)self->table_entries;
                european_best_position = ((LeagueTableEntry4 *)(entry_offset + (s32)entries_for_europe))->best_possible_position;
                if (european_best_position == ((LeagueTableEntry4 *)(entry_offset + (s32)entries_for_europe))->field_3a && european_best_position < 9 && self->group_index == -1 && has_club_league_table(self->competition->id) != 0 && self->higher_division_id == -1 && ((ClubEuropeanStatus *)club_season_states)[*(s32 *)*(s32 *)(entry_offset + (s32)self->table_entries)].european_competition_id == -1) {
                    competition = self->competition;
                    nation = competition->nation;
                    if (nation != 0 && nation->id != SCOTLAND) {
                        continent = nation->continent;
                        if (continent != 0 && continent->id == EUROPE) {
                            uefa_seeding_2->get_nation_places(competition->nation, (u32)&frame.first_open_index, (u32)&frame.next_zone_number);
                            entries_after_seeding = (char *)self->table_entries;
                            qualifying_position = ((LeagueTableEntry4 *)(entry_offset + (s32)entries_after_seeding))->best_possible_position;
                            qualifying_entry = (LeagueTableEntry4 *)(entry_offset + (s32)entries_after_seeding);
                            champions_cup_places = frame.first_open_index;
                            if (qualifying_position <= champions_cup_places) {
                                ((ClubEuropeanStatus *)club_season_states)[*(s32 *)(s32)qualifying_entry->club].european_competition_id = EUROPEAN_CHAMPIONS_CUP;
                            } else if (qualifying_position <= champions_cup_places + frame.next_zone_number - 1) {
                                ((ClubEuropeanStatus *)club_season_states)[*(s32 *)(s32)qualifying_entry->club].european_competition_id = UEFA_CUP;
                            }
                        }
                    }
                }
                current_index = frame.zone_counts_or_index;
                ((V68_1 *)self)->call(*(s32 *)(entry_offset + (s32)self->table_entries), self->group_index, (s8)(current_index + 1), *(s8 *)(entry_offset + (s32)self->table_entries + 57), *(s8 *)(entry_offset + (s32)self->table_entries + 58));
                next_index = current_index + 1;
                team_total_at_end = self->team_count;
                frame.zone_counts_or_index = next_index;
            } while ((s16)next_index < team_total_at_end);
        }
        return here::free_memory(place_zones);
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
    if (match->stage_index == -1 && has_club_league_table(this->competition->id) != 0 && ((Bits0_1 *)&this->table_rule_flags)->field != 0 && this->round_count >= 24) {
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
                            sort_table(table);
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

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 league_source[];
extern "C" u8 message_text[];
extern "C" s32 fixture_manager;
extern "C" u8 left_button_down[];
extern "C" s32 news_manager;
extern "C" s32 stadium_manager;
s32 is_national_team(s32);  // fn_0053b900
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_dates_league();  // fn_00685cf0
void compare_person_ids();  // fn_008b4e00
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    void move_to_weekday(s32, s32);  // fn_0054a2d0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    void schedule_fixture(s32, s32);  // fn_005aa680
    void remove_fixture(s32);  // fn_005abc30
    u16 collect_fixtures(s32, s32, s32, s32, s32, s8, s32);  // fn_005abd90
    s16 collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    void reschedule_round(s32);  // fn_00685640
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
    void set_value(s8, s32);  // fn_00785790
    void send_to_club(s32, s32);  // fn_007861e0
    void assign_match_stadium(s32, s32, s32);  // fn_0085c260
};
#pragma pack(1)

void T::reschedule_round(s32 date)
{
    struct Frame {
        char fixture_copy[80];
        u8 unused_50[320];
        s16 round_key[34];
        u8 unused_1d4[268];
    } frame;
    League *self = (League *)((s32)this);


    s8 pairing_index;
    s32 best_fixture;
    s32 candidate_fixture;
    s32 pairing_address;
    s32 found_round;
    s32 pairing_offset;
    s32 value_5;
    s32 best_score;
    s32 candidate_score;
    s32 random_roll;
    s32 city_nation;
    s32 stadium_city;
    s32 candidate_stadium;
    s8 pairing_slot_kind;
    s8 pairing_total;
    s32 needs_sorting;
    s32 check_address;
    s32 check_offset;
    u16 fixtures_found;
    s16 rounds_in_list;
    s32 fixture_list_address;
    s16 match_year_offset;
    s16 league_year;
    u16 match_year;
    s32 list_end_address;
    s32 end_offset_step;
    s32 last_round_year;
    Date weekday_date;
    Date window_start;
    Date window_end;
    rounds_in_list = self->round_count;
    if (rounds_in_list != 0) {
        fixture_list_address = (s32)self->fixture_list;
        league_year = self->year;
        match_year = *(u16 *)(date + 2);
        end_offset_step = fixture_list_address + rounds_in_list * 64;
        list_end_address = rounds_in_list + end_offset_step;
        last_round_year = *(u16 *)(rounds_in_list + end_offset_step - 63) + league_year;
        if (match_year <= last_round_year && (match_year != last_round_year || *(s16 *)date <= *(s16 *)(list_end_address - 65))) {
            match_year_offset = match_year - league_year;
            frame.round_key[0] = *(s16 *)date;
            frame.round_key[1] = match_year_offset;
            found_round = search_sorted_array((u32)frame.round_key, fixture_list_address, rounds_in_list, 65, (u32)compare_dates_league);
            if (found_round != 0 && *(s8 *)(found_round + 11) != -1) {
                List list;
                fixtures_found = ((T *)fixture_manager)->collect_fixtures(*(s16 *)(date + 2), *(s16 *)date, *(s8 *)(found_round + 4), *(s32 *)(s32)self->competition, -1, self->group_index, (u32)(u8 *)&list);
                if (fixtures_found != 0) {
                    if (fixtures_found < 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)league_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2976);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                    } else {
                        pairing_total = 0;
                        needs_sorting = 0;
                        while (pairing_total < 8) {
                            check_offset = pairing_total * 7;
                            check_address = found_round + check_offset;
                            if (*(s8 *)(found_round + check_offset + 11) == -1) {
                                break;
                            }
                            if ((*(s32 *)(check_address + 5) & 0x7fc0) != 0) {
                                needs_sorting = 1;
                            }
                            pairing_total++;
                        }
                        if (needs_sorting != 0) {
                            sort_array(found_round + 5, pairing_total, 7, (u32)compare_person_ids);
                        }
                        pairing_index = 0;
                        while (pairing_index < 8) {
                            pairing_offset = pairing_index * 7;
                            pairing_address = pairing_offset + found_round;
                            if (*(s8 *)(pairing_offset + found_round + 11) == -1) {
                                break;
                            }
                            pairing_slot_kind = *(s8 *)(pairing_address + 10);
                            if (pairing_slot_kind >= 0 && pairing_slot_kind <= 2) {
                                Date match_date(*(s16 *)date, *(s16 *)(date + 2));
                                ((T *)(u32)(u8 *)&match_date)->move_to_weekday(*(s8 *)(pairing_address + 9), (u32)(u8 *)&weekday_date);
                                if (date_earlier((u32)(u8 *)&match_date, (u32)(u8 *)&weekday_date) != 0) {
                                    ((T *)(u32)(u8 *)&window_start)->copy_date((u32)&(((Plain *)(u32)(u8 *)&match_date)->add_days_to_date(2)));
                                    ((T *)(u32)(u8 *)&window_end)->copy_date((u32)&(((Plain *)(u32)(u8 *)&match_date)->add_days_to_date(5)));
                                } else {
                                    ((T *)(u32)(u8 *)&window_start)->copy_date((u32)&(((Plain *)(u32)(u8 *)&match_date)->subtract_days_from_date(5)));
                                    ((T *)(u32)(u8 *)&window_end)->copy_date((u32)&(((Plain *)(u32)(u8 *)&match_date)->subtract_days_from_date(2)));
                                }
                                best_fixture = 0;
                                best_score = -1;
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                candidate_fixture = ((T *)(u32)(u8 *)&list)->next_item();
                                if (candidate_fixture != 0) {
                                    do {
                                        if (self->group_index == *(s8 *)(candidate_fixture + 66)) {
                                            if (*(s8 *)(pairing_address + 11) == 3) {
                                                if (is_national_team(*(s32 *)(candidate_fixture + 28)) != 0 && (candidate_stadium = *(s32 *)(candidate_fixture + 24)) != 0 && (stadium_city = *(s32 *)(candidate_stadium + 56)) != 0 && ((city_nation = *(s32 *)(stadium_city + 31)), *(s32 *)(*(s32 *)(candidate_fixture + 28) + 83) == city_nation || *(s32 *)(*(s32 *)(candidate_fixture + 32) + 83) == city_nation)) {
                                                    candidate_score = 100;
                                                } else {
                                                    candidate_score = 50;
                                                }
                                            } else {
                                                random_roll = random_below(*(s16 *)(*(s32 *)(candidate_fixture + 32) + 128) + 1500);
                                                candidate_score = random_roll + random_below(*(s16 *)(*(s32 *)(candidate_fixture + 28) + 128));
                                            }
                                            if (*(s8 *)(pairing_address + 11) != 3 && (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&window_start, *(s32 *)((u8 *)&window_start + 2), *(s32 *)&window_end, *(s32 *)((u8 *)&window_end + 2), *(s32 *)*(s32 *)(candidate_fixture + 28), 0, -1, -2, -1) != 0 || ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&window_start, *(s32 *)((u8 *)&window_start + 2), *(s32 *)&window_end, *(s32 *)((u8 *)&window_end + 2), *(s32 *)*(s32 *)(candidate_fixture + 32), 0, -1, -2, -1) != 0)) {
                                                candidate_score = 0;
                                            }
                                            if ((s16)candidate_score > (s16)best_score) {
                                                best_fixture = candidate_fixture;
                                                best_score = candidate_score;
                                            }
                                        }
                                        candidate_fixture = ((T *)(u32)(u8 *)&list)->next_item();
                                    } while (candidate_fixture != 0);
                                    if (best_fixture != 0) {
                                        memcpy((s32 *)frame.fixture_copy, (s32 *)best_fixture, 79);
                                        if (*(s8 *)(pairing_address + 11) != 3) {
                                            Message o_frame_cc(3, 0);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(0, *(s32 *)(frame.fixture_copy + 12));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(1, *(s32 *)(frame.fixture_copy + 16));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(2, *(s32 *)frame.fixture_copy);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(3, *(s16 *)(frame.fixture_copy + 50));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(4, *(s16 *)(frame.fixture_copy + 48));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(5, *(u16 *)(frame.fixture_copy + 42));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(6, *(u16 *)(frame.fixture_copy + 40));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(7, *(u8 *)(frame.fixture_copy + 63));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(8, *(s16 *)&weekday_date);
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(9, (u16)*(s32 *)((u8 *)&weekday_date + 2));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(10, *(s8 *)(pairing_address + 10));
                                            ((T *)(u32)(u8 *)&o_frame_cc)->set_value(11, *(s8 *)(pairing_address + 11));
                                            ((T *)news_manager)->send_to_club((u32)(u8 *)&o_frame_cc, *(s32 *)(frame.fixture_copy + 28));
                                            ((T *)news_manager)->send_to_club((u32)(u8 *)&o_frame_cc, *(s32 *)(frame.fixture_copy + 32));
                                        }
                                        ((T *)fixture_manager)->remove_fixture((u32)frame.fixture_copy);
                                        *(s16 *)(frame.fixture_copy + 40) = *(s16 *)((u8 *)&weekday_date + 2);
                                        *(s16 *)(frame.fixture_copy + 42) = *(s16 *)&weekday_date;
                                        *(s8 *)(frame.fixture_copy + 63) = *(s8 *)(pairing_address + 10);
                                        value_5 = self->host_stadium_id;
                                        *(s8 *)(frame.fixture_copy + 59) = *(s8 *)(pairing_address + 11);
                                        ((T *)stadium_manager)->assign_match_stadium(*(s32 *)(pairing_address + 5), (u32)frame.fixture_copy, value_5);
                                        ((T *)fixture_manager)->schedule_fixture((u32)frame.fixture_copy, 1);
                                        *(s8 *)(pairing_address + 11) = -1;
                                        ((T *)(u32)(u8 *)&list)->remove_matching_item(best_fixture);
                                    }
                                }
                            }
                            pairing_index++;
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

u32 League::apply_result(MatchFixture *match, MatchAttendance *news)
{
    s32 away_points;
    s32 home_points;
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
    if (this->group_index == -1 && match->stage_index != this->group_index) {
        if (match->stage_index <= (s32)this->current_stage && match->stage_index >= 0) {
            return ((V4_0 *)((s32 *)this->child_stages)[match->stage_index])->call((s32)match, (s32)news);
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
    if (this->group_index != match->stage_index && this->group_index != -2) {
        return 0;
    }
    add_result_to_table(match, this->table_entries, this->team_count, 1, (u32)&home_points, (u32)&away_points);
    if (this->group_index != -2 && competition_objects != 0 && ((s32 *)competition_objects)[this->competition->id] != 0 && *(s32 *)(((s32 *)competition_objects)[this->competition->id] + 8) != 0 && news != 0) {
        ((CompStats *)*(s32 *)(((s32 *)competition_objects)[this->competition->id] + 8))->add_match_to_stats((MatchSummary *)match, news, home_points, away_points);
    }
    return 1;
}

// fn_00685f60 plays alone
#include "game.h"
SLOT(36, V90_0, s8, (s32, s32));

void League::add_result_to_table(MatchFixture *match, LeagueTableEntry4 *table, s16 team_count, s32 mark_decided, s32 home_points_out, s32 away_points_out)
{
    s32 home_slot_in_away_row;
    s32 away_slot_index;
    s16 slot_index;
    s32 away_row;
    s32 entry_index;
    s32 away_slot_in_home_row;
    s32 home_slot_index;
    s16 home_row_index;
    s16 count_19;
    s32 home_row;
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
    Row14_264 *away_totals_entry;
    Row14_264 *away_entry_address;
    s32 away_totals_row;
    s32 away_entry_base;
    s16 home_points;
    Row14_264 *home_totals_entry;
    Row14_264 *home_entry_address;
    s32 home_entry_base;
    MatchOfficial *away_draw_entry;
    s32 home_draw_entry;
    s16 rule_flags;
    s8 shootout_flag;
    MatchOfficial *away_shootout_entry;
    s32 entry_offset;
    s32 away_shootout_row;
    s32 away_shootout_base;
    League *league;
    Competition *competition;
    char *competition_table_2;
    s32 home_shootout_entry;
    s32 entry_offset_2;
    s32 home_shootout_row;
    s32 home_shootout_base;
    s32 away_extra_time_entry;
    s32 entry_offset_3;
    s32 away_extra_time_row;
    s32 away_extra_time_base;
    s8 extra_time_flag;
    StaffContracts *home_extra_time_entry;
    s32 entry_offset_4;
    s32 home_extra_time_row;
    s32 home_extra_time_base;
    s32 away_win_entry;
    s32 entry_offset_5;
    s32 away_win_row;
    s32 away_win_base;
    s8 away_goals_2;
    s8 full_time_home_goals;
    s16 row_7;
    s16 row_8;
    StaffContracts *home_win_entry;
    s32 entry_offset_6;
    s32 home_win_row;
    s32 home_win_base;
    s32 away_stats_entry;
    s16 home_conceded_goals;
    s32 home_stats_entry;
    s8 extra_time_home_goals;
    Club *entry_club;
    Club *home_team;
    home_row = -1;
    competition = this->competition;
    if (competition != 0 && (competition_table_2 = (char *)competition_objects) != 0) {
        league = (League *)((s32 *)competition_table_2)[competition->id];
        if (league->stage_type != 2) {
            league = this;
        }
    } else {
        league = 0;
    }
    entry_index = 0;
    if (team_count > 0) {
        home_team = match->home_club;
        away_row = -1;
        home_row = -1;
        do {
            entry_club = table[(s16)entry_index].club;
            if (entry_club == home_team) {
                home_row = entry_index;
            } else if (entry_club == match->away_club) {
                away_row = entry_index;
            } else if ((s16)home_row != -1 && (s16)away_row != -1) {
                break;
            }
            entry_index++;
        } while ((s16)entry_index < team_count);
        if ((s16)home_row > -1) {
            home_stats_entry = (s32)&table[(s16)home_row];
            *(s8 *)(home_stats_entry + 31) += 1;
            extra_time_home_goals = match->home_extra_time_goals;
            if (extra_time_home_goals != -1) {
                *(s16 *)(home_stats_entry + 35) += extra_time_home_goals;
                home_conceded_goals = match->away_extra_time_goals;
            } else {
                *(s16 *)(home_stats_entry + 35) += match->home_goals;
                home_conceded_goals = match->away_goals;
            }
            *(s16 *)(home_stats_entry + 37) += home_conceded_goals;
        }
        if ((s16)away_row > -1) {
            away_stats_entry = (s32)&table[(s16)away_row];
            *(s8 *)(away_stats_entry + 45) += 1;
            if (match->home_extra_time_goals != -1) {
                *(s16 *)(away_stats_entry + 49) += match->away_extra_time_goals;
                *(s16 *)(away_stats_entry + 51) += match->home_extra_time_goals;
            } else {
                *(s16 *)(away_stats_entry + 49) += match->away_goals;
                *(s16 *)(away_stats_entry + 51) += match->home_goals;
            }
        }
    } else {
        away_row = -1;
    }
    count_19 = home_row;
    count_22 = home_row;
    count_24 = home_row;
    count_27 = home_row;
    count_28 = home_row;
    count_3 = home_row;
    count_4 = home_row;
    count_26 = home_row;
    count_5 = home_row;
    count_6 = home_row;
    count_7 = home_row;
    count_8 = home_row;
    count_9 = home_row;
    count_10 = home_row;
    count_11 = home_row;
    count_12 = home_row;
    count_14 = home_row;
    count_15 = home_row;
    count_16 = home_row;
    count_17 = home_row;
    count_18 = home_row;
    home_row_index = home_row;
    row_8 = away_row;
    row_7 = away_row;
    full_time_home_goals = match->home_goals;
    away_goals_2 = match->away_goals;
    if (full_time_home_goals > away_goals_2) {
        if ((s16)home_row > -1) {
            home_win_row = (s16)home_row;
            entry_offset_6 = home_win_row * 29;
            home_win_base = home_win_row + (s32)table;
            home_win_entry = (StaffContracts *)(home_win_base + entry_offset_6 * 2);
            home_win_entry->manager_job_release_clause++;
            if (league == 0) {
                league = this;
            }
            home_win_entry->start_year += ((V90_0 *)league)->call((s32)match->home_club, (s32)match);
            row_7 = row_8;
        }
        if (row_7 > -1) {
            table[(s16)away_row].field_30 += 1;
            home_row_index = count_18;
        }
    } else if (full_time_home_goals < away_goals_2) {
        if ((s16)home_row > -1) {
            table[(s16)home_row].field_22 += 1;
        }
        home_row_index = count_17;
        if ((s16)away_row > -1) {
            away_win_row = (s16)away_row;
            entry_offset_5 = away_win_row * 29;
            away_win_base = away_win_row + (s32)table;
            away_win_entry = away_win_base + entry_offset_5 * 2;
            *(s8 *)(away_win_entry + 46) += 1;
            if (league == 0) {
                league = this;
            }
            *(s16 *)(away_win_entry + 53) += ((V90_0 *)league)->call((s32)match->away_club, (s32)match);
            home_row_index = count_16;
        }
    } else {
        rule_flags = match->match_rule_flags;
        extra_time_flag = rule_flags & 2;
        if (extra_time_flag != 0) {
            if (match->home_extra_time_goals > match->away_extra_time_goals) {
                if ((s16)home_row > -1) {
                    home_extra_time_row = (s16)home_row;
                    entry_offset_4 = home_extra_time_row * 29;
                    home_extra_time_base = home_extra_time_row + (s32)table;
                    home_extra_time_entry = (StaffContracts *)(home_extra_time_base + entry_offset_4 * 2);
                    home_extra_time_entry->manager_job_release_clause++;
                    if (league == 0) {
                        league = this;
                    }
                    home_extra_time_entry->start_year += ((V90_0 *)league)->call((s32)match->home_club, (s32)match);
                }
                if ((s16)away_row > -1) {
                    table[(s16)away_row].field_30 += 1;
                }
                home_row_index = count_15;
                if (mark_decided != 0) {
                    match->home_result_code = 3;
                    home_row_index = count_14;
                }
                goto go_on_2;
            }
            count_26 = count_4;
            if (extra_time_flag != 0) {
                count_26 = count_3;
                if (match->home_extra_time_goals < match->away_extra_time_goals) {
                    if ((s16)home_row > -1) {
                        table[(s16)home_row].field_22 += 1;
                    }
                    if ((s16)away_row > -1) {
                        away_extra_time_row = (s16)away_row;
                        entry_offset_3 = away_extra_time_row * 29;
                        away_extra_time_base = away_extra_time_row + (s32)table;
                        away_extra_time_entry = away_extra_time_base + entry_offset_3 * 2;
                        *(s8 *)(away_extra_time_entry + 46) += 1;
                        if (league == 0) {
                            league = this;
                        }
                        *(s16 *)(away_extra_time_entry + 53) += ((V90_0 *)league)->call((s32)match->away_club, (s32)match);
                    }
                    home_row_index = count_12;
                    if (mark_decided != 0) {
                        match->away_result_code = 3;
                        home_row_index = count_11;
                    }
                    goto go_on_2;
                }
            }
        }
        shootout_flag = rule_flags & 32;
        if (shootout_flag != 0 || (s8)(rule_flags & 1) != 0) {
            count_26 = count_28;
            if (match->home_penalties > match->away_penalties) {
                if ((s16)home_row > -1) {
                    home_shootout_row = (s16)home_row;
                    entry_offset_2 = home_shootout_row * 29;
                    home_shootout_base = home_shootout_row + (s32)table;
                    home_shootout_entry = home_shootout_base + entry_offset_2 * 2;
                    *(s8 *)(home_shootout_entry + 33) += 1;
                    if (league == 0) {
                        league = this;
                    }
                    *(s16 *)(home_shootout_entry + 39) += ((V90_0 *)league)->call((s32)match->home_club, (s32)match);
                }
                if ((s16)away_row > -1) {
                    table[(s16)away_row].field_30 += 1;
                }
                home_row_index = count_10;
                if (mark_decided != 0) {
                    if ((s8)(*(s8 *)((s32)match + 56) & 32) != 0) {
                        match->home_result_code = 5;
                        home_row_index = count_9;
                    } else {
                        match->home_result_code = 4;
                        home_row_index = count_8;
                    }
                }
                goto go_on_2;
            }
        }
        if (shootout_flag != 0 || (s8)(rule_flags & 1) != 0) {
            count_26 = count_27;
            if (match->home_penalties < match->away_penalties) {
                if ((s16)home_row > -1) {
                    table[(s16)home_row].field_22 += 1;
                }
                if ((s16)away_row > -1) {
                    away_shootout_row = (s16)away_row;
                    entry_offset = away_shootout_row * 29;
                    away_shootout_base = away_shootout_row + (s32)table;
                    away_shootout_entry = (MatchOfficial *)(away_shootout_base + entry_offset * 2);
                    away_shootout_entry->field_2f++;
                    if (league == 0) {
                        league = this;
                    }
                    away_shootout_entry->field_35 += ((V90_0 *)league)->call((s32)match->away_club, (s32)match);
                }
                home_row_index = count_7;
                if (mark_decided != 0) {
                    if ((s8)(*(s8 *)((s32)match + 56) & 32) != 0) {
                        match->away_result_code = 5;
                        home_row_index = count_6;
                    } else {
                        match->away_result_code = 4;
                        home_row_index = count_5;
                    }
                }
                goto go_on_2;
            }
        }
        home_row_index = count_26;
        if (shootout_flag == 0) {
            home_row_index = count_26;
            if ((s8)(rule_flags & 1) == 0) {
                if (count_26 > -1) {
                    home_draw_entry = (s32)&table[count_26];
                    *(s8 *)(home_draw_entry + 33) += 1;
                    *(s16 *)(home_draw_entry + 39) += this->points_for_draw;
                }
                home_row_index = count_26;
                if ((s16)away_row > -1) {
                    away_draw_entry = (MatchOfficial *)&table[(s16)away_row];
                    away_draw_entry->field_2f++;
                    away_draw_entry->field_35 += this->points_for_draw;
                    home_row_index = count_26;
                }
            }
        }
    }
go_on_2:;
    if (home_row_index > -1) {
        home_entry_base = home_row_index + (s32)table;
        home_entry_address = (Row14_264 *)(home_row_index * 58 + home_entry_base);
        home_totals_entry = home_entry_address;
        *(s8 *)((s32)home_totals_entry + 17) = *(s8 *)((s32)home_entry_address + 45) + *(s8 *)((s32)home_totals_entry + 31);
        *(s8 *)((s32)home_totals_entry + 18) = *(s8 *)((s32)home_totals_entry + 46) + *(s8 *)((s32)home_totals_entry + 32);
        *(s8 *)((s32)home_totals_entry + 19) = *(s8 *)((s32)home_totals_entry + 47) + *(s8 *)((s32)home_totals_entry + 33);
        *(s8 *)((s32)home_totals_entry + 20) = *(s8 *)((s32)home_totals_entry + 48) + *(s8 *)((s32)home_totals_entry + 34);
        *(s16 *)((s32)home_totals_entry + 21) = *(s16 *)((s32)home_totals_entry + 49) + *(s16 *)((s32)home_totals_entry + 35);
        *(s16 *)((s32)home_totals_entry + 23) = *(s16 *)((s32)home_totals_entry + 51) + *(s16 *)((s32)home_totals_entry + 37);
        home_points = *(s16 *)((s32)home_totals_entry + 53) + *(s16 *)((s32)home_totals_entry + 39);
        *(s16 *)((s32)home_totals_entry + 25) = home_points;
        if (home_points_out != 0) {
            *(s16 *)home_points_out = home_points;
        }
    } else if (home_points_out != 0) {
        *(s16 *)home_points_out = 0;
    }
    if ((s16)away_row > -1) {
        away_totals_row = (s16)away_row;
        away_entry_base = away_totals_row + (s32)table;
        away_entry_address = (Row14_264 *)(away_totals_row * 58 + away_entry_base);
        away_totals_entry = away_entry_address;
        *(s8 *)((s32)away_totals_entry + 17) = *(s8 *)((s32)away_entry_address + 45) + *(s8 *)((s32)away_totals_entry + 31);
        *(s8 *)((s32)away_totals_entry + 18) = *(s8 *)((s32)away_totals_entry + 46) + *(s8 *)((s32)away_totals_entry + 32);
        *(s8 *)((s32)away_totals_entry + 19) = *(s8 *)((s32)away_totals_entry + 47) + *(s8 *)((s32)away_totals_entry + 33);
        *(s8 *)((s32)away_totals_entry + 20) = *(s8 *)((s32)away_totals_entry + 48) + *(s8 *)((s32)away_totals_entry + 34);
        *(s16 *)((s32)away_totals_entry + 21) = *(s16 *)((s32)away_totals_entry + 49) + *(s16 *)((s32)away_totals_entry + 35);
        *(s16 *)((s32)away_totals_entry + 23) = *(s16 *)((s32)away_totals_entry + 51) + *(s16 *)((s32)away_totals_entry + 37);
        away_points = *(s16 *)((s32)away_totals_entry + 53) + *(s16 *)((s32)away_totals_entry + 39);
        *(s16 *)((s32)away_totals_entry + 25) = away_points;
        if (away_points_out != 0) {
            *(s16 *)away_points_out = away_points;
        }
    } else if (away_points_out != 0) {
        *(s16 *)away_points_out = 0;
    }
    if (table->head_to_head != 0) {
        last_team_index = team_count - 1;
        slot_index = 0;
        if (last_team_index > 0) {
            home_slot_in_away_row = -1;
            away_slot_in_home_row = -1;
            do {
                if (home_row_index > -1) {
                    home_slot_index = slot_index;
                    if (table[home_row_index].head_to_head[home_slot_index].opponent_club == match->away_club) {
                        away_slot_in_home_row = home_slot_index;
                        if (home_slot_in_away_row > -1) {
                            if (home_slot_index > -1) {
                                away_slot_in_home_row = home_slot_index;
                                {
                                    home_row_index = count_19;
                                    break;
                                }
                            }
                            away_slot_in_home_row = home_slot_index;
                        }
                    }
                    home_row_index = count_24;
                }
                if ((s16)away_row > -1) {
                    away_slot_index = slot_index;
                    if (table[(s16)away_row].head_to_head[away_slot_index].opponent_club == match->home_club) {
                        home_slot_in_away_row = away_slot_index;
                        if (away_slot_index > -1) {
                            if (away_slot_in_home_row > -1) {
                                home_slot_in_away_row = away_slot_index;
                                {
                                    home_row_index = count_19;
                                    break;
                                }
                            }
                            home_slot_in_away_row = away_slot_index;
                        }
                    }
                    home_row_index = count_22;
                }
                slot_index++;
            } while (slot_index < last_team_index);
        } else {
            home_slot_in_away_row = -1;
            away_slot_in_home_row = -1;
        }
        this->add_head_to_head(table, home_row_index, away_slot_in_home_row, match->home_goals, match->away_goals);
        this->add_head_to_head(table, (s16)away_row, home_slot_in_away_row, match->away_goals, match->home_goals);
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
    if (friendly_manager->is_any_friendly_competition(this->competition) != 0) {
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
u32 League::record_league_outcome(Club *argument, s32 mode, s32 a, s32 b, Fixture *c, s32 d)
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
    s32 next_runtime_random() throw();  // fn_00946a04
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
    char *team_placed;
    s32 *slot_filled;
    s32 *placed_ptr;
    s32 *filled_ptr;
    s32 *nearby_placed_ptr;
    s32 *nearby_filled_ptr;
    char *nearby_rows;
    s32 *nearby_other_ptr;
    s32 *ground_placed_ptr;
    s32 *ground_filled_ptr;
    char *ground_rows;
    s32 *ground_other_ptr;
    s32 rangers_index;
    s32 celtic_index;
    s32 half_slot;
    s32 place_offset;
    char *scan_rows;
    char *old_rows;
    char *shuffle_rows;
    s32 *clear_ptr;
    s32 team_total = self->team_count;
    s32 half_team_count = team_total / 2;
    team_placed = allocate_object(team_total * 4);
    slot_filled = (s32 *)allocate_object(self->team_count * 4);
    new_table = allocate_object(self->team_count * 59);
    s32 cleared_count = 0;
    if (new_table == 0 || team_placed == 0 || slot_filled == 0) {
        REPORT_ERROR(league_source, 3795);
        delete_object((s32)slot_filled);
        delete_object((s32)team_placed);
        delete_object((s32)new_table);
    } else {
        if (self->team_count > 0) {
            s32 array_gap = (s32)team_placed - (s32)slot_filled;
            clear_ptr = slot_filled;
            do {
                *(s32 *)(array_gap + (s32)clear_ptr) = 0;
                *clear_ptr = 0;
                cleared_count++;
                clear_ptr++;
            } while (cleared_count < self->team_count);
        }
        s32 restore_seed = random_below(0x7530) + 1;
        set_runtime_random_seed(self->year + random_seed);
        for (s32 i = 0; i < self->team_count; i++) {
            s64 first_draw_product = (s64)here::next_runtime_random() * self->team_count;
            s64 second_draw_product = (s64)here::next_runtime_random() * self->team_count;
            shuffle_rows = (char *)self->table_entries;
            s32 first_row_address = (s32)(first_draw_product / 0x8000) * 59 + (s32)shuffle_rows;
            memcpy((s32 *)frame.text, (s32 *)first_row_address, 59);
            s32 second_row_offset = (s32)(second_draw_product / 0x8000) * 59;
            memcpy((s32 *)first_row_address, (s32 *)(second_row_offset + (s32)shuffle_rows), 59);
            memcpy((s32 *)(second_row_offset + (s32)self->table_entries), (s32 *)frame.text, 59);
        }
        set_runtime_random_seed(restore_seed);
        if ((s16)(self->table_rule_flags & 256) != 0) {
            s32 cleared_row = (s32)new_table;
            for (s32 j = 0; j < self->team_count; j = j + 1, cleared_row = cleared_row + 59) {
                *(s32 *)cleared_row = 0;
            }
            for (s32 k = 0; k < self->team_count; k++) {
                s8 team_index = ((Va8_0 *)self)->call((s32)self->table_entries[k].club);
                if (team_index >= 0 && team_index < self->team_count) {
                    s32 row_partial_address = (s32)new_table + team_index;
                    s32 target_row_address = team_index * 58 + row_partial_address;
                    s32 target_row_copy = target_row_address;
                    if (*(s32 *)target_row_address == 0) {
                        memcpy((s32 *)target_row_copy, (s32 *)&self->table_entries[k], 59);
                        self->table_entries[k].club = 0;
                    }
                }
            }
            s32 row_total = self->team_count;
            s32 row_index = 0;
            if (row_total > 0) {
                do {
                    old_rows = (char *)self->table_entries;
                    s32 old_row_address = (s32)&((LeagueTableEntry4 *)old_rows)[row_index];
                    if (((LeagueTableEntry4 *)old_rows)[row_index].club != 0) {
                        s32 free_row = (s32)new_table;
                        for (s32 m = 0; m < row_total; m = m + 1, free_row = free_row + 59) {
                            if (*(s32 *)free_row == 0) {
                                memcpy((s32 *)((s32)new_table + m * 59), (s32 *)old_row_address, 59);
                                break;
                            }
                        }
                    }
                    row_total = self->team_count;
                    row_index++;
                } while (row_index < row_total);
            }
            s32 ordered_row = (s32)new_table;
            for (s32 n = 0; n < self->team_count; n = n + 1, ordered_row = ordered_row + 59) {
                ((Vac_1 *)self)->call(*(s32 *)ordered_row, n);
            }
        } else {
            s32 pair_count = 0;
            if (self->competition->id == SCOTTISH_PREMIER_DIVISION) {
                s16 scan_total = self->team_count;
                s8 rangers_position = -1;
                s8 scan_index = 0;
                s32 celtic_position = 255;
                pair_count = 0;
                if (scan_total > 0) {
                    scan_rows = (char *)self->table_entries;
                    do {
                        s32 club_id = ((LeagueTableEntry4 *)scan_rows)[scan_index].club->id;
                        if (club_id == GLASGOW_CELTIC) {
                            celtic_position = (u8)scan_index;
                        }
                        if (club_id == GLASGOW_RANGERS) {
                            rangers_position = scan_index;
                        }
                        scan_index++;
                    } while (scan_index < scan_total);
                    pair_count = 0;
                    if (rangers_position != -1) {
                        pair_count = 0;
                        if ((s8)celtic_position != -1) {
                            if (random_below(2) != 0) {
                                celtic_index = (s8)celtic_position;
                                rangers_index = rangers_position;
                                memcpy((s32 *)new_table, (s32 *)&self->table_entries[celtic_index], 59);
                                half_slot = team_slots / 2;
                                place_offset = rangers_index * 59;
                            } else {
                                rangers_index = rangers_position;
                                memcpy((s32 *)new_table, (s32 *)&self->table_entries[rangers_index], 59);
                                celtic_index = (s8)celtic_position;
                                half_slot = team_slots / 2;
                                place_offset = celtic_index * 59;
                            }
                            pair_count = 1;
                            memcpy((s32 *)((s32)new_table + half_slot * 59), (s32 *)(place_offset + (s32)self->table_entries), 59);
                            slot_filled[half_slot] = 1;
                            *slot_filled = 1;
                            ((s32 *)team_placed)[celtic_index] = 1;
                            ((s32 *)team_placed)[rangers_index] = 1;
                        }
                    }
                }
            }
            s32 ground_total = self->team_count;
            if (ground_total - 1 > 0) {
                s32 ground_row_offset = 0;
                ground_filled_ptr = &slot_filled[pair_count];
                s32 ground_team_index = 1;
                s32 ground_new_row = (s32)new_table + pair_count * 59;
                ground_placed_ptr = (s32 *)team_placed;
                while (1) {
                    if (*ground_placed_ptr == 0 && ground_team_index < ground_total) {
                        ground_other_ptr = ground_placed_ptr + 1;
                        s32 ground_other_offset = ground_row_offset + 59;
                        s32 ground_other_index = ground_team_index;
                        do {
                            if (*ground_other_ptr == 0) {
                                ground_rows = (char *)self->table_entries;
                                s32 ground_stadium = (s32)((LeagueTableEntry4 *)((s32)ground_rows + ground_row_offset))->club->stadium;
                                if (ground_stadium != 0) {
                                    s32 other_stadium = (s32)((LeagueTableEntry4 *)((s32)ground_rows + ground_other_offset))->club->stadium;
                                    if (other_stadium != 0 && ground_stadium == other_stadium) {
                                        if (pair_count >= half_team_count) {
                                            REPORT_ERROR(league_source, 3958);
                                            break;
                                        }
                                        memcpy((s32 *)ground_new_row, (s32 *)((s32)self->table_entries + ground_row_offset), 59);
                                        s32 ground_mirror_slot = team_slots / 2 + pair_count;
                                        pair_count++;
                                        ground_new_row += 59;
                                        memcpy((s32 *)((s32)new_table + ground_mirror_slot * 59), (s32 *)&self->table_entries[ground_other_index], 59);
                                        slot_filled[ground_mirror_slot] = 1;
                                        *ground_filled_ptr = 1;
                                        ground_filled_ptr++;
                                        ((s32 *)team_placed)[ground_other_index] = 1;
                                        *ground_placed_ptr = 1;
                                        break;
                                    }
                                }
                            }
                            ground_other_index++;
                            ground_other_ptr++;
                            ground_other_offset += 59;
                        } while (ground_other_index < ground_total);
                    }
                    ground_total = self->team_count;
                    s32 next_ground_index = ground_team_index + 1;
                    ground_row_offset += 59;
                    ground_placed_ptr++;
                    if (ground_team_index >= ground_total - 1) {
                        break;
                    }
                    ground_team_index = next_ground_index;
                }
            }
            s32 nearby_total = self->team_count;
            if (nearby_total - 1 > 0) {
                s32 nearby_row_offset = 0;
                s32 nearby_team_index = 1;
                nearby_filled_ptr = &slot_filled[pair_count];
                s32 nearby_new_row = (s32)new_table + pair_count * 59;
                nearby_placed_ptr = (s32 *)team_placed;
                while (1) {
                    if (*nearby_placed_ptr == 0 && nearby_team_index < nearby_total) {
                        nearby_other_ptr = nearby_placed_ptr + 1;
                        s32 nearby_other_offset = nearby_row_offset + 59;
                        s32 nearby_other_index = nearby_team_index;
                        do {
                            if (*nearby_other_ptr == 0) {
                                nearby_rows = (char *)self->table_entries;
                                Stadium *home_ground = (Stadium *)((s32)((LeagueTableEntry4 *)((s32)nearby_rows + nearby_row_offset))->club->stadium);
                                if (home_ground != 0) {
                                    Stadium *other_ground = (Stadium *)((s32)((LeagueTableEntry4 *)((s32)nearby_rows + nearby_other_offset))->club->stadium);
                                    if (other_ground != 0) {
                                        if ((s32)home_ground->nearby_stadium == (s32)other_ground || (s32)other_ground->nearby_stadium == (s32)home_ground) {
                                            if (pair_count >= half_team_count) {
                                                REPORT_ERROR(league_source, 4003);
                                                break;
                                            }
                                            memcpy((s32 *)nearby_new_row, (s32 *)((s32)self->table_entries + nearby_row_offset), 59);
                                            s32 nearby_mirror_slot = team_slots / 2 + pair_count;
                                            pair_count++;
                                            nearby_new_row += 59;
                                            memcpy((s32 *)((s32)new_table + nearby_mirror_slot * 59), (s32 *)&self->table_entries[nearby_other_index], 59);
                                            slot_filled[nearby_mirror_slot] = 1;
                                            *nearby_filled_ptr = 1;
                                            nearby_filled_ptr++;
                                            ((s32 *)team_placed)[nearby_other_index] = 1;
                                            *nearby_placed_ptr = 1;
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                            nearby_other_index++;
                            nearby_other_ptr++;
                            nearby_other_offset += 59;
                        } while (nearby_other_index < nearby_total);
                    }
                    nearby_row_offset += 59;
                    s32 next_nearby_index = nearby_team_index + 1;
                    nearby_total = self->team_count;
                    nearby_placed_ptr++;
                    if (nearby_team_index >= nearby_total - 1) {
                        break;
                    }
                    nearby_team_index = next_nearby_index;
                }
            }
            s32 fill_total = self->team_count;
            placed_ptr = (s32 *)team_placed;
            for (s32 index = 0; index < fill_total; index = index + 1, placed_ptr = placed_ptr + 1) {
                if (*placed_ptr == 0) {
                    filled_ptr = slot_filled;
                    for (s32 index_2 = 0; index_2 < fill_total; index_2 = index_2 + 1, filled_ptr = filled_ptr + 1) {
                        if (*filled_ptr == 0) {
                            memcpy((s32 *)((s32)new_table + index_2 * 59), (s32 *)&self->table_entries[index], 59);
                            slot_filled[index_2] = 1;
                            *placed_ptr = 1;
                            break;
                        }
                    }
                }
                fill_total = self->team_count;
            }
        }
        s32 copy_offset = 0;
        for (s32 index_3 = 0; index_3 < self->team_count; index_3++) {
            memcpy((s32 *)((s32)self->table_entries + copy_offset), (s32 *)(copy_offset + (s32)new_table), 59);
            copy_offset += 59;
        }
        delete_object((s32)slot_filled);
        delete_object((s32)team_placed);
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
    s32 records_left = 3;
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
        records_left = records_left - 1;
    } while (records_left != 0);
    ((LeagueTableEntry4 *)table)[slot].is_reserve_team = flag;
    ((LeagueTableEntry4 *)table)[slot].outcome = -1;
    ((LeagueTableEntry4 *)table)[slot].best_possible_position = 1;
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
            s32 list_owner_index = 0;
            if (team_count_2 > 0) {
                s32 head_to_head_list = (s32)&((LeagueTableEntry4 *)table)->head_to_head;
                do {
                    s32 team_index = 0;
                    if (team_count_2 > 0) {
                        s32 count = 0;
                        LeagueTableEntry4 *entry_cursor = (LeagueTableEntry4 *)table;
                        s32 list_owner_index_copy = list_owner_index;
                        do {
                            if (list_owner_index_copy != team_index) {
                                *(s32 *)&(*(E14 **)head_to_head_list)[count++] = (s32)entry_cursor->club;
                                list_owner_index_copy = list_owner_index;
                            }
                            team_index = team_index + 1;
                            entry_cursor = entry_cursor + 1;
                        } while (team_index < self->team_count);
                        list_owner_index = list_owner_index_copy;
                    }
                    team_count_2 = self->team_count;
                    list_owner_index = list_owner_index + 1;
                    head_to_head_list = head_to_head_list + 59;
                } while (list_owner_index < team_count_2);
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
    s32 is_own_table = 0;
    if (table == 0) {
        table = (NewsObject2 *)this->table_entries;
        is_own_table = 1;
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
        if (is_own_table != 0) {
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
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct UnfilledCupStageObject { u8 body[0xb2]; UnfilledCupStageObject(s32, s32, s32); };  // fn_005230e0
struct EmptyLeagueStageObject { u8 body[0xee]; EmptyLeagueStageObject(s32, s32); };  // fn_0068b4f0
SLOT(8, V20_0, void, (s32));
void before() {}

u32 T::fn_00687b10(s8 is_temporary)
{
    u8 whole_frame[1136];
    League *self = (League *)this;
    u8 frame[4];
    s32 result;
    char *league_file;
    s16 qualified_total;
    s32 qualified_count_address;
    s32 next_qualified_index;
    s32 qualified_row_address;
    s32 qualified_row_offset;
    char *qualified_rows;
    s32 club_index;
    s16 qualified_loop_total;
    s32 qualifier_limit_address;
    char *new_qualified;
    char *old_qualified;
    s32 stage_index;
    League *child_stage;
    s8 child_stage_kind;
    char *stage_team_list;
    League *cup_stage;
    s32 i;
    char *team_list_cursor;
    s32 current_stage_address;
    char *new_child_stages;
    s32 stage_total;
    s32 stage_address;
    s16 club_row_total;
    s32 team_count_address;
    s32 next_club_row;
    Club *null_or_opponent_index;
    Club *null_entry;
    s32 head_entry_address;
    s32 head_entry_offset;
    s32 head_entries_address;
    s32 table_row_offset;
    s32 opponent_club_index;
    s32 table_row_address;
    s32 row_club_index;
    s16 club_row_count;
    s32 cleared_row_index;
    s32 cleared_row_offset;
    s16 results_row_total;
    s32 next_results_row;
    char *match_results_buffer;
    s32 results_row_offset;
    s16 results_team_count;
    s16 team_count_2;
    s32 head_team_count;
    s32 next_head_row;
    s32 head_row_offset;
    s32 head_entries_read;
    char *head_entries_buffer;
    s32 table_rows_read;
    char *new_table;
    s16 table_team_count;
    char *new_average_table;
    s32 average_table_address;
    s16 average_entry_count;
    s32 round_count_address;
    s32 fixtures_read;
    char *new_fixtures;
    s32 competition_index;
    CompStats *comp_stats;
    char *file_name;
    char *file_name_cursor;
    char *next_file_name_char;
    s8 *name_cursor;
    s32 next_name_address;
    s8 name_char;
    print_to_text((char *)(u32)*(u8 (*)[52])(s32)&whole_frame[560], string_format, (s32)self->competition->name);
    null_or_opponent_index = 0;
    if (*(s8 *)*(u8 (*)[52])(s32)&whole_frame[560] != 0) {
        name_cursor = (s8 *)(u32)*(u8 (*)[52])(s32)&whole_frame[560];
        while (1) {
            name_char = *name_cursor;
            if (name_char == 47 || name_char == 46) {
                *name_cursor = 95;
            }
            next_name_address = (s32)(name_cursor + 1);
            if (name_cursor[1] == 0) {
                break;
            }
            name_cursor = (s8 *)next_name_address;
        }
    }
    file_name = (char *)((s32)self + 83);
    if (is_temporary != 0) {
        print_to_text(file_name, file_name_format, (u32)*(u8 (*)[52])(s32)&whole_frame[560], self->competition->id);
    } else {
        print_to_text(file_name, league_load_stored_league_text_1, (u32)*(u8 (*)[52])(s32)&whole_frame[560], self->year);
    }
    if (*file_name != 0) {
        file_name_cursor = file_name;
        while (1) {
            if (*file_name_cursor == 47) {
                *file_name_cursor = 95;
            }
            next_file_name_char = file_name_cursor + 1;
            if (file_name_cursor[1] == 0) {
                break;
            }
            file_name_cursor = next_file_name_char;
        }
    }
    league_file = open_file(build_file_path(data_folder, file_name), binary_read_mode);
    if (league_file != 0) {
        if (read_file((s32)file_name, 80, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1131);
            result = 0;
            return result;
        }
        read_file((u32)&whole_frame[44], 4, 1, league_file);
        if (*(s32 *)&whole_frame[44] != 0) {
            comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = comp_stats;
            comp_stats->load_competition_stats(league_file);
        } else {
            self->stats = 0;
        }
        ((V20_0 *)self)->call((s32)league_file);
        if (read_file((s32)&self->required_capacity, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1148);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->required_seats, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x114d);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->prize_payout_mode, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1152);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->prize_pool, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1157);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->is_finished, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x115c);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->last_update_date, 8, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1161);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->matches_per_team, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1167);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->squad_number_flags, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x116d);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->importance_rating, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1173);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_4b, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1179);
            result = 0;
            return result;
        }
        if (abs(save_version) < 0x3e013) {
            if (read_file((u32)&whole_frame[7], 1, 1, league_file) != 1) {
                {
                    char file_name_21[256];
                    char file_type_22[256];
                    split_path(league_source, 0, 0, file_name_21, file_type_22);
                    print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 0x118c);
                    show_message(error_title, message_text, 0);
                    left_button_down = (s32)null_or_opponent_index;
                }
                result = 0;
                return result;
            }
            self->season_recorded = *(s8 *)&whole_frame[7];
            read_file((u32)&whole_frame[7], 1, 1, league_file);
            read_file((u32)&whole_frame[7], 1, 1, league_file);
            read_file((u32)&whole_frame[7], 1, 1, league_file);
        } else if (read_file((s32)&self->season_recorded, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x119a);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->host_stadium_id, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11a2);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->substitutes_named, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11a8);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->substitutes_allowed, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11ae);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->draw_day, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11b4);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->draw_year_offset, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11ba);
            result = 0;
            return result;
        }
        if (abs(save_version) < 0x3e013) {
            if (read_file((u32)&whole_frame[7], 1, 1, league_file) != 1) {
                REPORT_ERROR(league_source, 0x11ce);
                result = 0;
                return result;
            }
            self->is_stage_created = (NewsObject2 *)*(s8 *)&whole_frame[7];
            read_file((u32)&whole_frame[7], 1, 1, league_file);
            read_file((u32)&whole_frame[7], 1, 1, league_file);
            read_file((u32)&whole_frame[7], 1, 1, league_file);
        } else if (read_file((s32)&self->is_stage_created, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11dc);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_b5, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11e5);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->times_played, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11eb);
            result = 0;
            return result;
        }
        team_count_address = (s32)&self->team_count;
        if (read_file(team_count_address, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11f1);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->year, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11f7);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->stage_type, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x11fe);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->team_label_kind, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1205);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->competition_name_id, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x120c);
            result = 0;
            return result;
        }
        if (read_file((u32)&whole_frame[28], 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1213);
            result = 0;
            return result;
        }
        competition_index = *(s32 *)&whole_frame[28];
        if (competition_index != -1) {
            self->competition = &competitions[competition_index];
        } else {
            self->competition = 0;
        }
        round_count_address = (s32)&self->round_count;
        if (read_file(round_count_address, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1222);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->points_for_win, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1229);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->points_for_draw, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1230);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->fixture_priority, 1, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1237);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->sort_rules, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x123e);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->top_zone_places, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1245);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->table_rule_flags, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x124c);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->field_db, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1253);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->match_rule_flags, 2, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x125a);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->higher_division_id, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1261);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->lower_division_id, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x1268);
            result = 0;
            return result;
        }
        if (read_file((s32)&self->awaiting_next_phase, 4, 1, league_file) != 1) {
            REPORT_ERROR(league_source, 0x126f);
            result = 0;
            return result;
        }
        new_fixtures = (char *)allocate(*(s16 *)round_count_address * 65);
        self->fixture_list = (LeagueFixtureDate *)new_fixtures;
        if (new_fixtures == 0) {
            REPORT_ERROR(league_source, 0x1276);
            result = 0;
            return result;
        }
        fixtures_read = read_file((s32)new_fixtures, 65, *(s16 *)round_count_address, league_file);
        if (fixtures_read != *(s16 *)round_count_address) {
            REPORT_ERROR(league_source, 0x127c);
            result = 0;
            return result;
        }
        average_table_address = (s32)&self->average_table;
        read_file(average_table_address, 4, 1, league_file);
        read_file((s32)&self->average_count, 2, 1, league_file);
        if (*(s32 *)average_table_address != 0) {
            average_entry_count = self->average_count;
            if (average_entry_count != 0) {
                new_average_table = (char *)allocate(average_entry_count * 19);
                *(s32 *)average_table_address = (s32)new_average_table;
                read_file((s32)new_average_table, 19, self->average_count, league_file);
            }
        }
        table_team_count = *(s16 *)team_count_address;
        if (table_team_count != 0) {
            new_table = (char *)allocate(table_team_count * 59);
            null_or_opponent_index = 0;
            self->table_entries = (LeagueTableEntry4 *)new_table;
            if (new_table == 0) {
                REPORT_ERROR(league_source, 0x1294);
                result = 0;
                return result;
            }
            table_rows_read = read_file((s32)new_table, 59, *(s16 *)team_count_address, league_file);
            if (table_rows_read != *(s16 *)team_count_address) {
                REPORT_ERROR(league_source, 0x129b);
                result = 0;
                return result;
            }
            if (read_file((u32)&whole_frame[36], 4, 1, league_file) != 1) {
                REPORT_ERROR(league_source, 0x12a3);
                result = 0;
                return result;
            }
            head_team_count = *(s16 *)team_count_address;
            *(s32 *)&whole_frame[8] = 0;
            if (head_team_count > 0) {
                head_row_offset = 0;
                do {
                    if (*(s32 *)&whole_frame[36] != 0) {
                        *(s32 *)(head_row_offset + (s32)self->table_entries + 5) = allocate(head_team_count * 14 - 14);
                        head_entries_buffer = (char *)*(s32 *)(head_row_offset + (s32)self->table_entries + 5);
                        if (head_entries_buffer == 0) {
                            REPORT_ERROR(league_source, 0x12b1);
                            result = 0;
                            return result;
                        }
                        head_entries_read = read_file((s32)head_entries_buffer, 14, *(s16 *)team_count_address - 1, league_file);
                        if (head_entries_read != *(s16 *)team_count_address - 1) {
                            REPORT_ERROR(league_source, 0x12ba);
                            result = 0;
                            return result;
                        }
                    } else {
                        *(s32 *)(head_row_offset + (s32)self->table_entries + 5) = 0;
                    }
                    head_row_offset += 59;
                    head_team_count = *(s16 *)team_count_address;
                    next_head_row = *(s32 *)&whole_frame[8] += 1;
                } while (next_head_row < head_team_count);
                null_or_opponent_index = 0;
            }
            if (read_file((u32)&whole_frame[24], 4, 1, league_file) != 1) {
                REPORT_ERROR(league_source, 0x12c6);
                result = 0;
                return result;
            }
            if (*(s32 *)&whole_frame[24] != (s32)null_or_opponent_index) {
                if (self->matches_per_team == -1) {
                    team_count_2 = *(s16 *)team_count_address;
                    if (team_count_2 > (s16)(s32)null_or_opponent_index) {
                        self->matches_per_team = (team_count_2 - 1) * self->times_played;
                    }
                }
                results_team_count = *(s16 *)team_count_address;
                *(s32 *)&whole_frame[8] = (s32)null_or_opponent_index;
                if (results_team_count > (s16)(s32)null_or_opponent_index) {
                    results_row_offset = 0;
                    while (1) {
                        *(s32 *)(results_row_offset + (s32)self->table_entries + 9) = allocate(self->matches_per_team);
                        match_results_buffer = (char *)*(s32 *)(results_row_offset + (s32)self->table_entries + 9);
                        if (match_results_buffer == 0) {
                            REPORT_ERROR(league_source, 0x12db);
                            result = 0;
                            return result;
                        }
                        if (read_file((s32)match_results_buffer, self->matches_per_team, 1, league_file) != 1) {
                            REPORT_ERROR(league_source, 0x12e4);
                            result = 0;
                            return result;
                        }
                        results_row_offset += 59;
                        results_row_total = *(s16 *)team_count_address;
                        next_results_row = *(s32 *)&whole_frame[8] += 1;
                        if (next_results_row >= results_row_total) {
                            break;
                        }
                    }
                    null_or_opponent_index = 0;
                }
            } else {
                cleared_row_index = 0;
                if (*(s16 *)team_count_address > (s16)(s32)null_or_opponent_index) {
                    cleared_row_offset = 0;
                    do {
                        cleared_row_index++;
                        *(s32 *)(cleared_row_offset + (s32)self->table_entries + 9) = (s32)null_or_opponent_index;
                        cleared_row_offset += 59;
                    } while (cleared_row_index < *(s16 *)team_count_address);
                }
            }
            club_row_count = *(s16 *)team_count_address;
            *(s32 *)&whole_frame[8] = (s32)null_or_opponent_index;
            if (club_row_count > (s16)(s32)null_or_opponent_index) {
                table_row_offset = 0;
                do {
                    table_row_address = table_row_offset + (s32)self->table_entries;
                    row_club_index = *(s32 *)table_row_address;
                    if (row_club_index != -1) {
                        null_or_opponent_index = 0;
                        *(s32 *)table_row_address = (s32)&clubs[row_club_index];
                    } else {
                        *(s32 *)table_row_address = (s32)null_or_opponent_index;
                    }
                    if ((s32)self->table_entries->head_to_head != (s32)null_or_opponent_index && *(s16 *)team_count_address - 1 > 0) {
                        head_entry_offset = 0;
                        null_entry = null_or_opponent_index;
                        do {
                            head_entries_address = *(s32 *)(table_row_offset + (s32)self->table_entries + 5);
                            head_entry_address = head_entries_address + head_entry_offset;
                            opponent_club_index = *(s32 *)(head_entries_address + head_entry_offset);
                            if (opponent_club_index != -1) {
                                null_entry = 0;
                                *(s32 *)head_entry_address = (s32)&clubs[opponent_club_index];
                            } else {
                                *(s32 *)head_entry_address = (s32)null_entry;
                            }
                            team_count_address = (s32)&self->team_count;
                            null_or_opponent_index = (Club *)((s32)null_or_opponent_index + 1);
                            head_entry_offset += 14;
                        } while ((s32)null_or_opponent_index < self->team_count - 1);
                        null_or_opponent_index = null_entry;
                    }
                    club_row_total = *(s16 *)team_count_address;
                    next_club_row = *(s32 *)&whole_frame[8] + 1;
                    table_row_offset += 59;
                    *(s32 *)&whole_frame[8] = next_club_row;
                } while (next_club_row < club_row_total);
            }
        } else {
            self->table_entries = 0;
        }
        stage_address = (s32)&self->stage;
        read_file(stage_address, 4, 1, league_file);
        current_stage_address = (s32)&self->current_stage;
        read_file(current_stage_address, 4, 1, league_file);
        read_file((s32)&self->group_index, 1, 1, league_file);
        if (self->child_stages == 0) {
            stage_total = *(s32 *)stage_address;
            if (stage_total > 0) {
                new_child_stages = (char *)allocate(stage_total * 4);
                self->child_stages = new_child_stages;
                if (new_child_stages == 0) {
                    REPORT_ERROR(league_source, 0x1320);
                    result = 0;
                    return result;
                }
            }
        }
        if (self->child_stages != 0) {
            stage_index = 0;
            if (*(s32 *)current_stage_address >= 0) {
                do {
                    read_file((u32)&whole_frame[7], 1, 1, league_file);
                    child_stage_kind = *(s8 *)&whole_frame[7];
                    if (child_stage_kind == 1) {
                        read_file((u32)&whole_frame[40], 2, 1, league_file);
                        read_file((u32)&whole_frame[8], 2, 1, league_file);
                        stage_team_list = (char *)allocate(*(s16 *)&whole_frame[8] * 2);
                        if (stage_team_list == 0) {
                            REPORT_ERROR(league_source, 0x133c);
                            result = 0;
                            return result;
                        }
                        team_list_cursor = stage_team_list;
                        for (i = 0; i < *(s16 *)&whole_frame[8]; i = i + 1, team_list_cursor = team_list_cursor + 2) {
                            read_file((s32)team_list_cursor, 2, 1, league_file);
                        }
                        cup_stage = (League *)new UnfilledCupStageObject(*(s32 *)&whole_frame[40], *(s32 *)&whole_frame[8], (s32)stage_team_list);
                        ((s32 *)self->child_stages)[stage_index] = (s32)cup_stage;
                        free_memory((s32)stage_team_list);
                        ((CupStage *)((s32 *)self->child_stages)[stage_index])->load_stage(league_file);
                    } else if (child_stage_kind == 2) {
                        read_file((u32)&whole_frame[20], 2, 1, league_file);
                        read_file((u32)&whole_frame[32], 2, 1, league_file);
                        child_stage = (League *)new EmptyLeagueStageObject(*(s32 *)&whole_frame[20], *(s32 *)&whole_frame[32]);
                        ((s32 *)self->child_stages)[stage_index] = (s32)child_stage;
                        ((LeagueStage *)((s32 *)self->child_stages)[stage_index])->load_stored_league(league_file);
                    }
                    stage_index++;
                } while (stage_index <= (s32)self->current_stage);
            }
        }
        old_qualified = (char *)self->qualified;
        if (old_qualified != 0) {
            free_memory((s32)old_qualified);
            self->qualified = 0;
        }
        qualifier_limit_address = (s32)&self->qualifier_limit;
        read_file(qualifier_limit_address, 2, 1, league_file);
        qualified_count_address = (s32)&self->qualified_count;
        read_file(qualified_count_address, 2, 1, league_file);
        if (*(s16 *)qualified_count_address != 0) {
            new_qualified = (char *)allocate(*(s16 *)qualifier_limit_address * 6);
            self->qualified = (Row18 *)new_qualified;
            if (new_qualified == 0) {
                REPORT_ERROR(league_source, 0x136f);
                result = 0;
                return result;
            }
            read_file((s32)new_qualified, 6, *(s16 *)qualifier_limit_address, league_file);
            qualified_loop_total = *(s16 *)qualified_count_address;
            *(s32 *)&whole_frame[8] = 0;
            if (qualified_loop_total > 0) {
                qualified_row_offset = 0;
                do {
                    qualified_rows = (char *)self->qualified;
                    qualified_row_address = (s32)qualified_rows + qualified_row_offset;
                    club_index = *(s32 *)((s32)qualified_rows + qualified_row_offset);
                    if (club_index != -1) {
                        *(s32 *)qualified_row_address = (s32)&clubs[club_index];
                    } else {
                        *(s32 *)qualified_row_address = 0;
                    }
                    qualified_total = *(s16 *)qualified_count_address;
                    next_qualified_index = *(s32 *)&whole_frame[8] + 1;
                    qualified_row_offset += 6;
                    *(s32 *)&whole_frame[8] = next_qualified_index;
                } while (next_qualified_index < qualified_total);
            }
        }
        close_file((s32)league_file);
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
        s32 has_head_to_head;
        s32 has_match_results;
        s32 has_statistics;
        u8 unused[4];
        s32 missing_competition_id;
        char file_stem[52];
        u8 unused_2[512];
    } frame;
    League *self = this;
    char *file;
    char *restore_qualified_rows;
    char *qualified_rows;
    char *table_base;
    char *average_rows;
    Competition *competition;
    char *file_name;
    s8 *character_pointer;
    CompStats *comp_stats;
    comp_stats = self->stats;
    s32 competition_name = (s32)self->competition->name;
    frame.missing_competition_id = -1;
    frame.has_statistics = comp_stats != 0;
    frame.has_head_to_head = 0;
    frame.has_match_results = 0;
    print_to_text(frame.file_stem, string_format, competition_name);
    if (frame.file_stem[0] != 0) {
        character_pointer = (s8 *)frame.file_stem;
        while (1) {
            s8 character = *character_pointer;
            if (character == 47 || character == 46) {
                *character_pointer = 95;
            }
            s32 next_character_address = (s32)(character_pointer + 1);
            if (character_pointer[1] == 0) {
                break;
            }
            character_pointer = (s8 *)next_character_address;
        }
    }
    file_name = (char *)((s32)self + 83);
    print_to_text(file_name, file_name_format, frame.file_stem, self->competition->id);
    if (force == 0) {
        if (self->is_stage_created != 0) {
            print_to_text(file_name, file_name_format, frame.file_stem, self->year);
        } else {
            return;
        }
    }
    file = open_file(build_file_path(data_folder, file_name), binary_write_mode);
    if (file == 0) {
        REPORT_ERROR(league_source, 0x13e7);
        return;
    }
    write_file((s32)file_name, 80, 1, file);
    write_file((u32)&frame.has_statistics, 4, 1, file);
    if (frame.has_statistics != 0) {
        self->stats->save_competition_stats(file);
    }
    ((V24_0 *)self)->call((s32)file);
    write_file((s32)&self->required_capacity, 2, 1, file);
    write_file((s32)&self->required_seats, 2, 1, file);
    write_file((s32)&self->prize_payout_mode, 1, 1, file);
    write_file((s32)&self->prize_pool, 4, 1, file);
    write_file((s32)&self->is_finished, 4, 1, file);
    write_file((s32)&self->last_update_date, 8, 1, file);
    write_file((s32)&self->matches_per_team, 2, 1, file);
    write_file((s32)&self->squad_number_flags, 1, 1, file);
    write_file((s32)&self->importance_rating, 1, 1, file);
    write_file((s32)&self->field_4b, 1, 1, file);
    write_file((s32)&self->season_recorded, 4, 1, file);
    write_file((s32)&self->host_stadium_id, 4, 1, file);
    write_file((s32)&self->substitutes_named, 1, 1, file);
    write_file((s32)&self->substitutes_allowed, 1, 1, file);
    write_file((s32)&self->draw_day, 2, 1, file);
    write_file((s32)&self->draw_year_offset, 2, 1, file);
    write_file((s32)&self->is_stage_created, 4, 1, file);
    write_file((s32)&self->field_b5, 1, 1, file);
    write_file((s32)&self->times_played, 2, 1, file);
    s32 team_count_address = (s32)&self->team_count;
    write_file(team_count_address, 2, 1, file);
    write_file((s32)&self->year, 2, 1, file);
    write_file((s32)&self->stage_type, 1, 1, file);
    write_file((s32)&self->team_label_kind, 1, 1, file);
    write_file((s32)&self->competition_name_id, 2, 1, file);
    competition = self->competition;
    if (competition == 0) {
        REPORT_ERROR(league_source, 0x141e);
        write_file((u32)&frame.missing_competition_id, 4, 1, file);
    } else {
        write_file((s32)competition, 4, 1, file);
    }
    s32 round_count_address = (s32)&self->round_count;
    write_file(round_count_address, 2, 1, file);
    write_file((s32)&self->points_for_win, 1, 1, file);
    write_file((s32)&self->points_for_draw, 1, 1, file);
    write_file((s32)&self->fixture_priority, 1, 1, file);
    write_file((s32)&self->sort_rules, 4, 1, file);
    write_file((s32)&self->top_zone_places, 4, 1, file);
    write_file((s32)&self->table_rule_flags, 2, 1, file);
    write_file((s32)&self->field_db, 2, 1, file);
    write_file((s32)&self->match_rule_flags, 2, 1, file);
    write_file((s32)&self->higher_division_id, 4, 1, file);
    write_file((s32)&self->lower_division_id, 4, 1, file);
    write_file((s32)&self->awaiting_next_phase, 4, 1, file);
    write_file((s32)self->fixture_list, 65, *(s16 *)round_count_address, file);
    s32 average_table_address = (s32)&self->average_table;
    write_file(average_table_address, 4, 1, file);
    write_file((s32)&self->average_count, 2, 1, file);
    average_rows = (char *)*(s32 *)average_table_address;
    if (average_rows != 0) {
        write_file((s32)average_rows, 19, self->average_count, file);
    }
    if (*(s16 *)team_count_address > 0) {
        s32 team_index = 0;
        do {
            table_base = (char *)self->table_entries;
            s32 entry_address = (s32)&((LeagueTableEntry4 *)table_base)[team_index];
            Club *entry_club = ((LeagueTableEntry4 *)table_base)[team_index].club;
            if (entry_club != 0) {
                *(s32 *)entry_address = entry_club->id;
            } else {
                *(s32 *)entry_address = -1;
            }
            if (self->table_entries->head_to_head != 0) {
                s32 opponent_total = *(s16 *)team_count_address - 1;
                s32 opponent_index = 0;
                frame.has_head_to_head = 1;
                if (opponent_total > 0) {
                    do {
                        HeadToHeadEntry *head_to_head_rows = self->table_entries[team_index].head_to_head;
                        s32 head_to_head_address = (s32)&head_to_head_rows[opponent_index];
                        Club *opponent_record = head_to_head_rows[opponent_index].opponent_club;
                        if (opponent_record != 0) {
                            *(s32 *)head_to_head_address = opponent_record->id;
                        } else {
                            *(s32 *)head_to_head_address = -1;
                        }
                        opponent_index++;
                    } while (opponent_index < *(s16 *)team_count_address - 1);
                }
            }
            team_index++;
        } while (team_index < *(s16 *)team_count_address);
        write_file((s32)self->table_entries, 59, *(s16 *)team_count_address, file);
        write_file((u32)&frame.has_head_to_head, 4, 1, file);
        if (frame.has_head_to_head != 0) {
            s32 table_size = *(s16 *)team_count_address;
            s32 written_team_index = 0;
            if (table_size > 0) {
                do {
                    write_file((s32)self->table_entries[written_team_index].head_to_head, 14, table_size - 1, file);
                    table_size = *(s16 *)team_count_address;
                    written_team_index++;
                } while (written_team_index < table_size);
            }
        }
        if (self->table_entries->match_results != 0) {
            frame.has_match_results = 1;
            write_file((u32)&frame.has_match_results, 4, 1, file);
            if (self->matches_per_team == -1) {
                s16 teams = *(s16 *)team_count_address;
                if (teams > 0) {
                    self->matches_per_team = (teams - 1) * self->times_played;
                }
            }
            for (s32 i = 0; i < *(s16 *)team_count_address; i++) {
                write_file(self->table_entries[i].match_results, self->matches_per_team, 1, file);
            }
        } else {
            write_file((u32)&frame.has_match_results, 4, 1, file);
        }
        for (s32 j = 0; j < *(s16 *)team_count_address; j++) {
            s32 restore_entry_address = (s32)&self->table_entries[j];
            s32 entry_club_id = *(s32 *)restore_entry_address;
            if (entry_club_id != -1) {
                *(s32 *)restore_entry_address = (s32)&clubs[entry_club_id];
            } else {
                *(s32 *)restore_entry_address = 0;
            }
            if (self->table_entries->head_to_head != 0 && *(s16 *)team_count_address - 1 > 0) {
                s32 restore_opponent_index = 0;
                do {
                    HeadToHeadEntry *restore_rows = self->table_entries[j].head_to_head;
                    s32 restore_row_address = (s32)&restore_rows[restore_opponent_index];
                    s32 opponent_club_id = (s32)restore_rows[restore_opponent_index].opponent_club;
                    if (opponent_club_id != -1) {
                        *(s32 *)restore_row_address = (s32)&clubs[opponent_club_id];
                    } else {
                        *(s32 *)restore_row_address = 0;
                    }
                    restore_opponent_index++;
                } while (restore_opponent_index < *(s16 *)team_count_address - 1);
            }
        }
    }
    write_file((s32)&self->stage, 4, 1, file);
    s32 current_stage_address = (s32)&self->current_stage;
    write_file(current_stage_address, 4, 1, file);
    write_file((s32)&self->group_index, 1, 1, file);
    s32 stage_index = 0;
    if (*(s32 *)current_stage_address >= 0) {
        do {
            write_file((s32)&((League *)((s32 *)self->child_stages)[stage_index])->stage_type, 1, 1, file);
            League *child_stage = (League *)((s32 *)self->child_stages)[stage_index];
            s8 child_stage_type = child_stage->stage_type;
            if (child_stage_type == 1) {
                write_file((s32)&child_stage->team_count, 2, 1, file);
                write_file((s32)&((League *)((s32 *)self->child_stages)[stage_index])->times_played, 2, 1, file);
                s32 child_round_index = 0;
                League *cup_child_stage = (League *)((s32 *)self->child_stages)[stage_index];
                if (cup_child_stage->times_played > 0) {
                    do {
                        write_file(cup_child_stage->custom_row_compare + child_round_index * 104 + 26, 2, 1, file);
                        cup_child_stage = (League *)((s32 *)self->child_stages)[stage_index];
                        child_round_index++;
                    } while (child_round_index < cup_child_stage->times_played);
                }
                ((CupStage *)((s32 *)self->child_stages)[stage_index])->save_stage(file);
            } else if (child_stage_type == 2) {
                write_file((s32)&child_stage->team_count, 2, 1, file);
                write_file((s32)&((League *)((s32 *)self->child_stages)[stage_index])->round_count, 2, 1, file);
                ((LeagueStage *)((s32 *)self->child_stages)[stage_index])->save_stored_league(file);
            }
            stage_index++;
        } while (stage_index <= (s32)self->current_stage);
    }
    write_file((s32)&self->qualifier_limit, 2, 1, file);
    s32 qualified_count_address = (s32)&self->qualified_count;
    write_file(qualified_count_address, 2, 1, file);
    for (s32 k = 0; k < *(s16 *)qualified_count_address; k++) {
        s32 qualified_address = (s32)self->qualified + k * 6;
        s32 qualified_club = *(s32 *)qualified_address;
        if (qualified_club != 0) {
            *(s32 *)qualified_address = *(s32 *)qualified_club;
        } else {
            *(s32 *)qualified_address = -1;
        }
    }
    qualified_rows = (char *)self->qualified;
    if (qualified_rows != 0) {
        write_file((s32)qualified_rows, 6, self->qualifier_limit, file);
    }
    for (s32 m = 0; m < *(s16 *)qualified_count_address; m++) {
        restore_qualified_rows = (char *)self->qualified;
        s32 restore_qualified_address = (s32)restore_qualified_rows + m * 6;
        s32 qualified_club_id = *(s32 *)((s32)restore_qualified_rows + m * 6);
        if (qualified_club_id != -1) {
            *(s32 *)restore_qualified_address = (s32)&clubs[qualified_club_id];
        } else {
            *(s32 *)restore_qualified_address = 0;
        }
    }
    close_file((s32)file);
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
    char *promotion_entries;
    Club *relegated_club;
    Competition *lower_division;
    char *competition_object_table;
    Competition *old_division;
    char *upper_entries;
    char *candidate_entries;
    Club *swapped_club;
    Competition *swapped_new_division;
    char *swap_object_table;
    Competition *swapped_old_division;
    s8 *outcome_pointer;
    char *release_entries;
    s8 relegated_count = 0;
    s8 promoted_count = 0;
    if (release_players != 0) {
        for (s32 i = 0; i < lower->team_count; i++) {
            release_entries = (char *)lower->table_entries;
            LeagueTableEntry4 *release_entry_address = (LeagueTableEntry4 *)((s32)&((LeagueTableEntry4 *)release_entries)[i]);
            s8 release_outcome = ((LeagueTableEntry4 *)release_entries)[i].outcome;
            if (release_outcome != 5 && release_outcome != 0) {
                contract_manager_2->review_squad_listing_requests(release_entry_address->club, lower->competition);
            }
        }
    }
    if (pair_swaps != 0) {
        for (s32 j = 0; j < upper->team_count; j++) {
            upper_entries = (char *)upper->table_entries;
            LeagueTableEntry4 *relegated_entry_address = (LeagueTableEntry4 *)((s32)&((LeagueTableEntry4 *)upper_entries)[j]);
            if (((LeagueTableEntry4 *)upper_entries)[j].outcome == 3) {
                s32 lower_team_count = lower->team_count;
                s32 candidate_index = 0;
                if (lower_team_count > 0) {
                    candidate_entries = (char *)lower->table_entries;
                    outcome_pointer = (s8 *)(candidate_entries + 55);
                    do {
                        s8 candidate_outcome = *outcome_pointer;
                        if (candidate_outcome == 0 || candidate_outcome == 5) {
                            LeagueTableEntry4 *promoted_entry = (LeagueTableEntry4 *)((s32)candidate_entries + candidate_index * 59);
                            move_club_to_division(promoted_entry->club, upper->competition, 0);
                            swapped_club = relegated_entry_address->club;
                            swapped_old_division = swapped_club->division;
                            swapped_new_division = lower->competition;
                            swapped_club->last_division = swapped_old_division;
                            swapped_club->division = swapped_new_division;
                            contract_manager_2->activate_release_clauses(swapped_club, swapped_old_division);
                            swap_object_table = (char *)competition_objects;
                            if ((swap_object_table == 0 || swapped_new_division == 0 || ((s32 *)swap_object_table)[swapped_new_division->id] == 0) && is_managed_by_human(swapped_club, 1, 1, 0, 0) != 0) {
                                manager_manager->remove_manager(swapped_club, 1, 7, 0);
                            }
                            relegated_count++;
                            promoted_count++;
                            promoted_entry->outcome = -1;
                            relegated_entry_address->outcome = -1;
                            break;
                        }
                        candidate_index++;
                        outcome_pointer += 59;
                    } while (candidate_index < lower_team_count);
                }
            }
        }
    } else {
        for (s32 k = 0; k < upper->team_count; k++) {
            LeagueTableEntry4 *relegated_record_address = (LeagueTableEntry4 *)((s32)&upper->table_entries[k]);
            if (relegated_record_address->outcome == 3) {
                relegated_club = relegated_record_address->club;
                lower_division = lower->competition;
                old_division = relegated_club->division;
                relegated_club->division = lower_division;
                relegated_club->last_division = old_division;
                contract_manager_2->activate_release_clauses(relegated_club, old_division);
                competition_object_table = (char *)competition_objects;
                if ((competition_object_table == 0 || lower_division == 0 || ((s32 *)competition_object_table)[lower_division->id] == 0) && is_managed_by_human(relegated_club, 1, 1, 0, 0) != 0) {
                    manager_manager->remove_manager(relegated_club, 1, 7, 0);
                }
                relegated_count++;
                relegated_record_address->outcome = -1;
            }
        }
        for (s32 m = 0; m < lower->team_count; m++) {
            promotion_entries = (char *)lower->table_entries;
            LeagueTableEntry4 *promoted_entry_address = (LeagueTableEntry4 *)((s32)&((LeagueTableEntry4 *)promotion_entries)[m]);
            s8 promotion_outcome = ((LeagueTableEntry4 *)promotion_entries)[m].outcome;
            if (promotion_outcome == 0 || promotion_outcome == 5) {
                move_club_to_division(promoted_entry_address->club, upper->competition, 0);
                promoted_count++;
                promoted_entry_address->outcome = -1;
            }
        }
    }
    if (expected_down != -1 && promoted_count != expected_down) {
        REPORT_ERROR(league_source, 0x15dc);
    }
    if (expected_up != -1 && relegated_count != expected_up) REPORT_ERROR(league_source, 0x15e2);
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
    s16 safe_index;
    LeagueTableEntry *safe_rows;
    s16 upper_index;
    LeagueTableEntry *upper_rows;
    LeagueTableEntry3 *compared_row;
    s32 lower_start_position;
    s8 lower_places;
    s8 lower_base_places;
    s16 team_count;
    s32 safe_row_index;
    s8 sort_rules;
    s32 safe_own_points;
    s32 safe_points_if_won;
    LeagueTableEntry *safe_rival_row;
    s32 lower_own_points;
    s32 lower_points_if_won;
    s16 lower_index;
    LeagueTableEntry *lower_rows;
    s32 chased_points;
    s32 chaser_points_if_won;
    s16 chaser_index;
    s8 upper_places;
    s8 upper_base_places;
    LeagueTableEntry *chaser_rows;
    s16 chaser_team_count;
    s16 upper_loop_limit;
    s16 upper_limit;
    s8 upper_sort_rules;
    s32 upper_own_points;
    s32 upper_points_if_won;
    LeagueTableEntry *upper_rival_row;
    s32 first_points;
    s32 second_points_if_won;
    s8 sort_rules_3;
    s32 leader_points;
    s32 own_points_if_won;
    if (table_row->field_11 >= this->round_count - 1 && table_row->outcome_status == -1) {
        if (((Bits0_1 *)&this->field_d9)->field != 0) {
            compared_row = (LeagueTableEntry3 *)((s32)this->table);
            if (compared_row->outcome_status != 5) {
                if (table_row->field_4 > 0) {
                    leader_points = compared_row->points;
                    own_points_if_won = table_row->points + this->points_for_win;
                    if (own_points_if_won <= leader_points) {
                        if (own_points_if_won == leader_points) {
                            sort_rules_3 = this->sort_rules;
                            if (sort_rules_3 == 1) {
                                return margin_needed(compared_row->goals_for - compared_row->goals_against - table_row->goals_for + table_row->goals_against);
                            }
                            if (sort_rules_3 == 2) {
                                return margin_needed(compared_row->goals_for - table_row->goals_for);
                            }
                        }
                    } else {
                        return -1;
                    }
                } else if (this->team_count > 1) {
                    second_points_if_won = *(s16 *)((s32)compared_row + 84) + this->points_for_win;
                    first_points = compared_row->points;
                    if (second_points_if_won > first_points) {
                        *(s8 *)importance_out = 20;
                        return -1;
                    }
                    if (second_points_if_won == first_points) {
                        *(s8 *)importance_out = 20;
                        return 0;
                    }
                    return -1;
                }
            }
        }
        upper_base_places = this->field_be;
        if (upper_base_places != 0 || this->field_bf != 0) {
            upper_places = this->field_bf + upper_base_places;
            if (table_row->field_4 >= upper_places) {
                upper_limit = upper_places;
                upper_index = 0;
                if (upper_limit > 0) {
                    upper_rows = this->table;
                    upper_loop_limit = upper_limit;
                    do {
                        upper_rival_row = (LeagueTableEntry *)((s32)&upper_rows[upper_index]);
                        if (upper_rival_row->field_37 == -1) {
                            upper_own_points = table_row->points;
                            upper_points_if_won = this->points_for_win + upper_own_points;
                            if (upper_points_if_won <= upper_rival_row->points) {
                                if (upper_points_if_won == upper_own_points) {
                                    upper_sort_rules = this->sort_rules;
                                    if (upper_sort_rules != 1) {
                                        if (upper_sort_rules == 2) {
                                            return margin_needed(upper_rows[upper_index].field_15 - table_row->goals_for);
                                        }
                                    } else {
                                        compared_row = (LeagueTableEntry3 *)((s32)&upper_rows[upper_index]);
                                        return margin_needed(compared_row->goals_for - compared_row->goals_against - table_row->goals_for + table_row->goals_against);
                                    }
                                }
                                upper_loop_limit = upper_limit;
                            } else {
                                return -1;
                            }
                        }
                        upper_index++;
                    } while (upper_index < upper_loop_limit);
                }
            } else {
                chaser_team_count = this->team_count;
                chaser_index = upper_places;
                if (chaser_index < chaser_team_count) {
                    chaser_rows = this->table;
                    do {
                        if (chaser_rows[chaser_index].field_37 == -1) {
                            chaser_points_if_won = chaser_rows[chaser_index].points + this->points_for_win;
                            chased_points = table_row->points;
                            if (chaser_points_if_won <= chased_points) {
                                if (chaser_points_if_won == chased_points) {
                                    *(s8 *)importance_out = 20;
                                    return 0;
                                }
                                return -1;
                            }
                            *(s8 *)importance_out = 20;
                            return -1;
                        }
                        chaser_index++;
                    } while (chaser_index < chaser_team_count);
                }
            }
        }
        lower_base_places = this->field_c1;
        if (lower_base_places == 0 && this->field_c0 == 0) {
            return -1;
        }
        lower_places = this->field_c0 + lower_base_places;
        team_count = this->team_count;
        lower_start_position = team_count - lower_places;
        if (table_row->field_4 < lower_start_position) {
            lower_index = team_count - lower_places;
            if (lower_index < team_count) {
                lower_rows = this->table;
                do {
                    if (lower_rows[lower_index].field_37 == -1) {
                        lower_points_if_won = lower_rows[lower_index].points + this->points_for_win;
                        lower_own_points = table_row->points;
                        if (lower_points_if_won > lower_own_points) {
                            *(s8 *)importance_out = 20;
                            return -1;
                        }
                        if (lower_points_if_won == lower_own_points) {
                            *(s8 *)importance_out = 20;
                            return 0;
                        }
                        return -1;
                    }
                    lower_index++;
                } while (lower_index < team_count);
                return -1;
            }
            return -1;
        }
        safe_index = 0;
        if (lower_start_position > 0) {
            safe_rows = this->table;
            safe_row_index = 0;
            do {
                safe_rival_row = (LeagueTableEntry *)((s32)&safe_rows[safe_row_index]);
                if (safe_rival_row->field_37 == -1) {
                    safe_own_points = table_row->points;
                    safe_points_if_won = this->points_for_win + safe_own_points;
                    if (safe_points_if_won > safe_rival_row->points) {
                        return -1;
                    }
                    if (safe_points_if_won == safe_own_points) {
                        sort_rules = this->sort_rules;
                        if (sort_rules != 1) {
                            if (sort_rules == 2) {
                                return margin_needed(safe_rows[safe_index].field_15 - table_row->goals_for);
                            }
                        } else {
                            compared_row = (LeagueTableEntry3 *)((s32)&safe_rows[safe_index]);
                            return margin_needed(compared_row->goals_for - compared_row->goals_against - table_row->goals_for + table_row->goals_against);
                        }
                    }
                }
                safe_index++;
                safe_row_index = safe_index;
            } while (safe_row_index < lower_start_position);
            return -1;
        }
        return -1;
    }
    return -1;
}

// fn_0068a850 exact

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
            s32 next_ranked_slot = ranked_slot + 4;
            s32 next_table_offset = table_offset + 59;
            *(s32 *)ranked_slot = (s32)((LeagueTableEntry4 *)((s32)self->table_entries + table_offset))->club;
            table_offset = next_table_offset;
            ranked_slot = next_ranked_slot;
        } while (count < self->team_count);
    }
    sort_clubs_by_strength(ranked_clubs, self->team_count);
    if (self->team_count > 0) {
        s32 count_2 = 0;
        club_2 = (Club **)ranked_clubs;
        do {
            club = *club_2;
            if (club != 0) {
                self->stats->add_club_result(club, (s8)(count_2 + 1));
            }
            count_2++;
            club_2++;
        } while (count_2 < self->team_count);
    }
    free_memory(ranked_clubs);
}

// fn_0068a980 exact
void League::set_club_professional_status(s8 new_status, s8 skip_code, s8 match_code, s32 lower_only)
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
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 League2::predict_club_finish(Club *club)
{
    League2 *self = this;
    s32 games_left;
    char *projections;
    s32 worst_position;
    s32 best;
    NewsObject2 *table_entry;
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
                    table_entry = (NewsObject2 *)(row_offset + (s32)self->table);
                    s8 matches_played = table_entry->field_11;
                    if (matches_played > 0) {
                        *(float *)(projection + 4) = (double)table_entry->field_19 / (double)matches_played;
                    } else {
                        *(s32 *)(projection + 4) = 0;
                    }
                }
                if (*(s8 *)(table_row + 17) * 3 < self->matches_per_team) {
                    here::sort_array((s32)projections, self->team_count, 14, (u32)compare_rating_descending);
                    double win_points = (double)self->points_for_win;
                    float top_points_rate = win_points * 0.83;
                    for (s16 k = 0; k < self->team_count; k++) {
                        worst_position = self->team_count;
                        games_left = k;
                        *(float *)((s32)projections + games_left * 14 + 4) = top_points_rate - (top_points_rate - win_points * 0.23) / (double)worst_position * (double)games_left;
                    }
                }
                for (s16 m = 0; m < self->team_count; m++) {
                    s32 forecast_row = m * 14 + (s32)projections;
                    games_left = self->matches_per_team - *(s16 *)(forecast_row + 12);
                    *(s16 *)(forecast_row + 10) = (s32)((double)games_left * *(float *)(forecast_row + 4)) + *(s16 *)(forecast_row + 8);
                }
                here::sort_array((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s16 raise_team_total = self->team_count;
                for (s16 n = 0; n < raise_team_total; n++) {
                    if (*(s32 *)((s32)projections + n * 14) == (s32)club) {
                        best = (u8)(n + 1);
                        s32 entry = n * 14 + (s32)projections;
                        double raised_rate = *(float *)(entry + 4) * 1.5;
                        *(float *)(entry + 4) = raised_rate;
                        games_left = self->matches_per_team - *(s16 *)(entry + 12);
                        *(s16 *)(entry + 10) = (s32)((double)games_left * raised_rate) + *(s16 *)(entry + 8);
                        break;
                    }
                }
                here::sort_array((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s16 lower_team_total = self->team_count;
                for (s16 index = 0; index < lower_team_total; index++) {
                    if (*(s32 *)((s32)projections + index * 14) == (s32)club) {
                        worst_position = (u8)(index + 1);
                        s32 lowered_row = index * 14 + (s32)projections;
                        double lowered_rate = *(float *)(lowered_row + 4) * 0.4444444444444444;
                        *(float *)(lowered_row + 4) = lowered_rate;
                        games_left = self->matches_per_team - *(s16 *)(lowered_row + 12);
                        *(s16 *)(lowered_row + 10) = (s32)((double)games_left * lowered_rate) + *(s16 *)(lowered_row + 8);
                        break;
                    }
                }
                here::sort_array((s32)projections, self->team_count, 14, (u32)compare_score_descending);
                s32 sorted_row_address = (s32)projections;
                for (s16 index_2 = 0; index_2 < self->team_count; index_2 = index_2 + 1, sorted_row_address = sorted_row_address + 14) {
                    if (*(s32 *)sorted_row_address == (s32)club) {
                        games_left = (u8)(index_2 + 1);
                    }
                }
                delete_object((s32)projections);
                ((V68_0 *)self)->call((s32)club, self->group_index, best, worst_position, games_left);
                return 1;
            }
            break;
        }
    }
    return 0;
}
