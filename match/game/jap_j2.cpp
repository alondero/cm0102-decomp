// jap_j2.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006640a0 plays
s8 ArgSecond::write_outcome_news_jap_j2(s32 club_id, s32 outcome, s8 stage, s32 extra_a, s32 extra_b, s32 extra_c, s32 half, s32 extra_d, s32 is_done, CompText *out_text)
{
    Competition *competition;
    if (stage == -1) {
        return (s32)format_league_fate_news(club_id, outcome, -1, extra_a, extra_b, extra_c, 0, extra_d, is_done, out_text);
    }
    if (stage == 0) {
        if ((s8)outcome == 6) {
            if (is_done != 0) {
                format_text(text_buffer, outcome_news_jap_j2_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, outcome_news_jap_j2_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
            }
        } else {
            return stage;
        }
    } else {
        if (stage == 1) {
            if ((s8)outcome == 6) {
                if (half == 1) {
                    competition = this->competition;
                    if (is_done != 0) {
                        format_text(text_buffer, outcome_news_jap_j2_text_3, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, competition->short_name_gender, competition->short_name_gender, clubs[club_id].short_name, competition->short_name);
                    } else {
                        format_text(text_buffer, outcome_news_jap_j2_text_4, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                    }
                } else {
                    if (half == 2) {
                        if (is_done != 0) {
                            format_text(text_buffer, outcome_news_jap_j2_text_5, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                        } else {
                            format_text(text_buffer, outcome_news_jap_j2_text_6, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                        }
                    } else {
                        return half;
                    }
                }
            } else {
                return stage;
            }
        } else if (stage == 2) {
            if ((s8)outcome == 1) {
                if (is_done != 0) {
                    return (s32)format_league_fate_news(club_id, 1, 2, extra_a, extra_b, extra_c, 0, extra_d, is_done, out_text);
                }
                format_text(text_buffer, outcome_news_jap_j2_text_4, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
            } else {
                if (is_done != 0) {
                    return (s32)format_league_fate_news(club_id, outcome, 2, extra_a, extra_b, extra_c, 0, extra_d, is_done, out_text);
                }
                format_text(text_buffer, outcome_news_jap_j2_text_7, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
            }
        } else {
            return stage;
        }
    }
    out_text->set_text(text_buffer);
    out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    return (s32)out_text->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}

// fn_00664390 plays
SLOT(12, V30_0, s32, ());
namespace here {
    s32 add_winner_history(s32, s32, s32, s32, s32);  // fn_004afce0
}

u32 JapJ2::finish_season()
{
    s32 *stages;
    WcAsiaLeague *stages_2;
    if (this->field_2c == 2) {
        stages = (s32 *)this->stages;
        Club *champion_club = (Club *)*(s32 *)*(s32 *)(*stages + 177);
        TeamEntry *team_entry = ((WcAsiaLeague *)stages[1])->get_team_entry(1);
        if (team_entry[1].field_b > *(s16 *)((u32)((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(1) + 25)) {
            stages_2 = (WcAsiaLeague *)*(s32 *)(this->stages + 4);
        } else {
            stages_2 = (WcAsiaLeague *)*(s32 *)this->stages;
        }
        TeamEntry *team_entry_2 = stages_2->get_team_entry(1);
        return here::add_winner_history((s32)this, (s32)champion_club, (s32)team_entry_2->club, 0, 0);
    }
    return ((V30_0 *)*(s32 *)(this->stages + 8))->call();
}

// fn_00664400 plays
s8 JapJ2::set_club_status(Club *club, s8 mode, s8 code_a, u8 code_b, u8 code_c)
{
    s8 result;
    s32 club_offset;
    s16 count;
    s32 entry_offset;
    char *record;
    s8 club_status;
    s32 table;
    s8 club_2;
    s16 team_count;
    club_2 = (s32)club;
    club_status = (s32)club;
    record = this->statistics->find_club_record(club);
    result = (s32)record;
    team_count = this->team_count;
    count = 0;
    if (team_count > 0) {
        table = this->table;
        do {
            entry_offset = count * 29;
            result = entry_offset;
            if (*(s32 *)(count + table + entry_offset * 2) == (s32)club) {
                club_offset = count * 29;
                result = club_offset;
                club_status = *(s8 *)(table + count + club_offset * 2 + 55);
                break;
            }
            count++;
        } while (count < team_count);
    }
    if (mode == -1) {
        if (club_status != 1) {
            if (code_b >= 2 && code_b <= 5) {
                code_b = 2;
            }
            if (code_c >= 2 && code_c <= 5) {
                record[115] = code_a;
                record[116] = code_b;
                record[117] = 5;
                return code_a;
            }
        } else {
            return result;
        }
    }
    record[116] = code_b;
    record[115] = code_a;
    record[117] = code_c;
    return code_a;
}

// fn_006644c0 exact alone
#include "game.h"
#include "classes.h"

namespace here {
    void show_message(s8 *, s8 *, s32);  // fn_005e8290
    u32 print_to_text(u32, u32, ...);  // fn_00944c9f
    u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
}

void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 collect_division_clubs_jap_j2();  // fn_00665030
    u32 set_up_rules();  // fn_00665140
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct JapaneseJLeagueTwoObject : LeagueObject {  // fn_006644c0_006646f0
    JapaneseJLeagueTwoObject(u16, u32);
    virtual ~JapaneseJLeagueTwoObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_jap_j2();  // fn_006651f0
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
    virtual void get_round_schedule();  // fn_00664780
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
    virtual void set_up_rules();  // fn_00665140
    virtual void choose_winner();  // fn_0066d770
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

JapaneseJLeagueTwoObject::JapaneseJLeagueTwoObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition;
    *((u8 *)pointer + 0x50) = 0x13u;
    if (((T *)pointer)->load_stored_league((s8)1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    pointer[0xc] = 0xffffffffu;
    pointer[0xb] = 0;
    pointer[3] = 0;
    if (((T *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            here::split_path((u32)jap_j2_source, 0, 0, (void *)file_name, (void *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x46);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        if (((T *)pointer)->collect_division_clubs_jap_j2() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                here::split_path((u32)jap_j2_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x4d);
                here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            if (((T *)pointer)->make_fixture_list() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    here::split_path((u32)jap_j2_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x53);
                    here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                if (((T *)pointer)->sort_table(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        here::split_path((u32)jap_j2_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x5a);
                        here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    u32 obj = (u32)new CompetitionStatsObject((u32)pointer);
                    pointer[2] = obj;
                    if (obj == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            here::split_path((u32)jap_j2_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x61);
                            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                            left_button_down = 0;
                        }
                        return;
                    } else {
                        ((T *)pointer)->rank_entrants();
                        return;
                    }
                }
            }
        }
    }
}

// fn_006646d0 exact
JapJ2 *JapJ2::delete_this(u32 flags)
{
    JapJ2 *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_006646f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_006646f0
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_jap_j2();  // fn_006651f0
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
    virtual void get_round_schedule();  // fn_00664780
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
    virtual void set_up_rules();  // fn_00665140
    virtual void choose_winner();  // fn_0066d770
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
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

DenLeagueBase::~DenLeagueBase()
{
    u32 *self = (u32 *)this;
    char *owned_text;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_text = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_text != 0) {
        free_memory((s32)owned_text);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_00664780 exact
s32 JapJ2::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 44;
        *(s16 *)extra_out = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2860);
        if (rounds == 0) {
            REPORT_ERROR(jap_j2_source, 157);
        } else {
            set_round_date((s32)rounds, 0, 12, 2, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 19, 2, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 26, 2, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 2, 3, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 9, 3, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 16, 3, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 23, 3, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 27, 3, 0, 3, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 31, 3, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 3, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 7, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 14, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 21, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 27, 4, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 25, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 2, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 9, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 15, 6, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 30, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 2, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 6, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 13, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 20, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 23, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 27, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 3, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 10, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 13, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 17, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 24, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 1, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 4, 9, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 7, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 11, 9, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 15, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 36, 22, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 36, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 37, 29, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 38, 1, 10, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 38, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 39, 5, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 39, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 40, 8, 10, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 40, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 41, 12, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 41, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 42, 19, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 42, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 43, 26, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 43, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_00665030 exact
u32 League::collect_division_clubs_jap_j2()
{
    League *self = this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    u8 selected = 0;
    self->team_count = 12;
    allocation = (char *)allocate(0x2c4);
    self->table_entries = (LeagueTableEntry *)allocation;
    if (allocation == 0) {
        split_path(jap_j2_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x13a);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    u32 row = 0;
    if ((s32)count > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                u32 id = nation->id;
                u32 target = JAPANESE_J_LEAGUE_2;
                if (id == target) {
                    if ((s16)(s8)selected < (s16)self->team_count) {
                        self->set_table_entry(selected++, club, 0, 0);
                    } else {
                        club->division = 0;
                    }
                }
            }
            count = club_count;
            row++;
            club++;
        } while ((s32)(s16)row < (s32)count);
    }
    return (s16)(s8)selected == (s16)self->team_count;
}

// fn_00665140 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 JapJ2::set_up_rules()
{
    void *self = (void *)this;
    u8 *p;
    u8 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (u8 *)self;
    u32 zero = 0;
    u32 three = 3;
    u32 two = 2;
    ((League *)p)->times_played = 4;
    p[0xc2] = (u8)three;
    p[0xc3] = 1;
    p[0xc4] = (u8)two;
    ((League *)p)->match_rule_flags = 0x82;
    ((League *)p)->field_db = (u16)zero;
    p[0x42] = 1;
    p[0xc5] = 1;
    p[0xc6] = (u8)two;
    p[0xc7] = 4;
    p[0xc8] = (u8)zero;
    p[0xbe] = (u8)two;
    p[0xbf] = (u8)zero;
    p[0xc0] = (u8)zero;
    p[0xc1] = (u8)zero;
    u32 global_value = (u32)JAPANESE_J_LEAGUE_1;
    ((League *)p)->higher_division_id = global_value;
    p[0x4a] = (u8)three;
    vtable = (u8 *)((League *)p)->vtable;
    ((League *)p)->lower_division_id = 0xffffffffu;
    p[0x49] = 5;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 60);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&((League *)p)->round_count, (u32)&((League *)p)->competition_name_id, zero);
    ((League *)p)->fixture_list = result;
    return 1;
}

// fn_006651f0 exact
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_jap_j2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_0 *)this)->call() == 0) {
        REPORT_ERROR(jap_j2_source, 406);
        return;
    }
    if (collect_division_clubs_jap_j2() == 0) {
        REPORT_ERROR(jap_j2_source, 413);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(jap_j2_source, 419);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(jap_j2_source, 426);
        return;
    }
    ((V5c_1 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
