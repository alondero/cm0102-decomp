// nir_charity.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00789280 exact alone
#include "match.h"

struct Date { s32 a, b; Date() {} ~Date() {} };
struct T {
    Date get_match_date();  // fn_00789280
};

Date T::get_match_date()
{
    return *(Date *)((s32)this + 205);
}

// fn_007892b0 exact
s32 on_news_page_click(s32 widget)
{
    s32 result;
    s32 row_widget;
    s8 selected_row;
    Person *manager;
    s32 news_row;
    s32 row;
    s32 callback;
    s32 news_item;
    s32 row_2;
    s32 has_more;
    s32 row_3;
    s32 row_4;
    s32 row_5;
    s32 row_6;
    s32 row_7;
    s32 second_row;
    s32 action;
    s32 shown_count;
    s32 close_wanted;
    manager = (Person *)page_managers[current_page].manager;
    close_wanted = screens.get_page_value(0);
    selected_row = screens.get_page_value(1);
    news_item = screens.get_page_value(5);
    shown_count = screens.get_page_value(6);
    row_widget = selected_row * 3 + 9;
    if (close_wanted != 0 && screens.get_person_ready_flag(manager) == 0) {
        return -5;
    }
    if ((s16)widget != -1) {
        screens.set_page_value(row_widget + 1, screens.get_list_first_line(screens.get_page_value(row_widget + 2)), 0);
    }
    if (news_manager->count_unread_news(manager, 0) == shown_count) {
        action = row_first_or_usual((u32)&screens, (s16)widget);
        if (action == 1) {
            second_row = row_second((u32)&screens, (s16)widget);
            if ((s8)second_row != selected_row) {
                screens.set_page_value(1, row_second((u32)&screens, (s16)widget), 0);
                screens.set_page_value(4, 1, 0);
                return -11;
            }
        }
        row_7 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_7 == 2) {
            screens.set_page_value(row_widget, row_second((u32)&screens, (s16)widget), 0);
            return -11;
        }
        row_6 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_6 == 9) {
            screens.set_page_value(row_widget, 0, 0);
            return -11;
        }
        row_5 = row_first_or_usual((u32)&screens, (s16)widget);
        if (row_5 != 5
            && (row_4 = row_first_or_usual((u32)&screens, (s16)widget)) != 1001
            && !((row_3 = row_first_or_usual((u32)&screens, (s16)widget)) == 1000
                && (has_more = news_manager->has_waiting_news(manager, 0)) != 0)) {
            row_2 = row_first_or_usual((u32)&screens, (s16)widget);
            if (row_2 == 3) {
                callback = row_second((u32)&screens, (s16)widget);
                ((void (*)(s32, s32))callback)((s32)manager, *(s32 *)(news_item + 214));
                return -4;
            }
            result = run_menubar_action(widget);
            if (result == 0) {
                return follow_screen_link(widget);
            }
            return result;
        }
        row = row_first_or_usual((u32)&screens, (s16)widget);
        if (row == 1000) {
            if (screens.get_page_value(59) != 0) {
                result = run_menubar_action(widget);
                if (result == 0) {
                    return follow_screen_link(widget);
                }
                return result;
            }
        }
        news_row = row_first_or_usual((u32)&screens, (s16)widget);
        if (news_row == 5 && news_manager->count_unread_news(manager, selected_row) != 0) {
            screens.set_page_value(row_widget, 0, 0);
            screens.set_page_value(4, 1, 0);
            return -11;
        }
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(9, 0, 0);
        screens.set_page_value(7, 1, 0);
        screens.set_page_value(4, 1, 0);
        return -11;
        ;
        result = run_menubar_action(widget);
        if (result == 0) {
            return follow_screen_link(widget);
        }
        return result;
    }
    ;
    screens.set_page_value(4, 1, 0);
    return -11;
}

// fn_007897a0 exact
void free_history_records_nir_charity()
{
    if (screens.get_page_value(2) != 0) {
        free_memory(screens.get_page_value(2));
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
    }
}

// fn_007897f0 exact
void open_message_page(u32 first, u32 second)
{
    char *buffer;
    u64 result = screens.open_page((u32)draw_message_page, (char *)(u32)on_message_page_click, 1, 0, 0);
    if ((u32)result) {
        screens.set_page_value(0, first, 0);
        buffer = allocate_object(0x65u);
        screens.set_page_value(1, (s32)buffer, 0);
        screens.set_page_value(2, second, 0);
        result = screens.get_page_value(1);
        *(u8 *)(u32)result = 0;
    }
    result;
}

// fn_00789860 exact
void open_reply_page(Person *manager, s32 message_kind)
{
    char *early_2;
    Person *early_1;
    Person *first_person;
    Message message(0, 0);
    news_manager->find_news(manager, message_kind, (NewsObject2 *)&message);
    s32 sender_index = ((NewsObject *)&message)->get_value(0);
    if (((NewsObject *)&message)->get_value(1) != 0) {
        first_person = persons;
        early_1 = &first_person[sender_index];
        if (screens.open_page((u32)draw_message_page, (char *)(u32)on_message_page_click, 1, 0, 0) == 0) {
            return;
        }
        screens.set_page_value(0, (s32)early_1, 0);
    } else {
        if (screens.open_page((u32)draw_message_page, (char *)(u32)on_message_page_click, 1, 0, 0) == 0) {
            return;
        }
        screens.set_page_value(0, 0, 0);
    }
    early_2 = allocate_object(101);
    screens.set_page_value(1, (s32)early_2, 0);
    screens.set_page_value(2, message_kind, 0);
    *(s8 *)screens.get_page_value(1) = 0;
}

// fn_00789990 exact
struct T {
    s32 create_area(s32, s32, s32, s32, u8, s32, u8, s32, s32, u16, s16);  // fn_0055fba0
};

void draw_message_page()
{
    s16 button_style;
    char name[200];
    char *message_text_2;
    Person *recipient;
    *(s8 *)&button_style = 3;
    *(s8 *)((u8 *)&button_style + 1) = 1;
    recipient = (Person *)screens.get_page_value(0);
    message_text_2 = (char *)screens.get_page_value(1);
    set_person_background(recipient, 0, 0);
    screens.draw_title_bar(pick_title_colour(0), pick_title_colour(1), (char *)((s32)get_game_title()));
    draw_menubar(4, 0);
    if (recipient != 0) {
        format_person_name(recipient, name, 200, 1);
        format_text(text_buffer, message_page_text_1, name);
    } else {
        format_text(text_buffer, message_page_text_2);
    }
    screens.draw_heading(text_buffer, 1);
    ((Display *)page_displays[current_page].display)->draw_text_box(0x10018, 150, 310, 740, 370, 0, 0, 34, navy_colour, 0, 12, 4, light_grey_colour, message_text_2, 100, 6, 0, -1);
    s32 button_area = ((T *)page_displays[current_page].display)->create_area(100, 555, 790, 590, 2, (u32)&button_style, 1, 0, 1, 0, -1);
    format_text(text_buffer, cancel_label);
    ((SearchEditSession *)&screens)->add_button(button_area, 0, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 7, 0);
    format_text(text_buffer, message_page_text_3);
    switch (strlen(message_text_2) + 1) {
    default:
        ((SearchEditSession *)&screens)->add_button(button_area, 1, 0, 48, grey_colour, 12, 3, light_grey_colour, text_buffer, 8, 0);
        return;
    case 1:
        ((SearchEditSession *)&screens)->add_label(button_area, 1, 0, 48, grey_colour, 44, 3, light_grey_colour, text_buffer);
        return;
    }
}

// fn_00789bb0 exact
s32 on_message_page_click(s32 widget)
{
    Person *person;
    Person *manager;
    Person *recipient;
    char *message_text_2;
    manager = (Person *)page_managers[current_page].manager;
    recipient = (Person *)screens.get_page_value(0);
    message_text_2 = (char *)screens.get_page_value(1);
    s32 message_kind = screens.get_page_value(2);
    if (row_first_or_usual((u32)&screens, (s16)widget) == 6) {
        return -11;
    }
    if (row_first_or_usual((u32)&screens, (s16)widget) == 7) {
        if (message_text_2 != 0) {
            delete_object((s32)message_text_2);
        }
        return -9;
    }
    if (row_first_or_usual((u32)&screens, (s16)widget) == 8) {
        Message message(0x1388, 0);
        ((NewsObject *)&message)->set_value(0, manager->id);
        if (recipient != 0) {
            ((NewsObject *)&message)->set_value(1, 1);
        } else {
            ((NewsObject *)&message)->set_value(1, 0);
        }
        ((NewsObject *)&message)->set_value(2, message_kind);
        ((NewsObject *)&message)->set_text_value(3, (PersonName *)message_text_2, 0);
        if (recipient != 0) {
            news_manager->deliver_news((char *)&message, recipient, 0);
        } else {
            for (s32 i = 0; i < 16; i++) {
                person = (Person *)((s32)&persons[person_count] - i * 110 - 110);
                if (person->classification == 1 && person != manager) {
                    news_manager->deliver_news((char *)&message, person, 0);
                }
            }
        }
        if (message_text_2 != 0) {
            delete_object((s32)message_text_2);
        }
        return -9;
    } else {
        s32 result = run_menubar_action(widget);
        if (result != 0) {
            return result;
        }
        return follow_screen_link(widget);
    }
}

// fn_00789df0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct NorthernIrishCharityShieldObject : CupObject {  // fn_00789df0_00789fd0
    NorthernIrishCharityShieldObject(u16, u32);
    virtual ~NorthernIrishCharityShieldObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0078a410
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
    virtual void get_round_schedule();  // fn_0078a0a0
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
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

NorthernIrishCharityShieldObject::NorthernIrishCharityShieldObject(u16 year, u32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u32 scratch[130];
    void *first_buffer;
    void *second_buffer;
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->participant_kind = 1;
    self->substitutes_named = 3;
    self->substitutes_allowed = 3;
    self->discipline_rules_id = 0x24;
    self->is_draw_complete = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((NirCharity *)self)->choose_charity_teams() < 0) {
        first_buffer = (void *)&scratch[66];
        second_buffer = (void *)&scratch[2];
        {
            char file_name[256];
            char file_type[256];
            split_path(nir_charity_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x43u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->rounds = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (s32)&self->stage_name_id, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        first_buffer = (void *)&scratch[2];
        second_buffer = (void *)&scratch[66];
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(nir_charity_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x51u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = result;
    if (result != 0) {
        return;
    }
    first_buffer = (void *)&scratch[2];
    second_buffer = (void *)&scratch[66];
    {
        char file_name_3[256];
        char file_type_4[256];
        split_path(nir_charity_source, 0, 0, file_name_3, file_type_4);
        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x58u);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_00789fb0 exact
NirCharity *NirCharity::delete_this(u8 flags)
{
    NirCharity *self = this;
    self->destroy_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_00789fd0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_00789fd0 : CupBase {
    virtual ~fn_00789fd0();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0078a410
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
    virtual void get_round_schedule();  // fn_0078a0a0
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
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_00789fd0::~fn_00789fd0()
{
    NirCharity *self = (NirCharity *)this;
    char *child;
    EntrantList *pointer = self->entry_records;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    pointer = self->entrants;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->field_3c; ++index) {
            pointer = (EntrantList *)((u32 *)self->round_ties)[index];
            if (pointer != 0) {
                free_memory((u32)pointer);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_0078a0a0 exact
RoundScheduleTable *NirCharity::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(nir_charity_source, 153);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 5, 7, 0, 5, 1, this->year, 0);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->round_number = 0;
            rounds->draw_flags = 0;
            rounds->match_flags = 512;
            rounds->fixture_priority = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->leg_count = 1;
            rounds->second_leg_gap_days = 0;
            rounds->appearance_money = 0;
            rounds->winner_prize = 0;
            rounds->loser_prize = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0078a1e0 exact
u32 NirCharity::choose_charity_teams()
{
    this->team_count = 2;
    EntrantList *team_slots = (EntrantList *)allocate(12);
    this->entry_records = team_slots;
    if (team_slots == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(nir_charity_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 194);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[NORTHERN_IRISH_CUP], 0);
    if (this->entry_records->club == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(nir_charity_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 203);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[NORTHERN_IRELAND_PREMIER_DIVISION], 0);
    EntrantList *entry_records = this->entry_records;
    Club *last_club = entry_records->second_club;
    if (last_club == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(nir_charity_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 212);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->club == last_club) {
        this->entry_records->club = get_latest_placed_club(&competitions[NORTHERN_IRISH_CUP], 1);
        entry_records = this->entry_records;
        if (entry_records->club == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(nir_charity_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 224);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    entry_records->seeding = 0;
    this->entry_records->finishing_place = 0;
    this->entry_records->second_seeding = 0;
    this->entry_records->second_finishing_place = 0;
    return 1;
}

// fn_0078a410 exact
struct T {
    s32 choose_charity_teams();  // fn_0078a1e0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
namespace here {
    void free_memory(s32) throw();  // fn_009452ca
}

void NirCharity::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    EntrantList *table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        here::free_memory((s32)table_a);
        this->entry_records = 0;
    }
    EntrantList *table_b = this->entrants;
    if (table_b != 0) {
        here::free_memory((s32)table_b);
        this->entrants = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            EntrantList *entry = (EntrantList *)((s32 *)this->round_ties)[index];
            if (entry != 0) {
                here::free_memory((s32)entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        here::free_memory(this->round_ties);
        this->round_ties = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->choose_charity_teams() < 0) {
        REPORT_ERROR(nir_charity_source, 293);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(nir_charity_source, 300);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(nir_charity_source, 307);
        return;
    }
}
