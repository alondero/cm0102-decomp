// bra_champ_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00425390 exact
u32 open_board_request_page(u32 argument)
{
    u32 result = screens.open_page((u32)draw_board_request_page, (char *)(u32)handle_board_request_click, 1, (char *)(u32)do_nothing_at_all, 0);
    if (result) {
        u32 page_value = *(u32 *)argument;
        screens.set_page_value(0, page_value, 0);
        screens.set_page_value(1, 0, 0);
        result = screens.set_page_value(2, 0, 0);
    }
    return result;
}

// fn_004253f0 plays
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, s16, s16);  // fn_0055fba0
    void format_board_request_label(s32, s32, s32);  // fn_006a8770
    s8 is_board_request_available(s32, s32);  // fn_006ae180
};
#pragma pack(1)
namespace here {
    s32 get_font_height(s32);  // fn_005e5cd0
}
void before() {}

void draw_board_request_page()
{
    struct Frame {
        s32 row;
        s16 button_column_widths;
        u8 row_data[6];
        u8 part_c[7];
        u8 unused[1];
        s32 colour;
        u8 unused_2[8];
        s32 title_text_colour;
        u8 unused_3[4];
        char out[500];
        u8 unused_4[12];
    } frame;
    s16 result;
    Club *club;
    Club *club_2;
    Display *display;
    Person *manager;
    *(s8 *)frame.part_c = 2;
    *(s8 *)&frame.part_c[1] = 20;
    *(s8 *)&frame.part_c[2] = 2;
    *(s8 *)&frame.part_c[3] = 10;
    *(s8 *)&frame.part_c[4] = 2;
    *(s8 *)&frame.part_c[5] = 4;
    *(s8 *)&frame.part_c[6] = 3;
    *(s8 *)&frame.button_column_widths = 3;
    *(s8 *)((u8 *)&frame.button_column_widths + 1) = 1;
    *(s8 *)frame.row_data = 2;
    *(s8 *)&frame.row_data[1] = 17;
    Text text(0);
    frame.row = 0;
    s32 page_value = screens.get_page_value(0);
    s32 club_base = (s32)clubs + page_value;
    club_2 = (Club *)(page_value * 580 + club_base);
    manager = club_2->manager;
    club = club_2;
    if (manager != 0) {
        s8 page_value_2 = screens.get_page_value(1);
        screens.get_page_value(2);
        set_section_background(7, 0);
        get_club_colours(club, 1, (u32)&frame.title_text_colour, (u32)&frame.colour);
        format_person_name(manager, frame.out, 500, 1);
        screens.draw_title_bar(frame.colour, frame.title_text_colour, frame.out);
        format_text(text_buffer, board_request_page_text_1);
        screens.draw_heading(text_buffer, 1);
        *(s8 *)&frame.row_data[2] = 405 / here::get_font_height(3);
        s32 columns = *(s32 *)&frame.row_data[2];
        s32 list = ((T *)page_displays[current_page].display)->create_area(110, 140, 780, 545, 7, (u32)frame.part_c, columns, 0, 2, 0, -1);
        format_text(text_buffer, board_request_page_text_2);
        ((CompText *)&text)->set_text(text_buffer);
        s16 light_grey_colour_2 = light_grey_colour;
        frame.row = 0;
        ((CompText *)&text)->draw_wrapped_text(list, 110, 780, (u32)&frame.row, 3, light_grey_colour_2, 0, 0);
        display = (Display *)page_displays[current_page].display;
        frame.row += 2;
        s16 table_2 = display->create_area(110, 140, 780, 545, 2, (char *)frame.row_data, columns, 0, 1, 0, -1);
        s8 count = 1;
        *(s8 *)&frame.row_data[2] = 1;
        while (count <= 6) {
            s32 manager_id = *(s32 *)&frame.row_data[2];
            ((T *)manager_manager)->format_board_request_label(manager_id, (u32)text_buffer, 2000);
            if (count == 6) {
                break;
            }
            if (((T *)manager_manager)->is_board_request_available((s32)club, manager_id) == 0) {
                result = ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row, 1, 0, 1, 3, grey_colour, text_buffer, 0, count);
            } else {
                s16 light_grey_colour_3 = light_grey_colour;
                if (page_value_2 == count) {
                    light_grey_colour_3 = yellow_colour;
                }
                result = ((SearchEditSession *)&screens)->add_button(table_2, 1, frame.row, 1, 0, 1, 3, light_grey_colour_3, text_buffer, 100, count);
            }
            if (count == 1) {
                screens.set_page_value(2, result, 0);
            }
            count++;
            frame.row++;
            *(s8 *)&frame.row_data[2] = count;
        }
        draw_menubar(4, 0);
        s16 table = ((Display *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (char *)&frame.button_column_widths, 1, 0, 1, frame.colour, -1);
        format_text(text_buffer, cancel_label);
        ((SearchEditSession *)&screens)->add_button(table, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 8, 0);
        format_text(text_buffer, confirm_label);
        if (page_value_2 == 0) {
            ((SearchEditSession *)&screens)->add_label(table, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        } else {
            ((SearchEditSession *)&screens)->add_button(table, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 9, 0);
        }
    }
}

// fn_004257f0 exact
s32 handle_board_request_click(s32 row)
{
    Club *club;
    s32 page_value = screens.get_page_value(0);
    club = &clubs[page_value];
    s32 page_value_2 = screens.get_page_value(1);
    screens.get_page_value(2);
    if (is_resuming_page != 0) {
        command_argument = 0;
        return -9;
    }
    s32 button_code = row_first_or_usual((u32)&screens, (s16)row);
    if (button_code == 100) {
        s32 row_record = row_second((u32)&screens, (s16)row);
        screens.set_page_value(1, row_record, 0);
        return -11;
    }
    s32 row_2 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_2 == 9) {
        if (page_value_2 != 0) {
            manager_manager->answer_board_request(club, page_value_2);
        }
        return -9;
    }
    s32 row_3 = row_first_or_usual((u32)&screens, (s16)row);
    if (row_3 == 8) {
        return -9;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        return follow_screen_link(row);
    }
    return result;
}

// fn_004259a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BrazilianChampionsCupObject : LeagueObject {  // fn_004259a0_00425b50
    BrazilianChampionsCupObject(u32, u32);
    virtual ~BrazilianChampionsCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_champ_cup();  // fn_004262c0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004263c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00425c10
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00426900
    virtual void describe_placing_news();  // fn_00425fd0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_00426ab0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00426c20
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00426230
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

BrazilianChampionsCupObject::BrazilianChampionsCupObject(u32 year, u32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = (u16)year;
    self->competition = (Competition *)competition;
    self->substitutes_allowed = 3;
    self->substitutes_named = 7;
    self->rule_book_index = 6;
    self->importance_rating = 12;
    if (!self->load_stored_league(1)) {
        self->table_rule_flags = 40;
        self->group_index = -1;
        self->current_stage = (Club *)0xffffffffu;
        self->stage = (char *)3;
        self->child_stages = (char *)allocate(12);
        ((BraChampCup *)self)->pick_qualifying_clubs();
        CompStats *child = (CompStats *)new CompetitionStatsObject((u32)self);
        self->stats = child;
        if (!child) {
            {
                char file_name[256];
                char file_type[256];
                split_path(bra_champ_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x53);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            if (!((BraChampCup *)self)->set_up_rules()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(bra_champ_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5a);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                self->is_stage_created = 0;
                self->table_entries = 0;
                self->team_count = 0;
            }
        }
    }
}

// fn_00425b30 exact
BraChampCup *BraChampCup::scalar_delete(u32 flags)
{
    BraChampCup *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00425b50 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_00425b50
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_champ_cup();  // fn_004262c0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004263c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_00425c10
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00426900
    virtual void describe_placing_news();  // fn_00425fd0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_00426ab0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00426c20
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00426230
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

AfricanNationsBase::~AfricanNationsBase()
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

// fn_00425c10 exact
Row65_192 *BraChampCup::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 230;
        Row65_192 *qualifying_rounds = (Row65_192 *)allocate(195);
        if (qualifying_rounds == 0) {
            REPORT_ERROR(bra_champ_cup_source, 170);
            return 0;
        }
        set_round_date((s32)qualifying_rounds, 0, 19, 5, 0, 1, 2, this->year, 0);
        set_round_draw((s32)qualifying_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)qualifying_rounds, 1, 26, 5, 0, 1, 2, this->year, 0);
        set_round_draw((s32)qualifying_rounds, 1, 0, -1, -1, -1, 0);
        s16 year = this->year;
        set_round_date((s32)qualifying_rounds, 2, 3, 6, 0, 1, 2, year, 0);
        set_round_draw((s32)qualifying_rounds, 2, 0, -1, -1, -1, 0);
        return qualifying_rounds;
    }
    if (stage < 2) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage + 1021;
        Row65_192 *group_rounds = (Row65_192 *)allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(bra_champ_cup_source, 205);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 9, 6, 0, 0, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 16, 6, 0, 0, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 1, 0, -1, -1, -1, 0);
        s16 year_2 = this->year;
        set_round_date((s32)group_rounds, 2, 20, 6, 0, 4, 2, year_2, 0);
        set_round_draw((s32)group_rounds, 2, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    zero_fill = 0;
    if (has_groups != 0) {
        *(s32 *)has_groups = 0;
    }
    *(s16 *)team_total = 2;
    *(s16 *)name_id = 0;
    Row65_192 *knockout_rounds = (Row65_192 *)allocate(208);
    if (knockout_rounds == 0) {
        REPORT_ERROR(bra_champ_cup_source, 237);
        return 0;
    }
    set_round_day((s32)knockout_rounds, 0, 21, 6, 0, 5, this->year);
    set_round_dates_with_time((s32)knockout_rounds, 0, 23, 6, 0, 0, 2, this->year, 0);
    knockout_rounds->field_7 = 130;
    knockout_rounds->field_9 = 0;
    knockout_rounds->field_b = 0;
    knockout_rounds->field_d = 512;
    knockout_rounds->field_17 = 6;
    knockout_rounds->field_18 = 4;
    knockout_rounds->field_1a = 2;
    knockout_rounds->field_1c = 4;
    knockout_rounds->field_f = 1;
    knockout_rounds->field_1e = 0;
    knockout_rounds->field_20 = 0;
    knockout_rounds->field_21 = 2;
    knockout_rounds->field_22 = 2;
    *(s32 *)((s32)knockout_rounds + 92) = 0;
    *(s32 *)((s32)knockout_rounds + 96) = -1;
    *(s32 *)((s32)knockout_rounds + 100) = 0;
    set_round_day((s32)knockout_rounds, 1, 26, 6, 0, 3, this->year);
    set_round_dates_with_time((s32)knockout_rounds, 1, 27, 6, 0, 4, 2, this->year, 0);
    *(s16 *)((s32)knockout_rounds + 111) = 150;
    *(s16 *)((s32)knockout_rounds + 113) = 1;
    *(s16 *)((s32)knockout_rounds + 115) = 0;
    *(s16 *)((s32)knockout_rounds + 117) = 0;
    *(s8 *)((s32)knockout_rounds + 127) = 6;
    *(s16 *)((s32)knockout_rounds + 128) = 2;
    *(s16 *)((s32)knockout_rounds + 130) = 1;
    *(s16 *)((s32)knockout_rounds + 132) = 0;
    *(s16 *)((s32)knockout_rounds + 119) = 1;
    *(s16 *)((s32)knockout_rounds + 134) = 0;
    *(s8 *)((s32)knockout_rounds + 136) = 0;
    *(s8 *)((s32)knockout_rounds + 137) = 2;
    *(s8 *)((s32)knockout_rounds + 138) = 3;
    *(s32 *)((s32)knockout_rounds + 196) = 0;
    *(s32 *)((s32)knockout_rounds + 200) = 0xc3500;
    *(s32 *)((s32)knockout_rounds + 204) = 0x61a80;
    return knockout_rounds;
}

// fn_00425fd0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 bra_champ_cup_describe_placing_news_text_2[];
extern "C" u8 bra_champ_cup_describe_placing_news_text_1[];
extern "C" u8 text_buffer[];
void format_cup_result_news(s32, s32, s32, s32, s32, s32);  // fn_004b0b80
void format_league_result_news(s32, s32, s32, s32);  // fn_004b4420
void format_qualification_news(s32, s32, s32, s8, s32, s32);  // fn_004b4590
void format_text(s32, s32, ...);  // fn_0066f4e0
struct T {
    void set_text(s32);  // fn_004ae660
    void add_replacement(s32, s32, s32);  // fn_004ae8a0
    void describe_placing_news(s32, s32, s8, s32, s32, s32, s32, s32, s32, s32);  // fn_00425fd0
};

void T::describe_placing_news(s32 a1, s32 a2, s8 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10)  // fn_00425fd0
{
    BraChampCup *self = (BraChampCup *)((s32)this);
    if (a3 == -1) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                format_qualification_news(a1, a4, (s32)self->competition, 6, a9, a10);
            } else {
                format_text((u32)text_buffer, (u32)bra_champ_cup_describe_placing_news_text_1, ((Club *)(a1 * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(a1 * 581 + *(s32 *)&clubs))->short_name_gender, a1 * 581 + *(s32 *)&clubs + 56);
                ((T *)a10)->set_text((u32)text_buffer);
                ((T *)a10)->add_replacement(*(s32 *)&clubs + a1 * 581 + 56, 2005, *(s32 *)&clubs + a1 * 581);
            }
        } else if ((s8)a2 == -2) {
            format_qualification_news(a1, a4, (s32)self->competition, -2, a9, a10);
        }
    } else if (a3 < 2) {
        if ((s8)a2 == 6) {
            if (a9 != 0) {
                format_qualification_news(a1, a4, (s32)self->competition, 6, a9, a10);
            } else {
                format_text((u32)text_buffer, (u32)bra_champ_cup_describe_placing_news_text_2, ((Club *)(a1 * 581 + *(s32 *)&clubs))->short_name_gender, ((Club *)(a1 * 581 + *(s32 *)&clubs))->short_name_gender, a1 * 581 + *(s32 *)&clubs + 56);
                ((T *)a10)->set_text((u32)text_buffer);
                ((T *)a10)->add_replacement(*(s32 *)&clubs + a1 * 581 + 56, 2005, *(s32 *)&clubs + a1 * 581);
            }
        } else if ((s8)a2 == -2) {
            format_qualification_news(a1, a4, (s32)self->competition, -2, a9, a10);
        }
    } else {
        if (a9 != 0) {
            format_cup_result_news(a1, a5, a8, a2, a6, a10);
        } else {
            format_league_result_news(a1, a5, a2, a10);
        }
    }
}

// fn_00426130 exact
u32 League::create_table_entries_bra_champ_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 3;
    allocate_2 = (char *)allocate(177);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(bra_champ_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 405);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 slot = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = slot * 6;
            set_table_entry(slot, (Club *)*(s32 *)((s32)this->qualified + entry_offset), 0, 0);
            slot++;
            *(s32 *)((s32)this->qualified + entry_offset) = 0;
        } while (slot < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_00426230 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BraChampCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    base[0xc2] = 3;
    base[0xc5] = 3;
    vtable = *(void **)self;
    base[0xc7] = 2;
    base[0xbe] = 2;
    ((League *)base)->higher_division_id = -1;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->lower_division_id = -1;
    ((League *)base)->times_played = 1;
    base[0xc3] = 1;
    base[0xc4] = 0x17;
    base[0xc6] = 1;
    base[0xc8] = 4;
    base[0x42] = 1;
    ((League *)base)->table_rule_flags = 8;
    slot = (u32 (__fastcall *)(void *, s32, void *, void *, s32))*(void **)((u8 *)vtable + 0x3c);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_004262c0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_bra_champ_cup()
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
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_champ_cup_source, 508);
        return;
    }
    this->table_entries = 0;
    this->team_count = 0;
    this->is_stage_created = 0;
}

// fn_004263c0 exact
void BraChampCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage_index_2 = this->stage_index;
    if (stage_index_2 >= this->field_2c - 1) {
        REPORT_ERROR(bra_champ_cup_source, 537);
        return;
    }
    switch (++this->stage_index) {
    case 0:
        create_group_stages();
        break;
    case 2:
        create_knockout_stage();
        return;
    }
}

// fn_00426470 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

s32 BraChampCup::create_group_stages()
{
    u8 frame[4];
    s32 stage_flags;
    s32 schedule_id;
    s32 round_count;
    s32 values[4];
    s32 values_2[4];
    s32 result;
    League *league;
    League *stages;
    *(s8 *)&stage_flags = 2;
    *(s8 *)((u8 *)&stage_flags + 1) = 0;
    s32 group_source = this->field_b1;
    *(s8 *)((u8 *)&stage_flags + 2) = 0;
    *(s8 *)((u8 *)&stage_flags + 3) = 0;
    values[0] = *(s32 *)group_source;
    BrazilCupQualifiers *entrant_clubs = (BrazilCupQualifiers *)this->entrant_clubs;
    values[1] = entrant_clubs->field_12;
    values[2] = entrant_clubs->field_18;
    values[3] = entrant_clubs->field_1e;
    values_2[0] = *(s32 *)(group_source + 59);
    values_2[1] = entrant_clubs->field_24;
    values_2[2] = entrant_clubs->field_2a;
    values_2[3] = entrant_clubs->bahia_qualifier;
    s32 fixtures_a = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&schedule_id, 0);
    *(s32 *)this->stages = (s32)new LeagueStageObject((s32)this, 4, (u32)values, 1, (s32)this->competition, fixtures_a, round_count, this->field_c2, this->field_c3, this->field_c4, (s32)this + 197, (u32)&stage_flags, this->year, 0, schedule_id, this->field_51, 1, 0, this->field_d9, -1, 0, 2);
    free_memory(fixtures_a);
    stages = (League *)*(s32 *)this->stages;
    if (stages == 0) {
        REPORT_ERROR(bra_champ_cup_source, 594);
        result = 0;
        return result;
    } else {
        stages->send_group_draw_news();
        s32 fixtures_b = ((V3c_0 *)this)->call(1, (u32)&round_count, (u32)&schedule_id, 0);
        *(s32 *)(this->stages + 4) = (s32)new LeagueStageObject((s32)this, 4, (u32)values_2, 1, (s32)this->competition, fixtures_b, round_count, this->field_c2, this->field_c3, this->field_c4, (s32)this + 197, (u32)&stage_flags, this->year, 1, schedule_id, this->field_51, 1, 0, this->field_d9, -1, 0, 2);
        free_memory(fixtures_b);
        league = (League *)*(s32 *)(this->stages + 4);
        if (league == 0) {
            REPORT_ERROR(bra_champ_cup_source, 616);
            result = 0;
            return result;
        } else {
            league->send_group_draw_news();
            result = 1;
            this->stage_index = 1;
            return result;
        }
    }
    return result;
}

// fn_00426720 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 BraChampCup::create_knockout_stage()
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
            split_path(bra_champ_cup_source, (char *)qualifiers, (char *)qualifiers, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 646);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *qualifiers = (s32)((League *)*(s32 *)this->stages)->table_entries->club;
    qualifiers[1] = *(s32 *)((s32)((League *)*(s32 *)(this->stages + 4))->table_entries + 59);
    qualifiers[2] = *(s32 *)((s32)((League *)*(s32 *)this->stages)->table_entries + 59);
    qualifiers[3] = (s32)((League *)*(s32 *)(this->stages + 4))->table_entries->club;
    s32 fixtures = ((V3c_0 *)this)->call(2, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)(this->stages + 8) = (s32)new CupStageObject((s32)this, 4, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 2, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)qualifiers);
    free_memory(fixtures);
    cup = (Cup *)*(s32 *)(this->stages + 8);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(bra_champ_cup_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 669);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return cup->draw_round(0);
}

// fn_00426900 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}
void before() {}

s32 BraChampCup::award_placing_news(Club *club, s8 round, s8 stage, u32 prize, Fixture *match, Row1573_418 *extra)
{
    s32 *self = (s32 *)this;
    if (stage == 0) {
        if (round == 6) {
            staff_records->add_club_achievement(club, (Competition *)self[1], 0, 10, 40);
            return 0;
        }
        if (round == -2) {
            staff_records->record_yearly_award(club, (Competition *)self[1], 1052, 40);
            return 0;
        }
    } else if (stage < 2) {
        if (round == 6) {
            staff_records->add_club_achievement(club, (Competition *)self[1], 0, 130, 40);
            return 0;
        }
        if (round == -2) {
            staff_records->record_yearly_award(club, (Competition *)self[1], 10, 40);
            return 0;
        }
    } else if (stage == 2) {
        if (round == -1) {
            staff_records->record_monthly_award(club, (Competition *)self[1], match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 2));
            return 0;
        }
        if (round == 0) {
            staff_records->add_club_achievement(club, (Competition *)self[1], match->stage_name_id, *(s16 *)(*(s32 *)(*(s32 *)(self[3] + 8) + 163) + match->round_index * 104 + 111), (s8)here::interpolate_percentage(50, 100, match->round_index, 2));
            return 0;
        }
        if (round == 1) {
            staff_records->record_cup_win(club, (MatchFixture *)match, extra);
            contract_manager->set_holder_club(club);
            return 0;
        }
        if (round == 2) {
            staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
        }
    }
    return 0;
}

// fn_00426ab0 plays
void BraChampCup::record_final_placings()
{
    char unused[512];
    Preferences *sorted_clubs;
    Preferences *preferences_2;
    Preferences *favourite_clubs;
    if (this->history == 0) {
        REPORT_ERROR(bra_champ_cup_source, 793);
        return;
    }
    sorted_clubs = (Preferences *)allocate(36);
    if (sorted_clubs == 0) {
        REPORT_ERROR(bra_champ_cup_source, 801);
        return;
    }
    s32 entrant_offset = 0;
    s32 count = 9;
    preferences_2 = sorted_clubs;
    do {
        entrant_offset += 6;
        favourite_clubs = (Preferences *)preferences_2->favourite_clubs;
        count--;
        preferences_2->id = *(s32 *)(entrant_offset + (s32)this->entrant_clubs - 6);
        preferences_2 = favourite_clubs;
    } while (count != 0);
    this->history->add_club_result((Club *)sorted_clubs->id, 1);
    this->history->add_club_result(sorted_clubs->favourite_clubs[0], 2);
    this->history->add_club_result(sorted_clubs->favourite_clubs[1], 3);
    this->history->add_club_result(sorted_clubs->favourite_clubs[2], 3);
    this->history->add_club_result(sorted_clubs->disliked_clubs[0], 5);
    this->history->add_club_result(sorted_clubs->disliked_clubs[1], 5);
    this->history->add_club_result(sorted_clubs->disliked_clubs[2], 7);
    this->history->add_club_result((Club *)sorted_clubs->favourite_staff[0], 7);
    this->history->add_club_result((Club *)sorted_clubs->favourite_staff[1], 9);
    free_memory((s32)sorted_clubs);
}

// fn_00426c20 plays
char *BraChampCup::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    s32 final_place_code;
    s32 cup_place_code;
    stats_entry = this->history->find_club_record(club);
    if (stage == -1) {
        if (cup_place > 0) {
            if (cup_place > 2) {
                if (cup_place == 3) {
                    cup_place = 9;
                }
            } else {
                cup_place = 1;
            }
        }
        if (final_place > 0) {
            if (final_place > 2) {
                if (final_place == 3) {
                    final_place = 9;
                }
            } else {
                final_place = 7;
            }
        }
        if (group_place == 3) {
            stats_entry[116] = cup_place;
            stats_entry[115] = 9;
            stats_entry[117] = final_place;
            return stats_entry;
        }
        if (group_place > 0 && group_place <= 2) {
            stats_entry[116] = cup_place;
            stats_entry[115] = 1;
            stats_entry[117] = final_place;
            return stats_entry;
        }
    } else {
        if (stage < 2) {
            u32 cup_place_index = cup_place - 1;
            switch ((s32)cup_place_index) {
            case 0:
            case 1:
                cup_place_code = 1;
                break;
            case 2:
                cup_place_code = 5;
                break;
            case 3:
                cup_place_code = 7;
                break;
            default:
                cup_place_code = (s8)cup_place;
                break;
            }
            s8 cup_place_code_2 = cup_place_code;
            s8 cup_place_code_3 = cup_place_code;
            cup_place = cup_place_code;
            u32 final_place_index = final_place - 1;
            switch ((s32)final_place_index) {
            case 0:
            case 1:
                final_place_code = 3;
                break;
            case 2:
                final_place_code = 5;
                break;
            case 3:
                final_place_code = 7;
                break;
            default:
                final_place_code = final_place;
                break;
            }
            s8 saved_final_place = final_place_code;
            s8 final_place_code_2 = final_place_code;
            final_place = final_place_code;
            u32 group_index = group_place - 1;
            if (group_index <= 3) {
                final_place = final_place_code_2;
                cup_place = cup_place_code_3;
                switch ((s32)group_index) {
                case 0:
                case 1:
                    stats_entry[116] = cup_place;
                    stats_entry[115] = 1;
                    stats_entry[117] = final_place;
                    return stats_entry;
                case 2:
                    stats_entry[116] = cup_place_code;
                    stats_entry[115] = 5;
                    stats_entry[117] = final_place_code;
                    return stats_entry;
                case 3:
                    stats_entry[116] = cup_place_code;
                    stats_entry[115] = 7;
                    stats_entry[117] = final_place_code;
                    return stats_entry;
                }
            }
            final_place = saved_final_place;
            cup_place = cup_place_code_2;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return stats_entry;
}

// fn_00426d80 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void BraChampCup::pick_qualifying_clubs()
{
    char unused[256];
    char unused_2[256];
    Club *club[200];
    s32 *count;
    BrazilCupQualifiers *entrant_clubs;
    char *entrant_clubs_2;
    Club *entrant_clubs_3;
    Club *club_2;
    Nation *nation;
    char *result;
    Club *clubs_2;
    Competition *reserve_division;
    s32 club_count_2 = club_count;
    s16 count_2 = 0;
    count_2 = 0;
    clubs_2 = clubs;
    for (s16 i = 0; i < club_count_2; i++, clubs_2 += 1) {
        if (count_2 >= 200) {
            break;
        }
        reserve_division = clubs_2->reserve_division;
        if (reserve_division != 0) {
            s32 division_id = reserve_division->id;
            if (division_id != BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP) {
                if (division_id != BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_NORTH_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_PARANA_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP && division_id != BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP) {
                    continue;
                }
            }
            club[count_2] = clubs_2;
            count_2++;
        }
    }
    s32 count_3 = count_2;
    here::sort_array((u32)club, count_3, 4, (u32)compare_club_reputation_nulls_last);
    this->field_4b = -1;
    this->field_38 = 9;
    this->field_36 = 9;
    result = (char *)allocate_zeroed(6, 9);
    this->entrant_clubs = result;
    if (result == 0) {
        REPORT_ERROR(bra_champ_cup_source, 983);
        return;
    }
    entrant_clubs_3 = clubs;
    club_2 = entrant_clubs_3;
    for (s16 j = 0; j < club_count; j = j + 1, club_2 = club_2 + 1) {
        nation = club_2->nation;
        if (nation != 0 && nation->id == BRAZIL) {
            if (strcmp(club_2->name, pick_qualifying_clubs_text_1) == 0) {
                *(s32 *)this->entrant_clubs = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, pick_qualifying_clubs_text_2) == 0) {
                *(s32 *)this->entrant_clubs = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, pick_qualifying_clubs_text_3) == 0) {
                *(s32 *)(this->entrant_clubs + 6) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, pick_qualifying_clubs_text_4) == 0) {
                *(s32 *)(this->entrant_clubs + 12) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, pick_qualifying_clubs_text_5) == 0) {
                *(s32 *)(this->entrant_clubs + 18) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, pick_qualifying_clubs_text_6) == 0) {
                *(s32 *)(this->entrant_clubs + 24) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, flamengo_name) == 0) {
                *(s32 *)(this->entrant_clubs + 30) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, pick_qualifying_clubs_text_7) == 0) {
                *(s32 *)(this->entrant_clubs + 36) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, corinthians_name) == 0) {
                *(s32 *)(this->entrant_clubs + 42) = (s32)entrant_clubs_3;
            }
            if (strcmp(club_2->name, pick_qualifying_clubs_text_8) == 0) {
                *(s32 *)(this->entrant_clubs + 48) = (s32)entrant_clubs_3;
            }
        }
        entrant_clubs_3++;
    }
    entrant_clubs_2 = this->entrant_clubs;
    s16 count_4 = 0;
    while (count_4 < 9) {
        if (*(s32 *)((s32)entrant_clubs_2 + count_4 * 6) == 0) {
            break;
        }
        count_4++;
    }
    if (count_4 != 9 && count_2 > 0) {
        count = (s32 *)club;
        do {
            s32 club_total = *count;
            s32 state_competition = *(s32 *)*(s32 *)(club_total + 96);
            if (state_competition == BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_4 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_4->bahia_qualifier == 0) {
                    entrant_clubs_4->bahia_qualifier = club_total;
                }
            } else if (state_competition == BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_5 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_5->northern_qualifier == 0) {
                    entrant_clubs_5->northern_qualifier = club_total;
                }
            } else if (state_competition == BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_6 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_6->field_24 == 0) {
                    entrant_clubs_6->field_24 = club_total;
                }
            } else if (state_competition == BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP) {
                entrant_clubs = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs->goias_qualifier == 0) {
                    entrant_clubs->goias_qualifier = club_total;
                }
            } else if (state_competition == BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_7 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_7->field_1e == 0) {
                    entrant_clubs_7->field_1e = club_total;
                }
            } else if (state_competition == BRAZILIAN_NORTH_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_8 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_8->northern_qualifier == 0) {
                    entrant_clubs_8->northern_qualifier = club_total;
                }
            } else if (state_competition == BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_9 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_9->northern_qualifier == 0) {
                    entrant_clubs_9->northern_qualifier = club_total;
                }
            } else if (state_competition == BRAZILIAN_PARANA_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_10 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_10->field_2a == 0) {
                    entrant_clubs_10->field_2a = club_total;
                }
            } else if (state_competition == BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_11 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_11->field_c == 0) {
                    entrant_clubs_11->field_c = club_total;
                }
            } else if (state_competition == BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_12 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_12->field_12 == 0) {
                    entrant_clubs_12->field_12 = club_total;
                }
            } else if (state_competition == BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP) {
                entrant_clubs = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs->goias_qualifier == 0) {
                    entrant_clubs->goias_qualifier = club_total;
                }
            } else if (state_competition == BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP) {
                BrazilCupQualifiers *entrant_clubs_13 = (BrazilCupQualifiers *)this->entrant_clubs;
                if (entrant_clubs_13->field_18 == 0) {
                    entrant_clubs_13->field_18 = club_total;
                }
            }
            count++;
            count_3--;
        } while (count_3 != 0);
    }
}

// fn_00427320 exact
SLOT(23, V5c_0, void, ());

void League::create_first_stage()
{
    ((V5c_0 *)this)->call();
    s32 table_entries_bra_champ_cup = create_table_entries_bra_champ_cup();
    if (table_entries_bra_champ_cup == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(bra_champ_cup_source, (char *)table_entries_bra_champ_cup, (char *)table_entries_bra_champ_cup, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1169);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (make_fixture_list() == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(bra_champ_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1175);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (sort_table(0) == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(bra_champ_cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1182);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    this->is_stage_created = (NewsObject2 *)1;
}
