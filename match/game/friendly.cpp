// friendly.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005c1b90 plays
struct T {
    s8 compose_deadline_news(s32, s32, s32);  // fn_008e91b0
};

s8 AsiaClubChamp::fill_transfer_restriction_text(NewsObject *message, s32 is_done, CompText *comp_text)
{
    s8 restriction_kind = message->get_value(1);
    s8 phase = message->get_value(2);
    s32 nation_index = message->get_value(5);
    if (is_done == 0) {
        return ((T *)this)->compose_deadline_news((s32)message, 0, (s32)comp_text);
    }
    {
        char out[100];
        if (restriction_kind == 3) {
            if (phase == 0) {
                {
                    get_nation_adjective(&nations[nation_index], out, 100, 2);
                    format_text(text_buffer, window_news_format_2, 100, 100, out);
                }
            } else if (phase == 2) {
                {
                    get_nation_adjective(&nations[nation_index], out, 100, 2);
                    format_text(text_buffer, transfer_restriction_text_text_1, 100, 100, out);
                }
            }
        } else {
            if (restriction_kind == 0) {
                if (phase == 0) {
                    {
                        get_nation_adjective(&nations[nation_index], out, 100, 2);
                        format_text(text_buffer, transfer_restriction_text_text_2, 100, 100, out);
                    }
                } else if (phase == 2) {
                    {
                        get_nation_adjective(&nations[nation_index], out, 100, 2);
                        format_text(text_buffer, transfer_restriction_text_text_3, 100, 100, out);
                    }
                }
                comp_text->set_text(text_buffer);
                {
                    return (s32)comp_text->add_replacement(out, 2005, (s32)get_national_team(&nations[nation_index]));
                }
            }
            if (restriction_kind == 1) {
                if (phase == 0) {
                    {
                        get_nation_adjective(&nations[nation_index], out, 100, 2);
                        format_text(text_buffer, transfer_restriction_text_text_4, 100, 100, out);
                    }
                } else if (phase == 2) {
                    {
                        get_nation_adjective(&nations[nation_index], out, 100, 2);
                        format_text(text_buffer, transfer_restriction_text_text_5, 100, 100, out);
                    }
                }
                comp_text->set_text(text_buffer);
                {
                    return (s32)comp_text->add_replacement(out, 2005, (s32)get_national_team(&nations[nation_index]));
                }
            }
            if (restriction_kind == 2) {
                if (phase == 0) {
                    {
                        get_nation_adjective(&nations[nation_index], out, 100, 2);
                        format_text(text_buffer, transfer_restriction_text_text_6, 100, 100, out);
                    }
                } else if (phase == 2) {
                    {
                        get_nation_adjective(&nations[nation_index], out, 100, 2);
                        format_text(text_buffer, transfer_restriction_text_text_7, 100, 100, out);
                    }
                }
            } else {
                return restriction_kind;
            }
        }
        comp_text->set_text(text_buffer);
        {
            return (s32)comp_text->add_replacement(out, 2005, (s32)get_national_team(&nations[nation_index]));
        }
    }
}

// fn_005c1ed0 exact
s32 ItalyRules::is_loan_return_allowed(Club *club, Person *person, char *out, Date *date, s32 reason)
{
    char out_2[100];
    if (date == 0) date = &game_date;
    if (!is_window_open(date, 0)) {
        if (out) {
            get_nation_adjective(&nations[FRANCE], out_2, 100, 10);
            if (club == person->club) format_text(out, loan_return_wait_format, 100, 100, out_2);
            else format_text(out, loan_recall_limit_format, 100, 100, out_2);
        }
        return 0;
    }
    return 1;
}

// fn_005c1f80 exact alone
#include "match.h"
#include "classes.h"
void before() {}
struct FriendlyDateObject { u8 body[0x69]; FriendlyDateObject(); ~FriendlyDateObject() {} };  // fn_005c22c0_005a53c0
#include "disc.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 friendly_source[];
extern "C" u8 FRIENDLY[];
extern "C" u8 nation_count[];
extern "C" u8 competition_count_2[];
extern "C" u8 competitions[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct T {
    s32 load_friendly_state(s32);  // fn_005c8a00
    void init_friendly_nation_list();  // fn_005ca3e0
    void init_friendly_schedule_table();  // fn_005ca4f0
    void init_friendly_rivals();  // fn_005cc2d0
};

struct CompetitionObject { virtual ~CompetitionObject(); CompetitionObject(); };  // fn_0048c580_0048c650
#pragma pack(push, 1)
struct FriendlyManagerObject : CompetitionObject {  // fn_005c1f80_005c22d0
    u8 gap_4[0xa3];
    Date m_a7;
    u8 gap_af[0x2];
    FriendlyDateObject m_b1[127];
    FriendlyManagerObject();
    virtual ~FriendlyManagerObject();
    virtual void no_friendly_restriction();  // fn_005c6b60
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void update_friendly_day();  // fn_005c2460
    virtual void load_friendly_state();  // fn_005c8a00
    virtual void save_friendly_state();  // fn_005c9650
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all_10();  // fn_005a8f60_10
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void return_zero_four_args();  // fn_0048c6a0
    virtual void return_zero_five_args();  // fn_0048c6b0
    virtual void return_zero_six_args();  // fn_0048c6c0
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_default_value_twenty();  // fn_0048c5f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void do_nothing();  // fn_005a53c0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void default_zero_b();  // fn_005b9430
    virtual void default_zero_b_33();  // fn_005b9430_33
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void return_true();  // fn_0048ce90
};
#pragma pack(pop)

FriendlyManagerObject::FriendlyManagerObject()
    : CompetitionObject()
{
    s32 self = (s32)this;
    *(s8 *)(self + 68) = -1;
    check_disc();
    ;
    *(s32 *)(self + 4) = *(s32 *)FRIENDLY * 107 + *(s32 *)competitions;
    *(s16 *)(self + 175) = *(s32 *)competition_count_2 - 127;
    Date date(24, 5, 1998, -1);
    Date date_2(3, 0, 1998, -1);
    *(s16 *)(self + 0x34e8) = *(s16 *)&date;
    *(s16 *)(self + 0x34ea) = *(s16 *)&date_2;
    *(s32 *)(self + 0x34c8) = 0;
    *(s32 *)(self + 0x34cc) = 0;
    *(s32 *)(self + 0x34d0) = 0;
    *(s32 *)(self + 0x34d4) = 0;
    *(s32 *)(self + 0x34d8) = 0;
    *(s32 *)(self + 0x34e0) = 0;
    *(s32 *)(self + 0x34e4) = 0;
    ((T *)self)->init_friendly_schedule_table();
    ((T *)self)->init_friendly_nation_list();
    ((T *)self)->init_friendly_rivals();
    s32 memory = allocate(*(s32 *)nation_count * 4);
    *(s32 *)(self + 0x34f6) = memory;
    if (memory == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 105);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else if (((T *)self)->load_friendly_state(1) == 0) {
        for (s32 i = 0; i < 127; i++) {
            *(s32 *)(self + 277 + i * 105 - 100) = 0;
            *(s8 *)(self + 277 + i * 105) = i;
            *(s32 *)(self + 277 + i * 105 + 1) = 0;
        }
        s32 count = 0;
        if (*(s32 *)nation_count > 0) {
            do {
                s32 value = (u32)new ListObject();
                count++;
                *(s32 *)(*(s32 *)(self + 0x34f6) + count * 4 - 4) = value;
            } while (count < *(s32 *)nation_count);
        }
    }
}

// fn_005c22a0 exact
Friendly *Friendly::delete_friendly(u8 flag)
{
    Friendly *self = this;
    self->free_friendly_tables();
    if ((flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_005c22c0 exact
Friendly *Friendly::reset_friendly_date()
{
    Friendly *self = this;
    ((Date *)&self->competition)->init_default_date_2();
    return self;
}

// fn_005c22d0 exact
struct Each69_fn_005a53c0 { u8 body[0x69]; ~Each69_fn_005a53c0() {} };
struct V0_0 {  virtual void call(s32); };
struct fn_0048c650 { virtual ~fn_0048c650(); };
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_005c22d0 : fn_0048c650 {
    u8 gap_4[0xa3];
    Blank m_a7;
    u8 gap_a8[0x9];
    Each69_fn_005a53c0 m_b1[127];
    virtual ~fn_005c22d0();
    virtual void no_friendly_restriction();  // fn_005c6b60
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void update_friendly_day();  // fn_005c2460
    virtual void load_friendly_state();  // fn_005c8a00
    virtual void save_friendly_state();  // fn_005c9650
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all_10();  // fn_005a8f60_10
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void return_zero_four_args();  // fn_0048c6a0
    virtual void return_zero_five_args();  // fn_0048c6b0
    virtual void return_zero_six_args();  // fn_0048c6c0
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_default_value_twenty();  // fn_0048c5f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void do_nothing();  // fn_005a53c0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void default_zero_b();  // fn_005b9430
    virtual void default_zero_b_33();  // fn_005b9430_33
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void return_true();  // fn_0048ce90
};
#pragma pack(pop)

fn_005c22d0::~fn_005c22d0()
{
    Friendly *self = (Friendly *)this;
    u8 frame[4];
    CompScreens *entry_list;
    char *friendly_schedule;
    char *release_dates;
    s32 field_address = (s32)self + 278;
    for (s32 left = 127; left != 0; left--) {
        if (*(s32 *)(field_address - 101) != 0) {
            s32 schedule_entry = *(s32 *)field_address;
            if (schedule_entry != 0) {
                ((V0_0 *)schedule_entry)->call(1);
            }
        }
        field_address += 105;
    }
    release_dates = self->release_dates;
    if (release_dates != 0) {
        free_memory((s32)release_dates);
    }
    s32 friendly_records = (s32)self->friendly_records;
    if (friendly_records != 0) {
        ((CompScreens *)friendly_records)->delete_all_items();
        delete_object(friendly_records);
    }
    s32 day_list = (s32)self->day_list;
    if (day_list != 0) {
        ((CompScreens *)day_list)->delete_all_items();
        delete_object(day_list);
    }
    s32 match_list = (s32)self->match_list;
    if (match_list != 0) {
        ((CompScreens *)match_list)->delete_all_items();
        delete_object(match_list);
    }
    s32 friendly_list = (s32)self->friendly_list;
    if (friendly_list != 0) {
        ((CompScreens *)friendly_list)->delete_all_items();
        delete_object(friendly_list);
    }
    friendly_schedule = (char *)self->friendly_schedule;
    if (friendly_schedule != 0) {
        free_memory((s32)friendly_schedule);
    }
    RoundScheduleEntry *nations_list = self->nations_by_reputation;
    if (nations_list != 0) {
        free_memory((s32)nations_list);
    }
    if (self->entry_lists != 0) {
        for (s32 i = 0; i < nation_count; i++) {
            entry_list = (CompScreens *)((s32 *)self->entry_lists)[i];
            if (entry_list != 0) {
                entry_list->delete_all_items();
                delete_object((s32)entry_list);
            }
        }
        free_memory(self->entry_lists);
    }
    s32 *rival_pairs = self->rival_pairs;
    if (rival_pairs != 0) {
        free_memory((s32)rival_pairs);
    }
}

// fn_005c2460 plays
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
    Date add_weeks_to_date(s32);  // fn_0054c770
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
};
void before() {}

s8 Friendly::update_friendly_day(Date *date, s32 active)
{
    char frame__28[32];
    LinkedList *day_list;
    s32 *item;
    LinkedList *friendly_records;
    LinkedList *friendly_list;
    LinkedList *match_list;
    Person *competition;
    if (active != 0) {
        s16 day = (*date).day;
        if (day == *(u16 *)&this->field_34ea || day == this->field_34e8) {
            competition = game_start_date_second_word;
            *(s32 *)((u8 *)&frame__28 + 24) = *(s32 *)&game_start_date;
            *(s32 *)((u8 *)&frame__28 + 28) = (s32)competition;
            if (date_later((u32)((u8 *)&frame__28 + 24), (u32)&((T *)date)->add_weeks_to_date(8)) == 0) {
                ((ClubRecords2 *)((s32)this + 167))->copy_date(date);
                build_friendly_club_list();
                Date date_2 = ((T *)&game_date)->subtract_weeks_from_date(52);
                FriendlyTournament *record = (FriendlyTournament *)((s32)this + 177);
                for (s32 left = 127; left != 0; left--) {
                    if (record->host_club != 0 && ((T *)&record->start_date)->is_date_before(*(s32 *)&date_2, date_2.leap) != 0 && record->cup != 0) {
                        cancel_friendly_match(record, 0);
                    }
                    record++;
                }
            } else {
                return 1;
            }
        }
        play_due_friendlies();
        update_friendly_schedule_day();
        match_list = this->match_list;
        if (match_list != 0) {
            s16 item_total = match_list->item_count;
            match_list->current_node = match_list->head_node;
            if (item_total > 0) {
                s32 count = item_total;
                do {
                    s32 item_2 = this->match_list->next_item();
                    if (item_2 != 0) {
                        FriendlyTournament *entry = (FriendlyTournament *)*(s32 *)item_2;
                        this->match_list->remove_matching_item((char *)item_2);
                        schedule_friendly_clubs(entry, 1, 0);
                    }
                    count--;
                    this->match_list->current_node = this->match_list->head_node;
                } while (count != 0);
            }
        }
        friendly_list = this->friendly_list;
        if (friendly_list != 0) {
            friendly_list->current_node = friendly_list->head_node;
            s32 item_3 = this->friendly_list->next_item();
            if (item_3 != 0) {
                do {
                    process_friendly_day((Date *)*(s32 *)item_3, 0);
                    item_3 = this->friendly_list->next_item();
                } while (item_3 != 0);
            }
        }
        friendly_records = this->friendly_records;
        if (friendly_records != 0) {
            friendly_records->current_node = friendly_records->head_node;
            item = (s32 *)this->friendly_records->next_item();
            if (item != 0) {
                do {
                    if (item[4] == 0 || item[5] == 0) {
                        this->friendly_records->remove_matching_item((char *)item);
                    }
                    s32 leap = date->leap;
                    *(s32 *)((u8 *)&frame__28 + 16) = *(s32 *)date;
                    *(s32 *)((u8 *)&frame__28 + 20) = leap;
                    if (date_later((u32)((u8 *)&frame__28 + 16), (s32)item) != 0) {
                        this->friendly_records->remove_matching_item((char *)item);
                    }
                    item = (s32 *)this->friendly_records->next_item();
                } while (item != 0);
            }
        }
        FriendlyTournament *record_2 = (FriendlyTournament *)((s32)this + 177);
        for (s32 count_2 = 127; count_2 != 0; count_2--) {
            if (record_2->host_club != 0 && record_2->cup == 0) {
                s32 leap_2 = date->leap;
                *(s32 *)((u8 *)&frame__28 + 8) = *(s32 *)date;
                *(s32 *)((u8 *)&frame__28 + 12) = leap_2;
                if (date_later((u32)((u8 *)&frame__28 + 8), (u32)&((T *)&record_2->start_date)->subtract_days_from_date(2)) != 0) {
                    cancel_friendly_match(record_2, 0);
                }
            }
            record_2++;
        }
        day_list = this->day_list;
        if (day_list != 0) {
            day_list->current_node = day_list->head_node;
            s32 item_4 = this->day_list->next_item();
            if (item_4 != 0) {
                do {
                    s32 slot_entry_field_address = item_4 + 21;
                    for (s32 count_3 = 10; count_3 != 0; count_3--) {
                        s32 leap_3 = date->leap;
                        *(s32 *)&frame__28 = *(s32 *)date;
                        *(s32 *)((u8 *)&frame__28 + 4) = leap_3;
                        if (date_later((u32)&frame__28, (u32)&((T *)(slot_entry_field_address - 12))->subtract_days_from_date(2)) != 0) {
                            *(s32 *)slot_entry_field_address = 0;
                        }
                        slot_entry_field_address += 25;
                    }
                    item_4 = this->day_list->next_item();
                } while (item_4 != 0);
            }
        }
    }
    return 1;
}

// fn_005c27a0 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 Friendly::build_friendly_club_list()
{
    char unused[256];
    char unused_2[256];
    char *pointers;
    char *entries;
    CompScreens *comp_screens;
    char *text;
    char **count;
    Club *clubs_2;
    s32 result;
    s16 entry_count = 0;
    entries = (char *)allocate(club_count * 22);
    if (entries == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(friendly_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 394);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    clubs_2 = clubs;
    for (s16 i = 0; i < club_count; i++) {
        if (is_national_team(clubs_2) == 0 && clubs_2->nation != 0) {
            ((Row22 *)entries)[entry_count].field_0 = clubs_2->id;
            ((Row22 *)entries)[entry_count].field_4 = 0;
            ((Row22 *)entries)[entry_count].field_5 = clubs_2->reputation / 500;
            ((Row22 *)entries)[entry_count].field_6 = clubs_2->nation->id;
            ((Row22 *)entries)[entry_count].field_a = 0;
            ((Row22 *)entries)[entry_count].field_12 = 0;
            ((Row22 *)entries)[entry_count].field_e = -1;
            ((Row22 *)entries)[entry_count].field_10 = -1;
            entry_count++;
        }
        clubs_2++;
    }
    s16 count_2 = entry_count;
    here::sort_array((s32)entries, count_2, 22, (u32)compare_friendly_by_strength);
    pointers = (char *)allocate(count_2 * 4);
    if (entry_count > 0) {
        count = (char **)pointers;
        text = entries;
        s32 count_3 = count_2;
        do {
            *count = text;
            text += 22;
            count++;
            count_3--;
        } while (count_3 != 0);
    }
    here::sort_array((s32)pointers, count_2, 4, (u32)compare_friendly_by_nation);
    schedule_friendly_slots(pointers, count_2);
    plan_friendly_matches(entries, pointers, count_2);
    plan_friendly_round(entries, pointers, count_2);
    if (entry_count > 0) {
        s32 entry_address = (s32)&((Row22 *)entries)->field_12;
        while (count_2 != 0) {
            comp_screens = (CompScreens *)*(s32 *)(entry_address - 8);
            if (comp_screens != 0) {
                comp_screens->delete_all_items();
                delete_object((s32)comp_screens);
            }
            CompScreens *list_screens = (CompScreens *)*(s32 *)entry_address;
            if (list_screens != 0) {
                list_screens->delete_all_items();
                delete_object((s32)list_screens);
            }
            entry_address += 22;
            count_2--;
        }
    }
    here::free_memory((s32)entries);
    return here::free_memory((s32)pointers);
}

// fn_005c2990 exact
u32 Friendly::is_friendly_competition(Competition *arg)
{
    Friendly *self = this;
    Competition *own_competition;
    own_competition = self->competition;
    return arg == own_competition;
}

// fn_005c29b0 exact
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};

s32 Friendly2::is_competition_page_available(s32 club, s32 date)
{
    char text[8];
    Date *date_b;
    if (club != this->field_4 && *(s32 *)club < competition_count_2 - 127) {
        return 1;
    }
    s32 offset = (s8)(*(s8 *)club - this->field_af) * 105 + (s32)this;
    if (*(s32 *)(offset + 177) != 0) {
        date_b = (Date *)(offset + 181);
        *(Words2 *)text = *(Words2 *)date;
        if (date_later((u32)text, (u32)&((T *)date_b)->subtract_days_from_date(7)) != 0 && (*(Words2 *)text = *(Words2 *)date, date_earlier((u32)text, (u32)&((T *)date_b)->add_days_to_date(7)) != 0)) {
            return 1;
        }
    }
    return 0;
}

// fn_005c2ae0 plays
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
};
#pragma pack(1)
void before() {}

u32 Friendly::play_due_friendlies()
{
    struct Frame {
        u8 unused[4];
        s32 clash_third_output;
        s32 clash_second_output;
        s32 part_c;
        u8 unused_2[32];
    } frame;
    char *entry_b;
    ClubRecords2 *result;
    Date date = ((T *)&game_date)->add_weeks_to_date(1);
    s32 list = (s32)this->release_dates;
    if (list != 0) {
        if (this->next_release_index < this->release_date_count) {
            do {
                s32 index = this->next_release_index;
                entry_b = this->release_dates;
                s32 index_b = *(s32 *)&date;
                s32 entry = index * 20 + (s32)entry_b;
                list = entry;
                if (date.year == *(s16 *)(entry + 2) && (s16)index_b == *(s16 *)list) {
                    s32 home_club_id = *(s32 *)(list + 8);
                    s32 away_club_id = *(s32 *)(list + 12);
                    s32 extra_club_id = *(s32 *)(list + 16);
                    Date date_2 = *(Date *)list;
                    if (home_club_id != -1 && extra_club_id != -1 && away_club_id != -1) {
                        s32 away_club_offset = away_club_id * 581;
                        if (check_friendly_clash((Club *)(away_club_offset + (s32)clubs), &date_2, (u32)&frame.part_c, (u32)&frame.clash_second_output, (u32)&frame.clash_third_output, 0, 0, 0, 1) == 1) {
                            s32 extra_club_offset = extra_club_id * 581;
                            if (check_friendly_clash((Club *)(extra_club_offset + (s32)clubs), &date_2, (u32)&frame.part_c, (u32)&frame.clash_second_output, (u32)&frame.clash_third_output, 0, 0, 0, 1) == 1) {
                                if (home_club_id == away_club_id) {
                                    result = add_friendly_match(&clubs[home_club_id], (s32)this->release_dates + this->next_release_index * 20, (Club *)(extra_club_offset + (s32)clubs), 1);
                                } else {
                                    result = add_friendly_match(&clubs[home_club_id], (s32)this->release_dates + this->next_release_index * 20, (Club *)(away_club_offset + (s32)clubs), 0);
                                }
                                if (result != 0) {
                                    queue_friendly_news((u32)result);
                                }
                            }
                        }
                        this->next_release_index++;
                    } else {
                        this->next_release_index = index + 1;
                    }
                } else if (date_earlier((u32)&date, list) == 0) {
                    if (date_later((u32)&date, list) != 0) {
                        this->next_release_index = index + 1;
                    }
                } else {
                    return list;
                }
            } while (this->next_release_index < this->release_date_count);
        }
        free_memory((s32)this->release_dates);
        list = 0;
        this->release_dates = 0;
        this->release_date_count = 0;
        this->field_34e4 = 0;
    }
    return list;
}

// fn_005c2d40 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct PlaceholderDateObject { u8 body[0x8]; PlaceholderDateObject(); ~PlaceholderDateObject() {} };  // fn_0054a110_005a53c0

extern "C" s32 competition_objects;
extern "C" s32 game_date;
extern "C" s16 game_year;
extern "C" u8 nation_season_table[];
extern "C" u32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void compare_friendly_by_nation();  // fn_005c5290
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
    void schedule_friendly_slots(u32, s32);  // fn_005c2d40
};
#pragma pack(1)

void T::schedule_friendly_slots(u32 friendly_entries, s32 friendly_count)
{
    struct Frame {
        u8 unused_0[4];
        s32 values_4[2];
        u8 unused_c[64];
        char text_4c[24];
        u8 unused_64[12];
    } frame;
    Friendly *self = (Friendly *)((s32)this);
    s32 nations_left;
    u32 last_slot;
    u32 next_slot;
    u32 found_slot;
    u32 previous_slot;
    s32 days_until_date;
    s32 earliest_day;
    s32 new_list;
    s32 second_entrant_club_id;
    s32 second_entrant_club;
    s32 cup_entrants;
    s32 super_cup;
    s32 super_cup_ref;
    s32 nation_entry;
    s32 club_id;
    s32 first_entrant_club_id;
    s32 first_entrant_club;
    s32 nation_id;
    s32 key_nation;
    s32 first_round;
    s32 entry_nation;
    PlaceholderDateObject values[2];
    nation_entry = (u32)nation_season_table;
    nations_left = 35;
    while (nations_left != 0) {
        entry_nation = *(s32 *)nation_entry;
        if (entry_nation != 0 && *(s8 *)(entry_nation + 284) != 0) {
            super_cup_ref = *(s32 *)(nation_entry + 38);
            if (super_cup_ref != 0) {
                super_cup = *(s32 *)(competition_objects + *(s32 *)super_cup_ref * 4);
                if (super_cup != 0 && *(s8 *)(super_cup + 67) == 1) {
                    ((T *)(u32)(u8 *)&values)->copy_date((u32)&(Date(*(s16 *)(*(s32 *)(super_cup + 163) + 3), *(s8 *)(*(s32 *)(super_cup + 163) + 5))));
                    first_round = *(s32 *)(super_cup + 163);
                    if (*(s8 *)(first_round + 33) == 2) {
                        ((T *)(u32)(u8 *)&values)->copy_date((u32)&(((Plain *)(u32)&(Date(*(s16 *)(first_round + 3), *(s8 *)(first_round + 5))))->add_days_to_date(*(s8 *)(*(s32 *)(super_cup + 163) + 34))));
                    }
                    cup_entrants = *(s32 *)(super_cup + 167);
                    first_entrant_club = *(s32 *)cup_entrants;
                    if (first_entrant_club != 0) {
                        first_entrant_club_id = *(s32 *)first_entrant_club;
                    } else {
                        first_entrant_club_id = -1;
                    }
                    second_entrant_club = *(s32 *)(cup_entrants + 6);
                    if (second_entrant_club != 0) {
                        second_entrant_club_id = *(s32 *)second_entrant_club;
                    } else {
                        second_entrant_club_id = -1;
                    }
                } else {
                    first_entrant_club_id = -1;
                    second_entrant_club_id = -1;
                }
            } else {
                first_entrant_club_id = -1;
                second_entrant_club_id = -1;
            }
            Date date = ((T *)(nation_entry + 42))->subtract_weeks_from_date(1);
            days_until_date = (u16)(*(s16 *)((u8 *)&date + 2) - game_year) * 365 + *(s32 *)&date - game_date;
            earliest_day = days_until_date - 18;
            if ((s16)earliest_day < 3) {
                earliest_day = 3;
            }
            key_nation = *(s32 *)nation_entry;
            *(s32 *)frame.text_4c = 0;
            *(s8 *)(frame.text_4c + 4) = 0;
            *(s8 *)(frame.text_4c + 5) = -1;
            *(s32 *)(frame.text_4c + 6) = *(s32 *)key_nation;
            *(s32 *)(frame.text_4c + 10) = 0;
            *(s32 *)(frame.text_4c + 14) = 0;
            *(s32 *)(frame.text_4c + 18) = 0;
            frame.values_4[0] = (u32)frame.text_4c;
            found_slot = search_sorted_array((u32)frame.values_4, friendly_entries, friendly_count, 4, (u32)compare_friendly_by_nation);
            if (found_slot != 0) {
                if (found_slot > friendly_entries) {
                    nation_id = *(s32 *)*(s32 *)nation_entry;
                    do {
                        previous_slot = found_slot - 4;
                        if (*(s32 *)(*(s32 *)(found_slot - 4) + 6) != nation_id) {
                            goto go_on_2;
                        }
                        found_slot = previous_slot;
                    } while (previous_slot > friendly_entries);
                    found_slot = previous_slot;
                }
                go_on_2:;
                last_slot = friendly_entries + friendly_count * 4 - 4;
                if (found_slot < last_slot) {
                    do {
                        club_id = *(s32 *)*(s32 *)found_slot;
                        if ((s32)((Club *)(*(s32 *)&clubs + club_id * 581))->nation != *(s32 *)nation_entry) {
                            break;
                        }
                        if (club_id == first_entrant_club_id || club_id == second_entrant_club_id) {
                            new_list = (u32)new ListObject();
                            *(s32 *)(*(s32 *)found_slot + 18) = new_list;
                        }
                        next_slot = found_slot + 4;
                        *(s16 *)(*(s32 *)found_slot + 14) = earliest_day;
                        *(s16 *)(*(s32 *)found_slot + 16) = days_until_date;
                        found_slot = next_slot;
                    } while (next_slot < last_slot);
                }
            }
        }
        nation_entry += 72;
        nations_left--;
    }
}

// fn_005c3040 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" s32 INTER_TOTO_CUP;
extern "C" s32 competition_objects;
extern "C" u8 g_00ae23b4[];
extern "C" u8 game_date[];
extern "C" s16 game_year;
extern "C" u8 nation_season_table[];
extern "C" u8 nation_season_start_dates[];
extern "C" u8 nation_season_end_dates[];
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 random_below(s32);  // fn_0090cfc0
extern "C" u32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void compare_friendly_by_nation();  // fn_005c5290
struct T {
    Date subtract_weeks_from_date(s32);  // fn_0054cab0
    void plan_friendly_matches(s32, u32, s32);  // fn_005c3040
    void schedule_friendly_event(s32, s8, s8);  // fn_005c3be0
    void schedule_friendly_pairs(s32, s32, s8);  // fn_005c4040
    s32 pick_friendly_partner_nation(s32);  // fn_005c4680
    s32 find_friendly_opponent(s32, s32, s32, s8, s32);  // fn_005c4cb0
    s32 find_friendly_opponent_in_nation(s32, s32, s32, s8, s32);  // fn_005c5040
    void append_item(s32, s32);  // fn_0068d0d0
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }
#pragma pack(1)

void T::plan_friendly_matches(s32 clubs, u32 entries, s32 count)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[8];
        u8 unused_c[8];
        char text_14[8];
        char text_1c[8];
        u8 unused_24[8];
        char text_2c[8];
        char text_34[24];
        char text_4c[24];
        s32 values_64[10];
        u8 unused_8c[12];
    } frame;
    u8 text[16];
    s32 self = (s32)this;
    u8 group_members[52];







    s32 nations_left;
    u32 cursor_end;
    u32 entry_cursor;
    u32 previous_cursor;
    s8 wanted_count;
    s8 extra_friendlies;
    s32 member;
    s8 max_reputation_gap;
    s32 member_club;
    s32 club_address;
    s32 own_club_id;
    s32 club_partway_address;
    s32 clubs_base;
    s32 friendly_opponent;
    s32 opponent_new_list;
    s32 own_new_list;
    s8 opponent_count_after;
    s8 opponent_count_before;
    s8 own_friendly_count;
    s32 division;
    s32 listed_member;
    s32 clubs_start;
    s32 saved_season_entry;
    s32 season_entry;
    s32 nation_id;
    s32 host_nation;
    s32 end_date_second_word;
    s32 end_date_address;
    s32 start_date_word;
    u16 current_year;
    u16 start_year;
    s32 season_nation;
    s8 nation_index;
    s8 event_kind;
    s32 fourth_third_list;
    s32 third_opponents_address;
    s32 third_fourth_list;
    s32 partner_member;
    s32 fourth_partner_list;
    s32 partner_opponents_address;
    s32 partner_fourth_list;
    s32 fourth_member;
    s32 first_member;
    s32 fourth_first_list;
    s32 first_opponents_address;
    s8 outer_index;
    s8 inner_index;
    s32 inner_member_address;
    s32 outer_member_address;
    s8 fourth_attempts;
    s32 chosen_member;
    u32 member_cursor;
    u32 earlier_cursor;
    s32 second_member;
    s32 third_second_list;
    s32 second_opponents_address;
    s32 second_third_list;
    s32 opening_member;
    s32 third_opening_list;
    s32 opening_opponents_address;
    s32 opening_third_list;
    s8 third_attempts;
    s32 rival_member;
    s32 leader_member;
    s32 rival_new_list;
    s32 leader_opponents_address;
    s32 leader_new_list;
    s8 second_attempts;
    u32 members_end;
    s32 best_score;
    s8 member_score;
    s32 candidate_member;
    s32 candidate_club;
    s8 nation_limit;
    s32 table_offset;
    s32 wanted_nation_id;
    s32 keyed_nation_id;
    s32 keyed_nation;
    s32 opening_date_word;
    u16 opening_year;
    s32 table_nation;
    current_year = game_year;
    if (current_year != 2001) {
        for (nation_index = 0; nation_index < 35; nation_index++) {
            table_offset = nation_index * 72;
            table_nation = *(s32 *)((u32)nation_season_table + table_offset);
            if (table_nation != 0 && *(s8 *)(table_nation + 284) != 0) {
                *(Words2 *)frame.text_14 = *(Words2 *)((u32)nation_season_start_dates + table_offset);
                opening_date_word = *(s32 *)frame.text_14;
                opening_year = *(u16 *)(frame.text_14 + 2);
                if (opening_year >= current_year && (opening_year > current_year || (s16)opening_date_word >= *(s16 *)game_date)) {
                    *(Words2 *)frame.text_1c = *(Words2 *)(u32)&(((T *)((u32)nation_season_end_dates + table_offset))->subtract_weeks_from_date(52));
                    if (date_later((u32)frame.text_1c, (u32)game_date) == 0) {
                        keyed_nation = *(s32 *)((u32)nation_season_table + table_offset);
                        *(s32 *)frame.text_4c = 0;
                        *(s8 *)(frame.text_4c + 4) = 0;
                        *(s8 *)(frame.text_4c + 5) = -1;
                        keyed_nation_id = *(s32 *)keyed_nation;
                        *(s32 *)(frame.text_4c + 10) = 0;
                        *(s32 *)(frame.text_4c + 6) = keyed_nation_id;
                        *(s32 *)(frame.text_4c + 14) = 0;
                        *(s32 *)(frame.text_4c + 18) = 0;
                        *(s32 *)frame.text_4 = (u32)frame.text_4c;
                        member_cursor = search_sorted_array((u32)frame.text_4, entries, count, 4, (u32)compare_friendly_by_nation);
                        if (member_cursor != 0) {
                            if (member_cursor > entries) {
                                wanted_nation_id = *(s32 *)*(s32 *)((u32)nation_season_table + table_offset);
                                do {
                                    earlier_cursor = member_cursor - 4;
                                    if (*(s32 *)(*(s32 *)(member_cursor - 4) + 6) != wanted_nation_id) {
                                        goto go_on;
                                    }
                                    member_cursor = earlier_cursor;
                                } while (earlier_cursor > entries);
                                member_cursor = earlier_cursor;
                            }
                        go_on:;
                            nation_limit = *(s8 *)(*(s32 *)((u32)nation_season_table + table_offset) + 142);
                            chosen_member = 0;
                            best_score = 255;
                            members_end = entries + count * 4 - 4;
                            if (member_cursor < members_end) {
                                do {
                                    candidate_club = *(s32 *)g_00ae23b4 + *(s32 *)*(s32 *)member_cursor * 581;
                                    if (*(s32 *)(candidate_club + 83) != *(s32 *)((u32)nation_season_table + table_offset) || outer_index >= nation_limit) {
                                        break;
                                    }
                                    if (is_managed_by_human(candidate_club, 1, 1, 0, 0) == 0) {
                                        candidate_member = *(s32 *)member_cursor;
                                        if (*(s32 *)(candidate_member + 18) == 0 && (*(s16 *)game_date != ((Friendly *)self)->field_34e8 || *(s32 *)(*(s32 *)g_00ae23b4 + *(s32 *)candidate_member * 581 + 475) != INTER_TOTO_CUP)) {
                                            member_score = random_below(*(s8 *)(candidate_member + 5));
                                            if (member_score > (s8)best_score) {
                                                chosen_member = *(s32 *)member_cursor;
                                                best_score = (u8)member_score;
                                            }
                                        }
                                    }
                                    member_cursor += 4;
                                } while (member_cursor < members_end);
                                if (chosen_member != 0 && random_below(10) != 0) {
                                    *(s32 *)&group_members = chosen_member;
                                    *(s32 *)((u8 *)&group_members + 4) = 0;
                                    *(s32 *)((u8 *)&group_members + 8) = 0;
                                    *(s32 *)((u8 *)&group_members + 12) = 0;
                                    second_attempts = 0;
                                    while (second_attempts < 50) {
                                        rival_member = *(s32 *)((u8 *)&group_members + 4);
                                        if (rival_member != 0 && *(s32 *)(rival_member + 18) == 0) {
                                            goto go_on_2;
                                        }
                                        second_attempts++;
                                        *(s32 *)((u8 *)&group_members + 4) = ((T *)self)->find_friendly_opponent(chosen_member, clubs, count, (s8)(*(s8 *)(chosen_member + 5) + 1), (u32)(u8 *)&group_members);
                                    }
                                    rival_member = *(s32 *)((u8 *)&group_members + 4);
                                go_on_2:;
                                    leader_member = *(s32 *)&group_members;
                                    leader_opponents_address = leader_member + 10;
                                    if (*(s32 *)leader_opponents_address == 0) {
                                        leader_new_list = (u32)new ListObject();
                                        *(s32 *)leader_opponents_address = leader_new_list;
                                    }
                                    ((T *)*(s32 *)leader_opponents_address)->append_item(rival_member, 4);
                                    if (*(s32 *)(rival_member + 10) == 0) {
                                        rival_new_list = (u32)new ListObject();
                                        *(s32 *)(rival_member + 10) = rival_new_list;
                                    }
                                    ((T *)*(s32 *)(rival_member + 10))->append_item(leader_member, 4);
                                    third_attempts = 0;
                                    while (third_attempts < 50) {
                                        if (*(s32 *)((u8 *)&group_members + 8) != 0 && *(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 18) == 0) {
                                            break;
                                        }
                                        *(s32 *)((u8 *)&group_members + 8) = ((T *)self)->find_friendly_opponent(chosen_member, clubs, count, (s8)(*(s8 *)(chosen_member + 5) + 1), (u32)(u8 *)&group_members);
                                        third_attempts++;
                                    }
                                    opening_member = *(s32 *)&group_members;
                                    opening_opponents_address = opening_member + 10;
                                    if (*(s32 *)(opening_member + 10) == 0) {
                                        opening_third_list = (u32)new ListObject();
                                        *(s32 *)opening_opponents_address = opening_third_list;
                                    }
                                    ((T *)*(s32 *)opening_opponents_address)->append_item(*(s32 *)((u8 *)&group_members + 8), 4);
                                    if (*(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 10) == 0) {
                                        third_opening_list = (u32)new ListObject();
                                        *(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 10) = third_opening_list;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 10))->append_item(opening_member, 4);
                                    second_member = *(s32 *)((u8 *)&group_members + 4);
                                    second_opponents_address = second_member + 10;
                                    if (*(s32 *)(second_member + 10) == 0) {
                                        second_third_list = (u32)new ListObject();
                                        *(s32 *)second_opponents_address = second_third_list;
                                    }
                                    ((T *)*(s32 *)second_opponents_address)->append_item(*(s32 *)((u8 *)&group_members + 8), 4);
                                    if (*(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 10) == 0) {
                                        third_second_list = (u32)new ListObject();
                                        *(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 10) = third_second_list;
                                    }
                                    ((T *)*(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 10))->append_item(second_member, 4);
                                    fourth_attempts = 0;
                                    while (fourth_attempts < 50) {
                                        if (*(s32 *)((u8 *)&group_members + 12) != 0 && *(s32 *)(*(s32 *)((u8 *)&group_members + 12) + 18) == 0) {
                                            break;
                                        }
                                        *(s32 *)((u8 *)&group_members + 12) = ((T *)self)->find_friendly_opponent(chosen_member, clubs, count, (s8)(*(s8 *)(chosen_member + 5) + 1), (u32)(u8 *)&group_members);
                                        fourth_attempts++;
                                    }
                                    outer_index = 0;
                                    outer_member_address = (u32)(u8 *)&group_members;
                                    fourth_member = *(s32 *)((u8 *)&group_members + 12);
                                    do {
                                        inner_index = 0;
                                        inner_member_address = (u32)(u8 *)&group_members;
                                        do {
                                            if (outer_index != inner_index && *(s32 *)outer_member_address == *(s32 *)inner_member_address) {
                                                *(s32 *)inner_member_address = 0;
                                                fourth_member = *(s32 *)((u8 *)&group_members + 12);
                                            }
                                            inner_index++;
                                            inner_member_address += 4;
                                        } while (inner_index < 4);
                                        outer_index++;
                                        outer_member_address += 4;
                                    } while (outer_index < 4);
                                    if (*(s32 *)((u8 *)&group_members + 4) != 0 && *(s32 *)((u8 *)&group_members + 8) != 0 && fourth_member != 0) {
                                        first_member = *(s32 *)&group_members;
                                        first_opponents_address = first_member + 10;
                                        if (*(s32 *)(first_member + 10) == 0) {
                                            *(s32 *)first_opponents_address = (u32)new ListObject();
                                        }
                                        ((T *)*(s32 *)first_opponents_address)->append_item(fourth_member, 4);
                                        if (*(s32 *)(fourth_member + 10) == 0) {
                                            fourth_first_list = (u32)new ListObject();
                                            *(s32 *)(fourth_member + 10) = fourth_first_list;
                                        }
                                        ((T *)*(s32 *)(fourth_member + 10))->append_item(first_member, 4);
                                        partner_member = *(s32 *)((u8 *)&group_members + 4);
                                        partner_opponents_address = partner_member + 10;
                                        if (*(s32 *)(partner_member + 10) == 0) {
                                            partner_fourth_list = (u32)new ListObject();
                                            *(s32 *)partner_opponents_address = partner_fourth_list;
                                        }
                                        ((T *)*(s32 *)partner_opponents_address)->append_item(*(s32 *)((u8 *)&group_members + 12), 4);
                                        if (*(s32 *)(*(s32 *)((u8 *)&group_members + 12) + 10) == 0) {
                                            fourth_partner_list = (u32)new ListObject();
                                            *(s32 *)(*(s32 *)((u8 *)&group_members + 12) + 10) = fourth_partner_list;
                                        }
                                        ((T *)*(s32 *)(*(s32 *)((u8 *)&group_members + 12) + 10))->append_item(partner_member, 4);
                                        third_opponents_address = *(s32 *)((u8 *)&group_members + 8) + 10;
                                        if (*(s32 *)(*(s32 *)((u8 *)&group_members + 8) + 10) == 0) {
                                            third_fourth_list = (u32)new ListObject();
                                            *(s32 *)third_opponents_address = third_fourth_list;
                                        }
                                        ((T *)*(s32 *)third_opponents_address)->append_item(*(s32 *)((u8 *)&group_members + 12), 4);
                                        if (*(s32 *)(*(s32 *)((u8 *)&group_members + 12) + 10) == 0) {
                                            fourth_third_list = (u32)new ListObject();
                                            *(s32 *)(*(s32 *)((u8 *)&group_members + 12) + 10) = fourth_third_list;
                                        }
                                        ((T *)*(s32 *)(*(s32 *)((u8 *)&group_members + 12) + 10))->append_item(*(s32 *)((u8 *)&group_members + 8), 4);
                                        event_kind = 1;
                                        if (random_below(2) == 0) {
                                            event_kind = 2;
                                        }
                                        ((T *)self)->schedule_friendly_event((u32)(u8 *)&group_members, 4, event_kind);
                                    }
                                }
                            }
                        }
                    }
                }
            }
            current_year = game_year;
        }
    }
    season_entry = (u32)nation_season_table;
    *(s32 *)frame.text_4 = 35;
    while (1) {
        season_nation = *(s32 *)season_entry;
        if (season_nation != 0 && *(s8 *)(season_nation + 284) != 0) {
            *(Words2 *)frame.text_2c = *(Words2 *)(season_entry + 42);
            start_date_word = *(s32 *)frame.text_2c;
            start_year = *(u16 *)(frame.text_2c + 2);
            if (start_year >= current_year && (start_year > current_year || (s16)start_date_word >= *(s16 *)game_date)) {
                Date &o_frame_3c = *new (text) Date(((T *)(season_entry + 57))->subtract_weeks_from_date(52));
                end_date_address = (u32)&o_frame_3c;
                end_date_second_word = *(s32 *)(end_date_address + 4);
                *(s32 *)&(*(u8 (*)[8])(text + 8)) = *(s32 *)end_date_address;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = end_date_second_word;
                if (date_later((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), (u32)game_date) == 0) {
                    host_nation = *(s32 *)season_entry;
                    *(s32 *)frame.text_34 = 0;
                    *(s8 *)(frame.text_34 + 4) = 0;
                    *(s8 *)(frame.text_34 + 5) = -1;
                    *(s32 *)(frame.text_34 + 6) = *(s32 *)host_nation;
                    *(s32 *)(frame.text_34 + 10) = 0;
                    *(s32 *)(frame.text_34 + 14) = 0;
                    *(s32 *)(frame.text_34 + 18) = 0;
                    *(s32 *)frame.text_1c = (u32)frame.text_34;
                    entry_cursor = search_sorted_array((u32)frame.text_1c, entries, count, 4, (u32)compare_friendly_by_nation);
                    if (entry_cursor != 0) {
                        if (entry_cursor > entries) {
                            nation_id = *(s32 *)*(s32 *)season_entry;
                            do {
                                previous_cursor = entry_cursor - 4;
                                if (*(s32 *)(*(s32 *)(entry_cursor - 4) + 6) != nation_id) {
                                    goto go_on_3;
                                }
                                entry_cursor = previous_cursor;
                            } while (previous_cursor > entries);
                            entry_cursor = previous_cursor;
                        }
                    go_on_3:;
                        cursor_end = entries + count * 4 - 4;
                        saved_season_entry = season_entry;
                        if (entry_cursor < cursor_end) {
                            do {
                                listed_member = *(s32 *)entry_cursor;
                                clubs_start = *(s32 *)g_00ae23b4;
                                if (*(s32 *)(*(s32 *)listed_member * 581 + clubs_start + 83) != *(s32 *)saved_season_entry) {
                                    break;
                                }
                                if (is_managed_by_human(clubs_start + *(s32 *)listed_member * 581, 1, 1, 0, 0) == 0) {
                                    clubs_base = *(s32 *)g_00ae23b4;
                                    if (*(s16 *)game_date != (u16)*(s16 *)(self + 0x34e8) || *(s32 *)(*(s32 *)*(s32 *)entry_cursor * 581 + clubs_base + 475) != INTER_TOTO_CUP) {
                                        member = *(s32 *)entry_cursor;
                                        if (*(s32 *)(member + 10) == 0) {
                                            own_club_id = *(s32 *)member;
                                            club_partway_address = clubs_base + own_club_id;
                                            club_address = own_club_id * 580 + club_partway_address;
                                            division = *(s32 *)(club_address + 87);
                                            member_club = club_address;
                                            if (division != 0 && *(s32 *)(competition_objects + *(s32 *)division * 4) != 0 && *(s8 *)(member + 4) <= 4 && random_below(3) != 0) {
                                                *(s32 *)frame.text_14 = ((T *)self)->pick_friendly_partner_nation(member_club);
                                                if (*(s32 *)frame.text_14 != 0) {
                                                    max_reputation_gap = *(s16 *)(member_club + 128) / 500 + (random_below(2) + 1);
                                                    extra_friendlies = random_below(2);
                                                    own_friendly_count = *(s8 *)(member + 4);
                                                    wanted_count = extra_friendlies + 3;
                                                    *(s8 *)(frame.text_4 + 4) = 0;
                                                    if (own_friendly_count < wanted_count) {
                                                        do {
                                                            friendly_opponent = ((T *)self)->find_friendly_opponent_in_nation(member, entries, count, max_reputation_gap, *(s32 *)frame.text_14);
                                                            if (friendly_opponent == 0) {
                                                                break;
                                                            }
                                                            opponent_count_before = *(s8 *)(frame.text_4 + 4);
                                                            opponent_count_after = opponent_count_before + 1;
                                                            frame.values_64[opponent_count_before] = friendly_opponent;
                                                            *(s8 *)(frame.text_4 + 4) = opponent_count_after;
                                                            if (*(s32 *)(member + 10) == 0) {
                                                                own_new_list = (u32)new ListObject();
                                                                *(s32 *)(member + 10) = own_new_list;
                                                            }
                                                            ((T *)*(s32 *)(member + 10))->append_item(friendly_opponent, 4);
                                                            if ((s32)((FriendlyClub *)friendly_opponent)->opponents == 0) {
                                                                opponent_new_list = (u32)new ListObject();
                                                                *(s32 *)(friendly_opponent + 10) = opponent_new_list;
                                                            }
                                                            ((T *)(s32)((FriendlyClub *)friendly_opponent)->opponents)->append_item(member, 4);
                                                            *(s8 *)(member + 4) += 1;
                                                            ((FriendlyClub *)friendly_opponent)->friendly_count += 1;
                                                            max_reputation_gap = (s32)((double)max_reputation_gap * 0.8);
                                                            if (max_reputation_gap < 1) {
                                                                max_reputation_gap = 10;
                                                            }
                                                        } while (*(s8 *)(member + 4) < wanted_count);
                                                        if (*(s8 *)(frame.text_4 + 4) > 1) {
                                                            ((T *)self)->schedule_friendly_pairs(*(s32 *)entry_cursor, (u32)frame.values_64, *(s8 *)(s32 *)(frame.text_4 + 4));
                                                        }
                                                    }
                                                    saved_season_entry = season_entry;
                                                }
                                            }
                                        }
                                    }
                                }
                                entry_cursor += 4;
                            } while (entry_cursor < cursor_end);
                            season_entry = saved_season_entry;
                        }
                    }
                }
            }
        }
        season_entry += 72;
        nations_left = *(s32 *)frame.text_4 -= 1;
        if (nations_left == 0) {
            break;
        }
        current_year = game_year;
    }
}

// fn_005c3be0 plays alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 friendly_source[];
extern "C" u8 schedule_friendly_event_text_2[];  // g_009cd0d0
extern "C" u8 schedule_friendly_event_text_1[];  // g_009cd0e0
extern "C" u8 g_00ae23b4[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
extern "C" u8 text_buffer[];
extern "C" s8 g_00de1f7c;
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct Plain {
    s16 day, year;
    s32 leap;
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    u32 schedule_friendly_event(s32, s8, s8);  // fn_005c3be0
    void add_friendly_news_club(s32);  // fn_005c5310
    s32 create_friendly_slot(s32, s8, s32, s8, s8, s16, s16, s16, s32, s32);  // fn_005c6e00
    void append_item(s32, s32);  // fn_0068d0d0
};

u32 T::schedule_friendly_event(s32 clubs, s8 club_count, s8 kind)
{
    s32 self = (s32)this;
    u8 club_list[16];
    s32 was_scheduled;
    s8 days_after;
    s8 raised_count;
    s32 friendly_slot;
    s8 lead_days;
    s16 latest_day = 0;
    s16 earliest_day = 365;
    latest_day = 0;
    earliest_day = 365;
    if (club_count > 0) {
        s32 clubs_to_check = club_count;
        s32 range_cursor = clubs;
        do {
            s32 club_entry = *(s32 *)range_cursor;
            s16 entry_latest_day = *(s16 *)(club_entry + 14);
            if (entry_latest_day != -1) {
                if (entry_latest_day > latest_day) {
                    latest_day = entry_latest_day;
                }
                s16 entry_earliest_day = *(s16 *)(club_entry + 16);
                if (entry_earliest_day < earliest_day) {
                    earliest_day = entry_earliest_day;
                }
            }
            range_cursor += 4;
            clubs_to_check--;
        } while (clubs_to_check != 0);
    }
    switch (kind) {
    case 1:
    case 10:
        lead_days = 2;
        break;
    case 2:
        lead_days = 3;
        break;
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3864);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    case 0:
    case 3:
    case 4:
    case 11:
        lead_days = 1;
        break;
    }
    s16 target_day = earliest_day - lead_days;
    if (latest_day >= target_day) {
        was_scheduled = 0;
    } else {
        Date event_date = ((T *)(self + 167))->add_days_to_date(target_day);
        if (target_day - latest_day > 6 && ((T *)(u32)(u8 *)&event_date)->weekday() != 5) {
            do {
                ((T *)(u32)(u8 *)&event_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&event_date)->subtract_days_from_date(1)));
            } while (((T *)(u32)(u8 *)&event_date)->weekday() != 5);
        }
        s32 clubs_base = *(s32 *)g_00ae23b4;
        s32 club = *(s32 *)*(s32 *)clubs * 581 + clubs_base;
        if (club_count > 0) {
            s32 clubs_to_copy = club_count;
            s32 list_cursor = (u32)club_list;
            do {
                s32 next_list_cursor = list_cursor + 4;
                clubs_to_copy--;
                *(s32 *)list_cursor = *(s32 *)*(s32 *)(clubs + list_cursor - (u32)club_list) * 581 + clubs_base;
                list_cursor = next_list_cursor;
            } while (clubs_to_copy != 0);
        }
        if (kind == 1) {
            format_text((u32)text_buffer, (u32)schedule_friendly_event_text_1);
            g_00de1f7c = 0;
            friendly_slot = ((T *)self)->create_friendly_slot(club, 1, (u32)(u8 *)&event_date, 0, 1, 0, 1, club_count, (u32)club_list, (u32)text_buffer);
        } else {
            format_text((u32)text_buffer, (u32)schedule_friendly_event_text_2);
            g_00de1f7c = 0;
            friendly_slot = ((T *)self)->create_friendly_slot(club, kind, (u32)(u8 *)&event_date, 3, 1, 0, 0, club_count, (u32)club_list, (u32)text_buffer);
        }
        ((T *)self)->add_friendly_news_club(friendly_slot);
        if (club_count > 0) {
            s32 clubs_to_count = club_count;
            s32 counter_cursor = clubs;
            do {
                if (*(s32 *)(*(s32 *)counter_cursor + 18) == 0) {
                    s32 new_list = (u32)new ListObject();
                    *(s32 *)(*(s32 *)counter_cursor + 18) = new_list;
                }
                s32 counted_entry = *(s32 *)counter_cursor;
                s32 entry_count_address = counted_entry + 4;
                if (kind == 1) {
                    raised_count = *(s8 *)entry_count_address + 2;
                } else {
                    raised_count = *(s8 *)entry_count_address + 3;
                }
                counter_cursor += 4;
                clubs_to_count--;
                *(s8 *)(counted_entry + 4) = raised_count;
            } while (clubs_to_count != 0);
        }
        switch (kind) {
        case 1:
        case 10:
            days_after = 2;
            break;
        case 2:
            days_after = 3;
            break;
        default:
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)friendly_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3864);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        case 0:
        case 3:
        case 4:
        case 11:
            days_after = 1;
            break;
        }
        Date end_date = ((T *)(u32)(u8 *)&event_date)->add_days_to_date(days_after);
        Date booked_date = *(Date *)(s32 *)&event_date;
        while (date_later((u32)(u8 *)&end_date, (u32)(u8 *)&booked_date) != 0) {
            if (club_count > 0) {
                s32 clubs_to_book = club_count;
                s32 booking_cursor = clubs;
                do {
                    ((T *)*(s32 *)(*(s32 *)booking_cursor + 18))->append_item((u32)(u8 *)&booked_date, 8);
                    booking_cursor += 4;
                    clubs_to_book--;
                } while (clubs_to_book != 0);
            }
            ((T *)(u32)(u8 *)&booked_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&booked_date)->add_days_to_date(1)));
        }
        was_scheduled = 1;
    }
    return was_scheduled;
}

// fn_005c4040 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
s16 random_below(s32);  // fn_0090cfc0
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    u32 schedule_friendly_pairs(FriendlyClub *, s32, s8);  // fn_005c4040
    void queue_friendly_news(s32);  // fn_005c5570
    s32 can_play_friendly_on_date(s32, s32, s32);  // fn_005c6b70
    s32 add_friendly_match(s32, s32, s32, s32);  // fn_005c6f00
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
};

inline void *operator new(unsigned int, void *place) { return place; }

u32 T::schedule_friendly_pairs(FriendlyClub *entry, s32 opponent_entries, s8 friendly_total)
{
    u8 text[16];
    s32 self = (s32)this;
    u8 clash_window_start[8];
    s32 opponents_left;
    s32 new_opponent_list;
    s32 new_club_list;
    s32 friendly_match;
    s32 away_club;
    s32 home_club;
    s32 date_is_free;
    s32 booked_date;
    s8 date_clashes;
    s32 clash_end_second_word;
    s32 clash_end_address;
    s32 booked_list;
    s16 booking_span;
    s16 earliest_day;
    s16 opponent_earliest_day;
    s32 first_opponent;
    s16 last_start_day;
    s16 latest_day;
    s16 opponent_latest_day;
    s8 date_attempts;
    first_opponent = *(s32 *)opponent_entries;
    opponent_earliest_day = *(s16 *)(first_opponent + 14);
    earliest_day = entry->earliest_day;
    latest_day = entry->latest_day;
    if (opponent_earliest_day != -1) {
        if (opponent_earliest_day > earliest_day) {
            earliest_day = opponent_earliest_day;
        }
        opponent_latest_day = *(s16 *)(first_opponent + 16);
        if (opponent_latest_day < latest_day) {
            latest_day = opponent_latest_day;
        }
    }
    booking_span = (s8)(friendly_total * 2 + 1);
    last_start_day = latest_day - booking_span;
    if (earliest_day >= last_start_day) {
        return 0;
    }
    date_attempts = 0;
    Date match_date;
    Date &date_2 = *new (text) Date;
    while (1) {
        if (date_attempts < 5) {
            earliest_day += random_below(last_start_day - earliest_day);
            ((T *)(u32)(u8 *)&match_date)->copy_date((u32)&(((Plain *)(self + 167))->add_days_to_date(earliest_day)));
            ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)(u32)(u8 *)&match_date)->add_days_to_date(booking_span)));
            booked_list = (s32)entry->booked_dates;
            if (booked_list != 0) {
                *(s32 *)(booked_list + 10) = (s32)((LinkedList *)booked_list)->head_node;
                booked_date = ((T *)(s32)entry->booked_dates)->next_item();
                date_is_free = 1;
                if (booked_date != 0) {
                    do {
                        *(Words2 *)clash_window_start = *(Words2 *)(u32)&(((T *)(u32)(u8 *)&match_date)->subtract_days_from_date(2));
                        date_clashes = 1;
                        if (date_earlier((u32)clash_window_start, booked_date) == 0) {
                            Date result_2 = ((T *)(u32)(u8 *)&date_2)->add_days_to_date(2);
                            clash_end_address = (u32)&result_2;
                            clash_end_second_word = *(s32 *)(clash_end_address + 4);
                            *(s32 *)&(*(u8 (*)[8])(text + 8)) = *(s32 *)clash_end_address;
                            *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = clash_end_second_word;
                            if (date_later((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), booked_date) == 0) {
                                date_clashes = 0;
                            }
                        }
                        if (date_clashes != 0) {
                            date_is_free = 0;
                            break;
                        }
                        booked_date = ((T *)(s32)entry->booked_dates)->next_item();
                    } while (booked_date != 0);
                }
                date_attempts++;
                if (date_is_free != 0) {
                    break;
                }
            } else {
                break;
            }
        } else {
            break;
        }
    }
    home_club = *(s32 *)&clubs + entry->club_id * 581;
    if (friendly_total > 0) {
        opponents_left = friendly_total;
        do {
            away_club = *(s32 *)&clubs + *(s32 *)*(s32 *)opponent_entries * 581;
            if (((T *)self)->can_play_friendly_on_date((u32)(u8 *)&match_date, away_club, 0) != 0) {
                friendly_match = ((T *)self)->add_friendly_match(home_club, (u32)(u8 *)&match_date, away_club, 0);
                if (friendly_match != 0) {
                    ((T *)self)->queue_friendly_news(friendly_match);
                    if ((s32)entry->booked_dates == 0) {
                        new_club_list = (u32)new ListObject();
                        *(s32 *)((s32)entry + 18) = new_club_list;
                    }
                    if (*(s32 *)(*(s32 *)opponent_entries + 18) == 0) {
                        new_opponent_list = (u32)new ListObject();
                        *(s32 *)(*(s32 *)opponent_entries + 18) = new_opponent_list;
                    }
                    ((T *)(s32)entry->booked_dates)->append_item((u32)(u8 *)&match_date, 8);
                    ((T *)*(s32 *)(*(s32 *)opponent_entries + 18))->append_item((u32)(u8 *)&match_date, 8);
                }
            }
            opponent_entries += 4;
            ((T *)(u32)(u8 *)&match_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&match_date)->add_days_to_date(2)));
            opponents_left--;
        } while (opponents_left != 0);
    }
    return 1;
}

// fn_005c4380 exact
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

u32 Friendly::schedule_friendly_match(FriendlyClub *match, FriendlyClub *club_a, FriendlyClub *club_b)
{
    s32 result;
    s32 found;
    s16 earliest_day = club_a->earliest_day;
    s16 latest_day = club_a->latest_day;
    s8 attempts = 0;
    if (club_b->earliest_day != -1) {
        if (club_b->earliest_day > earliest_day) {
            earliest_day = club_b->earliest_day;
        }
        if (club_b->latest_day < latest_day) {
            latest_day = club_b->latest_day;
        }
    }
    if (earliest_day >= latest_day) {
        return 0;
    } else {
        Date match_date = ((T *)((s32)this + 167))->add_days_to_date((earliest_day += random_below(latest_day - earliest_day), found = 0, earliest_day));
        while (found == 0) {
            if (attempts == 5) {
                if (found == 0) {
                    return 0;
                    return result;
                }
                break;
            }
            if (has_friendly_on_date(club_a, (u32)&match_date) == 0 && has_friendly_on_date(club_b, (u32)&match_date) == 0) {
                found = 1;
            }
            attempts = attempts + 1;
        }
        add_friendly_entry(match, club_a, club_b, &match_date);
        if (club_a->booked_dates == 0) {
            club_a->booked_dates = (LinkedList *)new ListObject();
        }
        if (club_b->booked_dates == 0) {
            club_b->booked_dates = (LinkedList *)new ListObject();
        }
        club_a->booked_dates->append_item((u32)&match_date, 8);
        club_b->booked_dates->append_item((u32)&match_date, 8);
        if (club_a->opponents == 0) {
            club_a->opponents = (LinkedList *)new ListObject();
        }
        club_a->opponents->append_item((s32)club_b, 4);
        if (club_b->opponents == 0) {
            club_b->opponents = (LinkedList *)new ListObject();
        }
        club_b->opponents->append_item((s32)club_a, 4);
        club_a->friendly_count += 1;
        club_b->friendly_count += 1;
        return 1;
    }
}

// fn_005c45a0 exact
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};

s32 Friendly::has_friendly_on_date(FriendlyClub *club, s32 date)
{
    s32 date_value;
    s16 *entry;
    Date date_2 = ((T *)date)->subtract_days_from_date(1);
    Date result = ((T *)date)->add_days_to_date(1);
    LinkedList *list = club->booked_dates;
    if (list != 0) {
        list->current_node = list->head_node;
        entry = (s16 *)club->booked_dates->next_item();
        if (entry != 0) {
            do {
                *(Words2 *)&date_value = *(Words2 *)date;
                if (*(s16 *)((u8 *)&date_value + 2) == entry[1] && (s16)date_value == *entry || date_2.year == entry[1] && date_2.day == *entry || result.year == entry[1] && result.day == *entry) {
                    return 1;
                }
                entry = (s16 *)club->booked_dates->next_item();
            } while (entry != 0);
        }
    }
    return 0;
}

// fn_005c4680 plays alone
#include "game.h"
// Emulator: differs, but only in the number of steps: the original comes one call further before the emulator stops both

Nation *Friendly::pick_friendly_partner_nation(Club *club)
{
    Nation *best;
    Nation *nation_b;
    s16 count;
    s8 best_score;
    s8 score;
    Nation *nation;
    s8 tier;
    s16 reputation;
    nation = club->nation;
    reputation = club->reputation;
    count = 0;
    best_score = -1;
    if (reputation >= 0x1f40) {
        tier = 5;
    } else if (reputation >= 0x1770) {
        tier = 4;
    } else if (reputation >= 4000) {
        tier = 3;
    } else if (reputation >= 2000) {
        tier = 2;
    } else {
        return 0;
    }
    nation_b = nations;
    if (nation_count > 0) {
        best = 0;
        do {
            if (nation_b != nation && nation_b->number_of_clubs >= 20 && nation_b->state_of_development == 1 && nation_b->game_importance <= 2 && nation_b->reputation >= 5) {
                if ((tier != 2 || nation_b->region == nation->region) && (tier >= 5 || nation_b->continent == nation->continent)) {
                    score = random_below(100);
                    if (score > best_score) {
                        best_score = score;
                        best = nation_b;
                    }
                }
            }
            count++;
            nation_b++;
        } while (count < nation_count);
    } else {
        best = 0;
    }
    return best;
}

// fn_005c4770 plays alone
#include "game.h"
struct T {
    s32 subtract_weeks_from_date(s32, s32);  // fn_0054cab0
};
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void Friendly::plan_friendly_round(char *clubs_2, char *entries, s32 count)
{
    struct Frame {
        s32 search_key;
        u8 unused[4];
        char text[8];
        char text_2[8];
        char text_3[24];
        char text_4[8];
        u8 unused_2[512];
    } frame;
    s32 nations_left;
    u32 last_entry;
    u32 entry_cursor;
    u32 previous_entry;
    s8 wanted_friendlies;
    FriendlyClub *match;
    s8 range_days;
    s8 range_bonus;
    Club *seeker_club;
    s32 opponent_seeker_address;
    s32 friendly_club_id;
    s32 club_address_step;
    Club *club_array;
    FriendlyClub *friendly_opponent;
    s8 attempt_count;
    Competition *seeker_division;
    Club *club;
    Nation **nation_season_table_2;
    s32 nation_id;
    Nation *searched_nation;
    s32 start_date_address;
    s32 release_day_word;
    u16 year;
    u16 release_year;
    Nation *nation;
    char *new_release_dates;
    char *previous_release_dates;
    previous_release_dates = this->release_dates;
    if (previous_release_dates != 0) {
        free_memory((s32)previous_release_dates);
    }
    this->field_34e4 = 100;
    this->release_date_count = 0;
    this->next_release_index = 0;
    new_release_dates = (char *)allocate(2000);
    this->release_dates = new_release_dates;
    if (new_release_dates == 0) {
        REPORT_ERROR(friendly_source, 1777);
        return;
    }
    year = game_year;
    nation_season_table_2 = (Nation **)nation_season_table;
    for (nations_left = 35; nations_left != 0; nation_season_table_2 += 18, nations_left--) {
        nation = *nation_season_table_2;
        if (nation != 0 && nation->league_selected != 0) {
            *(Words2 *)(s32)frame.text_2 = *(Words2 *)((s32)nation_season_table_2 + 42);
            release_day_word = *(s32 *)frame.text_2;
            release_year = *(u16 *)&frame.text_2[2];
            if (release_year >= year && (release_year > year || (s16)release_day_word >= game_date.day)) {
                start_date_address = ((T *)((s32)nation_season_table_2 + 57))->subtract_weeks_from_date((u32)frame.text_4, 52);
                year = game_year;
                *(Words2 *)(s32)frame.text = *(Words2 *)start_date_address;
                if (date_later((u32)frame.text, (u32)&game_date) == 0) {
                    searched_nation = *nation_season_table_2;
                    *(s32 *)frame.text_3 = 0;
                    frame.text_3[4] = 0;
                    frame.text_3[5] = -1;
                    *(s32 *)&frame.text_3[6] = searched_nation->id;
                    *(s32 *)&frame.text_3[10] = 0;
                    *(s32 *)&frame.text_3[14] = 0;
                    *(s32 *)&frame.text_3[18] = 0;
                    frame.search_key = (u32)frame.text_3;
                    entry_cursor = here::search_sorted_array((u32)&frame.search_key, (u32)entries, count, 4, (u32)compare_friendly_by_nation);
                    if (entry_cursor != 0) {
                        if (entry_cursor > (u32)entries) {
                            nation_id = *(s32 *)*nation_season_table_2;
                            do {
                                previous_entry = entry_cursor - 4;
                                if (*(s32 *)(*(s32 *)(entry_cursor - 4) + 6) != nation_id) {
                                    goto go_on;
                                }
                                entry_cursor = previous_entry;
                            } while (previous_entry > (u32)entries);
                            entry_cursor = previous_entry;
                        }
                    go_on:;
                        last_entry = (u32)entries + count * 4 - 4;
                        if (entry_cursor < last_entry) {
                            while (1) {
                                club = &clubs[((FriendlyClub *)*(s32 *)entry_cursor)->club_id];
                                if (club->nation == *nation_season_table_2) {
                                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                                        match = (FriendlyClub *)*(s32 *)entry_cursor;
                                        club_array = clubs;
                                        if (club_array[match->club_id].euro_flag != INTER_TOTO_CUP) {
                                            friendly_club_id = match->club_id;
                                            club_address_step = (s32)club_array + friendly_club_id;
                                            opponent_seeker_address = friendly_club_id * 580 + club_address_step;
                                            seeker_division = (Competition *)(*(s32 *)(opponent_seeker_address + 87));
                                            seeker_club = (Club *)opponent_seeker_address;
                                            if (seeker_division != 0 && *(s32 *)((s32)competition_objects + seeker_division->id * 4) != 0) {
                                                range_bonus = random_below(3) + 1;
                                                if (range_bonus == 3 && random_below(4) == 0) {
                                                    range_bonus = 2;
                                                }
                                                range_days = seeker_club->reputation / 500 + range_bonus;
                                                wanted_friendlies = random_below(3) + 4;
                                                attempt_count = 0;
                                                if (match->friendly_count < wanted_friendlies) {
                                                    do {
                                                        if (attempt_count >= wanted_friendlies) {
                                                            break;
                                                        }
                                                        friendly_opponent = this->find_friendly_opponent(match, clubs_2, count, range_days, 0);
                                                        if (friendly_opponent == 0 || (match->field_5 > friendly_opponent->field_5 ? schedule_friendly_match(match, friendly_opponent, match) : schedule_friendly_match(match, match, friendly_opponent)) != 0) {
                                                            range_days = (s32)((double)range_days * 0.8);
                                                            if (range_days < 1) {
                                                                range_days = 1;
                                                            }
                                                        }
                                                        attempt_count++;
                                                    } while (match->friendly_count < wanted_friendlies);
                                                }
                                            }
                                        }
                                    }
                                    entry_cursor += 4;
                                    if (entry_cursor >= last_entry) {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                        }
                    }
                    year = game_year;
                }
            }
        }
    }
    here::sort_array((s32)this->release_dates, this->release_date_count, 20, (u32)compare_release_dates);
}

// fn_005c4b60 exact
struct T {
    void copy_date(void *, u32);  // fn_00417c10
};

u32 Friendly::add_friendly_entry(FriendlyClub *first, FriendlyClub *second, FriendlyClub *third, Date *date)
{
    u32 *self = (u32 *)this;
    char work_0[8];
    char work_8[256];
    char work_108[256];
    char *allocation;
    u32 result;
    u32 capacity = self[3385];
    if (self[3384] == capacity) {
        capacity += 100;
        self[3385] = capacity;
        allocation = (char *)resize_memory_block(self[3382], capacity * 20);
        self[3382] = (u32)allocation;
        if (allocation == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(friendly_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x797);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        }
    }
    *(u32 *)(self[3382] + self[3384] * 20 + 8) = first->club_id;
    *(u32 *)(self[3382] + self[3384] * 20 + 12) = second->club_id;
    *(u32 *)(self[3382] + self[3384] * 20 + 16) = third->club_id;
    ((T *)(self[3382] + self[3384] * 20))->copy_date((void *)work_0, (u32)date);
    result = self[3384] + 1;
    self[3384] = result;
    return result;
}

// fn_005c4cb0 plays alone
#include "game.h"
namespace here {
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

FriendlyClub *Friendly::find_friendly_opponent(FriendlyClub *club, char *entries, s32 count, s8 range_days, s32 exclude)
{
    u8 text[24];
    FriendlyClub *entry;
    u32 last_entry;
    Club *club_2;
    Club *club_3;
    s32 club_id_2;
    s32 own_club_base;
    Club *clubs_2;
    s16 reputation;
    s16 reputation_2;
    Club *club_4;
    s32 index;
    Club *club_ptr;
    s32 reputation_group;
    s32 club_index;
    s32 club_base;
    s32 *nation;
    s32 *nation_2;
    s16 earliest_day_2;
    s16 entry_earliest;
    s32 item;
    LinkedList *opponent_list;
    s8 count_2;
    s32 excluded_club;
    if (range_days < 1) {
        range_days = 1;
    } else if (range_days > 20) {
        range_days = 20;
    }
    club_index = club->club_id;
    club_base = (s32)clubs + club_index;
    reputation_group = club_index * 145;
    *(s32 *)text = 0;
    *(s8 *)&text[4] = 0;
    *(s32 *)&text[6] = 0;
    *(s32 *)&text[10] = 0;
    club_ptr = (Club *)(club_base + reputation_group * 4);
    *(s32 *)&text[14] = 0;
    *(s8 *)&text[5] = range_days;
    *(s32 *)&text[18] = 0;
    do {
        entry = (FriendlyClub *)here::search_sorted_array((u32)text, (s32)entries, count, 22, (u32)compare_friendly_by_strength);
        if (*(s8 *)&text[5] >= 20) {
            entry = (FriendlyClub *)entries;
        }
        *(s8 *)&text[5] += 1;
    } while (entry == 0);
    last_entry = (s32)entries + count * 22 - 22;
    for (; (u32)entry < last_entry; entry++) {
        index = entry->club_id;
        club_4 = &clubs[index];
        if (club_ptr != club_4) {
            count_2 = 0;
            while (count_2 < 4) {
                if (exclude != 0) {
                    excluded_club = ((s32 *)exclude)[count_2];
                    if (excluded_club != 0 && index == *(s32 *)excluded_club) {
                        break;
                    }
                }
                count_2++;
            }
            if (count_2 < 4) {
                continue;
            }
            opponent_list = entry->opponents;
            if (opponent_list != 0) {
                opponent_list->current_node = opponent_list->head_node;
                item = entry->opponents->next_item();
                while (item != 0 && *(s32 *)item != club->club_id) {
                    item = entry->opponents->next_item();
                }
                if (item != 0) {
                    continue;
                }
            }
            if (*(s16 *)&game_date == this->field_34e8 && club_4->euro_flag == INTER_TOTO_CUP) {
                continue;
            }
            entry_earliest = entry->earliest_day;
            if (entry_earliest != -1) {
                earliest_day_2 = club->earliest_day;
                if (earliest_day_2 != -1 && (entry_earliest > club->latest_day || earliest_day_2 > entry->latest_day)) {
                    continue;
                }
            }
            if (club_ptr != club_4->rivals[0] && club_4 != club_ptr->rivals[0] && club_ptr != club_4->rivals[1] && club_4 != club_ptr->rivals[1] && club_ptr != club_4->rivals[2] && club_4 != club_ptr->rivals[2]) {
                nation_2 = (s32 *)club_4->nation;
                nation = (s32 *)club_ptr->nation;
                if (((s32)nation == nation_2[68] || (s32)nation_2 == nation[68] || (s32)nation == nation_2[69] || (s32)nation_2 == nation[69] || (s32)nation == nation_2[70] || (s32)nation_2 == nation[70]) && random_below(2) == 0) {
                    continue;
                }
                if (club_ptr->division != club_4->division) {
                    if (entry->friendly_count <= (s8)(random_below(3) + 3)) {
                        clubs_2 = clubs;
                        club_id_2 = club->club_id;
                        own_club_base = (s32)clubs_2 + club_id_2;
                        club_3 = (Club *)(club_id_2 * 580 + own_club_base);
                        club_2 = club_3;
                        reputation_2 = club_3->reputation;
                        if (reputation_2 < 0x1f40 && reputation_2 < 0x1770 && reputation_2 < 4000 && reputation_2 < 2000) {
                            if (clubs_2[entry->club_id].nation == club_2->nation) {
                            } else {
                                continue;
                            }
                        } else {
                            reputation = club_2->reputation;
                            if (reputation < 0x1f40 && reputation < 0x1770 && reputation < 4000 && reputation >= 2000) {
                                if (clubs_2[entry->club_id].nation->region == club_2->nation->region) {
                                } else {
                                    continue;
                                }
                            } else if (club_2->reputation < 0x1f40 && clubs_2[entry->club_id].nation->continent != club_2->nation->continent) {
                                continue;
                            }
                        }
                        if (club->friendly_count <= random_below(2) || clubs[entry->club_id].nation == clubs[club->club_id].nation) {
                            if (random_below(5) == 1) {
                                return entry;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_005c5040 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

FriendlyClub *Friendly::find_friendly_opponent_in_nation(FriendlyClub *club, char *entries, s32 count, s8 max_reputation_gap, Nation *nation)
{
    struct Frame {
        s32 search_key_address;
        u8 unused[4];
        char text[24];
    } frame;
    FriendlyClub *result;
    u32 found_entry;
    u32 previous_entry;
    u32 last_entry;
    Club *club_2;
    Club *clubs_2;
    Club *club_3;
    s32 *nation_2;
    s32 *nation_3;
    s32 item;
    LinkedList *opponent_list;
    s32 nation_id;
    s32 nation_id_2;
    club_3 = &clubs[club->club_id];
    nation_id_2 = nation->id;
    *(s32 *)frame.text = 0;
    frame.text[4] = 0;
    *(s32 *)&frame.text[10] = 0;
    *(s16 *)&frame.text[14] = 0;
    *(s16 *)&frame.text[16] = 0;
    *(s32 *)&frame.text[18] = 0;
    frame.text[5] = -1;
    *(s32 *)&frame.text[6] = nation_id_2;
    frame.search_key_address = (u32)frame.text;
    found_entry = here::search_sorted_array((u32)&frame.search_key_address, (u32)entries, count, 4, (u32)compare_friendly_by_nation);
    if (found_entry != 0) {
        if (found_entry > (u32)entries) {
            nation_id = nation->id;
            do {
                previous_entry = found_entry - 4;
                if (*(s32 *)(*(s32 *)(found_entry - 4) + 6) != nation_id) {
                    break;
                }
                found_entry = previous_entry;
            } while (previous_entry > (u32)entries);
        }
        last_entry = (u32)entries + count * 4 - 4;
        if (found_entry < last_entry) {
            for (; found_entry < last_entry; found_entry += 4) {
                result = (FriendlyClub *)*(s32 *)found_entry;
                clubs_2 = clubs;
                if (clubs_2[result->club_id].nation != nation) {
                    break;
                }
                club_2 = &clubs_2[result->club_id];
                if (result->field_5 <= max_reputation_gap && (*(s16 *)&game_date != this->field_34e8 || club_2->euro_flag != INTER_TOTO_CUP) && club_3 != club_2) {
                    opponent_list = result->opponents;
                    if (opponent_list != 0) {
                        opponent_list->current_node = opponent_list->head_node;
                        item = result->opponents->next_item();
                        if (item != 0) {
                            do {
                                if (*(s32 *)item == club->club_id) {
                                    break;
                                }
                                item = result->opponents->next_item();
                            } while (item != 0);
                            if (item != 0) {
                                continue;
                            }
                        }
                    }
                    if (club_3 != club_2->rivals[0] && club_2 != club_3->rivals[0] && club_3 != club_2->rivals[1] && club_2 != club_3->rivals[1] && club_3 != club_2->rivals[2] && club_2 != club_3->rivals[2]) {
                        nation_3 = (s32 *)club_2->nation;
                        nation_2 = (s32 *)club_3->nation;
                        if (((s32)nation_2 != nation_3[68] && (s32)nation_3 != nation_2[68] && (s32)nation_2 != nation_3[69] && (s32)nation_3 != nation_2[69] && (s32)nation_2 != nation_3[70] && (s32)nation_3 != nation_2[70] || random_below(2) != 0) && club_3->division != club_2->division && result->friendly_count <= (s8)(random_below(3) + 3) && random_below(2) == 1) {
                            return result;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_005c5270 exact
s32 compare_friendly_by_strength(s32 left, s32 right)
{
    return *(s8 *)(right + 5) - *(s8 *)(left + 5);
}

// fn_005c5290 exact
s32 compare_friendly_by_nation(s32 left, s32 right)
{
    s32 left_club = *(s32 *)left;
    s32 right_club = *(s32 *)right;
    s32 nation_diff = *(s32 *)(left_club + 6) - *(s32 *)(right_club + 6);
    if (nation_diff == 0) {
        s8 left_nation = *(s8 *)(left_club + 5);
        if (left_nation != -1) {
            s8 right_nation = *(s8 *)(right_club + 5);
            if (right_nation != -1) {
                return right_nation - left_nation;
            }
        }
        return 0;
    }
    return nation_diff;
}

// fn_005c52d0 exact
u8 Friendly::get_friendly_tier(Club *club)
{
    s16 reputation = club->reputation;
    s32 unused = (u16)reputation;
    if (reputation >= 0x1f40) {
        return 5;
    }
    if (reputation >= 0x1770) {
        return 4;
    }
    if (reputation >= 4000) {
        return 3;
    }
    return (u8)(reputation >= 2000) + 1;
}

// fn_005c5310 plays
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

void Friendly::add_friendly_news_club(Club *club)
{
    Club *entry;
    LinkedList *linked_list;
    if (this->match_list == 0) {
        linked_list = (LinkedList *)new ListObject();
        this->match_list = linked_list;
        if (linked_list == 0) {
            REPORT_ERROR(friendly_source, 2372);
            return;
        }
    }
    this->match_list->remove_matching_item((char *)&club);
    this->match_list->append_item((u32)&club, 4);
    s8 index = 1;
    s32 count = 1;
    if (*(s16 *)&club->name[15] > 1) {
        do {
            entry = (Club *)*(s32 *)((s32)club + index * 4 + 21);
            if (entry != 0 && club->name[index + 33] == 1 && ((T *)news_manager)->does_club_have_human_manager((s32)entry) != 0) {
                club->name[index + 33] = 2;
                Message message(9, 0);
                ((NewsObject *)&message)->set_value(0, *(s32 *)club->id);
                ((NewsObject *)&message)->set_value(1, ((Club *)*(s32 *)((s32)club + index * 4 + 21))->id);
                ((NewsObject *)&message)->set_value(2, club->professional_status);
                ((NewsObject *)&message)->set_value(3, club->name[index + 33]);
                ((NewsObject *)&message)->set_value(5, *(s16 *)club->name);
                ((NewsObject *)&message)->set_value(6, *(u16 *)&club->name[2]);
                news_manager->send_to_club((char *)&message, (Club *)*(s32 *)((s32)club + index * 4 + 21));
            }
            index = count + 1;
            count = (u8)index;
        } while (index < *(s16 *)&club->name[15]);
    }
}

// fn_005c5570 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct M4 { u8 p[12]; s32 home, away, extra; };
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
inline s32 other(M4 *m) { return m->home == m->away ? m->extra : m->away; }

void Friendly::queue_friendly_news(u32 entry)
{
    Club *club;
    Preferences *preferences_2;
    Club *disliked_club;
    Preferences *prefs;
    LinkedList *linked_list;
    prefs = (Preferences *)entry;
    disliked_club = prefs->favourite_clubs[2] == prefs->disliked_clubs[0] ? prefs->disliked_clubs[1] : prefs->disliked_clubs[0];
    if (this->friendly_list == 0) {
        linked_list = (LinkedList *)new ListObject();
        this->friendly_list = linked_list;
        if (linked_list == 0) {
            REPORT_ERROR(friendly_source, 2434);
            return;
        }
    }
    this->friendly_list->append_item((u32)&entry, 4);
    if (disliked_club != 0 && *(s8 *)((s32)entry + 24) == 1 && ((T *)news_manager)->does_club_have_human_manager((s32)disliked_club) != 0) {
        *(s8 *)((s32)entry + 24) = 2;
        if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)((s32)entry + 16)) != 0 || ((T *)news_manager)->does_club_have_human_manager(*(s32 *)((s32)entry + 20)) != 0) {
            Message news(6, 0);
            ((NewsObject *)&news)->set_value(0, *(s32 *)*(s32 *)((s32)entry + 16));
            ((NewsObject *)&news)->set_value(1, *(s32 *)*(s32 *)((s32)entry + 20));
            ((NewsObject *)&news)->set_value(2, *(s32 *)*(s32 *)((s32)entry + 12));
            ((NewsObject *)&news)->set_value(3, *(s16 *)entry);
            ((NewsObject *)&news)->set_value(4, *(u16 *)((s32)entry + 2));
            ((NewsObject *)&news)->set_value(5, 2);
            preferences_2 = (Preferences *)entry;
            club = preferences_2->disliked_clubs[0];
            if (preferences_2->favourite_clubs[2] == club) {
                news_manager->send_to_club((char *)&news, preferences_2->disliked_clubs[1]);
            } else {
                news_manager->send_to_club((char *)&news, club);
            }
        }
    }
}

// fn_005c57d0 exact
void __stdcall fill_empty_friendly_slot(u32 self, u32 value)  // fn_005c57d0
{
    s8 count = (s8)*(u8 *)(self + 8u);
    s8 index = 0;
    if (count <= 0) {
        return;
    }
    do {
        switch (*(u32 *)(self + (index + 1u) * 25u)) {
        case 0:
            *(u32 *)(self + (index + 1u) * 25u) = value;
            *(u8 *)(self + index * 25u + 0x21u) = 1;
            return;
        }
        ++index;
    } while (index < count);
}

// fn_005c5820 plays
struct T {

};
struct MiniCupObject { u8 body[0xbc]; MiniCupObject(s32, s32, s32, u16, s32, s32); };  // fn_00765bf0
struct MiniLeagueObject { u8 body[0xf6]; MiniLeagueObject(u16, s32, s32, s32, u8, u8, s32, s32, u16, s32, u16); };  // fn_00766500
extern "C" double sqrt(double);
#pragma pack(1)
void before() {}

void Friendly::schedule_friendly_clubs(FriendlyTournament *entry, s32 allowed, Club *club)
{
    struct Frame {
        u8 unused[4];
        char text[12];
        char text_2[8];
        u8 unused_2[1048];
    } frame;
    Cup *new_cup;
    s16 knockout_cup_flags;
    s16 entry_kind;
    Competition *competition;
    Continent *continent;
    Nation *nation;
    s32 zero_value;
    Club *tournament_host;
    Cup *fallback_cup;
    s32 league_cup_flags;
    s16 tournament_flags;
    Colour *background_colour;
    char *entry_short_name;
    s32 name_length;
    char *name_source;
    s16 team_total;
    s8 i;
    s8 accepted_club_count;
    s8 check_slot;
    s32 entered_date_free;
    Club *entered_club;
    s8 other_slot;
    s16 entered_team_count;
    s16 loop_team_count;
    s8 team_slot;
    s8 saved_team_slot;
    s8 reply_status;
    double attraction_factor;
    double delta_y;
    s32 host_city;
    Stadium *host_stadium;
    City *city;
    Stadium *stadium;
    Club *candidate_club;
    double delta_x;
    s32 host_reputation;
    s32 reputation;
    Nation *host_nation;
    Nation *candidate_nation;
    s32 invited_date_free;
    s8 friendly_kind;
    Club *invited_club;
    Club *slot_club;
    s16 initial_team_count;
    zero_value = 0;
    tournament_host = entry->host_club;
    *(s32 *)&frame.text[4] = (s32)this;
    *(s32 *)frame.text = (s32)tournament_host;
    accepted_club_count = 0;
    nation = tournament_host->nation;
    if (nation != 0) {
        *(s32 *)&frame.text[8] = (s32)nation->continent;
    } else {
        *(s32 *)&frame.text[8] = 0;
    }
    initial_team_count = entry->team_count;
    team_slot = 1;
    frame.text_2[0] = 1;
    if (initial_team_count > 1) {
        do {
            slot_club = (Club *)*(s32 *)((s32)entry + team_slot * 4 + 21);
            saved_team_slot = team_slot;
            if ((s32)slot_club != zero_value) {
                saved_team_slot = team_slot;
                if (*(s8 *)(team_slot + (s32)entry + 37) == 1) {
                    if ((is_managed_by_human(slot_club, zero_value, 1, (Person *)zero_value, zero_value) == 0 || *(s32 *)((s32)entry + team_slot * 4 + 21) == (s32)club) && (is_managed_by_human((Club *)*(s32 *)((s32)entry + team_slot * 4 + 21), zero_value, 1, (Person *)zero_value, zero_value) != 0 || allowed != zero_value || *(s32 *)((s32)entry + team_slot * 4 + 21) == (s32)club)) {
                        invited_club = (Club *)*(s32 *)((s32)entry + team_slot * 4 + 21);
                        friendly_kind = entry->friendly_type;
                        *(s32 *)&frame.text_2[4] = invited_club->id;
                        invited_date_free = ((Friendly *)*(s32 *)&frame.text[4])->can_play_friendly_on_date((Date *)&entry->start_date, invited_club, friendly_kind);
                        if (invited_date_free == 0) {
                            *(s32 *)((s32)entry + team_slot * 4 + 21) = zero_value;
                            reply_status = 4;
                            *(s8 *)(team_slot + (s32)entry + 37) = invited_date_free;
                        } else {
                            candidate_club = (Club *)*(s32 *)((s32)entry + team_slot * 4 + 21);
                            candidate_nation = candidate_club->nation;
                            if (candidate_nation != 0) {
                                host_nation = (Nation *)*(s32 *)(*(s32 *)frame.text + 83);
                                if (host_nation != 0) {
                                    attraction_factor = 1.65;
                                    if (candidate_nation != host_nation) {
                                        attraction_factor = 1.5262499999999999;
                                    }
                                    if (candidate_nation->actual_region != host_nation->actual_region) {
                                        attraction_factor = attraction_factor * 0.85;
                                    }
                                    if (candidate_nation->continent != host_nation->continent) {
                                        attraction_factor = attraction_factor * 0.85;
                                    }
                                    stadium = candidate_club->stadium;
                                    if (stadium != 0) {
                                        city = stadium->city;
                                        if (city != 0) {
                                            host_stadium = (Stadium *)(*(s32 *)(*(s32 *)frame.text + 105));
                                            if (host_stadium != 0) {
                                                host_city = (s32)host_stadium->city;
                                                if (host_city != 0) {
                                                    delta_y = *(double *)&city->name[39] - *(double *)(host_city + 43);
                                                    delta_x = *(double *)&city->name[31] - *(double *)(host_city + 35);
                                                    attraction_factor = attraction_factor * ((double)candidate_club->min_attendance / ((sqrt(delta_x * delta_x + delta_y * delta_y) * 0.55 + 1.0) * 60000.0) + 1.0);
                                                }
                                            }
                                        }
                                    }
                                    reputation = candidate_club->reputation;
                                    host_reputation = *(s16 *)(*(s32 *)frame.text + 128);
                                    if ((double)reputation / attraction_factor > (double)host_reputation) {
                                        if ((double)(reputation - host_reputation) > attraction_factor * 600.0) {
                                            goto go_on;
                                        }
                                    }
                                    reply_status = 3;
                                    zero_value = 0;
                                    *(s8 *)(team_slot + (s32)entry + 37) = 3;
                                    goto go_on_2;
                                }
                            }
                        go_on:;
                            *(s32 *)((s32)entry + team_slot * 4 + 21) = 0;
                            reply_status = 4;
                            *(s8 *)(team_slot + (s32)entry + 37) = 0;
                            zero_value = 0;
                        }
                        if (is_managed_by_human(entry->host_club, zero_value, 1, (Person *)zero_value, zero_value) == 0) {
                            ((Friendly *)*(s32 *)&frame.text[4])->pick_friendly_nation_club(entry, *(s32 *)frame.text_2);
                            ((Friendly *)*(s32 *)&frame.text[4])->add_friendly_news_club((Club *)entry);
                        }
                    go_on_2:;
                        Message message(10, zero_value);
                        ((NewsObject *)&message)->set_value(zero_value, entry->host_club->id);
                        ((NewsObject *)&message)->set_value(1, *(s32 *)&frame.text_2[4]);
                        ((NewsObject *)&message)->set_value(2, entry->start_date);
                        ((NewsObject *)&message)->set_value(3, entry->start_year);
                        ((NewsObject *)&message)->set_value(4, reply_status);
                        ((NewsObject *)&message)->set_value(5, entry->competition_offset);
                        news_manager->send_to_club((char *)&message, entry->host_club);
                        saved_team_slot = frame.text_2[0];
                    } else {
                        goto go_on_3;
                    }
                }
            }
            if (*(s32 *)((s32)entry + team_slot * 4 + 21) != zero_value) {
                if (*(s8 *)(team_slot + (s32)entry + 37) == 3) {
                    accepted_club_count++;
                    team_slot = saved_team_slot;
                } else {
                    team_slot = saved_team_slot;
                }
            } else {
                team_slot = saved_team_slot;
            }
        go_on_3:;
            team_slot++;
            loop_team_count = entry->team_count;
            frame.text_2[0] = team_slot;
        } while (team_slot < loop_team_count);
    }
    entered_team_count = entry->team_count;
    if (accepted_club_count == entered_team_count - 1 && (s32)entry->cup == zero_value) {
        check_slot = 0;
        if (entered_team_count > (s16)zero_value) {
            do {
                other_slot = 0;
                if (entry->team_count > (s16)zero_value) {
                    do {
                        if (check_slot != other_slot && *(s32 *)((s32)entry + check_slot * 4 + 21) == *(s32 *)((s32)entry + other_slot * 4 + 21)) {
                            *(s32 *)((s32)entry + check_slot * 4 + 21) = zero_value;
                            *(s8 *)(check_slot + (s32)entry + 37) = 0;
                            accepted_club_count--;
                            break;
                        }
                        other_slot++;
                    } while (other_slot < entry->team_count);
                }
                entered_club = (Club *)*(s32 *)((s32)entry + check_slot * 4 + 21);
                if ((s32)entered_club != zero_value) {
                    entered_date_free = ((Friendly *)*(s32 *)&frame.text[4])->can_play_friendly_on_date((Date *)&entry->start_date, entered_club, entry->friendly_type);
                    if (entered_date_free == 0) {
                        *(s32 *)((s32)entry + check_slot * 4 + 21) = zero_value;
                        *(s8 *)(check_slot + (s32)entry + 37) = entered_date_free;
                        accepted_club_count--;
                    }
                }
                check_slot++;
            } while (check_slot < entry->team_count);
        }
    }
    team_total = entry->team_count;
    if (accepted_club_count == team_total - 1 && (s32)entry->cup == zero_value) {
        for (i = 1; i < team_total; i++) {
            if (((Club *)*(s32 *)((s32)entry + i * 4 + 21))->nation != nation) {
                nation = (Nation *)zero_value;
            }
        }
        entry_short_name = (char *)((s32)entry + 49);
        competition = (Competition *)(*(s16 *)(*(s32 *)&frame.text[4] + 175) * 107 + entry->competition_offset * 107 + (s32)competitions);
        name_length = strlen(entry_short_name) + 1;
        name_source = entry_short_name;
        *(s32 *)&frame.text_2[4] = (s32)competition->name;
        strcpy((char *)*(s32 *)&frame.text_2[4], name_source);
        strcpy(competition->short_name, entry_short_name);
        strcpy(competition->code, schedule_friendly_clubs_text_1);
        competition->id = *(s16 *)(*(s32 *)&frame.text[4] + 175) + entry->competition_offset;
        continent = (Continent *)*(s32 *)&frame.text[8];
        competition->continent = continent;
        competition->nation = nation;
        competition->foreground = entry->host_club->foreground_1;
        background_colour = entry->host_club->background_1;
        competition->reputation = 0;
        competition->background = background_colour;
        if (entry->friendly_type == 1) {
            tournament_flags = entry->field_f;
            league_cup_flags = (u16)(entry->field_11 | tournament_flags);
            if (tournament_flags == 128) {
                league_cup_flags = league_cup_flags | 2;
            }
            if (nation != 0) {
                frame.text[8] = 1;
            } else {
                frame.text[8] = continent != 0 ? 2 : 4;
            }
            fallback_cup = (Cup *)new MiniCupObject((s32)&entry->clubs, (s32)competition, (s32)&entry->start_date, (s16)entry->start_year, *(s32 *)&frame.text[8], league_cup_flags);
            entry->cup = fallback_cup;
            if (fallback_cup == 0) {
                REPORT_ERROR(friendly_source, 2752);
            }
            *(s32 *)((s32)competition_objects + *(s16 *)(*(s32 *)&frame.text[4] + 175) * 4 + entry->competition_offset * 4) = (s32)entry->cup;
            entry->cup->advance_to_round(0);
        } else {
            entry_kind = entry->field_f;
            knockout_cup_flags = entry->field_11 | entry_kind;
            frame.text[1] = 1;
            frame.text[2] = 2;
            frame.text[3] = 3;
            frame.text_2[0] = 0;
            frame.text_2[1] = 0;
            frame.text_2[2] = 0;
            frame.text_2[3] = 0;
            if (entry_kind == 128) {
                knockout_cup_flags = knockout_cup_flags | 2;
            }
            if (nation != 0) {
                frame.text[8] = 1;
            } else {
                frame.text[8] = continent != 0 ? 2 : 4;
            }
            frame.text[0] = entry->field_e;
            new_cup = (Cup *)new MiniLeagueObject(entry->team_count, (s32)&entry->clubs, (s32)competition, (s32)&entry->start_date, entry->field_d, 1, (u32)frame.text, (u32)frame.text_2, (s16)entry->start_year, *(s32 *)&frame.text[8], knockout_cup_flags);
            entry->cup = new_cup;
            if (new_cup == 0) {
                REPORT_ERROR(friendly_source, 2795);
            }
            *(s32 *)((s32)competition_objects + *(s16 *)(*(s32 *)&frame.text[4] + 175) * 4 + entry->competition_offset * 4) = (s32)entry->cup;
        }
    }
}

// fn_005c5f40 plays
struct T {
    s16 weekday();  // fn_0054a3f0
};
struct Words2 {
    u32 at[2];
};
extern "C" double sqrt(double);
void before() {}

void Friendly::process_friendly_day(Date *date, s32 allow_human)
{
    u8 fixture[81];
    s32 friendly_entry;
    s32 item;
    LinkedList *friendly_list;
    s8 day_type;
    FixMan *fixture_manager_2;
    s16 year;
    s16 day;
    Club *club;
    s32 is_national_team_2;
    s16 game_year_2;
    Club *club_2;
    Stadium *stadium;
    s32 competition_id;
    Competition *competition;
    double factor;
    double number;
    City *city;
    Stadium *stadium_2;
    Club *away_club;
    City *city_2;
    Stadium *stadium_3;
    Club *club_3;
    double number_2;
    s32 reputation_b;
    s32 reputation_a;
    Nation *nation_b;
    Nation *nation_a;
    Club *home_club;
    home_club = (Club *)*(s32 *)((s32)date + 12);
    away_club = (Club *)*(s32 *)(date + 2);
    if (home_club == away_club) {
        away_club = (Club *)*(s32 *)((s32)date + 20);
    }
    if (home_club != 0) {
        if (away_club != 0 && *(s8 *)(date + 3) == 1 && (is_managed_by_human(away_club, 0, 1, 0, 0) == 0 || allow_human != 0)) {
            club_3 = (Club *)*(s32 *)((s32)date + 12);
            if (club_3->nation == 0 || away_club->nation == 0) {
                *(s8 *)(date + 3) = 4;
            }
            factor = 1.65;
            if ((s32)away_club == *(s32 *)(date + 2)) {
                factor = 1.32;
            }
            nation_a = away_club->nation;
            nation_b = club_3->nation;
            if (nation_a != nation_b) {
                factor = factor * 0.925;
            }
            if (nation_a->actual_region != nation_b->actual_region) {
                factor = factor * 0.85;
            }
            if (nation_a->continent != nation_b->continent) {
                factor = factor * 0.85;
            }
            if ((s32)away_club == *(s32 *)(date + 2)) {
                stadium_3 = club_3->stadium;
                if (stadium_3 != 0) {
                    city_2 = stadium_3->city;
                    if (city_2 != 0) {
                        stadium_2 = away_club->stadium;
                        if (stadium_2 != 0) {
                            city = stadium_2->city;
                            if (city != 0) {
                                number = *(double *)&city_2->name[39] - *(double *)&city->name[39];
                                number_2 = *(double *)&city_2->name[31] - *(double *)&city->name[31];
                                factor = factor * ((double)club_3->min_attendance / ((sqrt(number_2 * number_2 + number * number) * 0.55 + 1.0) * 40000.0) + 1.0);
                            }
                        }
                    }
                }
            }
            reputation_a = away_club->reputation;
            reputation_b = club_3->reputation;
            if ((double)reputation_a / factor > (double)reputation_b && (double)(reputation_a - reputation_b) > factor * 600.0) {
                *(s8 *)(date + 3) = 4;
            } else {
                *(s8 *)(date + 3) = 3;
            }
            Message message(7, 0);
            ((NewsObject *)&message)->set_value(0, ((Club *)*(s32 *)(date + 2))->id);
            ((NewsObject *)&message)->set_value(1, ((Club *)*(s32 *)((s32)date + 20))->id);
            ((NewsObject *)&message)->set_value(2, *(s32 *)*(s32 *)((s32)date + 12));
            ((NewsObject *)&message)->set_value(3, (*date).day);
            ((NewsObject *)&message)->set_value(4, (u16)date->year);
            ((NewsObject *)&message)->set_value(5, *(s8 *)(date + 3));
            news_manager->send_to_club((char *)&message, (Club *)*(s32 *)((s32)date + 12));
        }
        if (*(s8 *)(date + 3) == 3) {
            competition = this->competition;
            competition_id = competition->id;
            *(s32 *)&fixture[20] = (s32)competition;
            club_2 = (Club *)*(s32 *)(date + 2);
            *(s32 *)fixture = competition_id;
            stadium = club_2->stadium;
            *(s32 *)&fixture[24] = (s32)stadium;
            if (stadium != 0) {
                *(s32 *)&fixture[4] = stadium->id;
            } else {
                *(s32 *)&fixture[4] = -1;
            }
            *(s8 *)&fixture[60] = 0;
            is_national_team_2 = is_national_team(club_2);
            game_year_2 = game_year;
            *(s16 *)&fixture[77] = *(s16 *)&fixture[77] & 0xf8ff;
            *(s16 *)&fixture[44] = game_year_2;
            *(s8 *)&fixture[64] = 1;
            *(s8 *)&fixture[58] = is_national_team_2 != 0 ? 9 : 1;
            *(s16 *)&fixture[48] = 0;
            *(s16 *)&fixture[50] = 0;
            *(s16 *)&fixture[52] = 0;
            *(s16 *)&fixture[54] = 0;
            *(s16 *)&fixture[56] = 0;
            club = (Club *)*(s32 *)(date + 2);
            *(s8 *)&fixture[65] = 1;
            *(s8 *)&fixture[67] = -1;
            *(s8 *)&fixture[68] = -1;
            *(s8 *)&fixture[75] = -1;
            *(s8 *)&fixture[76] = -1;
            *(s8 *)&fixture[69] = -1;
            *(s8 *)&fixture[70] = -1;
            *(s8 *)&fixture[71] = -1;
            *(s8 *)&fixture[72] = -1;
            *(s8 *)&fixture[73] = -1;
            *(s8 *)&fixture[74] = -1;
            *(s32 *)&fixture[8] = -1;
            *(s8 *)&fixture[59] = -1;
            day = (*date).day;
            *(s32 *)&fixture[12] = club->id;
            *(Words2 *)&fixture[28] = *(Words2 *)(date + 2);
            year = date->year;
            *(s32 *)&fixture[16] = *(s32 *)*(s32 *)&fixture[32];
            *(s16 *)&fixture[42] = day;
            *(s16 *)&fixture[40] = year;
            *(s8 *)&fixture[63] = ((T *)date)->weekday() == 5 || ((T *)date)->weekday() == 6 ? 1 : 2;
            *(s16 *)&fixture[77] = *(s32 *)&fixture[77] & 0xff99 | 153;
            fixture_manager_2 = fixture_manager;
            *(s8 *)&fixture[66] = -1;
            *(s8 *)&fixture[61] = 0;
            *(s8 *)&fixture[62] = 0;
            fixture_manager_2->schedule_fixture((MatchFixture *)fixture, 1);
        }
        day_type = *(s8 *)(date + 3);
        if (day_type != 3 && day_type != 4) {
            friendly_list = this->friendly_list;
            if (friendly_list != 0) {
                friendly_list->current_node = friendly_list->head_node;
                item = this->friendly_list->next_item();
                if (item != 0) {
                    do {
                        if ((s32)date == *(s32 *)item) {
                            this->friendly_list->remove_matching_item((char *)item);
                            this->friendly_list->current_node = this->friendly_list->head_node;
                        }
                        item = this->friendly_list->next_item();
                    } while (item != 0);
                }
                this->friendly_list->current_node = this->friendly_list->head_node;
            }
        } else {
            friendly_entry = find_friendly_entry((*date).day, date->year, (Club *)*(s32 *)((s32)date + 20), (Club *)*(s32 *)(date + 2));
            if (friendly_entry != 0) {
                if (*(s8 *)(date + 3) == 3) {
                    *(s8 *)(friendly_entry + 24) = 3;
                } else {
                    *(s32 *)(friendly_entry + 16) = 0;
                    *(s8 *)(friendly_entry + 24) = 0;
                }
            }
            remove_friendly_record(date, 0);
        }
    }
}

// fn_005c6350 plays
namespace here {
    s8 random_below(s32);  // fn_0090cfc0
}

Club *Friendly::pick_friendly_nation_club(FriendlyTournament *entry, s8 slot)
{
    Club *national_team;
    Club *club_b;
    Nation *nation_b;
    Nation *nation;
    Continent *continent;
    s16 index = 0;
    s16 count = 0;
    s8 club = 0;
    s8 best_score = 0;
    if (is_national_team(entry->host_club) != 0) {
        nation = nations;
        continent = entry->host_club->nation->continent;
        Club *nation_count_2 = (Club *)nation_count;
        s8 tier = entry->host_club->reputation / 500 + 1;
        national_team = 0;
        s8 reputation = tier;
        if ((s32)nation_count_2 > 0) {
            do {
                if (nation->continent == continent && nation->reputation <= reputation) {
                    s8 nation_score = here::random_below(5) + (*(s8 *)&nation->reputation - 2);
                    if (nation_score > best_score) {
                        national_team = get_national_team(nation);
                        best_score = nation_score;
                    }
                    if (best_score <= tier - 4) {
                        reputation = tier;
                    } else {
                        break;
                    }
                }
                nation++;
                count++;
            } while (count < nation_count);
        } else {
            return nation_count_2;
        }
    } else {
        nation_b = entry->host_club->nation;
        Club *club_count_2 = (Club *)club_count;
        club_b = clubs;
        s8 host_tier = entry->host_club->reputation / 500 + 1;
        national_team = 0;
        if ((s32)club_count_2 > 0) {
            do {
                if (club_b->nation == nation_b) {
                    s8 club_tier = club_b->reputation / 500;
                    s8 club_score = here::random_below(5) + (club_tier - 2);
                    if (club_score <= host_tier) {
                        if (club_score > club) {
                            national_team = club_b;
                            club = club_tier;
                        }
                        if (club > host_tier - 4) {
                            break;
                        }
                    }
                }
                club_b++;
                index++;
            } while (index < club_count);
        } else {
            return club_count_2;
        }
    }
    if (national_team != 0) {
        *(s32 *)((s32)entry + slot * 4 + 21) = (s32)national_team;
    }
    return national_team;
}

// fn_005c64e0 exact
void Friendly::clear_friendly_club(Club *club)
{
    s32 index;
    switch ((s32)this->release_dates) {
    case 0:
        break;
    default:
        index = 0;
        if (this->release_date_count > 0) {
            s32 offset = 0;
            do {
                if (*(s32 *)(offset + (s32)this->release_dates + 8) == club->id) {
                    *(s32 *)(offset + (s32)this->release_dates + 8) = -1;
                }
                index++;
                offset += 20;
            } while (index < this->release_date_count);
        }
        break;
    }
    if (this->friendly_records != 0) {
        this->friendly_records->current_node = this->friendly_records->head_node;
        s32 entry = this->friendly_records->next_item();
        if (entry != 0) {
            do {
                if (*(s32 *)(entry + 12) == (s32)club) {
                    *(s32 *)(entry + 12) = 0;
                }
                entry = this->friendly_records->next_item();
            } while (entry != 0);
        }
    }
}

// fn_005c6570 exact

void Friendly::handle_friendly_entry_change(MatchFixture *entry, Club *club)
{
    Club *club_c;
    Club *club_b;
    Competition *competition;
    competition = entry->competition;
    if (competition != this->competition) {
        if ((s32)this + 177 != 0) {
            FriendlyTournament *slot = (FriendlyTournament *)((s8)(*(s8 *)competition - *(s8 *)&this->first_friendly_competition_id) * 105 + (s32)this + 177);
            if (slot->host_club != 0 && slot != 0) {
                cancel_friendly_match(slot, 0);
            }
        }
    } else {
        Message news(8, 0);
        ((NewsObject *)&news)->set_value(0, (s32)entry->record_home_club);
        ((NewsObject *)&news)->set_value(1, (s32)entry->record_away_club);
        ((NewsObject *)&news)->set_value(2, (u16)entry->match_day);
        ((NewsObject *)&news)->set_value(3, (u16)entry->match_year);
        club_b = entry->home_club;
        if (club != club_b) {
            news_manager->send_to_club((char *)&news, club_b);
        }
        club_c = entry->away_club;
        if (club != club_c) {
            news_manager->send_to_club((char *)&news, club_c);
        }
    }
    if (entry->competition == this->competition && this->day_list != 0) {
        s32 friendly_entry = this->find_friendly_entry(entry->match_day, entry->match_year, entry->away_club, entry->home_club);
        if (friendly_entry != 0) {
            *(s32 *)(friendly_entry + 16) = 0;
            *(s8 *)(friendly_entry + 24) = 0;
        }
    }
    if ((char)entry->home_goals == -1) {
        if (is_national_team(entry->home_club) != 0) {
            cancel_friendly_slot(entry);
        } else {
            fixture_manager->remove_fixture(entry);
        }
    }
}

// fn_005c6710 exact
u32 Friendly::is_any_friendly_competition(Competition *competition)
{
    if (competition == this->competition) {
        return 1;
    }
    return competition->id >= competition_count_2 - 127;
}

// fn_005c6740 exact
#pragma pack(push, 1)
struct It { Date date; u8 p[8]; s32 id; u8 q[5]; };
struct Ev { s32 id; u8 p[4]; s8 n; It e[1]; };
#pragma pack(pop)
void before() {}

s32 Friendly::find_friendly_entry(s16 a1, s16 a2, Club *a3, Club *a4)
{
    s32 entry_node;
    Date o_frame(a1, a2);
    if (this->day_list != 0) {
        this->day_list->current_node = this->day_list->head_node;
        while ((entry_node = this->day_list->next_item()) != 0) {
            if (*(s32 *)entry_node == (s32)a3) {
                s8 entry_index = 0;
                if (*(s8 *)(entry_node + 8) > 0) {
                    do {
                        Date *d = &((Ev *)entry_node)->e[entry_index].date;
                        if (o_frame.year == d->year && o_frame.day == d->day && ((Ev *)entry_node)->e[entry_index].id == (s32)a4) {
                            return (s32)&((Ev *)entry_node)->e[entry_index].date;
                        }
                        entry_index++;
                    } while (entry_index < *(s8 *)(entry_node + 8));
                }
            }
        }
    }
    return 0;
}

// fn_005c6830 exact
Row25 *Friendly::find_current_page_slot()
{
    Friendly *base_2 = this;
    s32 table_byte = (s32)current_page;
    table_byte = table_byte * 3;
    table_byte = table_byte * 256;
    u32 entry = *(u32 *)((u32)page_managers + (u32)table_byte);
    if (entry == 0) {
        return 0;
    }
    u32 target = *(u32 *)(entry + 0x39);
    if (target == 0) {
        return 0;
    }
    u32 base = (u32)base_2;
    for (s16 i = 0; i < 0x7f; i++) {
        u32 slot = *(u32 *)((u32)(base + 105 * (u32)i) + 0xb1);
        if (slot == 0) {
            continue;
        }
        if (slot != target) {
            continue;
        }
        if (*(u32 *)((u32)(base + 105 * (u32)i) + 0xda) == 0) {
            continue;
        }
        return (Row25 *)(base + 105 * (u32)i + 0xb1);
    }
    return 0;
}

// fn_005c68b0 exact
Row25 *Friendly::find_news_item_for_page()
{
    Friendly *self = this;
    LinkedList *list;
    u32 *item;
    list = self->friendly_records;
    if (!list) {
        return 0;
    }
    u32 current = (u32)(s32)(s16)current_page;
    current = page_managers[current].manager;
    if (!current) {
        return 0;
    }
    u32 target = *(u32 *)(current + 0x39);
    if (!target) {
        return 0;
    }
    list->current_node = list->head_node;
    item = (u32 *)self->friendly_records->next_item();
    while (item) {
        if (item[3] == target && item[2]) {
            return (Row25 *)item;
        }
        item = (u32 *)self->friendly_records->next_item();
    }
    return 0;
}

// fn_005c6920 exact
Row25 *Friendly::find_fixture_for_page()
{
    Friendly *self = this;
    LinkedList *list;
    list = self->day_list;
    if (!list) {
        return 0;
    }
    u32 current = (u32)(s32)(s16)current_page;
    current = page_managers[current].manager;
    if (!current) {
        return 0;
    }
    u32 target = *(u32 *)(current + 0x39);
    if (!target) {
        return 0;
    }
    list->current_node = list->head_node;
    u32 item = self->day_list->next_item();
    while (item) {
        if (*(u32 *)item == target && *(u32 *)(item + 0x103)) {
            return (Row25 *)item;
        }
        item = self->day_list->next_item();
    }
    return 0;
}

// fn_005c6990 plays
void Friendly::assign_club_to_friendly_slot(Club *club, s32 add)
{
    char unused[512];
    Club *record;
    s16 count;
    s8 count_2;
    s8 free_index_2;
    s8 count_3;
    Club *club_2;
    s32 record_address;
    s32 competition;
    s32 table;
    s32 slot;
    table = page_managers[current_page].manager;
    free_index_2 = -1;
    if (table != 0) {
        competition = *(s32 *)(table + 57);
        if (competition != 0) {
            count = 0;
            while (count < 127) {
                record_address = (s32)this + count * 105;
                slot = *(s32 *)(record_address + 177);
                if (slot != 0 && slot == competition && *(s32 *)(record_address + 218) != 0) {
                    record = (Club *)(count * 105 + (s32)this + 177);
                    if (record == 0) {
                        break;
                    }
                    if (add != 0) {
                        count_3 = 0;
                        while (count_3 < 4) {
                            club_2 = (Club *)*(s32 *)((s32)record + count_3 * 4 + 21);
                            if (club_2 == club) {
                                REPORT_ERROR(friendly_source, 3490);
                                return;
                            }
                            if (free_index_2 == -1 && club_2 == 0) {
                                free_index_2 = count_3;
                            }
                            count_3++;
                        }
                        if (free_index_2 != -1) {
                            *(s32 *)((s32)record + free_index_2 * 4 + 21) = (s32)club;
                            record->name[free_index_2 + 33] = 1;
                            add_friendly_news_club(record);
                            return;
                        }
                    } else {
                        count_2 = 0;
                        while (count_2 < 4) {
                            if (*(s32 *)((s32)record + count_2 * 4 + 21) == (s32)club) {
                                *(s32 *)((s32)record + count_2 * 4 + 21) = 0;
                                break;
                            }
                            count_2++;
                        }
                    }
                    add_friendly_news_club(record);
                    return;
                }
                count++;
            }
        }
    }
    REPORT_ERROR(friendly_source, 3477);
}

// fn_005c6b60 exact
s32 Friendly::no_friendly_restriction(s32 value, s32 value_2)
{
    return 0;
}

// fn_005c6b70 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 friendly_source[];
extern "C" u8 message_text[];
extern "C" u8 fixture_manager[];
extern "C" u8 nation_season_start_dates[];
extern "C" u8 nation_season_end_dates[];
extern "C" u8 left_button_down[];
s32 is_national_team(s32);  // fn_0053b900
void show_message(s32, s32, s32);  // fn_005e8290
s8 find_nation_slot_key_nation(s32);  // fn_00669340
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain {
    s16 day, year;
    s32 leap;
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s16);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s16 collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    u32 can_play_friendly_on_date(s32, Club *, s8);  // fn_005c6b70
    void delete_all_items();  // fn_0068d040
};

struct When { s16 day; u16 year; s32 rest; };
inline s32 before(const When &a, const When &b) { if (a.year < b.year) return 1; if (a.year > b.year) return 0; return a.day < b.day; }
inline s32 after(const When &a, const When &b) { if (a.year > b.year) return 1; if (a.year < b.year) return 0; return a.day > b.day; }
u32 T::can_play_friendly_on_date(s32 date, Club *club, s8 kind)
{
    Friendly *self = (Friendly *)((s32)this);
    u8 frame__0[8];
    s32 end_year;
    s32 slot_offset;
    s8 league_index;
    s32 nation;
    s8 days_before;
    Date date_2;
    Date date_3;
    List list;
    if (club != 0 && date != 0) {
        {
            days_before = 2;
            days_before = 2;
            switch (kind) {
            case 2:
                days_before = 3;
                goto go_on_2;
            case 5: case 6: case 7: case 8: case 9:
                break;
            case 0: case 3: case 4: case 11:
                goto go_on;
            case 1: case 10:
                goto go_on_2;
            default:
                break;
            }
        }
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3864);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    go_on:;
        days_before = 1;
    go_on_2:;
        ((T *)(u32)(u8 *)&date_2)->copy_date((u32)&(((Plain *)date)->subtract_days_from_date(1)));
        ((T *)(u32)(u8 *)&date_3)->copy_date((u32)&(((Plain *)date)->add_days_to_date(days_before)));
        if (kind != 0 && is_national_team((s32)club) == 0) {
            nation = (s32)club->nation;
            if (nation != 0 && ((Nation *)nation)->league_selected != 0) {
                league_index = find_nation_slot_key_nation(nation);
                end_year = *(s32 *)((u8 *)&date_3 + 2);
                slot_offset = league_index * 72;
                {
                    When first = *(When *)((u32)nation_season_start_dates + slot_offset);
                    end_year = *(s32 *)((u8 *)&date_3 + 2);
                    if (before(first, *(When *)&date_3)) {
                        When last = *(When *)((u32)nation_season_end_dates + slot_offset);
                        if (!(!after(last, *(When *)&date_2))) {
                            return 0;
                        }
                    }
                    goto go_on_3;
                }
            }
        }
        end_year = *(s32 *)((u8 *)&date_3 + 2);
    go_on_3:;
        if (((T *)*(s32 *)fixture_manager)->collect_club_fixtures(*(s32 *)&date_2, *(s32 *)((u8 *)&date_2 + 2), *(s32 *)&date_3, end_year, club->id, (u32)(u8 *)&list, -1, -2, -1) != 0) {
            return 0;
        }
        return 1;
    }
    return 0;
}

// fn_005c6e00 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

Club *Friendly::create_friendly_slot(Club *club, s8 kind, ClubRecords2 *date_record, s8 rule_a, s8 rule_b, s16 match_a, s16 match_b, s16 count, s32 stats, char *name)
{
    char text[8];
    s8 *flags;
    s32 *club_list;
    s16 index = 0;
    while (index < 127) {
        if (*(s32 *)(index * 105 + (s32)this + 177) == 0) {
            s32 slot = index * 105 + (s32)this + 177;
            if (slot == 0) {
                return 0;
            }
            *(s8 *)(slot + 12) = kind;
            *(s8 *)(slot + 13) = rule_a;
            *(s32 *)slot = (s32)club;
            *(s8 *)(slot + 14) = rule_b;
            ((T *)(slot + 4))->copy_date((u32)text, (s32)date_record);
            *(s16 *)(slot + 17) = match_b;
            *(s16 *)(slot + 19) = count;
            *(s32 *)(slot + 101) = 0;
            *(s32 *)(slot + 41) = 0;
            *(s32 *)(slot + 45) = 0;
            *(s16 *)(slot + 15) = match_a;
            flags = (s8 *)(slot + 37);
            strcpy((char *)(slot + 49), name);
            club_list = (s32 *)(slot + 21);
            s32 count_2 = 4;
            do {
                s32 stats_next = stats + 4;
                *club_list = *(s32 *)stats;
                *flags = 1;
                club_list++;
                flags++;
                count_2--;
                stats = stats_next;
            } while (count_2 != 0);
            return (Club *)slot;
        }
        index++;
    }
    return 0;
}

// fn_005c6f00 plays
struct PlaceholderDateObject { u8 body[0x19]; PlaceholderDateObject(); };  // fn_0054a110
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
void before() {}

ClubRecords2 *Friendly::add_friendly_match(Club *home, s32 date, Club *away, s32 is_home)
{
    ClubRecords2 *result;
    ClubRecords2 *record;
    s32 is_new;
    LinkedList *list;
    Stadium *stadium_b;
    Stadium *stadium;
    record = (ClubRecords2 *)find_friendly_record(0, home);
    if (record == 0) {
        record = (ClubRecords2 *)new PlaceholderDateObject();
        is_new = 0;
        if (record == 0) {
            REPORT_ERROR(friendly_source, 3691);
            result = 0;
            return result;
        }
    } else {
        is_new = 1;
    }
    if (is_home != 0) {
        stadium = home->stadium;
        if (stadium != 0 && fixture_manager->is_stadium_booked(stadium, ((Date *)date)->day, ((Date *)date)->year, -1) != 0) {
            result = 0;
            return result;
        }
    } else if (away != 0) {
        stadium_b = away->stadium;
        if (stadium_b != 0 && fixture_manager->is_stadium_booked(stadium_b, ((Date *)date)->day, ((Date *)date)->year, -1) != 0) {
            result = 0;
            return result;
        }
    }
    record->record_club = home;
    record->copy_date((Date *)date);
    record->matches = 1;
    record->person_id = 0;
    if (is_home != 0) {
        record->home_club = home;
        record->away_club = away;
    } else {
        record->home_club = away;
        record->away_club = home;
    }
    if (this->friendly_records == 0) {
        list = (LinkedList *)new ListObject();
        this->friendly_records = list;
        if (list == 0) {
            REPORT_ERROR(friendly_source, 3743);
            delete_object((s32)record);
            result = 0;
            return result;
        }
    }
    if (is_new == 0) {
        result = this->friendly_records->append_item((s32)record, 25);
        if (result == 0) {
            REPORT_ERROR(friendly_source, 3756);
            delete_object((s32)record);
            result = 0;
            return result;
        }
        delete_object((s32)record);
    } else {
        result = record;
    }
    return result;
}

// fn_005c71f0 exact
struct FixtureDateObject { u8 body[0x19]; FixtureDateObject(); ~FixtureDateObject() {} };  // fn_00645800_005a53c0
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
struct New1 { u8 gap[0x9]; FixtureDateObject items[10]; u8 rest[0x4]; New1() {} };
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

ClubRecords2 *Friendly::create_friendly_pair(Club *club_a, s32 club_b, s8 count, Date *dates)
{
    ClubRecords2 *result;
    s32 record;
    LinkedList *list;
    s32 count_left;
    s32 record_part;
    record = (u32)new New1;
    if (record == 0) {
        REPORT_ERROR(friendly_source, 3792);
        result = 0;
    } else {
        *(s32 *)record = (s32)club_a;
        *(s32 *)(record + 4) = club_b;
        *(s8 *)(record + 8) = count;
        *(s32 *)(record + 259) = 0;
        if (count > 0) {
            record_part = record + 17;
            count_left = count;
            do {
                ((ClubRecords2 *)(record_part - 8))->copy_date(dates);
                *(s32 *)record_part = 0;
                *(s32 *)(record_part + 4) = (s32)club_a;
                *(s32 *)(record_part + 8) = 0;
                *(s32 *)(record_part + 12) = (s32)club_a;
                *(s8 *)(record_part + 16) = 1;
                Date *z34 = dates + 1;
                dates = z34;
                record_part += 25;
                count_left--;
            } while (count_left != 0);
        }
        if (this->day_list == 0) {
            list = (LinkedList *)new ListObject();
            this->day_list = list;
            if (list == 0) {
                REPORT_ERROR(friendly_source, 3819);
                destroy_object_array(record + 9, 25, 10, (u32)do_nothing);
                delete_object(record);
                result = 0;
                return result;
            }
        }
        result = this->day_list->append_item(record, 263);
        if (result == 0) {
            REPORT_ERROR(friendly_source, 3829);
            destroy_object_array(record + 9, 25, 10, (u32)do_nothing);
        } else {
            destroy_object_array(record + 9, 25, 10, (u32)do_nothing);
            delete_object(record);
            return result;
        }
        delete_object(record);
        result = 0;
    }
    return result;
}

// fn_005c74d0 exact
u8 Friendly::get_friendly_round_gap(s8 kind)
{
    char file_type[256];
    char file_name[256];
    switch (kind) {
    case 1:
    case 10:
        return 2;
    case 2:
        return 3;
    default:
        split_path(friendly_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 3864);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    case 0:
    case 3:
    case 4:
    case 11:
        break;
    }
    return 1;
}

// fn_005c75a0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 friendly_source[];
extern "C" u8 message_text[];
extern "C" s32 fixture_manager;
extern "C" s32 friendly_manager;
extern "C" u8 game_date[];
extern "C" s32 game_date_second_word;
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 is_stadium_booked(s32, s32, s32, s32);  // fn_005ae870
    s32 can_play_friendly_on_date(s32, s32, s32);  // fn_005c6b70
    u8 check_friendly_clash(s32, s32, s32, s32, s32, s32, s32, s8, s32);  // fn_005c75a0
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
};

inline void *operator new(unsigned int, void *place) { return place; }

u8 T::check_friendly_clash(s32 club, s32 date, s32 tournament_out, s32 friendly_entry_out, s32 day_entry_out, s32 dates, s32 count, s8 kind, s32 check_stadium)
{
    u8 text[16];
    u8 text_2[64];
    u8 text_3[24];
    u8 text_4[32];
    s32 self = (s32)this;
    u8 frame__128[8];
    u8 frame__f0[48];
    u8 frame__d8[8];
    s32 saved_this;
    s32 saved_tournament_index;
    u8 text_5[8];
    s8 result;
    s32 found_tournament;
    s32 current_second_word;
    s32 deadline_address;
    s32 current_date_word;
    u16 deadline_year;
    u16 current_year;
    Person *current_leap_word;
    s32 late_margin_leap_word;
    s32 late_margin_address;
    s32 early_margin_leap_word;
    s32 early_margin_address;
    s8 listed_index;
    Date *listed_date;
    s32 compared_date_word;
    s32 compared_leap_word;
    s16 next_day_year;
    s32 previous_day_word;
    s16 previous_day_year;
    s32 last_date;
    s32 date_count;
    s32 first_date_leap_word;
    s32 week_before_address;
    s32 today_word;
    u16 week_before_year;
    u16 today_year;
    s32 day_entry;
    s32 wanted_date_word;
    s16 cursor_year;
    s32 wanted_leap_word;
    s8 day_slot_count;
    s8 i;
    s32 slot_date_word;
    s32 day_slot;
    s32 slot_leap_word;
    s32 day_entry_list;
    s32 friendly_entry;
    s16 wanted_year;
    s16 day_after_year;
    s16 day_before_year;
    Friendly *manager_again;
    s32 entry_other_club;
    s32 entry_first_club;
    s32 match_date_word;
    s32 match_leap_word;
    s32 date_leap_again;
    s32 date_leap_copy;
    s32 entry_leap_word;
    s32 entry_date_word;
    s32 friendly_list;
    s32 other_index;
    s32 other_start_date;
    s32 other_offset;
    s8 other_length;
    s8 new_length;
    s32 club_id_offset;
    s8 other_club_index;
    u32 other_type;
    s32 tournament_index;
    s8 days_after_start;
    s32 start_leap_word;
    s32 tournament_offset;
    s32 start_date_word;
    u32 tournament_type;
    s8 club_index;
    s8 date_index;
    s32 date_word;
    s16 date_year;
    s32 date_leap_word;
    *(s32 *)tournament_out = 0;
    date_index = 0;
    *(s32 *)friendly_entry_out = 0;
    *&saved_this = self;
    *(s32 *)day_entry_out = 0;
    if ((s16)count > 0) {
        date_word = *(s32 *)date;
        date_leap_word = ((Date *)date)->leap;
        *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 8) = date_word;
        date_year = *(s16 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 10);
        *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 12) = date_leap_word;
        do {
            if (date_year == ((Date *)(dates + date_index * 8))->year && (s16)date_word == ((Date *)(dates + date_index * 8))->day) {
                result = 4;
                return result;
            }
            date_index++;
        } while (date_index < (s16)count);
    }
    tournament_index = 0;
    *(s32 *)text_5 = 0;
    while (1) {
        tournament_offset = (s16)tournament_index * 105;
        if (*(s32 *)(tournament_offset + self + 177) != 0) {
            club_index = 0;
            while (club_index < 4) {
                if (*(s32 *)(tournament_offset + club_index * 4 + self + 198) == club) {
                    tournament_type = *(s8 *)(tournament_offset + self + 189);
                    switch ((s32)tournament_type) {
                    case 1:
                    case 10:
                        days_after_start = 2;
                        break;
                    case 2:
                        days_after_start = 3;
                        break;
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    default:
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3864);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        days_after_start = 1;
                        break;
                    case 0:
                    case 3:
                    case 4:
                    case 11:
                        days_after_start = 1;
                        break;
                    }
                    start_date_word = *(s32 *)(tournament_offset + self + 181);
                    start_leap_word = *(s32 *)(tournament_offset + self + 185);
                    *(s32 *)&(*(u8 (*)[16])(text_3 + 8)) = start_date_word;
                    *(s32 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 4) = start_leap_word;
                    *(s32 *)&(*(u8 (*)[24])(text_4 + 8)) = start_date_word;
                    *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 4) = start_leap_word;
                    ((T *)(u32)(u8 *)&(*(u8 (*)[16])(text_3 + 8)))->copy_date((u32)&(((T *)(u32)(u8 *)&(*(u8 (*)[16])(text_3 + 8)))->subtract_days_from_date(1)));
                    ((T *)(u32)(u8 *)&(*(u8 (*)[24])(text_4 + 8)))->copy_date((u32)&(((Plain *)(u32)(u8 *)&(*(u8 (*)[24])(text_4 + 8)))->add_days_to_date(days_after_start)));
                    if (date_earlier((u32)(u8 *)&(*(u8 (*)[16])(text_3 + 8)), date) != 0 && date_later((u32)(u8 *)&(*(u8 (*)[24])(text_4 + 8)), date) != 0) {
                        found_tournament = *(s16 *)text_5 * 105 + self;
                        *(s32 *)tournament_out = found_tournament + 177;
                        result = *(s32 *)(found_tournament + 278) == 0 ? 3 : 2;
                        return result;
                    }
                    tournament_index = *(s32 *)text_5;
                    break;
                }
                club_index++;
            }
        }
        tournament_index++;
        *(s32 *)text_5 = tournament_index;
        if ((s16)tournament_index >= 127) {
            other_index = 0;
            *&saved_tournament_index = 0;
            do {
                other_offset = (s16)other_index * 105;
                if (*(s32 *)(other_offset + self + 177) != 0) {
                    other_club_index = 0;
                    while (other_club_index < 4) {
                        club_id_offset = other_offset + other_club_index * 4;
                        if (*(s32 *)(club_id_offset + self + 198) == club) {
                            other_type = *(s8 *)(other_offset + self + 189);
                            switch ((s32)other_type) {
                            case 1:
                            case 10:
                                other_length = 2;
                                break;
                            case 2:
                                other_length = 3;
                                break;
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            default:
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    split_path((u32)friendly_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3864);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                other_length = 1;
                                break;
                            case 0:
                            case 3:
                            case 4:
                            case 11:
                                other_length = 1;
                                break;
                            }
                            switch (kind) {
                            case 1:
                            case 10:
                                new_length = 2;
                                break;
                            case 2:
                                new_length = 3;
                                break;
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            default:
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    split_path((u32)friendly_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3864);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                new_length = 1;
                                break;
                            case 0:
                            case 3:
                            case 4:
                            case 11:
                                new_length = 1;
                                break;
                            }
                            other_start_date = other_offset + self + 181;
                            Date &date_2 = *new (text_4) Date(((T *)other_start_date)->subtract_days_from_date((u16)new_length + 1));
                            Date &o_frame_1a0 = *new (text_3) Date(((T *)other_start_date)->add_days_to_date((s16)(other_length + 1)));
                            if (date_earlier((u32)(u8 *)&date_2, date) != 0 && date_later((u32)(u8 *)&o_frame_1a0, date) != 0) {
                                result = 2;
                                return result;
                            }
                            other_index = *&saved_tournament_index;
                            break;
                        }
                        other_club_index++;
                    }
                }
                other_index++;
                *&saved_tournament_index = other_index;
            } while ((s16)other_index < 127);
            friendly_list = (s32)((Friendly *)self)->friendly_records;
            if (friendly_list != 0) {
                *(s32 *)(friendly_list + 10) = (s32)((LinkedList *)friendly_list)->head_node;
                friendly_entry = ((T *)(s32)((Friendly *)self)->friendly_records)->next_item();
                if (friendly_entry != 0) {
                    while (1) {
                        entry_first_club = *(s32 *)(friendly_entry + 16);
                        if (entry_first_club != 0) {
                            entry_other_club = *(s32 *)(friendly_entry + 20);
                            if (entry_other_club != 0) {
                                if (entry_first_club != club) {
                                    if (entry_other_club == club) {
                                        if (entry_first_club != club) {
                                            entry_other_club = entry_first_club;
                                        }
                                    } else {
                                        friendly_entry = ((T *)(s32)((Friendly *)self)->friendly_records)->next_item();
                                        if (friendly_entry == 0) {
                                            break;
                                        }
                                        continue;
                                    }
                                }
                                entry_date_word = *(s32 *)friendly_entry;
                                entry_leap_word = *(s32 *)(friendly_entry + 4);
                                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40) = entry_date_word;
                                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 44) = entry_leap_word;
                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8) = entry_date_word;
                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 12) = entry_leap_word;
                                ((T *)(u32)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40))->copy_date((u32)&(((Plain *)(u32)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40))->subtract_days_from_date(1)));
                                ((T *)(u32)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8))->copy_date((u32)&(((T *)(u32)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8))->add_days_to_date(1)));
                                date_leap_copy = ((Date *)date)->leap;
                                *(s32 *)&(*(u8 (*)[8])(text + 8)) = *(s32 *)date;
                                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = date_leap_copy;
                                day_before_year = *(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 42);
                                if (date_earlier((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), (u32)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40)) == 0) {
                                    date_leap_again = ((Date *)date)->leap;
                                    day_after_year = *(s16 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 10);
                                    *(s32 *)((u8 *)&frame__f0 + 40) = *(s32 *)date;
                                    *(s32 *)((u8 *)&frame__f0 + 44) = date_leap_again;
                                    if (date_later((u32)((u8 *)&frame__f0 + 40), (u32)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8)) == 0) {
                                        match_date_word = *(s32 *)friendly_entry;
                                        match_leap_word = *(s32 *)(friendly_entry + 4);
                                        *(s32 *)&frame__128 = match_date_word;
                                        *(s32 *)((u8 *)&frame__128 + 4) = match_leap_word;
                                        if (*(s16 *)((u8 *)&frame__128 + 2) == ((Date *)date)->year && (s16)match_date_word == ((Date *)date)->day) {
                                            manager_again = (Friendly *)(*&saved_this);
                                            if (((T *)(s32)manager_again)->can_play_friendly_on_date(date, entry_other_club, 0) == 0) {
                                                ((T *)(s32)manager_again->friendly_records)->remove_matching_item(friendly_entry);
                                                result = ((T *)friendly_manager)->check_friendly_clash(club, date, tournament_out, friendly_entry_out, day_entry_out, dates, count, kind, 1);
                                                return result;
                                            }
                                            day_before_year = *(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 42);
                                            day_after_year = *(s16 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 10);
                                        }
                                        wanted_year = ((Date *)date)->year;
                                        if ((day_before_year != wanted_year || *(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40) != ((Date *)date)->day) && (day_after_year != wanted_year || *(s16 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8) != ((Date *)date)->day)) {
                                            *(s32 *)friendly_entry_out = friendly_entry;
                                            result = 5;
                                            return result;
                                        }
                                        result = 2;
                                        return result;
                                    }
                                }
                                self = *&saved_this;
                            }
                        }
                        friendly_entry = ((T *)(s32)((Friendly *)self)->friendly_records)->next_item();
                        if (friendly_entry == 0) {
                            break;
                        }
                    }
                }
            }
            day_entry_list = (s32)((Friendly *)self)->day_list;
            if (day_entry_list != 0) {
                *(s32 *)(day_entry_list + 10) = (s32)((LinkedList *)day_entry_list)->head_node;
                day_entry = ((T *)(s32)((Friendly *)self)->day_list)->next_item();
                if (day_entry != 0) {
                    while (1) {
                        if (*(s32 *)day_entry == club) {
                            Date &date_3 = *new (text_2) Date(((T *)date)->subtract_days_from_date(1));
                            Date &date_4 = *new (text) Date(((T *)date)->add_days_to_date(1));
                            Date cursor_date = *(Date *)(s32 *)&date_3;
                            while (1) {
                                cursor_year = *(s16 *)((u8 *)&cursor_date + 2);
                                if (date_earlier((u32)(u8 *)&date_4, (u32)(u8 *)&cursor_date) == 0) {
                                    day_slot_count = *(s8 *)(day_entry + 8);
                                    for (i = 0; i < day_slot_count; i++) {
                                        day_slot = i * 25 + day_entry;
                                        if (*(s32 *)(day_slot + 21) != 0) {
                                            slot_date_word = *(s32 *)(day_slot + 9);
                                            slot_leap_word = *(s32 *)(day_slot + 13);
                                            *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 48) = slot_date_word;
                                            *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 52) = slot_leap_word;
                                            if (*(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 50) == cursor_year && (s16)slot_date_word == *(s16 *)&cursor_date) {
                                                wanted_date_word = *(s32 *)date;
                                                wanted_leap_word = ((Date *)date)->leap;
                                                *(s32 *)&(*(u8 (*)[56])(text_2 + 8)) = wanted_date_word;
                                                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 4) = wanted_leap_word;
                                                if (*(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 2) == cursor_year && (s16)wanted_date_word == *(s16 *)&cursor_date) {
                                                    result = 6;
                                                    *(s32 *)day_entry_out = day_entry;
                                                    return result;
                                                }
                                                result = 2;
                                                return result;
                                            }
                                        }
                                    }
                                    ((T *)(u32)(u8 *)&cursor_date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&cursor_date)->add_days_to_date(1)));
                                } else {
                                    break;
                                }
                            }
                            self = *&saved_this;
                        }
                        day_entry = ((T *)(s32)((Friendly *)self)->day_list)->next_item();
                        if (day_entry == 0) {
                            break;
                        }
                    }
                }
            }
            if (kind != 11) {
                if (((T *)self)->can_play_friendly_on_date(date, club, kind) == 0) {
                    result = 2;
                    return result;
                }
                if (check_stadium != 0 && (kind == 1 || kind == 2 || kind == 0) && ((T *)fixture_manager)->is_stadium_booked((s32)((Club *)club)->stadium, ((Date *)date)->day, ((Date *)date)->year, -1) != 0) {
                    result = 2;
                    return result;
                }
                today_word = *(s32 *)game_date;
                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 12) = game_date_second_word;
                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 8) = today_word;
                Date week_before_date = ((T *)date)->subtract_days_from_date(7);
                week_before_address = (u32)&week_before_date;
                week_before_year = *(u16 *)(week_before_address + 2);
                today_year = *(u16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 10);
                if (today_year <= week_before_year) {
                    if (today_year >= week_before_year && (s16)today_word > *(s16 *)week_before_address) {
                        result = 2;
                        return result;
                    }
                    result = 1;
                    return result;
                }
            } else if ((s16)count != 0) {
                Date range_start;
                Date range_end;
                first_date_leap_word = ((Date *)dates)->leap;
                *(s32 *)((u8 *)&frame__f0 + 32) = *(s32 *)dates;
                *(s32 *)((u8 *)&frame__f0 + 36) = first_date_leap_word;
                if (date_later((u32)((u8 *)&frame__f0 + 32), date) != 0) {
                    ((T *)(u32)(u8 *)&range_start)->copy_date(date);
                    ((T *)(u32)(u8 *)&range_end)->copy_date((u32)&(((Plain *)dates)->subtract_days_from_date(1)));
                } else {
                    date_count = (s16)count;
                    last_date = dates + date_count * 8 - 8;
                    *(s32 *)((u8 *)&frame__f0 + 28) = *(s32 *)(dates + date_count * 8 - 4);
                    *(s32 *)((u8 *)&frame__f0 + 24) = *(s32 *)last_date;
                    if (date_earlier((u32)((u8 *)&frame__f0 + 24), date) != 0) {
                        ((T *)(u32)(u8 *)&range_start)->copy_date((u32)&(((Plain *)last_date)->add_days_to_date(1)));
                        ((T *)(u32)(u8 *)&range_end)->copy_date((u32)&(((Plain *)date)->add_days_to_date(1)));
                    } else {
                        goto loop_done;
                    }
                }
                *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16) = *(s32 *)&range_start;
                *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 20) = *(s32 *)((u8 *)&range_start + 4);
                while (1) {
                    if (date_later((u32)(u8 *)&range_end, (u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16)) != 0) {
                        if (((T *)self)->can_play_friendly_on_date((u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16), club, 0) == 0) {
                            result = 2;
                            return result;
                        }
                        ((T *)(u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16))->copy_date((u32)&(((Plain *)(u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16))->add_days_to_date(1)));
                    } else {
                        break;
                    }
                }
                loop_done:;
                Date previous_day = ((T *)date)->subtract_days_from_date(1);
                Date next_day = ((T *)date)->add_days_to_date(1);
                listed_index = 0;
                if ((s16)count > 0) {
                    previous_day_year = *(s16 *)((u8 *)&previous_day + 2);
                    previous_day_word = *(s32 *)&previous_day;
                    next_day_year = *(s16 *)((u8 *)&next_day + 2);
                    while (1) {
                        listed_date = (Date *)(dates + listed_index * 8);
                        if (previous_day_year == ((Date *)(dates + listed_index * 8))->year && (s16)previous_day_word == listed_date->day || next_day_year == listed_date->year && *(s16 *)&next_day == listed_date->day) {
                            result = 2;
                            return result;
                        }
                        compared_date_word = *(s32 *)date;
                        compared_leap_word = ((Date *)date)->leap;
                        *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 16) = compared_date_word;
                        *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 20) = compared_leap_word;
                        if (*(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 18) == listed_date->year && (s16)compared_date_word == listed_date->day) {
                            result = 4;
                            return result;
                        }
                        listed_index++;
                        if (listed_index >= (s16)count) {
                            break;
                        }
                    }
                }
                Date early_margin_date = ((T *)dates)->subtract_days_from_date(3);
                early_margin_address = (u32)&early_margin_date;
                early_margin_leap_word = *(s32 *)(early_margin_address + 4);
                *(s32 *)((u8 *)&frame__f0 + 16) = *(s32 *)early_margin_address;
                *(s32 *)((u8 *)&frame__f0 + 20) = early_margin_leap_word;
                if (date_later((u32)((u8 *)&frame__f0 + 16), date) != 0) {
                    result = 2;
                    return result;
                }
                Date late_margin_date = ((T *)(dates + (s16)count * 8 - 8))->add_days_to_date(3);
                late_margin_address = (u32)&late_margin_date;
                late_margin_leap_word = *(s32 *)(late_margin_address + 4);
                *(s32 *)((u8 *)&frame__f0 + 8) = *(s32 *)late_margin_address;
                *(s32 *)((u8 *)&frame__f0 + 12) = late_margin_leap_word;
                if (date_earlier((u32)((u8 *)&frame__f0 + 8), date) != 0) {
                    result = 2;
                    return result;
                }
                current_date_word = *(s32 *)game_date;
                current_leap_word = (Person *)game_date_second_word;
                Date current_date_2 = *(Date *)(s32 *)game_date;
                Date deadline_date = ((T *)date)->subtract_days_from_date(7);
                deadline_address = (u32)&deadline_date;
                deadline_year = *(u16 *)(deadline_address + 2);
                current_year = *(u16 *)((u8 *)&current_date_2 + 2);
                if (current_year <= deadline_year) {
                    if (current_year >= deadline_year && (s16)current_date_word > *(s16 *)deadline_address) {
                        result = 2;
                        return result;
                    }
                    result = 1;
                    return result;
                }
            } else {
                *(s32 *)tournament_out = 0;
                if (((T *)self)->can_play_friendly_on_date(date, club, 0) == 0) {
                    result = 2;
                    return result;
                }
                current_second_word = game_date_second_word;
                *(s32 *)&frame__d8 = *(s32 *)game_date;
                *(s32 *)((u8 *)&frame__d8 + 4) = current_second_word;
                if (date_later((u32)(u8 *)&frame__d8, (u32)&(((T *)date)->subtract_days_from_date(7))) == 0) {
                    result = 1;
                    return result;
                }
            }
            result = 2;
            return result;
        }
    }
    found_tournament = *(s16 *)text_5 * 105 + self;
    *(s32 *)tournament_out = found_tournament + 177;
    result = *(s32 *)(found_tournament + 278) == 0 ? 3 : 2;
    return result;
}

// fn_005c8260 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct V0_0 {  virtual void call(s32); };
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

void Friendly::cancel_friendly_match(FriendlyTournament *record, s32 notify)
{
    char text[16];
    char frame__118[16];
    s32 values[4];
    Competition *club;
    Club *game_date_2;
    Person *person;
    Date *date;
    LinkedList *match_cursor;
    s32 index;
    Club *club_2;
    Club **club_3;
    Club *club_4;
    s8 *count;
    s32 *pointer;
    if (record == 0) {
        REPORT_ERROR(friendly_source, 0x10ad);
    } else {
        Date date_2 = ((T *)&game_date)->subtract_days_from_date(7);
        pointer = (s32 *)&date_2;
        s32 friendly_id = pointer[1];
        date = (Date *)&record->start_date;
        *(s32 *)&frame__118 = *pointer;
        *(s32 *)((u8 *)&frame__118 + 4) = friendly_id;
        if (date_earlier((u32)&frame__118, (s32)date) != 0) {
            Message message(11, 0);
            ((NewsObject *)&message)->set_value(0, record->host_club->id);
            ((NewsObject *)&message)->set_value(1, (*date).day);
            ((NewsObject *)&message)->set_value(2, record->start_year);
            count = &record->field_25;
            club_3 = (Club **)&record->clubs;
            values[0] = 4;
            do {
                club_2 = *club_3;
                if (club_2 != 0) {
                    club_4 = record->host_club;
                    if ((club_2 != club_4 || notify == 0) && (*count != 1 || club_2 == club_4)) {
                        news_manager->send_to_club((char *)&message, club_2);
                    }
                }
                count++;
                club_3++;
                index = values[0] -= 1;
            } while (index != 0);
        }
        match_cursor = this->match_list;
        if (match_cursor != 0) {
            match_cursor->current_node = match_cursor->head_node;
            s32 list = this->match_list->next_item();
            if (list != 0) {
                do {
                    if ((s32)record == *(s32 *)list) {
                        this->match_list->remove_matching_item((char *)list);
                        this->match_list->current_node = this->match_list->head_node;
                    }
                    list = this->match_list->next_item();
                } while (list != 0);
            }
        }
        Date date_3 = ((T *)date)->subtract_days_from_date(7);
        Date result = ((T *)date)->add_days_to_date(10);
        {
            List club_fixtures;
            Cup *slot = record->cup;
            if (slot != 0) {
                fixture_manager->collect_club_fixtures(*(s32 *)&date_3, *(s32 *)&date_3.year, *(s32 *)&result, *(s32 *)&result.year, -1, (LinkedList *)&club_fixtures, slot->competition->id, -2, -1);
                *(s32 *)((u8 *)&club_fixtures + 10) = *(s32 *)((u8 *)&club_fixtures + 2);
                MatchFixture *entry = (MatchFixture *)((LinkedList *)&club_fixtures)->next_item();
                if (entry != 0) {
                    do {
                        Date &date_4 = *(new (text) Date(entry->match_day, entry->match_year));
                        game_date_2 = (Club *)*(s32 *)&game_date;
                        person = game_date_second_word;
                        *(s32 *)(u8 (*)[8])(s32)&text[8] = (s32)game_date_2;
                        *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = (s32)person;
                        if (*(s16 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 2) == *(s16 *)((u8 *)&date_4 + 2) && (s16)(s32)game_date_2 == *(s16 *)&date_4) {
                            MatchFixture *fixture = fixture_manager->find_fixture(entry);
                            if (fixture != 0) {
                                club = this->competition;
                                fixture->stage_index = -1;
                                fixture->competition = club;
                                fixture->fixture_type = FRIENDLY;
                            }
                        } else {
                            fixture_manager->remove_fixture(entry);
                            if (entry->home_goals != -1) {
                                entry->stage_index = -1;
                                entry->competition = this->competition;
                                entry->fixture_type = FRIENDLY;
                                fixture_manager->add_fixture_to_day(entry);
                            }
                        }
                        entry = (MatchFixture *)((LinkedList *)&club_fixtures)->next_item();
                    } while (entry != 0);
                }
                Cup *friendly_cup = record->cup;
                if (friendly_cup != 0) {
                    ((V0_0 *)friendly_cup)->call(1);
                }
                record->cup = 0;
            }
            *(s32 *)((s32)competition_objects + this->first_friendly_competition_id * 4 + record->competition_offset * 4) = 0;
            record->host_club = 0;
        }
    }
}

// fn_005c85d0 exact
u32 Friendly::free_friendly_day_list(s32 list)
{
    s32 result;
    Date *record;
    if (list == 0 || this->day_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(friendly_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x112c);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        s8 index = 0;
        if (*(s8 *)(list + 8) > 0) {
            do {
                s32 day_offset = index * 5;
                Date date = *(Date *)(day_offset + (list + day_offset * 4) + 9);
                {
                    List club_fixtures;
                    fixture_manager->collect_club_fixtures(*(s32 *)&date, *(s32 *)&date.year, *(s32 *)&date, *(s32 *)&date.year, ((Club *)*(s32 *)list)->id, (LinkedList *)&club_fixtures, -1, -2, -1);
                    *(s32 *)((u8 *)&club_fixtures + 10) = *(s32 *)((u8 *)&club_fixtures + 2);
                    MatchFixture *entry = (MatchFixture *)((LinkedList *)&club_fixtures)->next_item();
                    if (entry != 0) {
                        do {
                            if ((*(u16 *)((s32)entry + 42) != game_date.day || entry->match_year != game_year) && entry->home_goals == -1 && entry->fixture_type == FRIENDLY) {
                                fixture_manager->remove_fixture(entry);
                            }
                            entry = (MatchFixture *)((LinkedList *)&club_fixtures)->next_item();
                        } while (entry != 0);
                    }
                    record = (Date *)find_friendly_record((u32)&date, (Club *)*(s32 *)list);
                    if (record != 0) {
                        remove_friendly_record(record, 0);
                    }
                }
                index++;
            } while (index < *(s8 *)(list + 8));
        }
        result = this->day_list->remove_matching_item((char *)list);
    }
    return result;
}

// fn_005c87b0 exact

u32 Friendly::remove_friendly_record(Date *date, s32 clear_matches)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    LinkedList *list;
    if (date == 0 || this->friendly_records == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(friendly_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1165);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    list = this->friendly_list;
    if (list != 0) {
        list->current_node = list->head_node;
        s32 item = this->friendly_list->next_item();
        if (item != 0) {
            do {
                if ((s32)date == *(s32 *)item) {
                    this->friendly_list->remove_matching_item((char *)item);
                    this->friendly_list->current_node = this->friendly_list->head_node;
                }
                item = this->friendly_list->next_item();
            } while (item != 0);
        }
        this->friendly_list->current_node = this->friendly_list->head_node;
    }
    if (clear_matches != 0) {
        s16 year = date->year;
        s16 day = (*date).day;
        s32 entry = this->find_friendly_entry(day, year, (Club *)(*(s32 *)((s32)date + 20)), (Club *)(*(s32 *)(date + 2)));
        if (entry != 0) {
            *(s32 *)(entry + 16) = 0;
            *(s8 *)(entry + 24) = 0;
        }
    }
    return this->friendly_records->remove_matching_item((char *)date);
}

// fn_005c88f0 exact
struct T {
    s32 is_same_date(s32, s32);  // fn_004a7f20
};

u32 Friendly::find_friendly_record(s32 date, Club *club)
{
    CompStats *record;
    CompStats *fallback;
    fallback = 0;
    if (this->friendly_records == 0) {
        return (u32)this->friendly_records;
    }
    this->friendly_records->current_node = this->friendly_records->head_node;
    for (record = (CompStats *)this->friendly_records->next_item(); record != 0; record = (CompStats *)this->friendly_records->next_item()) {
        if (date != 0) {
            if (((T *)record)->is_same_date(*(s32 *)date, *(s32 *)(date + 4)) != 0 && (s32)record->club_records == (s32)club) {
                if (fallback != 0 || record->club_record_capacity != 0 && record->club_record_count != 0) {
                    return (u32)record;
                }
                fallback = record;
            }
        } else {
            if ((s32)record->club_records == (s32)club && (record->club_record_capacity == 0 || record->club_record_count == 0) && record->field_8 != 0) {
                return (u32)record;
            }
        }
    }
    return (u32)fallback;
}

// fn_005c89a0 exact
struct T {
    s32 is_same_date(s32, s32);  // fn_004a7f20
};

FriendlyTournament *Friendly::find_friendly_slot_for_club(s8 index, s32 date)
{
    if ((s32)this + 177 != 0) {
        FriendlyTournament *slot = (FriendlyTournament *)(index * 105 + (s32)this + 177);
        if ((date == 0 || ((T *)&slot->start_date)->is_same_date(*(s32 *)date, *(s32 *)(date + 4)) != 0) && slot->host_club != 0) {
            return slot;
        }
    }
    return 0;
}

// fn_005c8a00 plays alone
#include "game.h"
struct T {
    s32 construct_stored_mini_cup(s32);  // fn_00765e30
    s32 construct_stored_mini_league(s32);  // fn_00766800
};
struct Held0t19 { Date date; u8 rest[0x11]; Held0t19() {} ~Held0t19() {} };
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct FixtureDateObject { u8 body[0x19]; FixtureDateObject(); ~FixtureDateObject() {} };  // fn_00645800_005a53c0
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s32 Friendly::load_friendly_state(s32 flag)
{
    struct Frame {
        u8 unused[4];
        s32 record_count;
        u8 unused_2[7];
        s8 part_f;
        s32 values[2];
        u8 unused_3[6];
        s16 nation_entry_count;
        u8 unused_4[936];
    } frame;
    char text[784];
    Friendly *self = this;
    char frame__344[8];
    char frame__0[12];
    char *file;
    s32 result;
    LinkedList *nation_entry_list;
    LinkedList *null_list;
    Preferences *preferences_2;
    Club *day_club_table;
    LinkedList *new_day_list;
    LinkedList *loaded_friendly_list;
    Club *club;
    LinkedList *new_friendly_list;
    CompScreens *old_friendly_list;
    LinkedList *loaded_match_list;
    s32 entry_slot_address;
    LinkedList *new_match_list;
    CompScreens *old_match_list;
    Club *record_club_table;
    LinkedList *new_friendly_records;
    CompScreens *old_friendly_records;
    s32 entries_left;
    s32 created_competition;
    char *kind_one_memory;
    char *kind_two_memory;
    Club **club_2;
    char *date_block;
    *(s32 *)&frame__0 = (s32)self;
    Held4 unused_10;
    Held0t19 o_frame_c;
    {
        FixtureDateObject o_local_377[10];
        file = open_file(build_file_path(data_folder, load_friendly_state_text_1), binary_read_mode);
        if (file != 0) {
            read_file((s32)self + 167, 8, 1, file);
            read_file((s32)&self->first_friendly_competition_id, 2, 1, file);
            read_file((s32)&self->next_release_index, 4, 1, file);
            s32 date_count_address = (s32)&self->release_date_count;
            read_file(date_count_address, 4, 1, file);
            s32 date_capacity_address = (s32)&self->field_34e4;
            read_file(date_capacity_address, 4, 1, file);
            s32 date_capacity = *(s32 *)date_capacity_address;
            if (date_capacity > 0) {
                date_block = (char *)allocate(date_capacity * 20);
                self->release_dates = date_block;
                if (date_block == 0) {
                    REPORT_ERROR(friendly_source, 0x121a);
                    result = 0;
                    return result;
                }
                read_file((s32)date_block, 20, *(s32 *)date_count_address, file);
            }
            s32 entry_address = (s32)self + 177;
            read_file(entry_address, 105, 127, file);
            s32 entry_index = 0;
            frame.values[0] = 127;
            do {
                s32 first_club_index = *(s32 *)entry_address;
                if (first_club_index != -1) {
                    *(s32 *)entry_address = (s32)&clubs[first_club_index];
                } else {
                    *(s32 *)entry_address = 0;
                }
                if (*(s32 *)entry_address != 0) {
                    club_2 = (Club **)(entry_address + 21);
                    for (s32 left = 4; left != 0; left--) {
                        s32 extra_club_index = (s32)*club_2;
                        if (extra_club_index != -1) {
                            self = (Friendly *)(*(s32 *)&frame__0);
                            *club_2 = &clubs[extra_club_index];
                        } else {
                            *club_2 = 0;
                        }
                        club_2++;
                    }
                    if (*(s32 *)(entry_address + 101) != 0) {
                        s8 competition_kind = *(s8 *)(entry_address + 12);
                        if (competition_kind == 2) {
                            kind_two_memory = allocate_object(246);
                            frame.values[1] = (s32)kind_two_memory;
                            created_competition = kind_two_memory != 0 ? ((T *)kind_two_memory)->construct_stored_mini_league(self->first_friendly_competition_id * 107 + entry_index * 107 + (s32)competitions) : 0;
                            *(s32 *)(entry_address + 101) = created_competition;
                        } else if (competition_kind == 1) {
                            kind_one_memory = allocate_object(188);
                            frame.values[1] = (s32)kind_one_memory;
                            created_competition = kind_one_memory != 0 ? ((T *)kind_one_memory)->construct_stored_mini_cup(self->first_friendly_competition_id * 107 + entry_index * 107 + (s32)competitions) : 0;
                            *(s32 *)(entry_address + 101) = created_competition;
                        }
                    }
                }
                entry_index++;
                entry_address += 105;
                entries_left = frame.values[0] -= 1;
            } while (entries_left != 0);
            if (read_file((u32)&frame.record_count, 4, 1, file) != 1) {
                REPORT_ERROR(friendly_source, 0x1257);
            } else {
                old_friendly_records = (CompScreens *)self->friendly_records;
                null_list = 0;
                if (old_friendly_records != 0) {
                    old_friendly_records->delete_all_items();
                    delete_object((s32)old_friendly_records);
                    self->friendly_records = 0;
                }
                if (frame.record_count != 0) {
                    new_friendly_records = (LinkedList *)new ListObject();
                    self->friendly_records = new_friendly_records;
                    for (s32 m = 0; m < frame.record_count; m++) {
                        read_file((u32)&o_frame_c, 25, 1, file);
                        s32 record_first_club_index = *(s32 *)((u8 *)&o_frame_c + 12);
                        record_club_table = clubs;
                        if (record_first_club_index != -1) {
                            *(s32 *)((u8 *)&o_frame_c + 12) = (s32)&record_club_table[record_first_club_index];
                        } else {
                            *(s32 *)((u8 *)&o_frame_c + 12) = 0;
                        }
                        s32 record_second_club_index = *(s32 *)((u8 *)&o_frame_c + 16);
                        if (record_second_club_index != -1) {
                            *(s32 *)((u8 *)&o_frame_c + 16) = (s32)&record_club_table[record_second_club_index];
                        } else {
                            *(s32 *)((u8 *)&o_frame_c + 16) = 0;
                        }
                        s32 record_third_club_index = *(s32 *)((u8 *)&o_frame_c + 20);
                        if (record_third_club_index != -1) {
                            *(s32 *)((u8 *)&o_frame_c + 20) = (s32)&record_club_table[record_third_club_index];
                        } else {
                            *(s32 *)((u8 *)&o_frame_c + 20) = 0;
                        }
                        self->friendly_records->append_item((u32)&o_frame_c, 25);
                    }
                }
                if (read_file((u32)&frame.record_count, 4, 1, file) != 1) {
                    REPORT_ERROR(friendly_source, 0x1287);
                    result = 0;
                    return result;
                }
                old_match_list = (CompScreens *)self->match_list;
                if (old_match_list != 0) {
                    old_match_list->delete_all_items();
                    delete_object((s32)old_match_list);
                    self->match_list = 0;
                }
                if (frame.record_count != 0) {
                    new_match_list = (LinkedList *)new ListObject();
                    self->match_list = new_match_list;
                    for (s32 k = 0; k < frame.record_count; k++) {
                        read_file((u32)&frame.part_f, 1, 1, file);
                        switch ((s32)self) {
                        case -177:
                            entry_slot_address = 0;
                            break;
                        default:
                            entry_slot_address = *(s32 *)(frame.part_f * 105 + (s32)self + 177) != 0 ? frame.part_f * 105 + (s32)self + 177 : 0;
                            break;
                        }
                        loaded_match_list = self->match_list;
                        *(s32 *)((u8 *)&frame__344 + 4) = entry_slot_address;
                        loaded_match_list->append_item((u32)((u8 *)&frame__344 + 4), 4);
                    }
                }
                if (read_file((u32)&frame.record_count, 4, 1, file) != 1) {
                    REPORT_ERROR(friendly_source, 0x12ad);
                } else {
                    old_friendly_list = (CompScreens *)self->friendly_list;
                    if (old_friendly_list != 0) {
                        old_friendly_list->delete_all_items();
                        delete_object((s32)old_friendly_list);
                        self->friendly_list = 0;
                    }
                    if (frame.record_count != 0) {
                        {
                            Date &date_2 = *(new (text) Date);
                            new_friendly_list = (LinkedList *)new ListObject();
                            self->friendly_list = new_friendly_list;
                            for (s32 j = 0; j < frame.record_count; j++) {
                                read_file((u32)(u8 *)&date_2, 8, 1, file);
                                read_file((u32)frame.values, 4, 1, file);
                                s32 friendly_club_index = frame.values[0];
                                if (friendly_club_index != -1) {
                                    club = &clubs[friendly_club_index];
                                } else {
                                    club = 0;
                                }
                                frame.values[0] = (s32)club;
                                s32 friendly_record = self->find_friendly_record((u32)(u8 *)&date_2, club);
                                loaded_friendly_list = self->friendly_list;
                                *(s32 *)&frame__344 = friendly_record;
                                loaded_friendly_list->append_item((u32)&frame__344, 4);
                            }
                        }
                        null_list = 0;
                    }
                    if (read_file((u32)&frame.record_count, 4, 1, file) != 1) {
                        REPORT_ERROR(friendly_source, 0x12db);
                        result = 0;
                        return result;
                    }
                    s32 old_day_list = (s32)self->day_list;
                    if (old_day_list != (s32)null_list) {
                        ((CompScreens *)old_day_list)->delete_all_items();
                        delete_object(old_day_list);
                        self->day_list = null_list;
                    }
                    if (frame.record_count != (s32)null_list) {
                        new_day_list = (LinkedList *)new ListObject();
                        self->day_list = new_day_list;
                        s32 days_loaded = 0;
                        if (frame.record_count > (s32)null_list) {
                            while (1) {
                                read_file((u32)(u8 *)(u8 (*)[776])(s32)&text[8], 263, 1, file);
                                s32 day_club_index = *(s32 *)(u8 (*)[776])(s32)&text[8];
                                day_club_table = clubs;
                                if (day_club_index != -1) {
                                    *(s32 *)(u8 (*)[776])(s32)&text[8] = (s32)&day_club_table[day_club_index];
                                } else {
                                    *(s32 *)(u8 (*)[776])(s32)&text[8] = (s32)null_list;
                                }
                                s32 day_nation_index = *(s32 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 4);
                                if (day_nation_index != -1) {
                                    *(s32 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 4) = (s32)&nations[day_nation_index];
                                } else {
                                    *(s32 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 4) = (s32)null_list;
                                }
                                for (s8 i = 0; i < *(s8 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 8); i++) {
                                    preferences_2 = (Preferences *)((u32)&o_local_377 + i * 25);
                                    s32 favourite_club = (s32)preferences_2->favourite_clubs[2];
                                    if (favourite_club != -1) {
                                        preferences_2->favourite_clubs[2] = &day_club_table[favourite_club];
                                    } else {
                                        preferences_2->favourite_clubs[2] = 0;
                                    }
                                    s32 disliked_club_2 = (s32)preferences_2->disliked_clubs[0];
                                    if (disliked_club_2 != -1) {
                                        preferences_2->disliked_clubs[0] = &day_club_table[disliked_club_2];
                                    } else {
                                        preferences_2->disliked_clubs[0] = 0;
                                    }
                                    s32 disliked_club = (s32)preferences_2->disliked_clubs[1];
                                    if (disliked_club != -1) {
                                        preferences_2->disliked_clubs[1] = &day_club_table[disliked_club];
                                    } else {
                                        preferences_2->disliked_clubs[1] = 0;
                                    }
                                }
                                self->day_list->append_item((u32)(u8 *)(u8 (*)[776])(s32)&text[8], 263);
                                days_loaded++;
                                if (days_loaded >= frame.record_count) {
                                    break;
                                }
                                null_list = 0;
                            }
                            null_list = 0;
                        }
                    }
                    if (read_file((s32)&self->last_update_day, 2, 1, file) != 1) {
                        REPORT_ERROR(friendly_source, 0x131b);
                        close_file((s32)file);
                        result = 0;
                        return result;
                    }
                    for (s32 nation_number = 0; nation_number < nation_count; nation_number++) {
                        nation_entry_list = (LinkedList *)new ListObject();
                        ((s32 *)self->entry_lists)[nation_number] = (s32)nation_entry_list;
                        if (read_file((u32)&frame.nation_entry_count, 2, 1, file) != 1) {
                            REPORT_ERROR(friendly_source, 0x1329);
                            close_file((s32)file);
                            result = 0;
                            return result;
                        }
                        for (s16 entry_number = 0; entry_number < frame.nation_entry_count; entry_number++) {
                            if (read_file((u32)((u8 *)&frame__0 + 8), 4, 1, file) != 1) {
                                REPORT_ERROR(friendly_source, 0x1334);
                                close_file((s32)file);
                                result = 0;
                                return result;
                            }
                            ((LinkedList *)((s32 *)self->entry_lists)[nation_number])->append_item((u32)((u8 *)&frame__0 + 8), 4);
                        }
                    }
                    close_file((s32)file);
                    result = 1;
                    return result;
                }
            }
            result = 0;
            return result;
        }
    }
    result = 0;
    return result;
}

// fn_005c9630 exact
extern "C" u32 __stdcall destroy_object_array(u32, u32, u32, u32);  // fn_009462bb
void do_nothing();  // fn_005a53c0

u32 Friendly::free_friendly_lists()
{
    Friendly *self = this;
    return destroy_object_array((u32)self + 9u, 0x19, 0xa, (u32)do_nothing);
}

// fn_005c9650 plays
SLOT(7, V1c_0, void, (s32));
#pragma pack(1)
namespace here {
    s32 get_file_offset(s32) throw();  // fn_00946aae
}

void Friendly::save_friendly_state(s32 arg)
{
    struct Frame {
        s32 record_count;
        u8 unused[8];
        s32 list_size;
        u8 unused_2[512];
    } frame;
    char *file;
    Club *null_value;
    Club *list_entry;
    Preferences *unpacking_day_entry;
    Preferences *packing_day_entry;
    Club *entry_third_club;
    Club *entry_second_club;
    Club *entry_first_club;
    Club *day_nation;
    Club *day_club;
    Club *friendly_entry;
    Club *entry_club;
    Club *match_item;
    char *flag_byte_address;
    s32 *friendly_record;
    s32 no_club_id;
    Club *record_third_club;
    Club *record_second_club;
    Club *record_first_club;
    Club *owned_object;
    Club **pointer_b;
    s32 *packed_club_slot;
    char *release_entries;
    frame.record_count = 0;
    file = open_file(build_file_path(data_folder, load_friendly_state_text_1), binary_write_mode);
    if (file == 0) {
        REPORT_ERROR(friendly_source, 0x135b);
        return;
    }
    write_file((s32)this + 167, 8, 1, file);
    write_file((s32)&this->first_friendly_competition_id, 2, 1, file);
    write_file((s32)&this->next_release_index, 4, 1, file);
    s32 release_count_address = (s32)&this->release_date_count;
    write_file(release_count_address, 4, 1, file);
    write_file((s32)&this->field_34e4, 4, 1, file);
    s32 release_date_total = *(s32 *)release_count_address;
    if (release_date_total != 0) {
        release_entries = this->release_dates;
        if (release_entries != 0) {
            write_file((s32)release_entries, 20, release_date_total, file);
        }
    }
    s32 record_table = (s32)this + 177;
    s32 record_cursor = record_table;
    for (s32 records_left = 127; records_left != 0; records_left--) {
        s32 record_object = *(s32 *)record_cursor;
        if (record_object != 0) {
            s32 pack_clubs_left = 4;
            *(s32 *)record_cursor = *(s32 *)record_object;
            packed_club_slot = (s32 *)(record_cursor + 21);
            do {
                s32 club_address = *packed_club_slot;
                if (club_address != 0) {
                    *packed_club_slot = *(s32 *)club_address;
                } else {
                    *packed_club_slot = -1;
                }
                packed_club_slot++;
                pack_clubs_left--;
            } while (pack_clubs_left != 0);
        } else {
            *(s32 *)record_cursor = -1;
        }
        record_cursor += 105;
    }
    write_file(record_table, 105, 127, file);
    null_value = 0;
    for (s32 index = 127; index != 0; index--) {
        s32 stored_id = *(s32 *)record_table;
        if (stored_id != -1) {
            *(s32 *)record_table = (s32)&clubs[stored_id];
        } else {
            *(s32 *)record_table = (s32)null_value;
        }
        if (*(s32 *)record_table != (s32)null_value) {
            pointer_b = (Club **)(record_table + 21);
            s32 unpack_clubs_left = 4;
            do {
                s32 stored_club_id = (s32)*pointer_b;
                if (stored_club_id != -1) {
                    null_value = 0;
                    *pointer_b = &clubs[stored_club_id];
                } else {
                    *pointer_b = null_value;
                }
                pointer_b++;
                unpack_clubs_left--;
            } while (unpack_clubs_left != 0);
            owned_object = (Club *)*(s32 *)(record_table + 101);
            if (owned_object != null_value) {
                ((V1c_0 *)owned_object)->call(1);
            }
        }
        record_table += 105;
    }
    s32 record_count_position = here::get_file_offset((s32)file);
    frame.record_count = (s32)null_value;
    if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x13b6);
            show_message(error_title, message_text, (s32)null_value);
            left_button_down = (s32)null_value;
        }
        close_file((s32)file);
        return;
    }
    LinkedList *friendly_records = (LinkedList *)((s32)this->friendly_records);
    if ((s32)friendly_records != (s32)null_value) {
        *(s32 *)((s32)friendly_records + 10) = (s32)friendly_records->head_node;
        friendly_record = (s32 *)this->friendly_records->next_item();
        if ((s32)friendly_record != (s32)null_value) {
            do {
                frame.record_count++;
                record_first_club = (Club *)friendly_record[3];
                if (record_first_club != null_value) {
                    no_club_id = -1;
                    friendly_record[3] = record_first_club->id;
                } else {
                    no_club_id = -1;
                    friendly_record[3] = -1;
                }
                record_second_club = (Club *)friendly_record[4];
                if (record_second_club != null_value) {
                    friendly_record[4] = record_second_club->id;
                } else {
                    friendly_record[4] = no_club_id;
                }
                record_third_club = (Club *)friendly_record[5];
                if (record_third_club != null_value) {
                    friendly_record[5] = record_third_club->id;
                } else {
                    friendly_record[5] = no_club_id;
                }
                write_file((s32)friendly_record, 25, 1, file);
                s32 restored_first_id = friendly_record[3];
                if (restored_first_id != -1) {
                    friendly_record[3] = (s32)&clubs[restored_first_id];
                } else {
                    friendly_record[3] = (s32)null_value;
                }
                s32 restored_second_id = friendly_record[4];
                if (restored_second_id != -1) {
                    friendly_record[4] = (s32)&clubs[restored_second_id];
                } else {
                    friendly_record[4] = (s32)null_value;
                }
                s32 restored_third_id = friendly_record[5];
                if (restored_third_id != -1) {
                    friendly_record[5] = (s32)&clubs[restored_third_id];
                } else {
                    friendly_record[5] = (s32)null_value;
                }
                friendly_record = (s32 *)this->friendly_records->next_item();
            } while ((s32)friendly_record != (s32)null_value);
        }
        seek_in_file((s32)file, record_count_position, (s32)null_value);
        if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x13ee);
                show_message(error_title, message_text, (s32)null_value);
                left_button_down = (s32)null_value;
            }
            close_file((s32)file);
            return;
        }
    }
    seek_in_file((s32)file, (s32)null_value, 2);
    s32 match_count_position = here::get_file_offset((s32)file);
    frame.record_count = (s32)null_value;
    if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x1401);
            show_message(error_title, message_text, (s32)null_value);
            left_button_down = (s32)null_value;
        }
        close_file((s32)file);
        return;
    }
    LinkedList *match_list = (LinkedList *)((s32)this->match_list);
    if ((s32)match_list != (s32)null_value) {
        *(s32 *)((s32)match_list + 10) = (s32)match_list->head_node;
        match_item = (Club *)this->match_list->next_item();
        if (match_item != null_value) {
            do {
                flag_byte_address = (char *)(match_item->id + 100);
                frame.record_count++;
                write_file((s32)flag_byte_address, 1, 1, file);
                match_item = (Club *)this->match_list->next_item();
            } while (match_item != null_value);
        }
        seek_in_file((s32)file, match_count_position, (s32)null_value);
        if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
            {
                char file_name_7[256];
                char file_type_8[256];
                split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_7, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x141c);
                show_message(error_title, message_text, (s32)null_value);
                left_button_down = (s32)null_value;
            }
            close_file((s32)file);
            return;
        }
    }
    seek_in_file((s32)file, (s32)null_value, 2);
    s32 friendly_count_position = here::get_file_offset((s32)file);
    frame.record_count = (s32)null_value;
    if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
        {
            char file_name_9[256];
            char file_type_10[256];
            split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_9, file_type_10);
            print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 0x142f);
            show_message(error_title, message_text, (s32)null_value);
            left_button_down = (s32)null_value;
        }
        close_file((s32)file);
        return;
    }
    LinkedList *friendly_list = (LinkedList *)((s32)this->friendly_list);
    if ((s32)friendly_list != (s32)null_value) {
        *(s32 *)((s32)friendly_list + 10) = (s32)friendly_list->head_node;
        friendly_entry = (Club *)this->friendly_list->next_item();
        if (friendly_entry != null_value) {
            do {
                s32 entry_address = friendly_entry->id;
                frame.record_count++;
                entry_club = (Club *)*(s32 *)(entry_address + 12);
                s32 entry_club_address = entry_address + 12;
                if (entry_club != null_value) {
                    *(s32 *)entry_club_address = entry_club->id;
                } else {
                    *(s32 *)entry_club_address = -1;
                }
                write_file(entry_address, 8, 1, file);
                write_file(entry_club_address, 4, 1, file);
                s32 entry_club_id = *(s32 *)entry_club_address;
                if (entry_club_id != -1) {
                    *(s32 *)entry_club_address = (s32)&clubs[entry_club_id];
                } else {
                    *(s32 *)entry_club_address = (s32)null_value;
                }
                friendly_entry = (Club *)this->friendly_list->next_item();
            } while (friendly_entry != null_value);
        }
        seek_in_file((s32)file, friendly_count_position, (s32)null_value);
        if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
            {
                char file_name_11[256];
                char file_type_12[256];
                split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_11, file_type_12);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_12, 0x1457);
                show_message(error_title, message_text, (s32)null_value);
                left_button_down = (s32)null_value;
            }
            close_file((s32)file);
            return;
        }
    }
    seek_in_file((s32)file, (s32)null_value, 2);
    s32 day_count_position = here::get_file_offset((s32)file);
    frame.record_count = (s32)null_value;
    if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
        {
            char file_name_13[256];
            char file_type_14[256];
            split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_13, file_type_14);
            print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 0x146a);
            show_message(error_title, message_text, (s32)null_value);
            left_button_down = (s32)null_value;
        }
        close_file((s32)file);
        return;
    }
    LinkedList *day_list = (LinkedList *)((s32)this->day_list);
    if ((s32)day_list != (s32)null_value) {
        *(s32 *)((s32)day_list + 10) = (s32)day_list->head_node;
        FriendlyDay *day_record = (FriendlyDay *)this->day_list->next_item();
        if ((s32)day_record != (s32)null_value) {
            s32 no_id_marker = -1;
            do {
                frame.record_count++;
                day_club = day_record->club;
                if (day_club != null_value) {
                    day_record->club = (Club *)day_club->id;
                } else {
                    day_record->club = (Club *)no_id_marker;
                }
                day_nation = day_record->nation;
                if (day_nation != null_value) {
                    day_record->nation = (Club *)day_nation->id;
                } else {
                    day_record->nation = (Club *)no_id_marker;
                }
                for (s8 i = 0; i < day_record->field_8; i++) {
                    packing_day_entry = (Preferences *)(i * 25 + (s32)day_record + 9);
                    entry_first_club = packing_day_entry->favourite_clubs[2];
                    if (entry_first_club != null_value) {
                        packing_day_entry->favourite_clubs[2] = (Club *)entry_first_club->id;
                    } else {
                        packing_day_entry->favourite_clubs[2] = (Club *)no_id_marker;
                    }
                    entry_second_club = packing_day_entry->disliked_clubs[0];
                    if (entry_second_club != null_value) {
                        packing_day_entry->disliked_clubs[0] = (Club *)entry_second_club->id;
                    } else {
                        packing_day_entry->disliked_clubs[0] = (Club *)no_id_marker;
                    }
                    entry_third_club = packing_day_entry->disliked_clubs[1];
                    if (entry_third_club != null_value) {
                        packing_day_entry->disliked_clubs[1] = (Club *)entry_third_club->id;
                    } else {
                        packing_day_entry->disliked_clubs[1] = (Club *)no_id_marker;
                    }
                }
                write_file((s32)day_record, 263, 1, file);
                Club *saved_club_id = day_record->club;
                if ((s32)saved_club_id != no_id_marker) {
                    day_record->club = &clubs[(s32)saved_club_id];
                } else {
                    day_record->club = null_value;
                }
                Club *saved_nation_id = day_record->nation;
                if ((s32)saved_nation_id != no_id_marker) {
                    day_record->nation = (Club *)&nations[(s32)saved_nation_id];
                } else {
                    day_record->nation = null_value;
                }
                for (s8 j = 0; j < day_record->field_8; j++) {
                    unpacking_day_entry = (Preferences *)(j * 25 + (s32)day_record + 9);
                    s32 first_club_id = (s32)unpacking_day_entry->favourite_clubs[2];
                    if (first_club_id != no_id_marker) {
                        no_id_marker = -1;
                        unpacking_day_entry->favourite_clubs[2] = &clubs[first_club_id];
                        null_value = 0;
                    } else {
                        unpacking_day_entry->favourite_clubs[2] = null_value;
                    }
                    Club *second_club_id = unpacking_day_entry->disliked_clubs[0];
                    if ((s32)second_club_id != no_id_marker) {
                        no_id_marker = -1;
                        unpacking_day_entry->disliked_clubs[0] = &clubs[(s32)second_club_id];
                        null_value = 0;
                    } else {
                        unpacking_day_entry->disliked_clubs[0] = null_value;
                    }
                    s32 third_club_id = (s32)unpacking_day_entry->disliked_clubs[1];
                    if (third_club_id != no_id_marker) {
                        no_id_marker = -1;
                        unpacking_day_entry->disliked_clubs[1] = &clubs[third_club_id];
                        null_value = 0;
                    } else {
                        unpacking_day_entry->disliked_clubs[1] = null_value;
                    }
                }
                day_record = (FriendlyDay *)this->day_list->next_item();
            } while ((s32)day_record != (s32)null_value);
        }
        seek_in_file((s32)file, day_count_position, (s32)null_value);
        if (write_file((u32)&frame.record_count, 4, 1, file) != 1) {
            {
                char file_name_15[256];
                char file_type_16[256];
                split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_15, file_type_16);
                print_to_text(message_text, error_format, version_text(), file_name_15, file_type_16, 0x14c6);
                show_message(error_title, message_text, (s32)null_value);
                left_button_down = (s32)null_value;
            }
            close_file((s32)file);
            return;
        }
    }
    seek_in_file((s32)file, (s32)null_value, 2);
    if (write_file((s32)&this->last_update_day, 2, 1, file) != 1) {
        {
            char file_name_17[256];
            char file_type_18[256];
            split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_17, file_type_18);
            print_to_text(message_text, error_format, version_text(), file_name_17, file_type_18, 0x14d2);
            show_message(error_title, message_text, (s32)null_value);
            left_button_down = (s32)null_value;
        }
        close_file((s32)file);
        return;
    }
    s32 nation_index_position = 0;
    if (nation_count > (s32)null_value) {
        do {
            frame.list_size = (u16)((LinkedList *)((s32 *)this->entry_lists)[nation_index_position])->item_count;
            if (write_file((u32)&frame.list_size, 2, 1, file) != 1) {
                {
                    char file_name_19[256];
                    char file_type_20[256];
                    split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_19, file_type_20);
                    print_to_text(message_text, error_format, version_text(), file_name_19, file_type_20, 0x14de);
                    show_message(error_title, message_text, (s32)null_value);
                    left_button_down = (s32)null_value;
                }
                close_file((s32)file);
                return;
            }
            ((LinkedList *)((s32 *)this->entry_lists)[nation_index_position])->current_node = ((LinkedList *)((s32 *)this->entry_lists)[nation_index_position])->head_node;
            list_entry = (Club *)((LinkedList *)((s32 *)this->entry_lists)[nation_index_position])->next_item();
            if (list_entry != null_value) {
                do {
                    if (write_file((s32)list_entry, 4, 1, file) != 1) {
                        {
                            char file_name_21[256];
                            char file_type_22[256];
                            split_path(friendly_source, (char *)null_value, (char *)null_value, file_name_21, file_type_22);
                            print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 0x14ea);
                            show_message(error_title, message_text, (s32)null_value);
                            left_button_down = (s32)null_value;
                        }
                        close_file((s32)file);
                        return;
                    }
                    list_entry = (Club *)((LinkedList *)((s32 *)this->entry_lists)[nation_index_position])->next_item();
                } while (list_entry != null_value);
            }
            nation_index_position++;
        } while (nation_index_position < nation_count);
    }
    close_file((s32)file);
}

// fn_005ca030 exact
u32 Friendly::fill_friendly_competitions()
{
    ((s32 *)competition_objects)[FRIENDLY] = (s32)friendly_manager;
    s32 index = 0;
    s32 entry = (s32)this + 278;
    for (s32 count = 127; count != 0; count--) {
        if (*(s32 *)(entry - 101) != 0) {
            s32 club_id = *(s32 *)entry;
            if (club_id != 0) {
                *(s32 *)((s32)competition_objects + this->first_friendly_competition_id * 4 + index * 4) = club_id;
            }
        }
        index++;
        entry += 105;
    }
    return entry;
}

// fn_005ca090 exact alone
#include "match.h"
#define DATE_ORDER
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 friendly_source[];  // g_009cd0a0
extern "C" u8 check_friendly_match_date_text_3[];  // g_009cd104
extern "C" u8 check_friendly_match_date_text_2[];  // g_009cd148
extern "C" u8 check_friendly_match_date_text_1[];  // g_009cd168
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 fixture_manager[];  // g_00ae2a58
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct T {
    Date add_days_to_date(s16);  // fn_0054c5b0
    void collect_club_fixtures(u16, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    s32 can_play_friendly_on_date(s32, s32, s32);  // fn_005c6b70
    u32 check_friendly_match_date(s32, s32, s32, s16, s16, s32, s32, s16);  // fn_005ca090
    s32 next_item();  // fn_0068d1b0
};

u32 T::check_friendly_match_date(s32 competition, s32 club, s32 date_a, s16 year, s16 day, s32 date, s32 out, s16 flags)
{
    s32 self = (s32)this;
    u8 frame__18[8];
    if (out != 0 && flags < 100) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1527);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        if (date == 0) {
            if (out != 0) {
                List list;
                ((T *)*(s32 *)fixture_manager)->collect_club_fixtures(year, day, year, day, *(s32 *)competition, (u32)(u8 *)&list, -1, -2, -1);
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                s32 match_list = ((T *)(u32)(u8 *)&list)->next_item();
                if (match_list != 0 && *(s32 *)(match_list + 28) == competition && *(s32 *)(match_list + 32) == club) {
                    format_text(out, (u32)check_friendly_match_date_text_1);
                } else {
                    format_text(out, (u32)check_friendly_match_date_text_2);
                }
            }
            return 0;
        }
        ;
        ;
        ;
        ;
        if ((((T *)(u32)game_date)->add_days_to_date(2) > *(Date *)date) != 0) {
            if (out != 0) {
                format_text(out, (u32)check_friendly_match_date_text_2);
            }
            return 0;
        }
        if (((T *)self)->can_play_friendly_on_date(date, date_a, 0) == 0) {
            if (out != 0) {
                format_text(out, (u32)check_friendly_match_date_text_3, *(s8 *)(date_a + 82), *(s8 *)(date_a + 82), date_a + 56);
            }
            return 0;
        }
    }
    return 1;
}

// fn_005ca290 plays
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

u32 Friendly::check_friendly_competition_date(Club *club, FriendlyTournament *record, char *out, s16 limit)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    Date *date;
    if (out != 0 && limit < 100) {
        REPORT_ERROR(friendly_source, 0x1575);
    } else {
        if (record != 0) {
            date = (Date *)&record->start_date;
            *(Words2 *)(s32)frame.text = *(Words2 *)game_date.add_days_to_date((u32)frame.text_2, 2);
            if (date_later((u32)frame.text, (s32)date) == 0) {
                if (can_play_friendly_on_date(date, club, record->friendly_type) == 0) {
                    if (out != 0) {
                        format_text(out, check_friendly_competition_date_text_1, club->short_name_gender, club->short_name_gender, club->short_name);
                    }
                    return 0;
                }
                return 1;
            }
        }
        if (out != 0) {
            format_text(out, check_friendly_competition_date_text_2);
        }
        return 0;
    }
    return 1;
}

// fn_005ca3e0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void Friendly::init_friendly_nation_list()
{
    char file_type[256];
    char file_name[256];
    Nation *nation;
    this->ranked_nation_count = 0;
    RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(nation_count * 4);
    this->nations_by_reputation = allocate_2;
    if (allocate_2 == 0) {
        split_path(friendly_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x15af);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    nation = nations;
    s32 index = 0;
    if (nation_count > 0) {
        do {
            if (nation->continent != 0) {
                ((s32 *)this->nations_by_reputation)[this->ranked_nation_count] = (s32)nation;
                this->ranked_nation_count++;
            }
            index++;
            nation++;
        } while (index < nation_count);
    }
    here::sort_array((s32)this->nations_by_reputation, this->ranked_nation_count, 4, (u32)compare_nation_by_reputation);
}

// fn_005ca4f0 plays
void Friendly::init_friendly_schedule_table()
{
    char unused[512];
    char *friendly_schedule;
    char *friendly_schedule_2;
    char *friendly_schedule_3;
    char *friendly_schedule_4;
    char *friendly_schedule_5;
    char *friendly_schedule_6;
    char *friendly_schedule_7;
    char *friendly_schedule_8;
    char *friendly_schedule_9;
    char *friendly_schedule_10;
    char *friendly_schedule_11;
    char *friendly_schedule_12;
    char *friendly_schedule_13;
    this->schedule_count = 200;
    Row20_417 *table_ptr = (Row20_417 *)allocate(4000);
    this->friendly_schedule = table_ptr;
    if (table_ptr == 0) {
        REPORT_ERROR(friendly_source, 0x15d5);
        this->schedule_count = 0;
        return;
    }
    s32 id_a = AFRICA;
    table_ptr->field_0 = 5;
    table_ptr->field_1 = 10;
    table_ptr->field_2 = 9;
    table_ptr->field_b = 0;
    table_ptr->field_c = id_a;
    table_ptr->field_10 = -1;
    s32 id_b = AFRICA;
    Friendly *slot_b = (Friendly *)(this->friendly_schedule + 1);
    slot_b->weekday = 2;
    slot_b->day_of_month = 18;
    slot_b->month = 10;
    slot_b->cycle_year = 0;
    slot_b->continent_id = id_b;
    slot_b->competition_id = (MatchFixture *)-1;
    s32 id_c = AFRICA;
    Friendly *slot_c = (Friendly *)(this->friendly_schedule + 2);
    slot_c->weekday = 6;
    slot_c->day_of_month = 15;
    slot_c->month = 11;
    slot_c->cycle_year = 0;
    slot_c->continent_id = id_c;
    slot_c->competition_id = (MatchFixture *)-1;
    s32 id_d = AFRICA;
    Friendly *slot_d = (Friendly *)(this->friendly_schedule + 3);
    slot_d->weekday = 6;
    slot_d->day_of_month = 12;
    slot_d->month = 0;
    slot_d->cycle_year = 1;
    slot_d->continent_id = id_d;
    slot_d->competition_id = (MatchFixture *)-1;
    s32 id_e = AFRICA;
    Friendly *slot_e = (Friendly *)(this->friendly_schedule + 4);
    slot_e->weekday = 6;
    slot_e->day_of_month = 24;
    slot_e->month = 1;
    slot_e->cycle_year = 1;
    slot_e->continent_id = id_e;
    slot_e->competition_id = (MatchFixture *)-1;
    s32 id_f = AFRICA;
    Friendly *slot_f = (Friendly *)(this->friendly_schedule + 5);
    slot_f->weekday = 2;
    slot_f->day_of_month = 24;
    slot_f->month = 2;
    slot_f->cycle_year = 1;
    slot_f->continent_id = id_f;
    slot_f->competition_id = (MatchFixture *)-1;
    s32 id_g = AFRICA;
    Friendly *slot_g = (Friendly *)(this->friendly_schedule + 6);
    slot_g->weekday = 2;
    slot_g->day_of_month = 28;
    slot_g->month = 3;
    slot_g->cycle_year = 1;
    slot_g->continent_id = id_g;
    slot_g->competition_id = (MatchFixture *)-1;
    s32 africa_id = AFRICA;
    Friendly *friendly_record = (Friendly *)(this->friendly_schedule + 7);
    friendly_record->weekday = 2;
    friendly_record->day_of_month = 9;
    friendly_record->month = 5;
    friendly_record->cycle_year = 1;
    friendly_record->continent_id = africa_id;
    friendly_record->competition_id = (MatchFixture *)-1;
    s32 continent = AFRICA;
    Friendly *friendly_record_2 = (Friendly *)(this->friendly_schedule + 8);
    friendly_record_2->weekday = 6;
    friendly_record_2->day_of_month = 24;
    friendly_record_2->month = 6;
    friendly_record_2->cycle_year = 1;
    friendly_record_2->continent_id = continent;
    friendly_record_2->competition_id = (MatchFixture *)-1;
    s32 continent_2 = AFRICA;
    Friendly *friendly_record_3 = (Friendly *)(this->friendly_schedule + 9);
    friendly_record_3->weekday = 2;
    friendly_record_3->day_of_month = 18;
    friendly_record_3->month = 7;
    friendly_record_3->cycle_year = 1;
    friendly_record_3->continent_id = continent_2;
    friendly_record_3->competition_id = (MatchFixture *)-1;
    s32 continent_3 = AFRICA;
    Friendly *friendly_record_4 = (Friendly *)(this->friendly_schedule + 10);
    friendly_record_4->weekday = 5;
    friendly_record_4->day_of_month = 9;
    friendly_record_4->month = 9;
    friendly_record_4->cycle_year = 1;
    friendly_record_4->continent_id = continent_3;
    friendly_record_4->competition_id = (MatchFixture *)-1;
    MatchFixture *african_qualifying = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    Friendly *friendly_record_5 = (Friendly *)(this->friendly_schedule + 11);
    friendly_record_5->continent_id = AFRICA;
    friendly_record_5->weekday = 5;
    friendly_record_5->day_of_month = 1;
    friendly_record_5->month = 5;
    friendly_record_5->cycle_year = 2;
    friendly_record_5->competition_id = african_qualifying;
    MatchFixture *african_qualifying_2 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_14 = (s32 *)this->friendly_schedule;
    friendly_schedule_14[63] = AFRICA;
    Friendly *friendly_record_6 = (Friendly *)(friendly_schedule_14 + 60);
    friendly_record_6->competition_id = african_qualifying_2;
    friendly_record_6->weekday = 5;
    friendly_record_6->day_of_month = 15;
    friendly_record_6->month = 5;
    friendly_record_6->cycle_year = 2;
    MatchFixture *african_qualifying_3 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_15 = (s32 *)this->friendly_schedule;
    friendly_schedule_15[68] = AFRICA;
    Friendly *friendly_record_7 = (Friendly *)(friendly_schedule_15 + 65);
    friendly_record_7->weekday = 6;
    friendly_record_7->day_of_month = 1;
    friendly_record_7->month = 9;
    friendly_record_7->cycle_year = 2;
    friendly_record_7->competition_id = african_qualifying_3;
    MatchFixture *african_qualifying_4 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_16 = (s32 *)this->friendly_schedule;
    friendly_schedule_16[73] = AFRICA;
    Friendly *friendly_record_8 = (Friendly *)(friendly_schedule_16 + 70);
    friendly_record_8->weekday = 6;
    friendly_record_8->day_of_month = 10;
    friendly_record_8->month = 10;
    friendly_record_8->cycle_year = 2;
    friendly_record_8->competition_id = african_qualifying_4;
    MatchFixture *african_qualifying_5 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_17 = (s32 *)this->friendly_schedule;
    friendly_schedule_17[78] = AFRICA;
    Friendly *friendly_record_9 = (Friendly *)(friendly_schedule_17 + 75);
    friendly_record_9->weekday = 6;
    friendly_record_9->day_of_month = 12;
    friendly_record_9->month = 0;
    friendly_record_9->cycle_year = 3;
    friendly_record_9->competition_id = african_qualifying_5;
    MatchFixture *african_qualifying_6 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_18 = (s32 *)this->friendly_schedule;
    friendly_schedule_18[83] = AFRICA;
    Friendly *friendly_record_10 = (Friendly *)(friendly_schedule_18 + 80);
    friendly_record_10->weekday = 6;
    friendly_record_10->day_of_month = 24;
    friendly_record_10->month = 1;
    friendly_record_10->cycle_year = 3;
    friendly_record_10->competition_id = african_qualifying_6;
    MatchFixture *african_qualifying_7 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_19 = (s32 *)this->friendly_schedule;
    friendly_schedule_19[88] = AFRICA;
    Friendly *friendly_record_11 = (Friendly *)(friendly_schedule_19 + 85);
    friendly_record_11->weekday = 5;
    friendly_record_11->day_of_month = 5;
    friendly_record_11->month = 3;
    friendly_record_11->cycle_year = 3;
    friendly_record_11->competition_id = african_qualifying_7;
    MatchFixture *african_qualifying_8 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_20 = (s32 *)this->friendly_schedule;
    friendly_schedule_20[93] = AFRICA;
    Friendly *friendly_record_12 = (Friendly *)(friendly_schedule_20 + 90);
    friendly_record_12->weekday = 6;
    friendly_record_12->day_of_month = 27;
    friendly_record_12->month = 3;
    friendly_record_12->cycle_year = 3;
    friendly_record_12->competition_id = african_qualifying_8;
    MatchFixture *african_qualifying_9 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_21 = (s32 *)this->friendly_schedule;
    friendly_schedule_21[98] = AFRICA;
    Friendly *friendly_record_13 = (Friendly *)(friendly_schedule_21 + 95);
    friendly_record_13->weekday = 5;
    friendly_record_13->day_of_month = 7;
    friendly_record_13->month = 5;
    friendly_record_13->cycle_year = 3;
    friendly_record_13->competition_id = african_qualifying_9;
    MatchFixture *african_qualifying_10 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_22 = (s32 *)this->friendly_schedule;
    friendly_schedule_22[103] = AFRICA;
    Friendly *friendly_record_14 = (Friendly *)(friendly_schedule_22 + 100);
    friendly_record_14->weekday = 6;
    friendly_record_14->day_of_month = 24;
    friendly_record_14->month = 6;
    friendly_record_14->cycle_year = 3;
    friendly_record_14->competition_id = african_qualifying_10;
    MatchFixture *african_qualifying_11 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_23 = (s32 *)this->friendly_schedule;
    friendly_schedule_23[108] = AFRICA;
    Friendly *friendly_record_15 = (Friendly *)(friendly_schedule_23 + 105);
    friendly_record_15->weekday = 6;
    friendly_record_15->day_of_month = 17;
    friendly_record_15->month = 7;
    friendly_record_15->cycle_year = 3;
    friendly_record_15->competition_id = african_qualifying_11;
    MatchFixture *african_qualifying_12 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    s32 continent_4 = AFRICA;
    friendly_schedule_13 = (char *)this->friendly_schedule;
    friendly_schedule_13[440] = 6;
    Friendly *friendly_record_16 = (Friendly *)(friendly_schedule_13 + 440);
    friendly_record_16->day_of_month = 28;
    friendly_record_16->month = 8;
    friendly_record_16->continent_id = continent_4;
    friendly_record_16->cycle_year = 3;
    friendly_record_16->competition_id = african_qualifying_12;
    MatchFixture *african_qualifying_13 = WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    Friendly *friendly_record_17 = (Friendly *)(this->friendly_schedule + 23);
    friendly_record_17->continent_id = AFRICA;
    friendly_record_17->weekday = 5;
    friendly_record_17->day_of_month = 20;
    friendly_record_17->month = 9;
    friendly_record_17->cycle_year = 3;
    friendly_record_17->competition_id = african_qualifying_13;
    s32 continent_5 = SOUTH_AMERICA;
    Friendly *friendly_record_18 = (Friendly *)(this->friendly_schedule + 24);
    friendly_record_18->weekday = 2;
    friendly_record_18->day_of_month = 16;
    friendly_record_18->month = 7;
    friendly_record_18->cycle_year = 0;
    friendly_record_18->continent_id = continent_5;
    friendly_record_18->competition_id = (MatchFixture *)-1;
    s32 continent_6 = SOUTH_AMERICA;
    Friendly *friendly_record_19 = (Friendly *)(this->friendly_schedule + 25);
    friendly_record_19->weekday = 2;
    friendly_record_19->day_of_month = 6;
    friendly_record_19->month = 8;
    friendly_record_19->cycle_year = 0;
    friendly_record_19->continent_id = continent_6;
    friendly_record_19->competition_id = (MatchFixture *)-1;
    s32 continent_7 = SOUTH_AMERICA;
    Friendly *friendly_record_20 = (Friendly *)(this->friendly_schedule + 26);
    friendly_record_20->weekday = 2;
    friendly_record_20->day_of_month = 7;
    friendly_record_20->month = 9;
    friendly_record_20->cycle_year = 0;
    friendly_record_20->continent_id = continent_7;
    friendly_record_20->competition_id = (MatchFixture *)-1;
    s32 continent_8 = SOUTH_AMERICA;
    Friendly *friendly_record_21 = (Friendly *)(this->friendly_schedule + 27);
    friendly_record_21->weekday = 2;
    friendly_record_21->day_of_month = 15;
    friendly_record_21->month = 10;
    friendly_record_21->cycle_year = 0;
    friendly_record_21->continent_id = continent_8;
    friendly_record_21->competition_id = (MatchFixture *)-1;
    s32 continent_9 = SOUTH_AMERICA;
    Friendly *friendly_record_22 = (Friendly *)(this->friendly_schedule + 28);
    friendly_record_22->weekday = 2;
    friendly_record_22->day_of_month = 29;
    friendly_record_22->month = 2;
    friendly_record_22->cycle_year = 1;
    friendly_record_22->continent_id = continent_9;
    friendly_record_22->competition_id = (MatchFixture *)-1;
    s32 continent_10 = SOUTH_AMERICA;
    Friendly *friendly_record_23 = (Friendly *)(this->friendly_schedule + 29);
    friendly_record_23->weekday = 2;
    friendly_record_23->day_of_month = 26;
    friendly_record_23->month = 3;
    friendly_record_23->cycle_year = 1;
    friendly_record_23->continent_id = continent_10;
    friendly_record_23->competition_id = (MatchFixture *)-1;
    s32 continent_11 = SOUTH_AMERICA;
    Friendly *friendly_record_24 = (Friendly *)(this->friendly_schedule + 30);
    friendly_record_24->weekday = 2;
    friendly_record_24->day_of_month = 16;
    friendly_record_24->month = 7;
    friendly_record_24->cycle_year = 1;
    friendly_record_24->continent_id = continent_11;
    friendly_record_24->competition_id = (MatchFixture *)-1;
    Friendly *friendly_record_25 = (Friendly *)(this->friendly_schedule + 31);
    friendly_record_25->continent_id = SOUTH_AMERICA;
    friendly_record_25->weekday = 2;
    friendly_record_25->day_of_month = 6;
    friendly_record_25->month = 8;
    friendly_record_25->cycle_year = 1;
    friendly_record_25->competition_id = (MatchFixture *)-1;
    s32 continent_12 = SOUTH_AMERICA;
    Friendly *friendly_record_26 = (Friendly *)(this->friendly_schedule + 32);
    friendly_record_26->weekday = 2;
    friendly_record_26->day_of_month = 7;
    friendly_record_26->month = 9;
    friendly_record_26->cycle_year = 1;
    friendly_record_26->continent_id = continent_12;
    friendly_record_26->competition_id = (MatchFixture *)-1;
    MatchFixture *south_american_qualifying = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    Friendly *friendly_record_27 = (Friendly *)(this->friendly_schedule + 33);
    friendly_record_27->continent_id = SOUTH_AMERICA;
    friendly_record_27->weekday = 2;
    friendly_record_27->day_of_month = 26;
    friendly_record_27->month = 3;
    friendly_record_27->cycle_year = 2;
    friendly_record_27->competition_id = south_american_qualifying;
    MatchFixture *south_american_qualifying_2 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_24 = (s32 *)this->friendly_schedule;
    friendly_schedule_24[173] = SOUTH_AMERICA;
    Friendly *friendly_record_28 = (Friendly *)(friendly_schedule_24 + 170);
    friendly_record_28->weekday = 6;
    friendly_record_28->day_of_month = 26;
    friendly_record_28->month = 6;
    friendly_record_28->cycle_year = 2;
    friendly_record_28->competition_id = south_american_qualifying_2;
    MatchFixture *south_american_qualifying_3 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_25 = (s32 *)this->friendly_schedule;
    friendly_schedule_25[178] = SOUTH_AMERICA;
    Friendly *friendly_record_29 = (Friendly *)(friendly_schedule_25 + 175);
    friendly_record_29->weekday = 2;
    friendly_record_29->day_of_month = 6;
    friendly_record_29->month = 8;
    friendly_record_29->cycle_year = 2;
    friendly_record_29->competition_id = south_american_qualifying_3;
    MatchFixture *south_american_qualifying_4 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_26 = (s32 *)this->friendly_schedule;
    friendly_schedule_26[183] = SOUTH_AMERICA;
    Friendly *friendly_record_30 = (Friendly *)(friendly_schedule_26 + 180);
    friendly_record_30->weekday = 5;
    friendly_record_30->day_of_month = 7;
    friendly_record_30->month = 9;
    friendly_record_30->cycle_year = 2;
    friendly_record_30->competition_id = south_american_qualifying_4;
    MatchFixture *south_american_qualifying_5 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_27 = (s32 *)this->friendly_schedule;
    friendly_schedule_27[188] = SOUTH_AMERICA;
    Friendly *friendly_record_31 = (Friendly *)(friendly_schedule_27 + 185);
    friendly_record_31->weekday = 2;
    friendly_record_31->day_of_month = 15;
    friendly_record_31->month = 10;
    friendly_record_31->cycle_year = 2;
    friendly_record_31->competition_id = south_american_qualifying_5;
    MatchFixture *south_american_qualifying_6 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    Friendly *friendly_record_32 = (Friendly *)(this->friendly_schedule + 38);
    friendly_record_32->continent_id = SOUTH_AMERICA;
    friendly_record_32->competition_id = south_american_qualifying_6;
    friendly_record_32->weekday = 2;
    friendly_record_32->day_of_month = 26;
    friendly_record_32->month = 3;
    friendly_record_32->cycle_year = 3;
    MatchFixture *south_american_qualifying_7 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_28 = (s32 *)this->friendly_schedule;
    friendly_schedule_28[198] = SOUTH_AMERICA;
    Friendly *friendly_record_33 = (Friendly *)(friendly_schedule_28 + 195);
    friendly_record_33->weekday = 6;
    friendly_record_33->day_of_month = 4;
    friendly_record_33->month = 5;
    friendly_record_33->cycle_year = 3;
    friendly_record_33->competition_id = south_american_qualifying_7;
    MatchFixture *south_american_qualifying_8 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_29 = (s32 *)this->friendly_schedule;
    friendly_schedule_29[203] = SOUTH_AMERICA;
    Friendly *friendly_record_34 = (Friendly *)(friendly_schedule_29 + 200);
    friendly_record_34->weekday = 6;
    friendly_record_34->day_of_month = 26;
    friendly_record_34->month = 6;
    friendly_record_34->cycle_year = 3;
    friendly_record_34->competition_id = south_american_qualifying_8;
    MatchFixture *south_american_qualifying_9 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_30 = (s32 *)this->friendly_schedule;
    friendly_schedule_30[208] = SOUTH_AMERICA;
    Friendly *friendly_record_35 = (Friendly *)(friendly_schedule_30 + 205);
    friendly_record_35->weekday = 2;
    friendly_record_35->day_of_month = 16;
    friendly_record_35->month = 7;
    friendly_record_35->cycle_year = 3;
    friendly_record_35->competition_id = south_american_qualifying_9;
    MatchFixture *south_american_qualifying_10 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_31 = (s32 *)this->friendly_schedule;
    friendly_schedule_31[213] = SOUTH_AMERICA;
    Friendly *friendly_record_36 = (Friendly *)(friendly_schedule_31 + 210);
    friendly_record_36->weekday = 2;
    friendly_record_36->day_of_month = 6;
    friendly_record_36->month = 8;
    friendly_record_36->cycle_year = 3;
    friendly_record_36->competition_id = south_american_qualifying_10;
    MatchFixture *south_american_qualifying_11 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_32 = (s32 *)this->friendly_schedule;
    friendly_schedule_32[218] = SOUTH_AMERICA;
    Friendly *friendly_record_37 = (Friendly *)(friendly_schedule_32 + 215);
    friendly_record_37->weekday = 2;
    friendly_record_37->day_of_month = 7;
    friendly_record_37->month = 9;
    friendly_record_37->cycle_year = 3;
    friendly_record_37->competition_id = south_american_qualifying_11;
    MatchFixture *south_american_qualifying_12 = (MatchFixture *)WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_33 = (s32 *)this->friendly_schedule;
    friendly_schedule_33[223] = SOUTH_AMERICA;
    Friendly *friendly_record_38 = (Friendly *)(friendly_schedule_33 + 220);
    friendly_record_38->weekday = 2;
    friendly_record_38->day_of_month = 15;
    friendly_record_38->month = 10;
    friendly_record_38->cycle_year = 3;
    friendly_record_38->competition_id = south_american_qualifying_12;
    s32 continent_13 = OCEANIA;
    Friendly *friendly_record_39 = (Friendly *)(this->friendly_schedule + 45);
    friendly_record_39->weekday = 5;
    friendly_record_39->day_of_month = 10;
    friendly_record_39->month = 9;
    friendly_record_39->cycle_year = 0;
    friendly_record_39->continent_id = continent_13;
    friendly_record_39->competition_id = (MatchFixture *)-1;
    s32 continent_14 = OCEANIA;
    Friendly *friendly_record_40 = (Friendly *)(this->friendly_schedule + 46);
    friendly_record_40->weekday = 2;
    friendly_record_40->day_of_month = 18;
    friendly_record_40->month = 10;
    friendly_record_40->cycle_year = 0;
    friendly_record_40->continent_id = continent_14;
    friendly_record_40->competition_id = (MatchFixture *)-1;
    s32 continent_15 = OCEANIA;
    Friendly *friendly_record_41 = (Friendly *)(this->friendly_schedule + 47);
    friendly_record_41->weekday = 6;
    friendly_record_41->day_of_month = 15;
    friendly_record_41->month = 11;
    friendly_record_41->cycle_year = 0;
    friendly_record_41->continent_id = continent_15;
    friendly_record_41->competition_id = (MatchFixture *)-1;
    s32 continent_16 = OCEANIA;
    Friendly *friendly_record_42 = (Friendly *)(this->friendly_schedule + 48);
    friendly_record_42->weekday = 6;
    friendly_record_42->day_of_month = 10;
    friendly_record_42->month = 0;
    friendly_record_42->cycle_year = 1;
    friendly_record_42->continent_id = continent_16;
    friendly_record_42->competition_id = (MatchFixture *)-1;
    s32 continent_17 = OCEANIA;
    Friendly *friendly_record_43 = (Friendly *)(this->friendly_schedule + 49);
    friendly_record_43->weekday = 2;
    friendly_record_43->day_of_month = 24;
    friendly_record_43->month = 2;
    friendly_record_43->cycle_year = 1;
    friendly_record_43->continent_id = continent_17;
    friendly_record_43->competition_id = (MatchFixture *)-1;
    s32 continent_18 = OCEANIA;
    Friendly *friendly_record_44 = (Friendly *)(this->friendly_schedule + 50);
    friendly_record_44->weekday = 6;
    friendly_record_44->day_of_month = 25;
    friendly_record_44->month = 6;
    friendly_record_44->cycle_year = 1;
    friendly_record_44->continent_id = continent_18;
    friendly_record_44->competition_id = (MatchFixture *)-1;
    s32 continent_19 = OCEANIA;
    Friendly *friendly_record_45 = (Friendly *)(this->friendly_schedule + 51);
    friendly_record_45->weekday = 1;
    friendly_record_45->day_of_month = 7;
    friendly_record_45->month = 8;
    friendly_record_45->cycle_year = 1;
    friendly_record_45->continent_id = continent_19;
    friendly_record_45->competition_id = (MatchFixture *)-1;
    s32 continent_20 = OCEANIA;
    Friendly *friendly_record_46 = (Friendly *)(this->friendly_schedule + 52);
    friendly_record_46->weekday = 5;
    friendly_record_46->day_of_month = 9;
    friendly_record_46->month = 9;
    friendly_record_46->cycle_year = 1;
    friendly_record_46->continent_id = continent_20;
    friendly_record_46->competition_id = (MatchFixture *)-1;
    s32 continent_21 = OCEANIA;
    Friendly *friendly_record_47 = (Friendly *)(this->friendly_schedule + 53);
    friendly_record_47->weekday = 2;
    friendly_record_47->day_of_month = 17;
    friendly_record_47->month = 10;
    friendly_record_47->cycle_year = 1;
    friendly_record_47->continent_id = continent_21;
    friendly_record_47->competition_id = (MatchFixture *)-1;
    MatchFixture *oceania_qualifying = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    Friendly *friendly_record_48 = (Friendly *)(this->friendly_schedule + 54);
    friendly_record_48->continent_id = OCEANIA;
    friendly_record_48->competition_id = oceania_qualifying;
    friendly_record_48->weekday = 6;
    friendly_record_48->day_of_month = 10;
    friendly_record_48->month = 11;
    friendly_record_48->cycle_year = 2;
    MatchFixture *oceania_qualifying_2 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    s32 *friendly_schedule_34 = (s32 *)this->friendly_schedule;
    friendly_schedule_34[278] = OCEANIA;
    Friendly *friendly_record_49 = (Friendly *)(friendly_schedule_34 + 275);
    friendly_record_49->weekday = 6;
    friendly_record_49->day_of_month = 1;
    friendly_record_49->month = 1;
    friendly_record_49->cycle_year = 3;
    friendly_record_49->competition_id = oceania_qualifying_2;
    MatchFixture *oceania_qualifying_3 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    s32 *friendly_schedule_35 = (s32 *)this->friendly_schedule;
    friendly_schedule_35[283] = OCEANIA;
    Friendly *friendly_record_50 = (Friendly *)(friendly_schedule_35 + 280);
    friendly_record_50->weekday = 5;
    friendly_record_50->day_of_month = 10;
    friendly_record_50->month = 3;
    friendly_record_50->cycle_year = 3;
    friendly_record_50->competition_id = oceania_qualifying_3;
    MatchFixture *oceania_qualifying_4 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    s32 *friendly_schedule_36 = (s32 *)this->friendly_schedule;
    friendly_schedule_36[288] = OCEANIA;
    Friendly *friendly_record_51 = (Friendly *)(friendly_schedule_36 + 285);
    friendly_record_51->competition_id = oceania_qualifying_4;
    friendly_record_51->weekday = 5;
    friendly_record_51->day_of_month = 15;
    friendly_record_51->month = 3;
    friendly_record_51->cycle_year = 3;
    MatchFixture *oceania_qualifying_5 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    s32 *friendly_schedule_37 = (s32 *)this->friendly_schedule;
    friendly_schedule_37[293] = OCEANIA;
    Friendly *friendly_record_52 = (Friendly *)(friendly_schedule_37 + 290);
    friendly_record_52->weekday = 5;
    friendly_record_52->day_of_month = 10;
    friendly_record_52->month = 6;
    friendly_record_52->cycle_year = 3;
    friendly_record_52->competition_id = oceania_qualifying_5;
    MatchFixture *oceania_qualifying_6 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    s32 *friendly_schedule_38 = (s32 *)this->friendly_schedule;
    friendly_schedule_38[298] = OCEANIA;
    Friendly *friendly_record_53 = (Friendly *)(friendly_schedule_38 + 295);
    friendly_record_53->weekday = 5;
    friendly_record_53->day_of_month = 17;
    friendly_record_53->month = 8;
    friendly_record_53->cycle_year = 3;
    friendly_record_53->competition_id = oceania_qualifying_6;
    MatchFixture *oceania_qualifying_7 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    s32 *friendly_schedule_39 = (s32 *)this->friendly_schedule;
    friendly_schedule_39[303] = OCEANIA;
    Friendly *friendly_record_54 = (Friendly *)(friendly_schedule_39 + 300);
    friendly_record_54->weekday = 5;
    friendly_record_54->day_of_month = 29;
    friendly_record_54->month = 9;
    friendly_record_54->cycle_year = 3;
    friendly_record_54->competition_id = oceania_qualifying_7;
    MatchFixture *oceania_qualifying_8 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    s32 *friendly_schedule_40 = (s32 *)this->friendly_schedule;
    friendly_schedule_40[308] = OCEANIA;
    Friendly *friendly_record_55 = (Friendly *)(friendly_schedule_40 + 305);
    friendly_record_55->competition_id = oceania_qualifying_8;
    friendly_record_55->weekday = 5;
    friendly_record_55->day_of_month = 29;
    friendly_record_55->month = 10;
    friendly_record_55->cycle_year = 3;
    s32 continent_22 = EUROPE;
    Friendly *friendly_record_56 = (Friendly *)(this->friendly_schedule + 62);
    friendly_record_56->weekday = 5;
    friendly_record_56->day_of_month = 24;
    friendly_record_56->month = 2;
    friendly_record_56->cycle_year = 0;
    friendly_record_56->continent_id = continent_22;
    friendly_record_56->competition_id = (MatchFixture *)-1;
    s32 continent_23 = EUROPE;
    Friendly *friendly_record_57 = (Friendly *)(this->friendly_schedule + 63);
    friendly_record_57->weekday = 2;
    friendly_record_57->day_of_month = 25;
    friendly_record_57->month = 3;
    friendly_record_57->cycle_year = 0;
    friendly_record_57->continent_id = continent_23;
    friendly_record_57->competition_id = (MatchFixture *)-1;
    MatchFixture *european_championship = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    Friendly *friendly_record_58 = (Friendly *)(this->friendly_schedule + 64);
    friendly_record_58->continent_id = EUROPE;
    friendly_record_58->weekday = 5;
    friendly_record_58->day_of_month = 2;
    friendly_record_58->month = 8;
    friendly_record_58->cycle_year = 0;
    friendly_record_58->competition_id = european_championship;
    s32 continent_24 = EUROPE;
    Friendly *friendly_record_59 = (Friendly *)(this->friendly_schedule + 65);
    friendly_record_59->weekday = 2;
    friendly_record_59->day_of_month = 15;
    friendly_record_59->month = 10;
    friendly_record_59->cycle_year = 0;
    friendly_record_59->continent_id = continent_24;
    friendly_record_59->competition_id = (MatchFixture *)-1;
    MatchFixture *european_championship_2 = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    Friendly *friendly_record_60 = (Friendly *)(this->friendly_schedule + 66);
    friendly_record_60->continent_id = EUROPE;
    friendly_record_60->weekday = 5;
    friendly_record_60->day_of_month = 7;
    friendly_record_60->month = 9;
    friendly_record_60->cycle_year = 0;
    friendly_record_60->competition_id = european_championship_2;
    s32 continent_25 = EUROPE;
    Friendly *friendly_record_61 = (Friendly *)(this->friendly_schedule + 67);
    friendly_record_61->weekday = 2;
    friendly_record_61->day_of_month = 15;
    friendly_record_61->month = 10;
    friendly_record_61->cycle_year = 1;
    friendly_record_61->continent_id = continent_25;
    friendly_record_61->competition_id = (MatchFixture *)-1;
    MatchFixture *european_championship_3 = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    s32 continent_26 = EUROPE;
    Friendly *friendly_record_62 = (Friendly *)(this->friendly_schedule + 68);
    friendly_record_62->weekday = 5;
    friendly_record_62->day_of_month = 24;
    friendly_record_62->month = 2;
    friendly_record_62->continent_id = continent_26;
    friendly_record_62->cycle_year = 1;
    friendly_record_62->competition_id = european_championship_3;
    MatchFixture *european_championship_4 = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    Friendly *friendly_record_63 = (Friendly *)(this->friendly_schedule + 69);
    friendly_record_63->continent_id = EUROPE;
    friendly_record_63->weekday = 2;
    friendly_record_63->day_of_month = 25;
    friendly_record_63->month = 3;
    friendly_record_63->cycle_year = 1;
    friendly_record_63->competition_id = european_championship_4;
    MatchFixture *european_championship_5 = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    s32 *friendly_schedule_41 = (s32 *)this->friendly_schedule;
    friendly_schedule_41[353] = EUROPE;
    Friendly *friendly_record_64 = (Friendly *)(friendly_schedule_41 + 350);
    friendly_record_64->weekday = 2;
    friendly_record_64->day_of_month = 6;
    friendly_record_64->month = 5;
    friendly_record_64->cycle_year = 1;
    friendly_record_64->competition_id = european_championship_5;
    MatchFixture *european_championship_6 = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    s32 *friendly_schedule_42 = (s32 *)this->friendly_schedule;
    friendly_schedule_42[358] = EUROPE;
    Friendly *friendly_record_65 = (Friendly *)(friendly_schedule_42 + 355);
    friendly_record_65->weekday = 5;
    friendly_record_65->day_of_month = 2;
    friendly_record_65->month = 8;
    friendly_record_65->cycle_year = 1;
    friendly_record_65->competition_id = european_championship_6;
    MatchFixture *european_championship_7 = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    s32 *friendly_schedule_43 = (s32 *)this->friendly_schedule;
    friendly_schedule_43[363] = EUROPE;
    Friendly *friendly_record_66 = (Friendly *)(friendly_schedule_43 + 360);
    friendly_record_66->weekday = 2;
    friendly_record_66->day_of_month = 6;
    friendly_record_66->month = 8;
    friendly_record_66->cycle_year = 1;
    friendly_record_66->competition_id = european_championship_7;
    s32 continent_27 = EUROPE;
    Friendly *friendly_record_67 = (Friendly *)(this->friendly_schedule + 73);
    friendly_record_67->weekday = 5;
    friendly_record_67->day_of_month = 24;
    friendly_record_67->month = 2;
    friendly_record_67->cycle_year = 2;
    friendly_record_67->continent_id = continent_27;
    friendly_record_67->competition_id = (MatchFixture *)-1;
    s32 continent_28 = EUROPE;
    Friendly *friendly_record_68 = (Friendly *)(this->friendly_schedule + 74);
    friendly_record_68->weekday = 2;
    friendly_record_68->day_of_month = 25;
    friendly_record_68->month = 3;
    friendly_record_68->cycle_year = 2;
    friendly_record_68->continent_id = continent_28;
    friendly_record_68->competition_id = (MatchFixture *)-1;
    MatchFixture *european_championship_8 = (MatchFixture *)EUROPEAN_CHAMPIONSHIP_QUALIFYING;
    Friendly *friendly_record_69 = (Friendly *)(this->friendly_schedule + 75);
    friendly_record_69->continent_id = EUROPE;
    friendly_record_69->weekday = 5;
    friendly_record_69->day_of_month = 7;
    friendly_record_69->month = 9;
    friendly_record_69->cycle_year = 2;
    friendly_record_69->competition_id = european_championship_8;
    Friendly *friendly_record_70 = (Friendly *)(this->friendly_schedule + 76);
    friendly_record_70->continent_id = EUROPE;
    friendly_record_70->weekday = 2;
    friendly_record_70->day_of_month = 15;
    friendly_record_70->month = 10;
    friendly_record_70->cycle_year = 2;
    friendly_record_70->competition_id = (MatchFixture *)-1;
    s32 continent_29 = EUROPE;
    Friendly *friendly_record_71 = (Friendly *)(this->friendly_schedule + 77);
    friendly_record_71->weekday = 2;
    friendly_record_71->day_of_month = 15;
    friendly_record_71->month = 10;
    friendly_record_71->cycle_year = 3;
    friendly_record_71->continent_id = continent_29;
    friendly_record_71->competition_id = (MatchFixture *)-1;
    MatchFixture *european_qualifying = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    Friendly *friendly_record_72 = (Friendly *)(this->friendly_schedule + 78);
    friendly_record_72->continent_id = EUROPE;
    friendly_record_72->weekday = 5;
    friendly_record_72->day_of_month = 7;
    friendly_record_72->month = 9;
    friendly_record_72->cycle_year = 2;
    friendly_record_72->competition_id = european_qualifying;
    MatchFixture *european_qualifying_2 = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_44 = (s32 *)this->friendly_schedule;
    friendly_schedule_44[398] = EUROPE;
    Friendly *friendly_record_73 = (Friendly *)(friendly_schedule_44 + 395);
    friendly_record_73->competition_id = european_qualifying_2;
    friendly_record_73->weekday = 5;
    friendly_record_73->day_of_month = 24;
    friendly_record_73->month = 2;
    friendly_record_73->cycle_year = 3;
    MatchFixture *european_qualifying_3 = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_45 = (s32 *)this->friendly_schedule;
    friendly_schedule_45[403] = EUROPE;
    Friendly *friendly_record_74 = (Friendly *)(friendly_schedule_45 + 400);
    friendly_record_74->weekday = 2;
    friendly_record_74->day_of_month = 25;
    friendly_record_74->month = 3;
    friendly_record_74->cycle_year = 3;
    friendly_record_74->competition_id = european_qualifying_3;
    MatchFixture *european_qualifying_4 = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    s32 *friendly_schedule_46 = (s32 *)this->friendly_schedule;
    friendly_schedule_46[408] = EUROPE;
    Friendly *friendly_record_75 = (Friendly *)(friendly_schedule_46 + 405);
    friendly_record_75->weekday = 2;
    friendly_record_75->day_of_month = 6;
    friendly_record_75->month = 5;
    friendly_record_75->cycle_year = 3;
    friendly_record_75->competition_id = european_qualifying_4;
    MatchFixture *european_qualifying_5 = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    s32 continent_30 = EUROPE;
    friendly_schedule_12 = (char *)this->friendly_schedule;
    friendly_schedule_12[1640] = 5;
    Friendly *friendly_record_76 = (Friendly *)(friendly_schedule_12 + 1640);
    friendly_record_76->day_of_month = 2;
    friendly_record_76->month = 8;
    friendly_record_76->cycle_year = 3;
    friendly_record_76->continent_id = continent_30;
    friendly_record_76->competition_id = european_qualifying_5;
    MatchFixture *european_qualifying_6 = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    s32 continent_31 = EUROPE;
    Friendly *friendly_record_77 = (Friendly *)(this->friendly_schedule + 83);
    friendly_record_77->weekday = 2;
    friendly_record_77->day_of_month = 6;
    friendly_record_77->month = 8;
    friendly_record_77->cycle_year = 3;
    friendly_record_77->continent_id = continent_31;
    friendly_record_77->competition_id = european_qualifying_6;
    MatchFixture *european_qualifying_7 = WORLD_CUP_EUROPEAN_QUALIFYING_SECTION;
    s32 continent_32 = EUROPE;
    friendly_schedule_11 = (char *)this->friendly_schedule;
    friendly_schedule_11[1680] = 5;
    Friendly *friendly_record_78 = (Friendly *)(friendly_schedule_11 + 1680);
    friendly_record_78->day_of_month = 7;
    friendly_record_78->month = 9;
    friendly_record_78->cycle_year = 3;
    friendly_record_78->continent_id = continent_32;
    friendly_record_78->competition_id = european_qualifying_7;
    s32 continent_33 = NORTH_AMERICA;
    Friendly *friendly_record_79 = (Friendly *)(this->friendly_schedule + 85);
    friendly_record_79->weekday = 5;
    friendly_record_79->day_of_month = 25;
    friendly_record_79->month = 7;
    friendly_record_79->cycle_year = 0;
    friendly_record_79->continent_id = continent_33;
    friendly_record_79->competition_id = (MatchFixture *)-1;
    s32 continent_34 = NORTH_AMERICA;
    Friendly *friendly_record_80 = (Friendly *)(this->friendly_schedule + 86);
    friendly_record_80->weekday = 2;
    friendly_record_80->day_of_month = 18;
    friendly_record_80->month = 10;
    friendly_record_80->cycle_year = 0;
    friendly_record_80->continent_id = continent_34;
    friendly_record_80->competition_id = (MatchFixture *)-1;
    s32 continent_35 = NORTH_AMERICA;
    Friendly *friendly_record_81 = (Friendly *)(this->friendly_schedule + 87);
    friendly_record_81->weekday = 6;
    friendly_record_81->day_of_month = 15;
    friendly_record_81->month = 11;
    friendly_record_81->cycle_year = 0;
    friendly_record_81->continent_id = continent_35;
    friendly_record_81->competition_id = (MatchFixture *)-1;
    s32 continent_36 = NORTH_AMERICA;
    Friendly *friendly_record_82 = (Friendly *)(this->friendly_schedule + 88);
    friendly_record_82->weekday = 6;
    friendly_record_82->day_of_month = 10;
    friendly_record_82->month = 0;
    friendly_record_82->cycle_year = 1;
    friendly_record_82->continent_id = continent_36;
    friendly_record_82->competition_id = (MatchFixture *)-1;
    s32 continent_37 = NORTH_AMERICA;
    Friendly *friendly_record_83 = (Friendly *)(this->friendly_schedule + 89);
    friendly_record_83->weekday = 6;
    friendly_record_83->day_of_month = 23;
    friendly_record_83->month = 1;
    friendly_record_83->cycle_year = 1;
    friendly_record_83->continent_id = continent_37;
    friendly_record_83->competition_id = (MatchFixture *)-1;
    s32 continent_38 = NORTH_AMERICA;
    Friendly *friendly_record_84 = (Friendly *)(this->friendly_schedule + 90);
    friendly_record_84->weekday = 2;
    friendly_record_84->day_of_month = 24;
    friendly_record_84->month = 2;
    friendly_record_84->cycle_year = 1;
    friendly_record_84->continent_id = continent_38;
    friendly_record_84->competition_id = (MatchFixture *)-1;
    s32 continent_39 = NORTH_AMERICA;
    Friendly *friendly_record_85 = (Friendly *)(this->friendly_schedule + 91);
    friendly_record_85->weekday = 2;
    friendly_record_85->day_of_month = 28;
    friendly_record_85->month = 3;
    friendly_record_85->cycle_year = 1;
    friendly_record_85->continent_id = continent_39;
    friendly_record_85->competition_id = (MatchFixture *)-1;
    s32 continent_40 = NORTH_AMERICA;
    Friendly *friendly_record_86 = (Friendly *)(this->friendly_schedule + 92);
    friendly_record_86->weekday = 1;
    friendly_record_86->day_of_month = 7;
    friendly_record_86->month = 8;
    friendly_record_86->cycle_year = 1;
    friendly_record_86->continent_id = continent_40;
    friendly_record_86->competition_id = (MatchFixture *)-1;
    s32 continent_41 = NORTH_AMERICA;
    Friendly *friendly_record_87 = (Friendly *)(this->friendly_schedule + 93);
    friendly_record_87->weekday = 5;
    friendly_record_87->day_of_month = 9;
    friendly_record_87->month = 9;
    friendly_record_87->cycle_year = 1;
    friendly_record_87->continent_id = continent_41;
    friendly_record_87->competition_id = (MatchFixture *)-1;
    MatchFixture *concacaf_qualifying = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_42 = NORTH_AMERICA;
    Friendly *friendly_record_88 = (Friendly *)(this->friendly_schedule + 94);
    friendly_record_88->weekday = 5;
    friendly_record_88->day_of_month = 25;
    friendly_record_88->month = 6;
    friendly_record_88->cycle_year = 2;
    friendly_record_88->continent_id = continent_42;
    friendly_record_88->competition_id = concacaf_qualifying;
    MatchFixture *concacaf_qualifying_2 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_43 = NORTH_AMERICA;
    friendly_schedule_10 = (char *)this->friendly_schedule;
    friendly_schedule_10[1900] = 5;
    Friendly *friendly_record_89 = (Friendly *)(friendly_schedule_10 + 1900);
    friendly_record_89->day_of_month = 25;
    friendly_record_89->month = 7;
    friendly_record_89->cycle_year = 2;
    friendly_record_89->continent_id = continent_43;
    friendly_record_89->competition_id = concacaf_qualifying_2;
    MatchFixture *concacaf_qualifying_3 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_44 = NORTH_AMERICA;
    friendly_schedule_9 = (char *)this->friendly_schedule;
    friendly_schedule_9[1920] = 6;
    Friendly *friendly_record_90 = (Friendly *)(friendly_schedule_9 + 1920);
    friendly_record_90->day_of_month = 17;
    friendly_record_90->month = 10;
    friendly_record_90->cycle_year = 2;
    friendly_record_90->continent_id = continent_44;
    friendly_record_90->competition_id = concacaf_qualifying_3;
    MatchFixture *concacaf_qualifying_4 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_45 = NORTH_AMERICA;
    friendly_schedule_8 = (char *)this->friendly_schedule;
    friendly_schedule_8[1940] = 6;
    Friendly *friendly_record_91 = (Friendly *)(friendly_schedule_8 + 1940);
    friendly_record_91->day_of_month = 26;
    friendly_record_91->month = 0;
    friendly_record_91->cycle_year = 3;
    friendly_record_91->continent_id = continent_45;
    friendly_record_91->competition_id = concacaf_qualifying_4;
    MatchFixture *concacaf_qualifying_5 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_46 = NORTH_AMERICA;
    friendly_schedule_7 = (char *)this->friendly_schedule;
    friendly_schedule_7[1960] = 6;
    Friendly *friendly_record_92 = (Friendly *)(friendly_schedule_7 + 1960);
    friendly_record_92->day_of_month = 23;
    friendly_record_92->month = 1;
    friendly_record_92->cycle_year = 3;
    friendly_record_92->continent_id = continent_46;
    friendly_record_92->competition_id = concacaf_qualifying_5;
    MatchFixture *concacaf_qualifying_6 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_47 = NORTH_AMERICA;
    friendly_schedule_6 = (char *)this->friendly_schedule;
    friendly_schedule_6[1980] = 6;
    Friendly *friendly_record_93 = (Friendly *)(friendly_schedule_6 + 1980);
    friendly_record_93->day_of_month = 2;
    friendly_record_93->month = 2;
    friendly_record_93->cycle_year = 3;
    friendly_record_93->continent_id = continent_47;
    friendly_record_93->competition_id = concacaf_qualifying_6;
    MatchFixture *concacaf_qualifying_7 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_48 = NORTH_AMERICA;
    friendly_schedule_5 = (char *)this->friendly_schedule;
    friendly_schedule_5[2000] = 5;
    Friendly *friendly_record_94 = (Friendly *)(friendly_schedule_5 + 2000);
    friendly_record_94->day_of_month = 15;
    friendly_record_94->month = 2;
    friendly_record_94->cycle_year = 3;
    friendly_record_94->continent_id = continent_48;
    friendly_record_94->competition_id = concacaf_qualifying_7;
    MatchFixture *concacaf_qualifying_8 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_49 = NORTH_AMERICA;
    friendly_schedule_4 = (char *)this->friendly_schedule;
    friendly_schedule_4[2020] = 6;
    Friendly *friendly_record_95 = (Friendly *)(friendly_schedule_4 + 2020);
    friendly_record_95->day_of_month = 20;
    friendly_record_95->month = 3;
    friendly_record_95->cycle_year = 3;
    friendly_record_95->continent_id = continent_49;
    friendly_record_95->competition_id = concacaf_qualifying_8;
    MatchFixture *concacaf_qualifying_9 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_50 = NORTH_AMERICA;
    friendly_schedule_3 = (char *)this->friendly_schedule;
    friendly_schedule_3[2040] = 6;
    Friendly *friendly_record_96 = (Friendly *)(friendly_schedule_3 + 2040);
    friendly_record_96->day_of_month = 29;
    friendly_record_96->month = 5;
    friendly_record_96->cycle_year = 3;
    friendly_record_96->continent_id = continent_50;
    friendly_record_96->competition_id = concacaf_qualifying_9;
    MatchFixture *concacaf_qualifying_10 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_51 = NORTH_AMERICA;
    friendly_schedule_2 = (char *)this->friendly_schedule;
    friendly_schedule_2[2060] = 2;
    Friendly *friendly_record_97 = (Friendly *)(friendly_schedule_2 + 2060);
    friendly_record_97->day_of_month = 9;
    friendly_record_97->month = 8;
    friendly_record_97->cycle_year = 3;
    friendly_record_97->continent_id = continent_51;
    friendly_record_97->competition_id = concacaf_qualifying_10;
    MatchFixture *concacaf_qualifying_11 = WORLD_CUP_CONCACAF_QUALIFYING_SECTION;
    s32 continent_52 = NORTH_AMERICA;
    friendly_schedule = (char *)this->friendly_schedule;
    friendly_schedule[2080] = 2;
    Friendly *friendly_record_98 = (Friendly *)(friendly_schedule + 2080);
    friendly_record_98->day_of_month = 1;
    friendly_record_98->month = 9;
    friendly_record_98->cycle_year = 3;
    friendly_record_98->continent_id = continent_52;
    friendly_record_98->competition_id = concacaf_qualifying_11;
    s32 index_1 = 105;
    ((Friendly *)&this->friendly_schedule[index_1++])->set_friendly_slot(6, 16, 10, 3, NORTH_AMERICA, (u32)WORLD_CUP_CONCACAF_QUALIFYING_SECTION);
    ((Friendly *)&this->friendly_schedule[index_1++])->set_friendly_slot(2, 9, 5, 1, ASIA, -1);
    ((Friendly *)&this->friendly_schedule[index_1++])->set_friendly_slot(1, 7, 8, 1, ASIA, -1);
    ((Friendly *)&this->friendly_schedule[index_1++])->set_friendly_slot(2, 4, 5, 3, ASIA, (u32)WORLD_CUP_ASIAN_QUALIFYING_SECTION);
    ((Friendly *)&this->friendly_schedule[index_1++])->set_friendly_slot(5, 13, 8, 3, ASIA, (u32)WORLD_CUP_ASIAN_QUALIFYING_SECTION);
    if (this->schedule_count < 110) {
        REPORT_ERROR(friendly_source, 0x1659);
        return;
    }
    this->schedule_count = 110;
    this->friendly_schedule = (Row20_417 *)(char *)resize_memory_block((s32)this->friendly_schedule, 2200);
    recalc_friendly_dates();
    this->last_update_day = 400;
}

// fn_005cb9b0 exact
u32 Friendly::set_friendly_slot(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f)
{
    Friendly *self = this;
    self->weekday = (u8)a;
    self->day_of_month = (u8)b;
    self->month = (u8)c;
    self->cycle_year = (u8)d;
    self->continent_id = e;
    self->competition_id = (MatchFixture *)f;
    return e;
}

// fn_005cb9e0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" s32 fixture_manager;
s32 get_youth_national_team(s32);  // fn_0053b4f0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    void remove_fixture(s32);  // fn_005abc30
    void collect_club_fixtures(s32, u16, u16, u16, s32, s32, s32, s8, s8);  // fn_005acbe0
    void cancel_friendly_slot(MatchFixture *);  // fn_005cb9e0
    s32 next_item();  // fn_0068d1b0
};

void T::cancel_friendly_slot(MatchFixture *record)
{
    Friendly *self = (Friendly *)((s32)this);
    s32 list;
    s32 id;
    Club *club;
    s16 flags;
    List list_2;
    flags = record->substitute_rules & 768;
    if (flags == 256) {
        club = (Club *)((s32)record->home_club);
    } else if (flags == 512) {
        club = (Club *)(get_youth_national_team((s32)record->home_club->nation));
    } else {
        ((T *)fixture_manager)->remove_fixture((s32)record);
        return;
    }
    id = club->id;
    if (id != -1) {
        Date date(record->match_day, record->match_year);
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->subtract_days_from_date(1)));
        ((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&date, *(s32 *)((u8 *)&date + 2), *(s32 *)&date, *(s32 *)((u8 *)&date + 2), id, (u32)(u8 *)&list_2, -1, -2, -1);
        *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
        list = ((T *)(u32)(u8 *)&list_2)->next_item();
        if (list != 0) {
            ((T *)fixture_manager)->remove_fixture(list);
        }
    }
    ((T *)fixture_manager)->remove_fixture((s32)record);
}

// fn_005cbb00 plays
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_date_before(s32, s32);  // fn_00456770
    Date add_weeks_to_date(s32);  // fn_0054c770
};
struct Held3 { u8 gap[0x3]; Date date; Held3() {} ~Held3() {} };
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}

void Friendly::update_friendly_schedule_day()
{
    Friendly *self = this;
    char frame__0[8];
    u8 text[8];
    Club **club;
    Club **club_2;
    s32 *pointer;
    Club *club_3;
    Person *person;
    s32 schedule_total;
    LinkedList *list;
    Held3 held3;
    s32 count = 0;
    Date date_2 = ((T *)&game_date)->add_weeks_to_date(12);
    count = 0;
    if (game_date.day == 0) {
        for (s32 index = 0; index < nation_count; index++) {
            list = (LinkedList *)((s32 *)self->entry_lists)[index];
            if (list != 0) {
                list->clear_list();
            }
        }
        here::sort_array((s32)self->nations_by_reputation, self->ranked_nation_count, 4, (u32)compare_nation_by_reputation);
        *(s16 *)text = game_year;
        s32 day_value = *(s32 *)text;
        if (((u16)day_value - 2) % 4 != 0) {
            do {
                day_value++;
            } while (((u16)day_value - 2) % 4 != 0);
        }
        s32 index_b = self->schedule_count;
        s32 index_b_2 = 0;
        if (index_b > 0) {
            s32 friendly_offset = 0;
            do {
                Friendly *friendly_entry = (Friendly *)((s32)self->friendly_schedule + friendly_offset);
                s32 days = (u16)(s8)friendly_entry->cycle_year + day_value;
                if ((u16)days - (u16)game_year > 3) {
                    days += 0xfffc;
                }
                friendly_entry->friendly_day_offset(days);
                schedule_total = self->schedule_count;
                index_b = index_b_2 + 1;
                friendly_offset += 20;
                index_b_2 = index_b;
            } while (index_b < schedule_total);
            count = 0;
        }
        here::sort_array((s32)self->friendly_schedule, self->schedule_count, 20, (u32)compare_friendly_date);
    }
    club_3 = (Club *)*(s32 *)&game_start_date;
    person = game_start_date_second_word;
    *(s32 *)&frame__0 = (s32)club_3;
    u16 frame_year = *(u16 *)((u8 *)&frame__0 + 2);
    *(s32 *)((u8 *)&frame__0 + 4) = (s32)person;
    u16 year = *(u16 *)&date_2.year;
    if (frame_year <= year && (frame_year < year || (s16)(s32)club_3 > date_2.day == count) && *(u16 *)&self->last_update_day != game_date.day) {
        ((ClubRecords2 *)((u8 *)&held3 + 3))->copy_date(&date_2);
        u32 record = here::search_sorted_array((u32)&held3, (s32)self->friendly_schedule, self->schedule_count, 20, (u32)compare_friendly_date);
        if (record != count) {
            if (record > (u32)self->friendly_schedule) {
                pointer = (s32 *)(record + 3);
                while (1) {
                    club_2 = (Club **)(pointer - 5);
                    u32 prev_record = record - 20;
                    if (((T *)((u8 *)&held3 + 3))->is_date_before(pointer[-5], pointer[-4]) == 0 && ((T *)((u8 *)&held3 + 3))->is_date_after((s32)*club_2, (s32)club_2[1]) == 0) {
                        record = prev_record;
                        if (prev_record > (u32)self->friendly_schedule) {
                            record = prev_record;
                            pointer = (s32 *)club_2;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            s32 count_2 = 0;
            if (record <= (u32)&self->friendly_schedule[self->schedule_count - 1]) {
                club = (Club **)(record + 3);
                count_2 = 0;
                u32 next_record = record;
                do {
                    if (((T *)((u8 *)&held3 + 3))->is_date_before((s32)*club, (s32)club[1]) != 0 || ((T *)((u8 *)&held3 + 3))->is_date_after((s32)*club, (s32)club[1]) != 0) {
                        break;
                    }
                    next_record += 20;
                    count_2++;
                    club += 5;
                } while (next_record <= (u32)&self->friendly_schedule[self->schedule_count - 1]);
            }
            self->build_friendly_day_pairs(record, count_2);
            self->last_update_day = game_date.day;
        }
    }
}

// fn_005cbdd0 exact
struct T {
    s32 set_day_month_year(s16, s8, u16, s16);  // fn_0054a130
};

s32 Friendly::friendly_day_offset(s32 days)
{
    return ((T *)((s32)this + 3))->set_day_month_year(this->day_of_month, this->month, days, this->weekday);
}

// fn_005cbdf0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 friendly_source[];
extern "C" s32 AFRICA;
extern "C" u8 nation_count[];
extern "C" u8 message_text[];
extern "C" s32 fixture_manager;
extern "C" u8 left_button_down[];
s32 get_national_team(s32);  // fn_0053b3d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
struct Plain {
    s16 day, year;
    s32 leap;
    Plain subtract_days_from_date(s32);  // fn_0054c8e0
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_fixtures_on_date(s32, s32, s8);  // fn_005ae6a0
    void process_friendly_day(s32, s32);  // fn_005c5f40
    s32 add_friendly_match(s32, s32, s32, s32);  // fn_005c6f00
    void build_friendly_day_pairs(s32, s16);  // fn_005cbdf0
    s32 is_friendly_rival_pair(s32, s32);  // fn_005cc3e0
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
};

void T::build_friendly_day_pairs(s32 record, s16 continent_slot_count)
{
    Friendly *self = (Friendly *)((s32)this);
    u8 home_nation_id[4];
    u8 away_nation_id[8];
    s32 next_rank;
    s32 nation_list_offset;
    s32 nation_flags;
    s32 nation_total;
    s32 outer_rank;
    s32 rank_offset;
    s32 opponent_rank;
    s32 ranked_nation;
    s32 list_offset;
    s32 opponent_nation;
    s32 new_fixture;
    s32 side_choice;
    s32 opponent_team;
    s32 met_nation;
    s32 random_score;
    s32 opponent_continent;
    s32 opponent_unmatched;
    s32 opponent_slot_index;
    s32 opponent_slot_continent_id;
    s32 opponent_slot_address;
    s32 continent;
    s32 continent_unmatched;
    s32 slot_index;
    s32 slot_continent_id;
    s32 slot_address;
    u8 slot;
    u8 competition;
    s32 fixture;
    s32 fixtures;
    s32 home_id_value;
    s32 home_nation;
    s32 away_nation;
    s32 event_date_address;
    Date window_start;
    rank_offset = 0;
    Date window_end;
    nation_flags = allocate_zeroed(*(s32 *)nation_count, 1);
    if (nation_flags == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1738);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
    } else {
        event_date_address = record + 3;
        ((T *)(u32)(u8 *)&window_start)->copy_date((u32)&(((Plain *)event_date_address)->subtract_days_from_date(4)));
        ((T *)(u32)(u8 *)&window_end)->copy_date((u32)&(((Plain *)event_date_address)->add_days_to_date(4)));
        while (1) {
            if (date_earlier((u32)(u8 *)&window_end, (u32)(u8 *)&window_start) == 0) {
                slot = 0;
                do {
                    competition = 0;
                    do {
                        fixtures = ((T *)fixture_manager)->get_fixtures_on_date((u32)(u8 *)&window_start, slot, competition);
                        *(s32 *)(fixtures + 10) = (s32)((LinkedList *)fixtures)->head_node;
                        fixture = ((T *)fixtures)->next_item();
                        if (fixture != 0) {
                            do {
                                home_nation = *(s32 *)(*(s32 *)(fixture + 28) + 83);
                                if (home_nation != 0) {
                                    home_id_value = *(s32 *)home_nation;
                                    *(s32 *)&home_nation_id = home_id_value;
                                    away_nation = *(s32 *)(*(s32 *)(fixture + 32) + 83);
                                    if (away_nation != 0) {
                                        *(s32 *)&away_nation_id = *(s32 *)away_nation;
                                        *(s8 *)(home_id_value + nation_flags) = 1;
                                        *(s8 *)(*(s32 *)&away_nation_id + nation_flags) = 1;
                                        ((T *)*(s32 *)(self->entry_lists + *(s32 *)&home_nation_id * 4))->append_item((u32)(u8 *)&away_nation_id, 4);
                                        ((T *)*(s32 *)(self->entry_lists + *(s32 *)&away_nation_id * 4))->append_item((u32)(u8 *)&home_nation_id, 4);
                                    }
                                }
                                fixture = ((T *)fixtures)->next_item();
                            } while (fixture != 0);
                        }
                        competition++;
                    } while (competition <= 1);
                    slot++;
                } while (slot <= 2);
                ((T *)(u32)(u8 *)&window_start)->copy_date((u32)&(((Plain *)(u32)(u8 *)&window_start)->add_days_to_date(1)));
            } else {
                break;
            }
        }
        nation_total = self->ranked_nation_count;
        if (nation_total > 0) {
            *&nation_list_offset = 0;
            *&next_rank = 1;
            do {
                ranked_nation = *(s32 *)(rank_offset + (s32)self->nations_by_reputation);
                if (*(s8 *)(*(s32 *)ranked_nation + nation_flags) == 0) {
                    slot_index = 0;
                    continent_unmatched = 1;
                    if (continent_slot_count > 0) {
                        slot_address = record + 12;
                        do {
                            if (continent_unmatched == 0) {
                                break;
                            }
                            slot_continent_id = *(s32 *)slot_address;
                            if (slot_continent_id == -1 || *(s32 *)*(s32 *)(ranked_nation + 113) == slot_continent_id) {
                                continent_unmatched = 0;
                            }
                            slot_index++;
                            slot_address += 20;
                        } while (slot_index < continent_slot_count);
                        if (continent_unmatched == 0 && !(*(s8 *)(record + 2) == 1 && (continent = *(s32 *)(ranked_nation + 113)) != 0 && *(s32 *)continent == AFRICA)) {
                            opponent_rank = *&next_rank;
                            if (opponent_rank < nation_total) {
                                while (1) {
                                    opponent_nation = *(s32 *)((s32)self->nations_by_reputation + opponent_rank * 4);
                                    if (*(s8 *)(*(s32 *)opponent_nation + nation_flags) == 0) {
                                        random_score = random_below(500);
                                        opponent_slot_index = 0;
                                        opponent_unmatched = 1;
                                        if (continent_slot_count > 0) {
                                            opponent_slot_address = record + 12;
                                            do {
                                                if (opponent_unmatched == 0) {
                                                    break;
                                                }
                                                opponent_slot_continent_id = *(s32 *)opponent_slot_address;
                                                if (opponent_slot_continent_id == -1 || *(s32 *)*(s32 *)(opponent_nation + 113) == opponent_slot_continent_id) {
                                                    opponent_unmatched = 0;
                                                }
                                                opponent_slot_index++;
                                                opponent_slot_address += 20;
                                            } while (opponent_slot_index < continent_slot_count);
                                            if (opponent_unmatched == 0 && !(*(s8 *)(record + 2) == 1 && (opponent_continent = *(s32 *)(opponent_nation + 113)) != 0 && *(s32 *)opponent_continent == AFRICA)) {
                                                if ((*(s32 *)(ranked_nation + 136) >= 5 || *(s32 *)(opponent_nation + 136) >= 5) && ((T *)(s32)self)->is_friendly_rival_pair(*(s32 *)ranked_nation, *(s32 *)opponent_nation) == 0) {
                                                    if (*(s32 *)(ranked_nation + 113) == *(s32 *)(opponent_nation + 113)) {
                                                        random_score += random_below(1000);
                                                    }
                                                    if (random_score > 400) {
                                                        list_offset = *&nation_list_offset;
                                                        *(s32 *)(*(s32 *)(self->entry_lists + list_offset) + 10) = *(s32 *)(*(s32 *)(self->entry_lists + list_offset) + 2);
                                                        met_nation = ((T *)*(s32 *)(self->entry_lists + list_offset))->next_item();
                                                        while (met_nation != 0 && *(s32 *)met_nation != *(s32 *)opponent_nation) {
                                                            met_nation = ((T *)*(s32 *)(self->entry_lists + list_offset))->next_item();
                                                        }
                                                        if (met_nation == 0) {
                                                            side_choice = random_below(2);
                                                            opponent_team = get_national_team(opponent_nation);
                                                            new_fixture = ((T *)(s32)self)->add_friendly_match(get_national_team(ranked_nation), record + 3, opponent_team, side_choice);
                                                            if (new_fixture != 0) {
                                                                ((T *)(s32)self)->process_friendly_day(new_fixture, 1);
                                                                *(s8 *)(*(s32 *)opponent_nation + nation_flags) = 1;
                                                                *(s8 *)(nation_flags + *(s32 *)ranked_nation) = 1;
                                                                ((T *)*(s32 *)(self->entry_lists + list_offset))->append_item(opponent_nation, 4);
                                                                ((T *)*(s32 *)(self->entry_lists + opponent_rank * 4))->append_item(ranked_nation, 4);
                                                            }
                                                            break;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    opponent_rank++;
                                    if (opponent_rank >= self->ranked_nation_count) {
                                        break;
                                    }
                                }
                            }
                        }
                    }
                }
                outer_rank = *&next_rank;
                nation_total = self->ranked_nation_count;
                *&next_rank = outer_rank + 1;
                rank_offset = *&nation_list_offset += 4;
            } while (outer_rank < nation_total);
        }
        free_memory(nation_flags);
    }
}

// fn_005cc2d0 exact
void Friendly::init_friendly_rivals()
{
    char file_type[256];
    char file_name[256];
    this->rival_pair_count = 4;
    s32 *list = (s32 *)allocate(32);
    this->rival_pairs = list;
    if (list == 0) {
        split_path(friendly_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1800);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        this->rival_pair_count = 0;
        return;
    }
    list[0] = IRAN;
    this->rival_pairs[1] = UNITED_STATES;
    this->rival_pairs[2] = IRAQ;
    this->rival_pairs[3] = -1;
    this->rival_pairs[4] = VIETNAM;
    this->rival_pairs[5] = UNITED_STATES;
    this->rival_pairs[6] = NORTH_KOREA;
    this->rival_pairs[7] = SOUTH_KOREA;
}

// fn_005cc3e0 plays
u32 Friendly::is_friendly_rival_pair(s32 club_a, s32 club_b)
{
    Nation *nations;
    Continent *continent;
    s32 nation_id;
    Nation *nation;
    Nation *nation_2;
    Continent *continent_2;
    s8 index;
    s32 entry;
    s32 rival_club;
    for (index = 0; index < this->rival_pair_count; index++) {
        rival_club = this->rival_pairs[index * 2];
        entry = (s32)this->rival_pairs + index * 8;
        if (rival_club == club_a && (*(s32 *)(entry + 4) == club_b || rival_club == club_a && *(s32 *)(entry + 4) == -1) || rival_club == -1 && *(s32 *)(entry + 4) == club_b) {
            return 1;
        }
    }
    nation_id = AUSTRALIA;
    nations = (Nation *)(s32)::nations;
    if (club_a == nation_id || club_b == nation_id) {
        if (nation_id != 0) {
            club_a = club_b;
        }
        nation_2 = &nations[club_a];
        continent_2 = nation_2->continent;
        nation = nation_2;
        if (continent_2 != 0 && continent_2->id == OCEANIA) {
            if (club_a != NEW_ZEALAND) {
                return 0;
            }
        } else if (club_a != NEW_ZEALAND && nation->reputation < nations[nation_id].reputation) {
            return 0;
        }
    }
    continent = nations[club_a].continent;
    return 0;
}

// fn_005cc510 exact
struct T {
    void set_day_month_year(s16, s8, s16, s16);  // fn_0054a130
};
namespace here {
    s32 sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 Friendly::recalc_friendly_dates()
{
    u16 year = game_year;
    if ((year - 2) % 4 != 0) {
        do {
            year++;
        } while ((year - 2) % 4 != 0);
    }
    for (s32 index = 0; index < this->schedule_count; index++) {
        u16 day = this->friendly_schedule[index].field_b + year;
        if (day - (u16)game_year > 3) {
            day -= 4;
        }
        ((T *)((s32)&this->friendly_schedule[index] + 3))->set_day_month_year(this->friendly_schedule[index].field_1, this->friendly_schedule[index].field_2, day, this->friendly_schedule[index].field_0);
    }
    return here::sort_array((s32)this->friendly_schedule, this->schedule_count, 20, (u32)compare_friendly_date);
}

// fn_005cc5f0 exact
s32 compare_nation_by_reputation(s32 left, s32 right)
{
    return *(s16 *)(*(s32 *)right + 142) - *(s16 *)(*(s32 *)left + 142);
}

// fn_005cc610 exact
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_date_before(s32, s32);  // fn_00456770
};

s32 compare_friendly_date(s32 left, s32 right)
{
    ClubScreens *date;
    date = (ClubScreens *)(left + 3);
    if (((T *)date)->is_date_before(*(s32 *)(right + 3), *(s32 *)(right + 7)) != 0) {
        return -1;
    }
    return ((T *)date)->is_date_after(*(s32 *)(right + 3), *(s32 *)(right + 7)) != 0;
}

// fn_005cc650 exact
void init_game_date_once()
{
    game_date.init_default_date_2();
    at_exit((u32)noop_cleanup);
}

// fn_005cc670 exact
void noop_cleanup()
{
}

// fn_005cc680 exact
void init_game_date_b()
{
    ((Date *)second_game_date)->init_default_date_2();
    at_exit((u32)noop_cleanup_b);
}

// fn_005cc6a0 exact
void noop_cleanup_b()
{
}

// fn_005cc6b0 exact
u32 run_startup_sequence()
{
    seed_random_numbers(0);
    play_intro_screens();
    return 0;
}

// fn_005cc6d0 exact
struct fn_005d72c0 { u8 body[0x31b]; fn_005d72c0(); };
struct HallOfFameObject { u8 body[0x52080]; HallOfFameObject(); };  // fn_005ef0b0
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

u32 init_game_objects(char *config_path)
{
    u8 frame[4];
    char *text;
    if (config_path == 0) {
        config_path = empty_text;
    }
    strcpy(command_line_options, config_path);
    lower_case_text_in_place(command_line_options);
    game_settings = (GameConfig *)new fn_005d72c0();
    hall_of_fame = (HallOfFame *)new HallOfFameObject();
    is_game_running = 1;
    if (command_line_options != 0 && command_line_options[0] != 0) {
        text = (char *)here::find_substring((u32)command_line_options, (u32)init_game_objects_text_1);
        if (text == 0) {
            is_memory_check_enabled = text;
        }
    }
    return 1;
}

// fn_005cc7d0 exact
char *shut_down_game()
{
    char *result;
    GameConfig *game_settings_2;
    result = (char *)close_all_screens(1);
    s32 hall_of_fame_2 = (s32)hall_of_fame;
    if (hall_of_fame_2 != 0) {
        ((Friendly *)hall_of_fame_2)->clear_friendly_list();
        result = delete_object(hall_of_fame_2);
        hall_of_fame = 0;
    }
    game_settings_2 = game_settings;
    if (game_settings_2 != 0) {
        game_settings_2->shut_down_subsystems();
        result = delete_object((s32)game_settings_2);
        game_settings = 0;
    }
    is_game_running = 0;
    return result;
}

// fn_005cc830 exact
extern "C" void __stdcall destroy_object_array(u32, u32, s32, void *);  // fn_009462bb
void do_nothing();  // fn_005a53c0

void Friendly::clear_friendly_list()
{
    char *text = (char *)this;
    destroy_object_array((u32)text, 0x78u, 0xaf0, (void *)(u32)do_nothing);
}

// fn_005cc850 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};
struct Words2 {
    u32 at[2];
};
struct fn_006b3c10 { u8 body[0x38]; fn_006b3c10(s32, u8); };
SLOT(5, V14_0, void, (s32, s32));
void before() {}

void run_game_days_until_now()
{
    char frame__0[8];
    u8 text[8];
    s32 *pointer;
    Person *date_b;
    Person *person;
    MatchDay *match_day_2;
    MatchDay *match_day_3;
    s16 last_year = 0;
    s32 index = 0;
    load_player_config(256, 0);
    load_player_config(0x1000, 0);
    load_player_config(2048, 0);
    load_player_config(512, 0);
    u16 year = game_year;
    s32 day_count = (u16)game_start_year * 365 + *(s16 *)&game_start_date - year * 365 - *(s16 *)&game_date;
    while (1) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        s32 date_year = *(s32 *)text;
        u16 date_year_b = *(u16 *)&text[2];
        if (date_year_b <= year && (date_year_b < year || (s16)date_year <= *(s16 *)&game_date)) {
            break;
        }
        if (year != (u16)last_year) {
            fixture_manager->set_fixture_year(year);
            last_year = game_year;
        }
        match_day_3 = (MatchDay *)new fn_006b3c10((u32)&game_date, time_of_day);
        match_day = match_day_3;
        match_day_3->play_match_day();
        fixture_manager->run_fixture_day();
        staff_records->roll_monthly_records((DbFiles *)&game_date);
        for (s32 index_c = 0; index_c < competition_count; index_c++) {
            s32 competition = *(s32 *)((s32)competition_objects + index_c * 4);
            if (competition != 0) {
                ((V14_0 *)competition)->call((u32)&game_date, 0);
            }
        }
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->free_match_day();
            delete_object((s32)match_day_2);
        }
        match_day = 0;
        contract_manager_2->update_contracts_daily(&game_date, time_of_day, 1);
        if (time_of_day == 2) {
            person = persons;
            for (s32 index_d = 0; index_d < person_count; index_d = index_d + 1, person = person + 1) {
                person->age = get_age_on_date(person, (u32)&game_date);
            }
            match_weather->update_city_weather();
            format_text((char *)&text_buffer, (char *)&run_game_days_until_now_text_1);
            (&screens)->send_message_packet((char *)&text_buffer, index, day_count, -1);
            index++;
            discipline_manager->update_ruling_bodies(&game_date);
            injury_manager->update_injuries_daily();
            uefa_seeding_2->update_uefa_seeding(1);
            award_manager->run_daily_updates(&game_date);
            for (s32 index_e = 0; index_e < competition_count; index_e++) {
                s32 competition_b = *(s32 *)((s32)competition_objects + index_e * 4);
                if (competition_b != 0) {
                    ((V14_0 *)competition_b)->call((u32)&game_date, 1);
                }
            }
            fixture_manager->run_fixture_day();
            host_countries->update_host_bids(&game_date);
            run_daily_season_updates();
            update_nation_coefficients();
            competition_manager->update_national_teams(&game_date);
            finance_manager->update_finances_for_date(&game_date);
            officials_2->clear_entries();
            manager_manager->update_managers_daily();
            stadium_manager->update_daily(&game_date);
        }
        club_records->post_record_news();
        u8 flag = time_of_day += 1;
        if (flag > 2) {
            time_of_day = 0;
            ((ClubRecords2 *)&game_date)->copy_date(&((T *)&game_date)->add_days_to_date(1));
            if (fifa_rules_switch_enabled != 0) {
                s8 flag_b = fifa_transfer_rules_mode;
                if (flag_b == 0) {
                    date_b = run_until_date;
                    *(s32 *)&frame__0 = *(s32 *)&current_date;
                    *(s32 *)((u8 *)&frame__0 + 4) = (s32)date_b;
                    if (date_earlier((u32)&frame__0, (u32)&game_date) != 0) {
                        fifa_transfer_rules_mode = 1;
                        *(s8 *)&max_contract_years = 5;
                        post_transfer_system_news(1);
                    } else if (flag_b == 0) {
                        Date date = ((T *)&current_date)->subtract_days_from_date(25);
                        pointer = (s32 *)&date;
                        s32 game_date_2 = *pointer;
                        s32 unused = pointer[1];
                        Date date_2 = *(Date *)pointer;
                        s16 game_year_2 = game_year;
                        if (date_2.year == game_year_2 && (s16)game_date_2 == *(s16 *)&game_date) {
                            post_transfer_system_news(0);
                        }
                    }
                }
            }
        }
        pump_messages();
        year = game_year;
    }
    ((ClubRecords2 *)second_game_date)->copy_date(&((T *)&game_date)->subtract_days_from_date(1));
    *(s8 *)&last_time_of_day = 2;
    all_transfers->player_search->build_club_shortlists();
    load_player_config(0x203b, 0);
    injury_manager->set_starting_condition();
}

// fn_005cccd0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" s8 fifa_rules_switch_enabled;
extern "C" u8 video_folder[];
extern "C" u8 media_folder[];
extern "C" s8 is_fog_enabled;
extern "C" s32 computer_bids_enabled;
extern "C" u8 play_intro_screens_text_6[];
extern "C" u8 play_intro_screens_text_5[];
extern "C" u8 play_intro_screens_text_4[];
extern "C" u8 play_intro_screens_text_3[];
extern "C" u8 play_intro_screens_text_2[];
extern "C" u8 play_intro_screens_text_1[];
extern "C" s32 A_LOWER_DIVISION;
extern "C" s8 max_contract_years;
extern "C" s32 award_manager;
extern "C" s32 awol_manager;
extern "C" s32 club_records;
extern "C" s32 competition_count;
extern "C" s32 competition_objects;
extern "C" u8 current_date[];
extern "C" s32 run_until_date;
extern "C" s8 fifa_transfer_rules_mode;
extern "C" u8 club_count[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" s32 discipline_manager;
extern "C" s32 dispute_manager;
extern "C" s32 finance_manager;
extern "C" s32 fine_manager;
extern "C" s32 fixture_manager;
extern "C" s32 fog_of_war;
extern "C" u8 second_game_date[];
extern "C" s32 second_game_date_leap_flag;
extern "C" s8 time_of_day;
extern "C" u8 game_date[];
extern "C" s16 game_year;
extern "C" s8 last_time_of_day;
extern "C" s32 club_season_states;
extern "C" s32 sorted_club_ids;
extern "C" s32 screen_height;
extern "C" s32 screen_width;
extern "C" s32 host_countries;
extern "C" s32 human_managers;
extern "C" s32 injury_manager;
extern "C" u8 left_button_down[];
extern "C" s32 manager_manager;
extern "C" s32 match_day;
extern "C" s32 media_manager;
extern "C" s32 competition_manager;
extern "C" s32 staff_note_manager;
extern "C" s32 officials_2;
extern "C" s32 player_regen;
extern "C" s32 scout_manager;
extern "C" u8 screens[];
extern "C" u8 seat_page_depths[];
extern "C" s16 current_page;
extern "C" s32 is_intro_finished;
extern "C" s32 optional_window_reset_callback;
extern "C" s32 is_starting_new_game;
extern "C" s32 simulated_stats;
extern "C" s32 sound_manager;
extern "C" s32 stadium_manager;
extern "C" s32 staff_records;
extern "C" s32 training_manager;
extern "C" s32 all_transfers;
extern "C" s32 uefa_seeding_2;
extern "C" u8 text_buffer[];
extern "C" s32 match_weather;
s8 get_age_on_date(s32, s32);  // fn_0053ab90
s32 is_national_team(s32);  // fn_0053b900
void sort_club_id_list(s32);  // fn_0053db40
s32 is_favourite_person_of(s32, s32);  // fn_00547810
void post_transfer_system_news(s32);  // fn_0058a890
s8 check_newest_managers(s32);  // fn_005cde40
void update_all_competitions(s32);  // fn_005ce060
void drift_ai_squad_players();  // fn_005ce0b0
void update_all_persons_daily();  // fn_005ce2d0
void run_daily_season_updates();  // fn_005d5ae0
void update_nation_coefficients();  // fn_005d5f20
s8 is_listed_code(s32);  // fn_005d6250
void check_players_going_awol();  // fn_005d6aa0
void update_squad_relationships();  // fn_005d6d10
void fade_in_screen_area(s32, s32, s32, s32, s32);  // fn_005e30e0
void draw_saved_image(s32, s32, s32);  // fn_005e3fd0
s32 load_image_file(s32, s32);  // fn_005e40d0
void free_image(s32);  // fn_005e42b0
void pump_messages();  // fn_0068d520
s32 run_game_setup();  // fn_0081b890
void open_manager_status_screen();  // fn_0081fea0
void close_all_screens(s32);  // fn_0082ff40
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 get_tick_count();  // fn_0090c510
s32 random_below(s32);  // fn_0090cfc0
extern "C" void delete_object(s32);  // fn_00944c94
struct fn_006b3c10 { u8 body[0x38]; fn_006b3c10(s32, u8); };
extern "C" double pow(double, double);
void reset_optional_window();  // fn_005d61b0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    void run_daily_updates(s32);  // fn_00413540
    Date copy_date(s32);  // fn_00417c10
    void update_awol_returns();  // fn_004190d0
    void post_record_news();  // fn_00448e30
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 find_club_record(s32);  // fn_004a4850
    s32 is_same_date(s32, s32);  // fn_004a7f20
    void update_contracts_daily(s32, s32, s8);  // fn_004c7ac0
    s32 find_contract(s32);  // fn_004cf5a0
    s16 weekday();  // fn_0054a3f0
    void format_long_weekday_date(s32, s32, s32);  // fn_0054ba20
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void update_ruling_bodies(s32);  // fn_00556240
    void resolve_due_disputes();  // fn_00569ed0
    void update_finances_for_date(s32);  // fn_0059b9c0
    void expire_awards();  // fn_005a5820
    void set_fixture_year(s32);  // fn_005aa2d0
    void update_fog_of_war();  // fn_005afce0
    void adjust_club_rating(s32, s16);  // fn_005cdde0
    void update_host_bids(s32);  // fn_005fa850
    void update_injuries_daily();  // fn_0062b7b0
    void announce_first_fixtures(s32);  // fn_00683ee0
    void append_item(s32, s32);  // fn_0068d0d0
    s32 next_item();  // fn_0068d1b0
    void update_managers_daily();  // fn_0068f9c0
    void free_match_day();  // fn_006b4190
    void show_match_day_scores();  // fn_006b42a0
    void play_match_day();  // fn_006b4360
    void update_transfer_interests();  // fn_00754a30
    void purge_old_media_entries();  // fn_00757c70
    void update_national_teams(s32);  // fn_0076b100
    void check_due_reminders();  // fn_00795360
    void clear_entries();  // fn_0079bf40
    void collect_retiring_people();  // fn_007a5790
    void process_due_retirements();  // fn_007a59e0
    void create_reborn_staff();  // fn_007a65d0
    void update_player_interest();  // fn_007f8750
    void run_screen_loop();  // fn_007fc7e0
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
    void build_transfer_lists(s32);  // fn_00839e60
    void rebuild_club_shortlist(s32);  // fn_0083a730
    void price_transfer_lists();  // fn_0083a780
    s8 count_pending_targets(s32, s8);  // fn_00844540
    void act_on_shortlist_targets(s32);  // fn_0084a020
    void simulate_weekly_matches();  // fn_0084be20
    void release_all_sounds();  // fn_0084cb10
    s8 play_sound_file(s8, s32, s32);  // fn_0084cbc0
    s32 is_sound_playing(s32);  // fn_0084cc80
    void update_daily(s32);  // fn_0085b820
    void clear_complaint(s32);  // fn_008674e0
    s32 get_concerns();  // fn_008676f0
    void add_complaint(s32, s32);  // fn_00867700
    void roll_monthly_records(s32);  // fn_0086dda0
    void count_training_week(s32);  // fn_008b1730
    void update_transfers_for_date(s32, s8);  // fn_008c5880
    void update_uefa_seeding(s32);  // fn_009035a0
    void update_city_weather();  // fn_00922ee0
};
struct V14_0 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void call(s32, s32);
};
struct V98_1 {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual s32 call();
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void play_intro_screens()  // fn_005cccd0
{
    u8 text[16];
    s32 i;
    s32 shortlist_manager;
    s32 club;
    s32 club_address;
    s32 sorted_club_id;
    s32 partial_club_address;
    s32 random_day_shift;
    Competition *club_division_address;
    s32 club_budget_row;
    u8 budget_day_counter;
    u8 next_time_of_day;
    s32 later_date_address;
    s32 fog_manager;
    s32 regen_manager;
    s32 weekday_then_club_index;
    s32 squad_slots_left;
    Club *checked_club;
    StaffContracts *contract;
    s32 loyalty_rating;
    s32 person;
    s32 squad_slot_address;
    s32 winning_run_length;
    s32 club_record;
    s32 losing_run_length;
    s8 player_loyalty;
    s8 complaint_squad_status;
    s32 club_manager;
    s32 season_state_offset;
    s32 player_club;
    s8 squad_status_bits;
    s32 season_states_base;
    s8 league_position;
    double position_change_scale;
    double team_count_scale;
    s16 division_team_count;
    Competition *rated_division;
    s32 club_reputation;
    s32 reputation_threshold;
    s16 division_reputation;
    s8 comparison_position;
    s32 division_stats;
    s32 division_object;
    Competition *club_division;
    s32 competition_objects_base;
    Nation *club_nation;
    u32 clubs_end;
    u32 club_cursor;
    double position_divisor;
    s32 team_count_address;
    s32 competition_id;
    Competition *rated_club_division;
    u8 matches_played;
    s32 season_club_record;
    u8 current_position;
    u8 previous_position_mark;
    s32 rated_division_stats;
    s32 rated_competition_object;
    s32 aged_index;
    s32 person_address;
    s32 previous_day_and_year;
    s16 year_now;
    s16 previous_year;
    s32 previous_leap;
    s32 finished_match_day;
    s32 competition_index;
    s32 competition_object;
    s32 new_match_day;
    s16 page_index;
    s32 page_depth_address;
    HumanManager *managers;
    s16 current_year;
    s16 fixture_year;
    s32 new_person_index;
    s32 new_person_total;
    s32 first_fixtures_competition;
    Competition *member_division;
    Club *member_club;
    s32 persons_base;
    s8 no_matches_played;
    s32 announced_item;
    s16 league_team_count;
    s16 table_index;
    s32 league_table;
    s32 kio;
    s32 eidos;
    s32 logo;
    s32 kio_end_y;
    s32 kio_h;
    s32 kio_y;
    s32 kio_end;
    s32 kio_x;
    s32 kio_w;
    s32 start_b;
    s32 eidos_end_y;
    s32 eidos_h;
    s32 eidos_y;
    s32 eidos_end;
    s32 eidos_x;
    s32 eidos_w;
    s32 logo_end_y;
    s32 logo_y;
    s32 logo_h;
    s32 logo_end_x;
    s32 logo_x;
    s32 logo_w;
    s32 start;
    s32 sound;
    s32 sound_c;
    s32 done;
    s32 start_time;
    s32 sound_b;
    s8 sound_done;
    s32 sound_a;
    fixture_year = 0;
    Date &last_date = *new (text) Date;
    optional_window_reset_callback = (u32)reset_optional_window;
    sound_done = 0;
    pump_messages();
    logo = load_image_file(build_file_path((u32)video_folder, (u32)play_intro_screens_text_1), 0);
    if (logo != 0) {
        if (random_below(20) != 0) {
            eidos = load_image_file(build_file_path((u32)video_folder, (u32)play_intro_screens_text_2), 0);
            if (eidos == 0) {
                goto go_on_2;
            }
        } else {
            eidos = load_image_file(build_file_path((u32)video_folder, (u32)play_intro_screens_text_3), 0);
            if (eidos == 0) {
                goto go_on_2;
            }
        }
        kio = load_image_file(build_file_path((u32)video_folder, (u32)play_intro_screens_text_4), 0);
        if (kio != 0) {
            if (sound_manager != 0) {
                sound_a = (u8)((T *)sound_manager)->play_sound_file(2, build_file_path((u32)media_folder, (u32)play_intro_screens_text_5), 0);
                if (((T *)sound_manager)->is_sound_playing(sound_a) != 0) {
                    do {
                        pump_messages();
                        if (*(s32 *)left_button_down != 0) {
                            ((T *)sound_manager)->release_all_sounds();
                            free_image(logo);
                            free_image(eidos);
                            free_image(kio);
                            free_image(0);
                            goto go_on_2;
                        }
                    } while (((T *)sound_manager)->is_sound_playing(sound_a) != 0);
                }
                sound_b = (u8)((T *)sound_manager)->play_sound_file(2, build_file_path((u32)media_folder, (u32)play_intro_screens_text_6), 0);
                sound_done = ((T *)sound_manager)->is_sound_playing(sound_b);
            }
            logo_w = *(s32 *)logo;
            logo_h = *(s32 *)(logo + 4);
            logo_x = (screen_width - logo_w) / 2;
            logo_y = (screen_height - logo_h) / 2;
            logo_end_x = logo_w + logo_x - 1;
            logo_end_y = logo_h + logo_y - 1;
            draw_saved_image(logo_x, logo_y, logo);
            fade_in_screen_area(logo_x, logo_y, logo_end_x, logo_end_y, 70);
            if (sound_done == 0) {
                start_time = get_tick_count();
            } else {
                start_time = sound_b;
            }
            do {
                if (sound_done != 0) {
                    done = ((T *)sound_manager)->is_sound_playing(sound_b);
                } else {
                    done = (u32)(get_tick_count() - start_time) < 1500;
                }
                if (done == 0) {
                    fade_in_screen_area(logo_x, logo_y, logo_end_x, logo_end_y, -50);
                    sound = sound_manager;
                    if (sound != 0) {
                        ((T *)sound)->release_all_sounds();
                    }
                    eidos_w = *(s32 *)eidos;
                    eidos_h = *(s32 *)(eidos + 4);
                    eidos_x = (screen_width - eidos_w) / 2;
                    eidos_y = (screen_height - eidos_h) / 2;
                    eidos_end = eidos_w + eidos_x - 1;
                    eidos_end_y = eidos_y + eidos_h - 1;
                    draw_saved_image(eidos_x, eidos_y, eidos);
                    fade_in_screen_area(eidos_x, eidos_y, eidos_end, eidos_end_y, 70);
                    start = get_tick_count();
                    if ((u32)(get_tick_count() - start) < 1500) {
                        do {
                            pump_messages();
                        } while (*(s32 *)left_button_down == 0 && (u32)(get_tick_count() - start) < 1500);
                    }
                    fade_in_screen_area(eidos_x, eidos_y, eidos_end, eidos_end_y, -50);
                    goto go_on;
                }
                pump_messages();
            } while (*(s32 *)left_button_down == 0);
            sound_c = sound_manager;
            if (sound_c != 0) {
                ((T *)sound_c)->release_all_sounds();
            }
            fade_in_screen_area(logo_x, logo_y, logo_end_x, logo_end_y, -50);
            go_on:;
            kio_w = *(s32 *)kio;
            kio_h = *(s32 *)(kio + 4);
            kio_y = (screen_height - kio_h) / 2;
            kio_x = (screen_width - kio_w) / 2;
            kio_end = kio_w + kio_x - 1;
            kio_end_y = kio_y + kio_h - 1;
            draw_saved_image(kio_x, kio_y, kio);
            fade_in_screen_area(kio_x, kio_y, kio_end, kio_end_y, 70);
            start_b = get_tick_count();
            if ((u32)(get_tick_count() - start_b) < 2500) {
                do {
                    pump_messages();
                    if (*(s32 *)left_button_down != 0) {
                        fade_in_screen_area(kio_x, kio_y, kio_end, kio_end_y, -50);
                        free_image(logo);
                        free_image(eidos);
                        free_image(kio);
                        free_image(0);
                        goto go_on_2;
                    }
                } while ((u32)(get_tick_count() - start_b) < 2500);
            }
            fade_in_screen_area(kio_x, kio_y, kio_end, kio_end_y, -50);
            free_image(logo);
            if (eidos != 0) {
                free_image(eidos);
            }
            free_image(kio);
        }
    }
    go_on_2:;
    is_intro_finished = 1;
    if (run_game_setup() == 0) {
        close_all_screens(1);
        return;
    }
    ((T *)(u32)(u8 *)&last_date)->copy_date((u32)game_date);
    if (is_starting_new_game != 0) {
        {
            List list;
            new_person_total = *(s32 *)person_count;
            new_person_index = new_person_total - 16;
            if (new_person_index < new_person_total) {
                do {
                    persons_base = *(s32 *)persons;
                    no_matches_played = 1;
                    if (((Person *)(persons_base + new_person_index * 110))->classification == 1) {
                        member_club = (Club *)((s32)((Person *)(persons_base + new_person_index * 110))->club);
                        if (member_club != 0) {
                            member_division = (Competition *)((s32)member_club->division);
                            if (member_division != 0) {
                                first_fixtures_competition = *(s32 *)(competition_objects + member_division->id * 4);
                                if (first_fixtures_competition != 0) {
                                    league_team_count = *(s16 *)(first_fixtures_competition + 62);
                                    table_index = 0;
                                    if (league_team_count > 0) {
                                        league_table = *(s32 *)(first_fixtures_competition + 177);
                                        do {
                                            if (*(s8 *)(table_index * 59 + league_table + 17) != 0) {
                                                no_matches_played = 0;
                                                break;
                                            }
                                            table_index++;
                                        } while (table_index < league_team_count);
                                    } else {
                                        no_matches_played = 1;
                                    }
                                    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                    announced_item = ((T *)(u32)(u8 *)&list)->next_item();
                                    if (announced_item != 0) {
                                        do {
                                            if (*(s32 *)announced_item == *(s32 *)*(s32 *)(first_fixtures_competition + 4)) {
                                                goto next_round;
                                            }
                                            announced_item = ((T *)(u32)(u8 *)&list)->next_item();
                                        } while (announced_item != 0);
                                    }
                                    if (no_matches_played != 0) {
                                        ((T *)first_fixtures_competition)->announce_first_fixtures(0);
                                        ((T *)(u32)(u8 *)&list)->append_item(*(s32 *)(first_fixtures_competition + 4), 4);
                                    }
                                }
                            }
                        }
                    }
                    next_round:;
                    new_person_index++;
                } while (new_person_index < *(s32 *)person_count);
            }
        }
        fixture_year = 0;
    }
    while (1) {
        current_year = game_year;
        if (current_year != fixture_year) {
            ((T *)fixture_manager)->set_fixture_year(current_year);
            fixture_year = game_year;
        }
        managers = (HumanManager *)human_managers;
        if (managers != 0 && managers->absence_count > 0) {
            do {
                page_index = 0;
                page_depth_address = (u32)seat_page_depths;
                do {
                    if (*(s16 *)page_depth_address > 0) {
                        current_page = page_index;
                        open_manager_status_screen();
                    }
                    page_index++;
                    page_depth_address += 2;
                } while (page_index < 16);
                ((T *)(u32)screens)->run_screen_loop();
            } while (((HumanManager *)human_managers)->absence_count > 0);
        }
        new_match_day = (u32)new fn_006b3c10((u32)game_date, time_of_day);
        match_day = new_match_day;
        ((T *)new_match_day)->show_match_day_scores();
        ((T *)match_day)->play_match_day();
        for (competition_index = 0; competition_index < competition_count; competition_index++) {
            competition_object = *(s32 *)(competition_objects + competition_index * 4);
            if (competition_object != 0) {
                ((V14_0 *)competition_object)->call((u32)game_date, 0);
            }
        }
        ((T *)staff_records)->roll_monthly_records((u32)game_date);
        ((T *)match_day)->show_match_day_scores();
        finished_match_day = match_day;
        if (finished_match_day != 0) {
            ((T *)finished_match_day)->free_match_day();
            delete_object(finished_match_day);
        }
        previous_day_and_year = *(s32 *)second_game_date;
        previous_leap = second_game_date_leap_flag;
        *(s32 *)&(*(u8 (*)[8])(text + 8)) = previous_day_and_year;
        previous_year = *(s16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2);
        year_now = game_year;
        match_day = 0;
        *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = previous_leap;
        if (previous_year != year_now || (s16)previous_day_and_year != *(s16 *)game_date || time_of_day != last_time_of_day) {
            person_address = *(s32 *)persons;
            for (aged_index = 0; aged_index < *(s32 *)person_count; aged_index = aged_index + 1, person_address = person_address + 110) {
                ((Person *)person_address)->age = get_age_on_date(person_address, (u32)game_date);
            }
            ((T *)all_transfers)->update_transfers_for_date((u32)game_date, time_of_day);
            ((T *)*(s32 *)&contract_manager_2)->update_contracts_daily((u32)game_date, time_of_day, 1);
            if (time_of_day == 2) {
                ((T *)staff_note_manager)->check_due_reminders();
                if (((T *)(u32)game_date)->weekday() == 1) {
                    club_cursor = *(s32 *)&clubs;
                    clubs_end = club_cursor + *(s32 *)club_count * 581;
                    if (club_cursor < clubs_end) {
                        do {
                            rated_club_division = (Competition *)((s32)((Club *)club_cursor)->division);
                            if (rated_club_division != 0) {
                                competition_id = rated_club_division->id;
                                if (competition_id != -1 && is_national_team(club_cursor) == 0) {
                                    rated_competition_object = *(s32 *)(competition_objects + competition_id * 4);
                                    if (rated_competition_object != 0) {
                                        rated_division_stats = *(s32 *)(rated_competition_object + 8);
                                        if (rated_division_stats != 0) {
                                            season_club_record = ((T *)rated_division_stats)->find_club_record(club_cursor);
                                            team_count_address = *(s32 *)(competition_objects + competition_id * 4) + 62;
                                            if (season_club_record != 0 && *(s16 *)team_count_address != 0 && *(s8 *)(season_club_record + 116) != *(s8 *)(season_club_record + 117)) {
                                                current_position = *(u8 *)(season_club_record + 115);
                                                previous_position_mark = *(u8 *)(season_club_record + 114);
                                                if (current_position != previous_position_mark) {
                                                    matches_played = *(u8 *)(season_club_record + 4);
                                                    if (matches_played > 6) {
                                                        position_divisor = 400.0 - (double)matches_played * 300.0 / (double)(*(s16 *)team_count_address * 2 - 2);
                                                        if (position_divisor < 100.0) {
                                                            position_divisor = 100.0;
                                                        }
                                                        ((Club *)club_cursor)->reputation = (s32)((double)((Club *)club_cursor)->reputation * ((double)(previous_position_mark - current_position) / ((double)*(s16 *)team_count_address * position_divisor) + 1.0));
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            club_cursor += 581;
                        } while (club_cursor < clubs_end);
                    }
                }
                weekday_then_club_index = *(s16 *)game_date % 7;
                if (weekday_then_club_index == 0) {
                    checked_club = (Club *)(*(s32 *)&clubs);
                    if (*(s32 *)club_count > 0) {
                        winning_run_length = 0;
                        losing_run_length = 0;
                        season_state_offset = weekday_then_club_index;
                        do {
                            if (is_national_team((s32)checked_club) == 0) {
                                club_nation = (Nation *)((s32)checked_club->nation);
                                if (club_nation != 0 && (s32)club_nation->continent != 0) {
                                    club_division = (Competition *)((s32)checked_club->division);
                                    competition_objects_base = competition_objects;
                                    if (club_division != 0 && *(s32 *)(competition_objects_base + club_division->id * 4) != 0 || checked_club->reputation >= 0x1194) {
                                        if (club_division != 0) {
                                            division_object = *(s32 *)(competition_objects_base + club_division->id * 4);
                                            if (division_object != 0) {
                                                division_stats = *(s32 *)(division_object + 8);
                                                if (division_stats != 0) {
                                                    club_record = ((T *)division_stats)->find_club_record((s32)checked_club);
                                                    if (club_record != 0 && *(u8 *)(club_record + 4) > 8) {
                                                        league_position = *(s8 *)(club_record + 115);
                                                        comparison_position = *(s8 *)(club_record + 114);
                                                        losing_run_length = *(s32 *)(club_record + 45);
                                                        winning_run_length = *(s32 *)(club_record + 25);
                                                        rated_division = (Competition *)((s32)checked_club->division);
                                                        division_team_count = *(s16 *)(*(s32 *)(competition_objects + rated_division->id * 4) + 62);
                                                        if (division_team_count > 0) {
                                                            team_count_scale = 22.0 / (double)division_team_count;
                                                        } else {
                                                            team_count_scale = 1.0;
                                                        }
                                                        division_reputation = rated_division->reputation;
                                                        position_change_scale = team_count_scale;
                                                        if (division_reputation >= 10) {
                                                            club_reputation = checked_club->reputation;
                                                            reputation_threshold = division_reputation * 500;
                                                            if (club_reputation > reputation_threshold) {
                                                                position_change_scale = pow((((double)(club_reputation - reputation_threshold) + (double)(club_reputation - 0x1388)) * 0.0002 + 1.0) * position_change_scale, 1.5);
                                                            }
                                                        }
                                                        *(s8 *)(club_season_states + season_state_offset + 4) = (s32)((double)(comparison_position - league_position) * position_change_scale);
                                                        if (!(league_position >= 3 && (((V98_1 *)*(s32 *)(competition_objects + *(s32 *)(s32)checked_club->division * 4))->call() == 0 || league_position >= 5))) {
                                                            season_states_base = club_season_states;
                                                            if (*(s8 *)(season_states_base + season_state_offset + 4) < -1) {
                                                                *(s8 *)(season_states_base + season_state_offset + 4) = -1;
                                                            }
                                                        }
                                                    } else {
                                                        *(s8 *)(club_season_states + season_state_offset + 4) = 0;
                                                    }
                                                } else {
                                                    *(s8 *)(club_season_states + season_state_offset + 4) = 0;
                                                }
                                            } else {
                                                *(s8 *)(club_season_states + season_state_offset + 4) = 0;
                                            }
                                        } else {
                                            *(s8 *)(club_season_states + season_state_offset + 4) = 0;
                                        }
                                        squad_slot_address = (s32)checked_club + 215;
                                        squad_slots_left = 50;
                                        *(s8 *)(club_season_states + season_state_offset + 5) = 0;
                                        while (squad_slots_left != 0) {
                                            person = *(s32 *)squad_slot_address;
                                            if (person != 0 && *(s32 *)(person + 97) != 0 && *(s32 *)person < *(s32 *)person_count) {
                                                contract = (StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract(person));
                                                if (contract != 0 && contract->complaint_flags != 0) {
                                                    squad_status_bits = contract->squad_status & 240;
                                                    if (squad_status_bits == 16 || squad_status_bits == 32 || squad_status_bits == 48 || *(s16 *)(*(s32 *)(person + 97) + 13) > 0x128e || contract->happiness > 65) {
                                                        player_club = club_of(person);
                                                        if (*(s32 *)(person + 57) == player_club && (((T *)(s32)contract)->get_concerns() != 4 || *(s8 *)(person + 91) < 10)) {
                                                            *(s8 *)(club_season_states + season_state_offset + 5) += 1;
                                                        }
                                                    }
                                                }
                                                if (checked_club != 0) {
                                                    club_manager = (s32)checked_club->manager;
                                                    if (club_manager != 0) {
                                                        if (contract != 0) {
                                                            if (((T *)(u32)game_date)->get_days_since(*(s32 *)(club_manager + 62), *(s32 *)(club_manager + 66)) > 100 && losing_run_length > 1 && (contract->complaint_flags & 0x10000000) == 0 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) > 30 && *(s8 *)(club_season_states + checked_club->id * 6 + 4) < -2) {
                                                                complaint_squad_status = contract->squad_status & 240;
                                                                if ((complaint_squad_status == 16 || complaint_squad_status == 32 || complaint_squad_status == 48) && is_favourite_person_of(person, (s32)checked_club->manager) == 0) {
                                                                    player_loyalty = *(s8 *)(person + 89);
                                                                    if (player_loyalty < 18 && player_loyalty - losing_run_length < 5 && *(s8 *)(person + 87) + losing_run_length > 15) {
                                                                        ((T *)(s32)contract)->add_complaint(0x10000000, 0);
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            squad_slot_address += 4;
                                                            squad_slots_left--;
                                                            continue;
                                                        }
                                                    }
                                                }
                                                if (contract != 0 && (contract->complaint_flags & 0x10000000) != 0) {
                                                    if (winning_run_length != 0) {
                                                        loyalty_rating = *(s8 *)(person + 89);
                                                        if (loyalty_rating + winning_run_length > 15 || winning_run_length > 2 || *(s8 *)(club_season_states + checked_club->id * 6 + 4) > 0 || random_below(loyalty_rating) > 5) {
                                                            ((T *)(s32)contract)->clear_complaint(0x10000000);
                                                        } else {
                                                            ((T *)manager_manager)->adjust_club_rating((s32)checked_club, -5);
                                                        }
                                                    } else {
                                                        ((T *)manager_manager)->adjust_club_rating((s32)checked_club, -5);
                                                    }
                                                }
                                            }
                                            squad_slot_address += 4;
                                            squad_slots_left--;
                                        }
                                    }
                                }
                            }
                            weekday_then_club_index++;
                            season_state_offset += 6;
                            checked_club++;
                        } while (weekday_then_club_index < *(s32 *)club_count);
                    }
                }
                ((T *)match_weather)->update_city_weather();
                ((T *)injury_manager)->update_injuries_daily();
                ((T *)discipline_manager)->update_ruling_bodies((u32)game_date);
                ((T *)uefa_seeding_2)->update_uefa_seeding(1);
                ((T *)award_manager)->run_daily_updates((u32)game_date);
                update_all_competitions(1);
                update_all_persons_daily();
                drift_ai_squad_players();
                ((T *)host_countries)->update_host_bids((u32)game_date);
                run_daily_season_updates();
                update_nation_coefficients();
                ((T *)competition_manager)->update_national_teams((u32)game_date);
                if (*(s16 *)game_date % 30 == 0) {
                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->build_transfer_lists(0);
                }
                ((T *)(s32)((TransferManager *)all_transfers)->player_search)->price_transfer_lists();
                ((T *)finance_manager)->update_finances_for_date((u32)game_date);
                regen_manager = player_regen;
                ((T *)regen_manager)->process_due_retirements();
                ((T *)regen_manager)->create_reborn_staff();
                ((T *)training_manager)->count_training_week((u32)game_date);
                if (is_listed_code(*(s16 *)game_date) != 0) {
                    ((T *)player_regen)->collect_retiring_people();
                }
                sort_club_id_list(0);
                ((T *)officials_2)->clear_entries();
                ((T *)simulated_stats)->simulate_weekly_matches();
                ((T *)manager_manager)->update_managers_daily();
                ((T *)stadium_manager)->update_daily((u32)game_date);
                ((T *)awol_manager)->update_awol_returns();
                ((T *)dispute_manager)->resolve_due_disputes();
                ((T *)fine_manager)->expire_awards();
                update_squad_relationships();
                check_players_going_awol();
                if (is_fog_enabled != 0) {
                    fog_manager = fog_of_war;
                    if (fog_manager != 0) {
                        ((T *)fog_manager)->update_fog_of_war();
                    }
                }
                if (fifa_rules_switch_enabled != 0 && fifa_transfer_rules_mode == 0 && ((T *)(u32)game_date)->is_date_after(*(s32 *)current_date, run_until_date) != 0) {
                    fifa_transfer_rules_mode = 1;
                    max_contract_years = 5;
                    post_transfer_system_news(1);
                } else if (fifa_rules_switch_enabled != 0 && fifa_transfer_rules_mode == 0) {
                    later_date_address = (u32)&(((T *)(u32)current_date)->subtract_days_from_date(25));
                    if (((T *)(u32)game_date)->is_same_date(*(s32 *)later_date_address, *(s32 *)(later_date_address + 4)) != 0) {
                        post_transfer_system_news(0);
                    }
                }
            }
            ((T *)club_records)->post_record_news();
            ((T *)scout_manager)->update_player_interest();
            ((T *)(u32)second_game_date)->copy_date((u32)game_date);
            last_time_of_day = time_of_day;
        }
        if (check_newest_managers((u32)(u8 *)&last_date) != 0) {
            do {
            } while (check_newest_managers((u32)(u8 *)&last_date) != 0);
        }
        next_time_of_day = time_of_day += 1;
        if (next_time_of_day > 2) {
            time_of_day = 0;
            ((T *)(u32)game_date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(1)));
        }
        if (computer_bids_enabled != 0 && time_of_day == 0) {
            shortlist_manager = (s32)((TransferManager *)all_transfers)->player_search;
            random_day_shift = random_below(2);
            for (i = 0; i < *(s32 *)club_count; i++) {
                sorted_club_id = *(s32 *)(sorted_club_ids + i * 4);
                partial_club_address = *(s32 *)&clubs + sorted_club_id;
                club_address = sorted_club_id * 580 + partial_club_address;
                club = club_address;
                if (*(s32 *)(club_address + 83) != 0) {
                    club_budget_row = (s32)((ShortlistManager *)shortlist_manager)->club_budgets + sorted_club_id * 9;
                    budget_day_counter = *(u8 *)(club_budget_row + 8);
                    if (budget_day_counter < 200) {
                        ((Row9_157 *)club_budget_row)->field_8 = budget_day_counter + 1;
                    }
                    if (((T *)shortlist_manager)->count_pending_targets(club, -1) == 0 && *(s8 *)(club_budget_row + 4) == 2 || *(u8 *)(club_budget_row + 8) > random_below(70) + 30 && random_below(5) == 0) {
                        ((T *)shortlist_manager)->rebuild_club_shortlist(club);
                    }
                    if (((Nation *)(*(s32 *)(club + 83)))->league_selected == 0) {
                        if (((Club *)club)->reputation <= 0x186a) {
                            if ((random_day_shift + sorted_club_id) % 7 != 0) {
                                continue;
                            }
                        }
                    } else {
                        club_division_address = (Competition *)((s32)((Club *)club)->division);
                        if ((club_division_address == 0 || club_division_address->id == A_LOWER_DIVISION) && (random_day_shift + sorted_club_id) % 7 != 0) {
                            continue;
                        }
                    }
                    ((T *)shortlist_manager)->act_on_shortlist_targets(club);
                }
            }
            ((T *)media_manager)->update_transfer_interests();
            ((T *)media_manager)->purge_old_media_entries();
        }
        ((T *)(u32)game_date)->format_long_weekday_date((u32)text_buffer, 2000, time_of_day);
        ((T *)(u32)screens)->send_message_packet((u32)text_buffer, -1, 0, -1);
        pump_messages();
    }
}
