// nor_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00791270 exact
void ArgSecond::write_outcome_news_nor_prm(s32 club_id, s32 is_promotion, s32 is_relegation, s32 extra_a, s32 extra_b, s32 extra_c, s32 competition_id, s32 extra_d, s32 show_base, CompText *out_text)
{
    if (show_base != 0) {
        format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
    }
    if ((s8)is_promotion == 1 && (s8)is_relegation == 0) {
        if (competition_id == NORWEGIAN_PREMIER_DIVISION) {
            format_text(text_buffer, avoid_relegation_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        } else {
            format_text(text_buffer, win_promotion_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        }
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    if (competition_id == NORWEGIAN_PREMIER_DIVISION) {
        format_text(text_buffer, placing_news_format_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
}

// fn_007913f0 plays
char *NorPrm::set_club_status(Club *club, s8 mode, u8 code_a, s8 code_b, u8 code_c)
{
    char *record;
    s32 status_code;
    record = this->statistics->find_club_record(club);
    if (mode == -1) {
        if (code_b == 3) {
            code_b = 2;
        }
        if (code_c == 3) {
            record[116] = code_b;
            record[115] = code_a;
            record[117] = 4;
            return record;
        }
    } else if (mode == 0) {
        s32 division = NORWEGIAN_PREMIER_DIVISION;
        if (club->division->id == division) {
            record = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + division * 4) + 8))->find_club_record(club);
            switch ((u8)code_b) {
            case 2:
                status_code = 14;
                break;
            case 1:
                status_code = 11;
                break;
            default:
                status_code = code_b;
                break;
            }
            code_b = status_code;
            switch (code_c) {
            case 2:
                code_c = 14;
                break;
            case 1:
                code_c = 11;
                break;
            default:
                break;
            }
            switch (code_a) {
            case 2:
                record[116] = status_code;
                record[115] = 14;
                record[117] = code_c;
                return record;
            case 1:
                record[116] = status_code;
                record[115] = 11;
                record[117] = code_c;
                return record;
            }
        } else {
            record[116] = code_b * 2;
            record[115] = code_a * 2;
            record[117] = code_c * 2;
            return record;
        }
    }
    record[116] = code_b;
    record[115] = code_a;
    record[117] = code_c;
    return record;
}

// fn_00791500 exact alone
#include "game.h"
#include "classes.h"

namespace here {
    void show_message(s8 *, s8 *, s32);  // fn_005e8290
    u32 print_to_text(u32, u32, ...);  // fn_00944c9f
    u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
}

void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
    u32 add_division_teams_nor_prm();  // fn_007925e0
    u32 set_up_rules();  // fn_00792700
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct NorwegianPremierDivisionObject : LeagueObject {  // fn_00791500_00791730
    NorwegianPremierDivisionObject(u16, u32);
    virtual ~NorwegianPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nor_prm();  // fn_007927a0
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
    virtual void get_round_schedule();  // fn_007917c0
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
    virtual void set_club_status();  // fn_00792d40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00792700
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

NorwegianPremierDivisionObject::NorwegianPremierDivisionObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    u32 *allocated;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = competition;
    *((u8 *)pointer + 0x50) = 0x15;
    if (((T *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = (u32)-1;
    *(u32 *)((u8 *)pointer + 0x2c) = 0;
    *(u32 *)((u8 *)pointer + 0xc) = 0;
    if (((T *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            here::split_path((u32)nor_prm_source, 0, 0, (void *)file_name, (void *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x45);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((T *)pointer)->add_division_teams_nor_prm() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            here::split_path((u32)nor_prm_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x4c);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((T *)pointer)->make_fixture_list() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            here::split_path((u32)nor_prm_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x53);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((T *)pointer)->sort_table(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            here::split_path((u32)nor_prm_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x5c);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    allocated = (u32 *)new CompetitionStatsObject((u32)pointer);
    *(u32 *)((u8 *)pointer + 8) = (u32)allocated;
    if (allocated == (u32 *)0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            here::split_path((u32)nor_prm_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x63);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((T *)pointer)->rank_entrants();
    }
}

// fn_00791710 exact
NorPrm *NorPrm::delete_this(u32 flags)
{
    NorPrm *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00791730 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SimpleLeagueBase : LeagueBase {  // fn_00791730
    virtual ~SimpleLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nor_prm();  // fn_007927a0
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
    virtual void get_round_schedule();  // fn_007917c0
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
    virtual void set_club_status();  // fn_00792d40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00792700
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
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

SimpleLeagueBase::~SimpleLeagueBase()
{
    u8 *self = (u8 *)this;
    ((League *)self)->free_table(0);
    CompStats *pointer = (CompStats *)*(u32 *)(self + 186);
    if (pointer != 0) {
        free_memory((s32)pointer);
        *(u32 *)(self + 186) = 0;
    }
    pointer = (CompStats *)*(u32 *)(self + 8);
    if (pointer != 0) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_007917c0 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}
// Emulator: differs, but only in bytes of a date that nothing has set before 549f70 sets it
void before() {}

s32 NorPrm::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    LeagueRound *rounds;
    DbFiles *db_files;
    Club **club;
    DbFiles *db_files_2;
    Club **club_2;
    DbFiles *db_files_3;
    Club **club_3;
    DbFiles *db_files_4;
    Club **club_4;
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 26;
        *(s16 *)stage_id = 0;
        rounds = (LeagueRound *)allocate(1690);
        if (rounds == 0) {
            REPORT_ERROR(nor_prm_source, 160);
        } else {
            s16 year = this->year;
            if (year % 2 == 0) {
                here::set_round_date((s32)rounds, 0, 5, 3, 0, 6, 1, year, 0);
                set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 1, 8, 3, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 2, 12, 3, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 2, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 3, 15, 3, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 4, 19, 3, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
                {
                    Date date(30, 3, this->year, -1);
                    club_4 = (Club **)&date;
                    db_files_4 = (DbFiles *)(u32)&Date(3, 4, this->year, 6);
                }
                if (db_files_4->get_days_since(*club_4, (Person *)club_4[1]) < 2) {
                    here::set_round_date((s32)rounds, 5, 26, 3, 0, 6, 1, this->year, 0);
                    set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
                    here::set_round_date((s32)rounds, 6, 30, 3, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
                } else {
                    here::set_round_date((s32)rounds, 5, 30, 3, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
                    here::set_round_date((s32)rounds, 6, 3, 4, 0, 6, 1, this->year, 0);
                    set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
                }
                here::set_round_date((s32)rounds, 7, 6, 4, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 8, 10, 4, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
                {
                    Date date_2(13, 4, this->year, 2);
                    club_3 = (Club **)&date_2;
                    db_files_3 = (DbFiles *)(u32)&Date(16, 4, this->year, -1);
                }
                if (db_files_3->get_days_since(*club_3, (Person *)club_3[1]) < 2) {
                    here::set_round_date((s32)rounds, 9, 16, 4, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
                    here::set_round_date((s32)rounds, 10, 20, 4, 0, 2, 2, this->year, 0);
                    set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
                } else {
                    here::set_round_date((s32)rounds, 9, 13, 4, 0, 2, 2, this->year, 0);
                    set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
                    here::set_round_date((s32)rounds, 10, 16, 4, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
                }
                here::set_round_date((s32)rounds, 11, 24, 4, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 12, 31, 4, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 13, 26, 6, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 14, 29, 6, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 15, 2, 7, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 16, 5, 7, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 17, 9, 7, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 18, 23, 7, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 19, 30, 7, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 20, 13, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 21, 20, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 22, 27, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 23, 30, 8, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 24, 4, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 25, 18, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
                return (s32)rounds;
            }
            here::set_round_date((s32)rounds, 0, 12, 3, 0, 6, 1, year, 0);
            set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 1, 19, 3, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
            {
                Date date_3(30, 3, this->year, -1);
                club_2 = (Club **)&date_3;
                db_files_2 = (DbFiles *)(u32)&Date(3, 4, this->year, 6);
            }
            if (db_files_2->get_days_since(*club_2, (Person *)club_2[1]) < 2) {
                here::set_round_date((s32)rounds, 2, 26, 3, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 3, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            } else {
                here::set_round_date((s32)rounds, 2, 30, 3, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 3, 3, 4, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            }
            here::set_round_date((s32)rounds, 4, 6, 4, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 5, 10, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            {
                Date date_4(13, 4, this->year, 2);
                club = (Club **)&date_4;
                db_files = (DbFiles *)(u32)&Date(16, 4, this->year, -1);
            }
            if (db_files->get_days_since(*club, (Person *)club[1]) < 2) {
                here::set_round_date((s32)rounds, 6, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 7, 20, 4, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            } else {
                here::set_round_date((s32)rounds, 6, 13, 4, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
                here::set_round_date((s32)rounds, 7, 16, 4, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            }
            here::set_round_date((s32)rounds, 8, 24, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 9, 31, 4, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 10, 14, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 11, 17, 5, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 12, 21, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 13, 28, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 14, 5, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 15, 12, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 16, 26, 6, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 17, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 18, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 19, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 20, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 21, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 22, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 23, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 24, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
            here::set_round_date((s32)rounds, 25, 18, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    rounds = 0;
    return (s32)rounds;
}

// fn_007925e0 exact
u32 League::add_division_teams_nor_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *team_table;
    s8 team_count = 0;
    this->team_count = 14;
    team_table = (char *)allocate(826);
    s16 i = 0;
    this->table_entries = (LeagueTableEntry *)team_table;
    if (team_table == 0) {
        REPORT_ERROR(nor_prm_source, 423);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == NORWEGIAN_PREMIER_DIVISION) {
                set_table_entry(team_count++, club, 0, 0);
                if (team_count == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0xc350);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_00792700 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 NorPrm::set_up_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 2;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->match_rule_flags = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 3;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 1;
    s[0xc1] = 2;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = NORWEGIAN_FIRST_DIVISION;
    s[0x4a] = 3;
    s[0x52] = 2;
    s[0x49] = 7;
    ((League *)s)->fixture_list = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_007927a0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_nor_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    enter_top_clubs_in_cups();
    split_clubs_into_divisions_nor_prm();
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
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(nor_prm_source, 530);
        return;
    }
    if (add_division_teams_nor_prm() == 0) {
        REPORT_ERROR(nor_prm_source, 537);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(nor_prm_source, 543);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(nor_prm_source, 550);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[NORWEGIAN_FIRST_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00792960 exact
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
    s32 free_memory(s32) throw();  // fn_009452ca
}

s32 League::enter_top_clubs_in_cups()
{
    char file_type[256];
    char file_name[256];
    Club **top_entry;
    Club *club;
    Nation *nation;
    Competition *division;
    s32 count = 0;
    WcAsiaLeague *competition = (WcAsiaLeague *)((s32 *)competition_objects)[NORWEGIAN_FIRST_DIVISION];
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        split_path(nor_prm_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 587);
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    club = clubs;
    s32 i = 0;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0) {
                nation = club->nation;
                if (nation != 0) {
                    s32 division_id = division->id;
                    if ((division_id == NORWEGIAN_SECOND_DIVISION_GROUP_1 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_2 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_3 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_4 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_5 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_6 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_7 || division_id == NORWEGIAN_SECOND_DIVISION_GROUP_8) && nation->id == NORWAY) {
                        s32 next_count = count + 1;
                        ((s32 *)club_list)[(s16)count] = (s32)club;
                        count = next_count;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count);
        if ((s16)count != 0) {
            here::shuffle_top_clubs(club_list, count, 4);
            top_entry = (Club **)club_list;
            for (s32 left = 4; left != 0; left--) {
                move_club_to_division(*top_entry, &competitions[NORWEGIAN_FIRST_DIVISION], 1);
                top_entry++;
            }
            s32 j = 0;
            if (competition->team_count > 0) {
                do {
                    if (*(s8 *)((u32)competition->get_team_entry(j) + 55) == 3) {
                        s32 relegation_division = NORWEGIAN_SECOND_DIVISION_GROUP_1;
                        relegate_club(competition->get_team_entry(j)->club, &competitions[relegation_division], 1);
                    }
                    j++;
                } while (j < competition->team_count);
            }
        }
    }
    return here::free_memory(club_list);
}

// fn_00792b40 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::split_clubs_into_divisions_nor_prm()
{
    Club *club[96];
    Competition *competition;
    Competition *competition_2;
    Competition *all_competitions;
    Competition *competition_3;
    Competition *competition_4;
    Competition *competition_5;
    s32 club_address;
    s32 *entry;
    Competition *competition_6;
    Competition *competition_7;
    Competition *competition_8;
    Competition *competition_9;
    Club *club_2;
    Competition *division;
    s8 club_total = 0;
    all_competitions = competitions;
    competition_9 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_1];
    competition_8 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_2];
    competition_7 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_3];
    competition_6 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_4];
    competition_5 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_5];
    competition_4 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_6];
    competition_3 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_7];
    club_2 = clubs;
    competition_2 = &all_competitions[NORWEGIAN_SECOND_DIVISION_GROUP_8];
    club_total = 0;
    for (s16 i = 0; i < club_count; i++) {
        if (club_total >= 96) {
            break;
        }
        division = club_2->division;
        if (division == competition_9 || division == competition_8 || division == competition_7 || division == competition_6 || division == competition_5 || division == competition_4 || division == competition_3 || division == competition_2) {
            club[club_total] = club_2;
            club_total++;
        }
        club_2++;
    }
    here::sort_array((u32)club, club_total, 4, (u32)compare_clubs_by_latitude);
    s32 rank = 0;
    if (club_total > 0) {
        entry = (s32 *)club;
        do {
            if ((s16)rank < 12) {
                *(s32 *)(*entry + 87) = (s32)competition_9;
            } else if ((s16)rank < 24) {
                *(s32 *)(*entry + 87) = (s32)competition_8;
            } else if ((s16)rank < 36) {
                *(s32 *)(*entry + 87) = (s32)competition_7;
            } else if ((s16)rank < 48) {
                *(s32 *)(*entry + 87) = (s32)competition_6;
            } else {
                if ((s16)rank < 60) {
                    club_address = *entry;
                    competition = competition_5;
                } else if ((s16)rank < 72) {
                    club_address = *entry;
                    competition = competition_4;
                } else {
                    club_address = *entry;
                    competition = competition_3;
                    if ((s16)rank >= 84) {
                        competition = competition_2;
                    }
                }
                *(s32 *)(club_address + 87) = (s32)competition;
            }
            rank++;
            entry++;
        } while ((s16)rank < club_total);
        return rank;
    }
    return 0;
}
