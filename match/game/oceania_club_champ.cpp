// oceania_club_champ.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00796b30 plays
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

u32 on_staff_note_click(s32 widget)
{
    s32 date_copies[4];
    Person *person;
    Person *manager;
    char *note_text;
    Club **made_date;
    Club *reminder_date_high;
    Club **reminder_date;
    manager = (Person *)page_managers[current_page].manager;
    s32 person_index = screens.get_page_value(0);
    person = &persons[person_index];
    s8 period = screens.get_page_value(2);
    s8 reason = screens.get_page_value(3);
    s8 has_note = screens.get_page_value(4);
    note_text = (char *)screens.get_page_value(5);
    reminder_date = (Club **)screens.get_page_value(6);
    made_date = (Club **)screens.get_page_value(7);
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 command_id = row_first_or_usual((u32)&screens, (s16)widget);
    if (command_id == 7) {
        s32 chosen_period = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(2, (s8)chosen_period, 0);
        return -11;
    }
    s32 reason_row = row_first((u32)&screens, (s16)widget);
    s16 reason_widget_id = reason_row;
    if ((s16)reason_row == 0) {
        reason_widget_id = fallback_widget_id;
    }
    if (reason_widget_id == 3) {
        s32 chosen_reason = row_second((u32)&screens, (s16)widget);
        screens.set_page_value(3, (s8)chosen_reason, 0);
        return -11;
    }
    s32 ignored_row = row_first((u32)&screens, (s16)widget);
    s16 ignored_widget_id = ignored_row;
    if ((s16)ignored_row == 0) {
        ignored_widget_id = fallback_widget_id;
    }
    if (ignored_widget_id == 8) {
        return 0;
    }
    s32 save_row = row_first((u32)&screens, (s16)widget);
    s16 save_widget_id = save_row;
    if ((s16)save_row == 0) {
        save_widget_id = fallback_widget_id;
    }
    if (save_widget_id == 5) {
        if (has_note != 0) {
            if (period == -1 && reminder_date != 0 && made_date != 0) {
                reminder_date_high = reminder_date[1];
                date_copies[2] = (s32)*reminder_date;
                date_copies[3] = (s32)reminder_date_high;
                s32 made_date_high = (s32)made_date[1];
                date_copies[0] = (s32)*made_date;
                date_copies[1] = made_date_high;
                staff_note_manager->replace_dated_staff_note(manager, person, note_text, (Date *)&date_copies[2], (Date *)date_copies, reason);
                return -9;
            }
            staff_note_manager->replace_staff_note(manager, person, note_text, period, reason);
            return -9;
        }
        staff_note_manager->add_staff_note(manager, person, note_text, period, reason);
        return -9;
    }
    s32 remove_row = row_first((u32)&screens, (s16)widget);
    s16 remove_widget_id = remove_row;
    if ((s16)remove_row == 0) {
        remove_widget_id = fallback_widget_id;
    }
    if (remove_widget_id == 6) {
        staff_note_manager->remove_staff_note(manager, person);
        return -9;
    }
    s32 cancel_row = row_first((u32)&screens, (s16)widget);
    s16 cancel_widget_id = cancel_row;
    if ((s16)cancel_row == 0) {
        cancel_widget_id = fallback_widget_id;
    }
    if (cancel_widget_id == 4) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        result = follow_screen_link(widget);
    }
    return result;
}

// fn_00796fd0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct OceaniaClubChampionshipObject : LeagueObject {  // fn_00796fd0_00797170
    OceaniaClubChampionshipObject(s16, s32);
    virtual ~OceaniaClubChampionshipObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_oceania_club_champ();  // fn_00797d60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_oceania_club_champ();  // fn_00797b40
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00797df0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00797230
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00797a90
    virtual void write_outcome_news_oceania_club_champ();  // fn_007976b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00798640
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007987a0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_007979b0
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

OceaniaClubChampionshipObject::OceaniaClubChampionshipObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    u8 frame[4];
    self->year = year;
    self->competition = (Competition *)competition;
    self->team_label_kind = 2;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    if (year % 2 == 0) {
        while (1) {
            s16 current_year = self->year;
            if (current_year < 2001) {
                s16 next_year = current_year + 1;
                self->year = next_year;
                if (next_year % 2 != 0) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    self->rule_book_index = 35;
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        self->is_stage_created = 0;
        CompStats *stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = stats;
        if (stats == 0) {
            REPORT_ERROR(oceania_club_champ_source, 81);
        } else {
            ((OceaniaClubChamp *)self)->set_up_rules();
        }
    }
}

// fn_00797150 exact
struct T {
    void destroy_oceania_club_championship();  // fn_00797170
};

char *OceaniaClubChamp::delete_this(u8 flags)
{
    char *result = (char *)this;
    ((T *)result)->destroy_oceania_club_championship();
    if ((flags & 1u) != 0u) {
        delete_object((s32)result);
    }
    return result;
}

// fn_00797170 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct OceaniaClubChampionshipBase : LeagueBase {  // fn_00797170
    virtual ~OceaniaClubChampionshipBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_oceania_club_champ();  // fn_00797d60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_oceania_club_champ();  // fn_00797b40
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00797df0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00797230
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00797a90
    virtual void write_outcome_news_oceania_club_champ();  // fn_007976b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00798640
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_007987a0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_007979b0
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

OceaniaClubChampionshipBase::~OceaniaClubChampionshipBase()
{
    League *self = (League *)this;
    char *released;
    char *array;
    CompStats *extra;
    void(__fastcall *slot)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = (char *)self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)self->current_stage; index++) {
        League *element = (League *)((u32 *)self->child_stages)[(u32)index];
        if (element != 0) {
            VirtualTable *vtable = element->vtable;
            slot = (void (__fastcall *)(u32, u32))vtable->deleting_destructor;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_00797230 exact
CupRound *OceaniaClubChamp::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = stage + 1056;
        LeagueRound *group_rounds = (LeagueRound *)allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(oceania_club_champ_source, 147);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 10, 0, 1, 4, 2, this->year, 1);
        set_round_draw((s32)group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 12, 0, 1, 6, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 14, 0, 1, 1, 2, this->year, 1);
        set_round_draw((s32)group_rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage == 0) {
                set_round_draw((s32)group_rounds, 0, 0, 5, 1, 3, 64);
                set_round_draw((s32)group_rounds, 0, 1, 5, 2, 3, 4);
                set_round_draw((s32)group_rounds, 1, 0, 0, 1, 3, 64);
                set_round_draw((s32)group_rounds, 1, 1, 0, 2, 3, 4);
                set_round_draw((s32)group_rounds, 2, 0, 2, 1, 3, 4);
                set_round_draw((s32)group_rounds, 2, 1, 2, 1, 3, 64);
                return (CupRound *)group_rounds;
            }
        } else {
            set_round_draw((s32)group_rounds, 0, 0, 4, 1, 3, 4);
            set_round_draw((s32)group_rounds, 0, 1, 4, 2, 3, 64);
            set_round_draw((s32)group_rounds, 1, 0, 6, 1, 3, 4);
            set_round_draw((s32)group_rounds, 1, 1, 6, 2, 3, 64);
            set_round_draw((s32)group_rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw((s32)group_rounds, 2, 1, 1, 1, 3, 64);
        }
        return (CupRound *)group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        CupRound *knockout_rounds = (CupRound *)allocate(312);
        if (knockout_rounds == 0) {
            REPORT_ERROR(oceania_club_champ_source, 197);
            return 0;
        }
        set_round_day((s32)knockout_rounds, 0, 16, 0, 1, 3, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 0, 17, 0, 1, 4, 2, this->year, 64);
        knockout_rounds->round_name_id = 130;
        knockout_rounds->fixture_round_number = 0;
        knockout_rounds->draw_rule_flags = 0;
        knockout_rounds->first_match_rule_flags = 643;
        knockout_rounds->fixture_priority = 8;
        knockout_rounds->team_count = 4;
        knockout_rounds->tie_count = 2;
        knockout_rounds->new_entrant_count = 4;
        knockout_rounds->match_rule_flags = 0;
        knockout_rounds->first_new_entrant = 0;
        knockout_rounds->max_replays = 0;
        knockout_rounds->legs_per_tie = 1;
        knockout_rounds->replay_delay_days = 0;
        knockout_rounds->match_prize_money = 0;
        knockout_rounds->winner_prize_money = 0;
        knockout_rounds->loser_prize_money = 0;
        set_round_day((s32)knockout_rounds, 1, 18, 0, 1, 5, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 1, 19, 0, 1, 6, 1, this->year, 4);
        knockout_rounds[1].round_name_id = 150;
        knockout_rounds[1].fixture_round_number = 1;
        knockout_rounds[1].draw_rule_flags = 0;
        knockout_rounds[1].first_match_rule_flags = 131;
        knockout_rounds[1].fixture_priority = 8;
        knockout_rounds[1].team_count = 2;
        knockout_rounds[1].tie_count = 1;
        knockout_rounds[1].new_entrant_count = 0;
        knockout_rounds[1].match_rule_flags = 0;
        knockout_rounds[1].first_new_entrant = 0;
        knockout_rounds[1].max_replays = 0;
        knockout_rounds[1].legs_per_tie = 1;
        knockout_rounds[1].replay_delay_days = 0;
        knockout_rounds[1].match_prize_money = 0;
        knockout_rounds[1].winner_prize_money = 0;
        knockout_rounds[1].loser_prize_money = 0;
        set_round_day((s32)knockout_rounds, 2, 18, 0, 1, 5, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 2, 19, 0, 1, 6, 1, this->year, 64);
        knockout_rounds[2].round_name_id = 140;
        knockout_rounds[2].fixture_round_number = 2;
        knockout_rounds[2].draw_rule_flags = 0;
        knockout_rounds[2].first_match_rule_flags = 131;
        knockout_rounds[2].fixture_priority = 8;
        knockout_rounds[2].team_count = 2;
        knockout_rounds[2].tie_count = 1;
        knockout_rounds[2].new_entrant_count = 0;
        knockout_rounds[2].match_rule_flags = 0;
        knockout_rounds[2].first_new_entrant = 0;
        knockout_rounds[2].max_replays = 0;
        knockout_rounds[2].legs_per_tie = 1;
        knockout_rounds[2].replay_delay_days = 0;
        knockout_rounds[2].match_prize_money = 0;
        knockout_rounds[2].winner_prize_money = 0;
        knockout_rounds[2].loser_prize_money = 0;
        return knockout_rounds;
    }
    return 0;
}

// fn_007976b0 exact
void before() {}

s8 ArgSecond::write_outcome_news_oceania_club_champ(Club *club_index, s32 place, s8 stage, s32 second_value, Fixture *third_value, s32 fourth_value, s32 fifth_value, s32 sixth_value, s32 is_short, CompText *text_out)
{
    s8 result;
    if (stage < 1) {
        if ((s8)place == 6) {
            if (is_short != 0) {
                result = format_qualification_news((s32)club_index, second_value, this->competition, 6, is_short, text_out);
            } else {
                format_text(text_buffer, outcome_news_oceania_club_champ_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                result = (s32)text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else if ((s8)place == -2) {
            result = format_qualification_news((s32)club_index, second_value, this->competition, -2, is_short, text_out);
        } else {
            result = place;
        }
        return result;
    }
    if (stage == 1) {
        return (s32)format_league_fate_news((s32)club_index, place, 1, second_value, (s32)third_value, fourth_value, 0, sixth_value, is_short, text_out);
    }
    if (stage == 2) {
        if (is_short != 0) {
            return (s32)format_cup_result_news(club_index, third_value, sixth_value, place, fourth_value, text_out);
        }
        if ((s8)place == 1) {
            format_text(text_buffer, outcome_news_format_6, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
        } else {
            if (!((s8)place != 2)) {
                format_text(text_buffer, outcome_news_format_5, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
        result = (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return result;
    }
    return stage;
}

// fn_007978c0 exact
u32 League::create_table_entries_oceania_club_champ()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(oceania_club_champ_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 386);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)((s32 *)this->entry_list)[index], 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_007979b0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 OceaniaClubChamp::set_up_rules()
{
    this->points_for_win = 3;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_43 = 2;
    this->field_c6 = 2;
    this->field_be = 2;
    this->field_c4 = 8;
    this->sort_rules = 1;
    this->field_c7 = 4;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_d9 = 40;
    this->field_49 = 3;
    this->field_4a = 3;
    Date start_date(20, 7, this->year, 5);
    this->field_b6 = start_date.day;
    this->field_b8 = 0;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00797a90 exact
s32 OceaniaClubChamp::award_club_outcome(Club *club, s8 place, s8 stage, s32 unused_value, Fixture *preferences_2, MatchReportSide *extra)
{
    if (stage < 1) {
        if (place == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 130, 25);
            return 0;
        }
        if (place == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 1) {
            if (place == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)preferences_2, extra);
                return 0;
            }
            if (place == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)preferences_2, extra);
            }
        }
    }
    return 0;
}

// fn_00797b40 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_oceania_club_champ(s32 date, NewsObject2 *fixture)
{
    s32 draw_date_value;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&draw_date_value = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&draw_date_value, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&draw_date_value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&draw_date_value + 2) == draw_year && (s16)draw_date_value == (s16)draw_day && this->is_stage_created == 0 && fixture == 0) {
        choose_oceania_entrants();
        ((V5c_0 *)this)->call();
        if (create_table_entries_oceania_club_champ() == 0) {
            REPORT_ERROR(oceania_club_champ_source, 541);
            return (s8)1;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(oceania_club_champ_source, 548);
            return (s8)1;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(oceania_club_champ_source, 555);
            return (s8)1;
        }
        create_single_group();
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, fixture);
}

// fn_00797d60 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, void, ());

void League::start_new_season_oceania_club_champ()
{
    CompStats *stats;
    char *stage_list;
    this->season_recorded = 0;
    free_table(0);
    stage_list = (char *)this->fixture_list;
    if (stage_list != 0) {
        free_memory((s32)stage_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    s32 i = 0;
    if ((s32)this->current_stage >= 0) {
        do {
            League *group = (League *)((s32 *)this->child_stages)[i];
            if (group != 0) {
                ((V0_0 *)group)->call(1);
            }
            i++;
        } while (i <= (s32)this->current_stage);
    }
    this->year += 2;
    this->current_stage = (Club *)-1;
    this->is_stage_created = 0;
    host_countries->fix_duplicate_host();
    ((V8c_1 *)this)->call();
}

// fn_00797df0 exact
void OceaniaClubChamp::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(oceania_club_champ_source, 628);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 1:
        create_oceania_knockout();
        break;
    }
}

// fn_00797e80 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 League::create_single_group()
{
    u8 frame[4];
    s32 round_count;
    s32 stage_id;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(oceania_club_champ_source, 662);
        return 0;
    }
    s32 i = 0;
    do {
        ((s32 *)group_teams)[i++] = ((s32 *)this->entry_list)[i + 4];
    } while (i < 4);
    s32 rounds = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&stage_id, 0);
    *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, 4, group_teams, 1, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, 0, stage_id, this->importance_rating, 2, 0, this->table_rule_flags, -1, 0, 2);
    free_memory(group_teams);
    free_memory(rounds);
    StageList *stages = (StageList *)this->child_stages;
    if (stages->first_stage == 0) {
        REPORT_ERROR(oceania_club_champ_source, 685);
        return 0;
    }
    this->current_stage = 0;
    ((League *)stages->first_stage)->send_group_draw_news();
    s32 result = 1;
    return result;
    return result;
}

// fn_00798050 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 OceaniaClubChamp::create_oceania_knockout()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 result;
    s32 result_2;
    s32 *qualifiers;
    qualifiers = (s32 *)allocate(16);
    if (qualifiers == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(oceania_club_champ_source, (char *)qualifiers, (char *)qualifiers, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 715);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *qualifiers = *(s32 *)this->table;
    qualifiers[1] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
    qualifiers[2] = *(s32 *)(this->table + 59);
    qualifiers[3] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 rounds = ((V3c_0 *)this)->call(1, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)(this->stages + 4) = (s32)new CupStageObject((s32)this, 4, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, rounds, this->year, 1, 2, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory(rounds);
    free_memory((s32)qualifiers);
    cup = (Cup *)*(s32 *)(this->stages + 4);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(oceania_club_champ_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 739);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return cup->advance_to_round(0);
}

// fn_00798220 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 League::choose_oceania_entrants()
{
    struct Frame {
        s32 values[20];
        s32 values_2[20];
        s32 values_3[20];
        s32 values_4[20];
        s32 values_5[20];
        s32 values_6[20];
        u8 unused[512];
    } frame;
    Club *club;
    Club *club_2;
    Club **club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    Club **club_7;
    Club *club_8;
    s32 third_count;
    s32 fourth_count;
    Club *champion;
    s32 first_count;
    s32 second_count;
    Club *club_9;
    Nation *nation;
    Continent *continent;
    char *allocate_2;
    s32 other_count = 0;
    this->entrant_count = (char *)8;
    s32 island_count = 0;
    allocate_2 = (char *)allocate(32);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(oceania_club_champ_source, 775);
        return 0;
    }
    champion = get_latest_placed_club(&competitions[AUSTRALIAN_NATIONAL_SOCCER_LEAGUE], 0);
    club_9 = clubs;
    s32 i = 0;
    if (club_count - nation_count * 2 > 0) {
        third_count = 0;
        fourth_count = 0;
        first_count = 0;
        second_count = 0;
        do {
            nation = club_9->nation;
            if (nation != 0) {
                continent = nation->continent;
                if (continent != 0 && continent->id == OCEANIA) {
                    s32 nation_id = nation->id;
                    if (nation_id == NEW_ZEALAND && (s16)first_count < 20) {
                        frame.values[(s16)first_count++] = (s32)club_9;
                    } else if (nation_id == AUSTRALIA && (s16)second_count < 20) {
                        frame.values_6[(s16)second_count++] = (s32)club_9;
                    } else if (nation_id == TAHITI && (s16)third_count < 20) {
                        frame.values_3[(s16)third_count++] = (s32)club_9;
                    } else if (nation_id == FIJI && (s16)fourth_count < 20) {
                        frame.values_2[(s16)fourth_count++] = (s32)club_9;
                    } else if (is_in_nation_group(nation) != 0 && (s16)other_count < 20) {
                        frame.values_4[(s16)other_count++] = (s32)club_9;
                    } else if (is_in_nation_group_database(club_9->nation) != 0 && (s16)island_count < 20) {
                        frame.values_5[(s16)island_count++] = (s32)club_9;
                    }
                }
            }
            i++;
            club_9++;
        } while (i < club_count - nation_count * 2);
    } else {
        third_count = 0;
        fourth_count = 0;
        first_count = 0;
        second_count = 0;
    }
    if (champion == 0) {
        here::shuffle_top_clubs((u32)frame.values_6, second_count, 1);
        champion = (Club *)frame.values_6[0];
    }
    here::shuffle_top_clubs((u32)frame.values, first_count, 1);
    if (random_below(2) != 0) {
        this->entry_list->first_entrant = champion;
        *(s32 *)((char *)this->entry_list + 16) = frame.values[0];
    } else {
        *(s32 *)((char *)this->entry_list + 16) = (s32)champion;
        this->entry_list->first_entrant = (Club *)frame.values[0];
    }
    here::shuffle_top_clubs((u32)frame.values_2, fourth_count, 1);
    here::shuffle_top_clubs((u32)frame.values_3, third_count, 1);
    if (random_below(2) != 0) {
        this->entry_list->second_entrant = (Club *)frame.values_2[0];
        *(s32 *)((char *)this->entry_list + 20) = frame.values_3[0];
    } else {
        *(s32 *)((char *)this->entry_list + 20) = frame.values_2[0];
        this->entry_list->second_entrant = (Club *)frame.values_3[0];
    }
    here::shuffle_top_clubs((u32)frame.values_4, other_count, 2);
    s32 count = (s16)other_count;
    club_5 = 0;
    club_8 = 0;
    club_5 = 0;
    club_8 = 0;
    if (count > 0) {
        club_7 = (Club **)frame.values_4;
        do {
            if (club_8 == 0) {
                club_8 = *club_7;
            } else if (club_5 == 0) {
                club_6 = *club_7;
                if (club_6->nation != club_8->nation) {
                    club_5 = club_6;
                }
            }
            club_7++;
            count--;
        } while (count != 0);
    }
    if (random_below(2) != 0) {
        this->entry_list->third_entrant = club_8;
        *(s32 *)((char *)this->entry_list + 24) = (s32)club_5;
    } else {
        *(s32 *)((char *)this->entry_list + 24) = (s32)club_8;
        this->entry_list->third_entrant = club_5;
    }
    here::shuffle_top_clubs((u32)frame.values_5, island_count, 2);
    s32 count_2 = (s16)island_count;
    club = 0;
    club_4 = 0;
    club = 0;
    club_4 = 0;
    if (count_2 > 0) {
        club_3 = (Club **)frame.values_5;
        do {
            if (club_4 == 0) {
                club_4 = *club_3;
            } else if (club == 0) {
                club_2 = *club_3;
                if (club_2->nation != club_4->nation) {
                    club = club_2;
                }
            }
            club_3++;
            count_2--;
        } while (count_2 != 0);
    }
    if (random_below(2) != 0) {
        *(s32 *)((char *)this->entry_list + 12) = (s32)club_4;
        *(s32 *)((char *)this->entry_list + 28) = (s32)club;
        return 1;
    }
    *(s32 *)((char *)this->entry_list + 28) = (s32)club_4;
    *(s32 *)((char *)this->entry_list + 12) = (s32)club;
    return 1;
}

// fn_00798640 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void OceaniaClubChamp::rank_entrants()
{
    char unused[512];
    if (this->statistics == 0) {
        REPORT_ERROR(oceania_club_champ_source, 928);
        return;
    }
    here::sort_array((s32)this->entrants, *(s32 *)&this->field_f2, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)this->entrants, 1);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 4), 2);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 8), 3);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 12), 3);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 16), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 20), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 24), 7);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 28), 7);
    shuffle_pointers(this->entrants, this->field_f2);
}
