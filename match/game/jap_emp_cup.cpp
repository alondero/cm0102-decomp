// jap_emp_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_006618f0 exact
u32 ItalyRules::can_recall_loan(s32 club_id, Person *person, char *reason_text, s32 date, s32 check_flag)
{
    char out[100];
    if (date == 0) {
        date = (u32)&game_date;
    }
    if ((check_flag == 0 || ((DbFiles *)date)->month_index() != 5) && is_date_in_window((Date *)date, this->transfer_windows) == 0 && is_date_in_window((Date *)date, (Block223 *)((s32)this->transfer_windows + 12)) == 0) {
        if (reason_text != 0) {
            get_nation_adjective(&nations[ITALY], out, 100, 10);
            if (club_id == (s32)person->club) {
                format_text(reason_text, loan_return_wait_format, 100, 100, out);
                return 0;
            }
            format_text(reason_text, loan_recall_limit_format, 100, 100, out);
        }
        return 0;
    }
    return 1;
}

// fn_006619e0 exact
extern "C" s32 *memset(s32 *, s32, u32);

void JapEmpCup::set_window_limits(s32 club, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    s32 division_id = *(s32 *)*(s32 *)(club + 20);
    if (division_id != ITALIAN_SERIE_B && division_id != ITALIAN_SERIE_A) {
        limits->field_6 = 21;
        limits->field_8 = 5;
        return;
    }
    limits->field_6 = 21;
    limits->field_8 = 4;
}

// fn_00661a30 exact
void TransferRules2::announce_window_deadline(s32 deadline, s8 days_left, s32 year)
{
    if (*(s8 *)(deadline + 1) != 2 || days_left != 3) {
        Date date = ((ArgentinaRules *)deadline)->get_date_in_year(year);
        Message message(4018, 0);
        ((NewsObject *)&message)->set_value(0, this->field_9);
        ((NewsObject *)&message)->set_value(1, days_left);
        ((NewsObject *)&message)->set_value(2, *(s8 *)(deadline + 1));
        ((NewsObject *)&message)->set_value(3, date.day);
        ((NewsObject *)&message)->set_value(4, (u16)*(s32 *)&date.year);
        ((NewsObject *)&message)->set_value(5, this->field_a->id);
        news_manager->send_to_nation_clubs((char *)&message, this->field_a);
    }
}

// fn_00661b40 plays
struct T {
    s32 compose_deadline_news(s32, s32, s32);  // fn_008e91b0
};

char *AsiaClubChamp::format_window_news(NewsObject *news, s32 part, CompText *out_text)
{
    char out[100];
    char *nation_adjective;
    s8 news_kind = news->get_value(1);
    s8 news_count = news->get_value(2);
    s32 nation_index = news->get_value(5);
    if (part == 0) {
        return (char *)((T *)this)->compose_deadline_news((s32)news, 0, (s32)out_text);
    }
    s32 nation_offset = nation_index * 290;
    nation_adjective = (char *)get_nation_adjective((Nation *)(nation_offset + (s32)nations), out, 100, 2);
    if (news_kind == 3) {
        format_text(text_buffer, window_news_format_2, 100, 100, out);
    } else {
        if (news_kind == 0) {
            if (news_count < 2) {
                format_text(text_buffer, transfer_restriction_text_text_3, 100, 100, out);
            } else {
                format_text(text_buffer, window_news_text_1_2, 100, 100, out);
            }
            out_text->set_text(text_buffer);
            return out_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(nation_offset + (s32)nations)));
        }
        if (news_kind == 1) {
            if (news_count < 2) {
                format_text(text_buffer, window_news_text_2_2, 100, 100, out);
            } else {
                format_text(text_buffer, window_news_text_3_2, 100, 100, out);
            }
            out_text->set_text(text_buffer);
            return out_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(nation_offset + (s32)nations)));
        }
        if (news_kind == 2) {
            if (news_count < news_kind) {
                format_text(text_buffer, transfer_restriction_text_text_7, 100, 100, out);
            } else {
                format_text(text_buffer, window_news_text_4_2, 100, 100, out);
            }
        } else {
            return nation_adjective;
        }
    }
    out_text->set_text(text_buffer);
    return out_text->add_replacement(out, 2005, (s32)get_national_team((Nation *)(nation_offset + (s32)nations)));
}

// fn_00661d30 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct JapaneseEmperorsCupObject : CupObject {  // fn_00661d30_00661f20
    JapaneseEmperorsCupObject(s16, s32);
    virtual ~JapaneseEmperorsCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00662950
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00661ff0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams_2();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00662b00
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
// number 0x006acfc0

JapaneseEmperorsCupObject::JapaneseEmperorsCupObject(s16 year, s32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = -1;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 20;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        if (((JapEmpCup *)self)->draw_cup_entrants() == 0) {
            REPORT_ERROR(jap_emp_cup_source, 71);
        } else {
            self->prize_fund = 7000000;
            self->rounds = (CompStats *)((V3c_0 *)self)->call(-1, (s32)self + 60, (s32)self + 58, 0);
            if (((Cup *)self)->map_fixture_tree() == 0) {
                REPORT_ERROR(jap_emp_cup_source, 85);
            } else {
                CompStats *new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                self->statistics = new_stats;
                if (new_stats == 0) {
                    REPORT_ERROR(jap_emp_cup_source, 92);
                } else {
                    ((Cup2 *)self)->rank_teams();
                }
            }
        }
    }
}

// fn_00661f00 exact
JapEmpCup *JapEmpCup::delete_this(u32 flags)
{
    JapEmpCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00661f20 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_00661f20 : CupBase {
    virtual ~fn_00661f20();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00662950
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00661ff0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00662b00
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_00661f20::~fn_00661f20()
{
    JapEmpCup *self = (JapEmpCup *)this;
    char *child;
    u32 pointer = self->entry_records;
    if (pointer != 0) {
        free_memory(pointer);
    }
    pointer = self->rounds_2;
    if (pointer != 0) {
        free_memory(pointer);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = ((u32 *)self->rounds)[index];
            if (pointer != 0) {
                free_memory(pointer);
            }
        }
        free_memory((u32)self->rounds);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00661ff0 exact
Row65_43 *JapEmpCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 7;
        *(s16 *)extra_out = 0;
        Row65_43 *rounds = (Row65_43 *)allocate(728);
        if (rounds == 0) {
            REPORT_ERROR(jap_emp_cup_source, 160);
        } else {
            set_round_day((s32)rounds, 0, 1, 10, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 29, 10, 0, 6, 1, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 131;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 64;
            rounds->field_1a = 32;
            rounds->field_1c = 64;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 30, 10, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 1, 6, 11, 0, 6, 1, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 131;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 32;
            *(s16 *)((s32)rounds + 130) = 16;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 134) = 0;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 7, 11, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 2, 13, 11, 0, 6, 1, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 131;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 32;
            *(s16 *)((s32)rounds + 234) = 16;
            *(s16 *)((s32)rounds + 236) = 16;
            *(s16 *)((s32)rounds + 238) = 64;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 14, 11, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 3, 20, 11, 0, 6, 1, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 40;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 131;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 16;
            *(s16 *)((s32)rounds + 338) = 8;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 21, 11, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 4, 23, 11, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 423) = 120;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 131;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 8;
            *(s16 *)((s32)rounds + 442) = 4;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 24, 11, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 5, 27, 11, 0, 6, 1, this->year, 0);
            *(s16 *)((s32)rounds + 527) = 130;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 0;
            *(s16 *)((s32)rounds + 533) = 131;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 4;
            *(s16 *)((s32)rounds + 546) = 2;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 535) = 0;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 0;
            *(s8 *)((s32)rounds + 553) = 1;
            *(s8 *)((s32)rounds + 554) = 0;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 616) = -1;
            *(s32 *)((s32)rounds + 620) = 0;
            set_round_day((s32)rounds, 6, 28, 11, 0, 0, this->year);
            set_round_dates_with_time((s32)rounds, 6, 2, 0, 1, 5, 1, this->year, 4);
            *(s16 *)((s32)rounds + 631) = 150;
            *(s16 *)((s32)rounds + 633) = 6;
            *(s16 *)((s32)rounds + 635) = 0;
            *(s16 *)((s32)rounds + 637) = 131;
            *(s8 *)((s32)rounds + 647) = 6;
            *(s16 *)((s32)rounds + 648) = 2;
            *(s16 *)((s32)rounds + 650) = 1;
            *(s16 *)((s32)rounds + 652) = 0;
            *(s16 *)((s32)rounds + 639) = 0;
            *(s16 *)((s32)rounds + 654) = 0;
            *(s8 *)((s32)rounds + 656) = 0;
            *(s8 *)((s32)rounds + 657) = 1;
            *(s8 *)((s32)rounds + 658) = 0;
            *(s32 *)((s32)rounds + 716) = 0;
            *(s32 *)((s32)rounds + 720) = -1;
            *(s32 *)((s32)rounds + 724) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_006624f0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 JAPAN[];  // g_009cf36c
extern "C" u8 JAPANESE_J_LEAGUE_1[];  // g_009cf65c
extern "C" u8 JAPANESE_FOOTBALL_LEAGUE[];  // g_009cf670
extern "C" u8 JAPANESE_UNIVERSITY_LEAGUE[];  // g_009cf674
extern "C" u8 JAPANESE_ADMINISTRATIVE_DIVISION[];  // g_009cf678
extern "C" u8 JAPANESE_J_LEAGUE_2[];  // g_009cf768
extern "C" u8 jap_emp_cup_source[];  // g_009eab90
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
void compare_entrants();  // fn_00522190
struct T {
    u32 draw_cup_entrants();  // fn_006624f0
};

u32 T::draw_cup_entrants()  // fn_006624f0
{
    s32 self = (s32)this;
    s32 a[100];
    s32 b[30];
    s32 c[40];
    s32 d[6];
    s8 nb = 0, na = 0, nc = 0, nd = 0;
    s16 i;
    *(s16 *)(self + 62) = 80;
    *(s32 *)(self + 167) = allocate(480);
    if (*(s32 *)(self + 167) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)jap_emp_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 327);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    s32 p = *(s32 *)clubs;
    for (i = 0; i < *(s32 *)club_count; i++, p += 581) {
        if (*(s32 *)(p + 87) != 0 && *(s32 *)(p + 83) != 0 && *(s32 *)*(s32 *)(p + 83) == *(s32 *)JAPAN) {
            if (*(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_ADMINISTRATIVE_DIVISION) {
                if (na < 100) a[na++] = p;
            } else if (*(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_UNIVERSITY_LEAGUE) {
                if (nb < 30) b[nb++] = p;
            } else if (*(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_FOOTBALL_LEAGUE) {
                if (nc < 30) c[nc++] = p;
            } else if (*(s32 *)*(s32 *)(p + 87) != *(s32 *)JAPANESE_J_LEAGUE_2 && *(s32 *)*(s32 *)(p + 87) != *(s32 *)JAPANESE_J_LEAGUE_1) {
                if (nd < 6) d[nd++] = p;
            }
        }
    }
    if (nd == 0) {
        d[nd++] = a[--na];
    }
    if (na < 47 || nb < 2 || nc < 3 || nd < 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)jap_emp_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 376);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    shuffle_top_clubs((s32)a, na, 47);
    shuffle_top_clubs((s32)b, nb, 2);
    shuffle_top_clubs((s32)c, nc, 3);
    shuffle_top_clubs((s32)d, nd, 1);
    s32 n = 0;
#define SQUAD (*(s32 *)(self + 167) + n * 6)
    for (i = 0; i < 47; i++) {
        *(s32 *)SQUAD = a[i];
        *(s8 *)(SQUAD + 4) = 0;
        *(s8 *)(SQUAD + 5) = 0;
        n++;
    }
    for (i = 0; i < 2; i++) {
        *(s32 *)SQUAD = b[i];
        *(s8 *)(SQUAD + 4) = 0;
        *(s8 *)(SQUAD + 5) = 0;
        n++;
    }
    for (i = 0; i < 3; i++) {
        *(s32 *)SQUAD = c[i];
        *(s8 *)(SQUAD + 4) = 0;
        *(s8 *)(SQUAD + 5) = 0;
        n++;
    }
    p = *(s32 *)clubs;
    for (i = 0; i < *(s32 *)club_count; i++, p += 581) {
        if (*(s32 *)(p + 87) != 0 && *(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_J_LEAGUE_2 && n < *(s16 *)(self + 62)) {
            *(s32 *)SQUAD = p;
            *(s8 *)(SQUAD + 4) = 0;
            *(s8 *)(SQUAD + 5) = 0;
            n++;
        }
    }
    p = *(s32 *)clubs;
    for (i = 0; i < *(s32 *)club_count; i++, p += 581) {
        if (*(s32 *)(p + 87) != 0 && *(s32 *)*(s32 *)(p + 87) == *(s32 *)JAPANESE_J_LEAGUE_1 && n < *(s16 *)(self + 62)) {
            *(s32 *)SQUAD = p;
            *(s8 *)(SQUAD + 4) = *(s8 *)(p + 95);
            *(s8 *)(SQUAD + 5) = 0;
            n++;
            if (n == *(s16 *)(self + 62)) break;
        }
    }
    sort_array(*(s32 *)(self + 167) + (n - 16) * 6, 16, 6, (u32)compare_entrants);
    return n == *(s16 *)(self + 62);
}

// fn_00662950 exact
struct T {
    s32 draw_cup_entrants();  // fn_006624f0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void JapEmpCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 old_records = this->entry_records;
    this->field_4c = 0;
    if (old_records != 0) {
        free_memory(old_records);
        this->entry_records = 0;
    }
    s32 old_rounds = this->rounds_2;
    if (old_rounds != 0) {
        free_memory(old_rounds);
        this->rounds_2 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->draw_cup_entrants() < 0) {
        REPORT_ERROR(jap_emp_cup_source, 535);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(jap_emp_cup_source, 542);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(jap_emp_cup_source, 549);
        return;
    }
    ((V5c_2 *)this)->call();
}
