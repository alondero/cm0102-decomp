// eng_fa_trophy.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005708f0 exact
void open_apply_confirm_screen_eng_fa_trophy(s32 person, s32 news_index)
{
    if (screens.open_page((u32)draw_apply_confirm_screen_eng_fa_trophy, (char *)(u32)handle_cup_choice_screen, 1, 0, 0) != 0) {
        screens.set_page_value(0, person, 0);
        screens.set_page_value(1, news_index, 0);
    }
}

// fn_00570940 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
};

void draw_apply_confirm_screen_eng_fa_trophy()
{
    s16 local_a;
    s32 title_text_colour;
    s32 title_background_colour;
    char *first_arg;
    s32 competition_id = ENGLISH_FA_CUP;
    *(s8 *)&local_a = 3;
    *(s8 *)((u8 *)&local_a + 1) = 1;
    Competition *competition = &competitions[competition_id];
    set_competition_background(competition, 0, 0);
    draw_menubar(4, 0);
    get_competition_colours(competition, (u32)&title_text_colour, (u32)&title_background_colour);
    first_arg = competition->name;
    screens.draw_title_bar(title_background_colour, title_text_colour, first_arg);
    format_text(text_buffer, please_confirm_title);
    screens.draw_heading(text_buffer, 1);
    format_text(text_buffer, apply_confirm_screen_eng_fa_trophy_text_1, competition->name_gender, competition->name_gender, first_arg);
    draw_formatted_cell(110, 145, 780, 535, 2, 0, 16, 4, light_grey_colour, text_buffer, first_arg, 2000, (s32)competition, 0);
    s32 list = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&local_a, 1, 0, 1, 0, -1);
    format_text(text_buffer, no_label);
    ((SearchEditSession *)&screens)->add_button(list, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 2, 0);
    format_text(text_buffer, yes_label);
    ((SearchEditSession *)&screens)->add_button(list, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 1, 0);
}

// fn_00570ae0 exact
s32 handle_cup_choice_screen(s32 button)
{
    Person *person;
    person = (Person *)screens.get_page_value(0);
    s32 news_item = screens.get_page_value(1);
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)button);
    if (row_kind == 1) {
        *(s8 *)(((s32 *)competition_objects)[ENGLISH_FA_CUP] + 178) = 2;
        news_manager->set_news_value(person, news_item, 0, 2, 0);
        return -9;
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)button);
    if (row == 2) {
        news_manager->set_news_value(person, news_item, 0, 3, 0);
        return -9;
    }
    s32 result = run_menubar_action(button);
    if (result == 0) {
        s32 next_screen = follow_screen_link(button);
        return next_screen;
    }
    return result;
}

// fn_00570c00 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct EnglishFaTrophyObject : CupObject {  // fn_00570c00_00570df0
    EnglishFaTrophyObject(u16, u32);
    virtual ~EnglishFaTrophyObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005714a0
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
    virtual void get_round_schedule();  // fn_00570ec0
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
    virtual void set_up_rules();  // fn_00571650
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

EnglishFaTrophyObject::EnglishFaTrophyObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->substitutes_named = 3;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 9;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((EngFaTrophy *)self)->select_cup_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_fa_trophy_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4b);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x493e0;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(eng_fa_trophy_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x59);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *new_stats = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = new_stats;
    if (new_stats == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(eng_fa_trophy_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x60);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_00570dd0 exact
EngFaTrophy *EngFaTrophy::delete_this(u32 flags)
{
    EngFaTrophy *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00570df0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct BraCupBase : CupBase {  // fn_00570df0
    virtual ~BraCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_005714a0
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
    virtual void get_round_schedule();  // fn_00570ec0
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
    virtual void set_up_rules();  // fn_00571650
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

BraCupBase::~BraCupBase()
{
    EngFaTrophy *self = (EngFaTrophy *)this;
    char *child;
    u32 value = self->entrant_slots;
    if (value != 0) {
        free_memory(value);
    }
    value = self->field_a3;
    if (value != 0) {
        free_memory(value);
    }
    if (self->rounds != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            value = ((u32 *)self->rounds)[index];
            if (value != 0) {
                free_memory(value);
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

// fn_00570ec0 exact
Row65_65 *EngFaTrophy::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)extra_days = 0;
        Row65_65 *rounds = (Row65_65 *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(eng_fa_trophy_source, 164);
        } else {
            set_round_day((s32)rounds, 0, 8, 10, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 25, 10, 0, 5, 1, this->year, 0);
            rounds->field_7 = 20;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 0;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 32;
            rounds->field_1a = 16;
            rounds->field_1c = 32;
            rounds->field_f = 2;
            rounds->field_11 = 3;
            rounds->field_1e = 0;
            rounds->field_20 = 2;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 26, 10, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 1, 16, 0, 1, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 30;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 0;
            *(s16 *)((s32)rounds + 119) = 2;
            *(s16 *)((s32)rounds + 121) = 3;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 16;
            *(s16 *)((s32)rounds + 130) = 8;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 134) = 0;
            *(s8 *)((s32)rounds + 136) = 2;
            *(s8 *)((s32)rounds + 137) = 0;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 17, 0, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 2, 6, 1, 1, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 40;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 0;
            *(s16 *)((s32)rounds + 223) = 2;
            *(s16 *)((s32)rounds + 225) = 3;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 8;
            *(s16 *)((s32)rounds + 234) = 4;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 2;
            *(s8 *)((s32)rounds + 241) = 0;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 7, 1, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 3, 10, 3, 1, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 130;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 0;
            *(s8 *)((s32)rounds + 335) = 6;
            *(s16 *)((s32)rounds + 336) = 4;
            *(s16 *)((s32)rounds + 338) = 2;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 327) = 4;
            *(s16 *)((s32)rounds + 329) = 3;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 1;
            *(s8 *)((s32)rounds + 345) = 2;
            *(s8 *)((s32)rounds + 346) = 7;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 11, 3, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 4, 15, 4, 1, 5, 1, this->year, 0x4000);
            *(s16 *)((s32)rounds + 431) = 3;
            *(s16 *)((s32)rounds + 423) = 150;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 0;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 2;
            *(s16 *)((s32)rounds + 442) = 1;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 1;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_005712b0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 EngFaTrophy::select_cup_entrants()
{
    struct Frame {
        u8 unused[512];
        s32 values[100];
    } frame;
    EngFaTrophy *self = this;
    Club *top_club;
    Competition *division;
    Club *club;
    Competition *division_2;
    s8 lower_count = 0;
    self->team_count = 32;
    s32 slots = allocate(192);
    self->entrant_slots = slots;
    if (slots == 0) {
        REPORT_ERROR(eng_fa_trophy_source, 294);
        return -1;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division_2 = club->division;
        if (division_2 != 0 && (s32)club->nation == *(s32 *)(self->competition + 93)) {
            s32 division_id = division_2->id;
            if (division_id != ENGLISH_PREMIER_DIVISION && division_id != ENGLISH_FIRST_DIVISION && division_id != ENGLISH_SECOND_DIVISION && division_id != ENGLISH_THIRD_DIVISION && division_id != ENGLISH_CONFERENCE && division_id != A_LOWER_DIVISION && lower_count < 100) {
                frame.values[lower_count++] = (s32)club;
            }
        }
    }
    here::shuffle_top_clubs((u32)frame.values, lower_count, 10);
    s32 count = 10;
    s32 entrant_offset = 0;
    s32 club_cursor = (u32)frame.values;
    do {
        s32 next_club_cursor = club_cursor + 4;
        *(s32 *)(entrant_offset + self->entrant_slots) = *(s32 *)club_cursor;
        *(s8 *)(entrant_offset + self->entrant_slots + 4) = 0;
        *(s8 *)(entrant_offset + self->entrant_slots + 5) = 0;
        entrant_offset += 6;
        count--;
        club_cursor = next_club_cursor;
    } while (count != 0);
    top_club = clubs;
    s16 count_2 = 0;
    s32 count_3 = 10;
    if (club_count > 0) {
        s32 entry_offset = 60;
        count_3 = 10;
        do {
            division = top_club->division;
            if (division != 0 && division->id == ENGLISH_CONFERENCE) {
                count_3++;
                *(s32 *)(entry_offset + self->entrant_slots) = (s32)top_club;
                *(s8 *)(entry_offset + self->entrant_slots + 4) = 0;
                *(s8 *)(entry_offset + self->entrant_slots + 5) = 0;
                entry_offset += 6;
                if (count_3 == self->team_count) {
                    break;
                }
            }
            count_2++;
            top_club++;
        } while (count_2 < club_count);
    }
    return count_3 == self->team_count;
}

// fn_005714a0 exact
struct T {
    s32 select_cup_entrants();  // fn_005712b0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void EngFaTrophy::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 old_entrants = this->entrant_slots;
    this->field_4c = 0;
    if (old_entrants != 0) {
        free_memory(old_entrants);
        this->entrant_slots = 0;
    }
    s32 old_rounds = this->field_a3;
    if (old_rounds != 0) {
        free_memory(old_rounds);
        this->field_a3 = 0;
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
    if (((T *)this)->select_cup_entrants() < 0) {
        REPORT_ERROR(eng_fa_trophy_source, 435);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(eng_fa_trophy_source, 442);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(eng_fa_trophy_source, 449);
        return;
    }
    ((V5c_2 *)this)->call();
}
