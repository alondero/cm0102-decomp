// ita_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0063e7f0 exact
void ItaCup::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage_index < 15) {
        switch (second_value) {
        case 1:
            second_value = 1;
            break;
        case 2:
            second_value = 33;
            break;
        case 3:
            second_value = 59;
            break;
        case 4:
            second_value = 75;
            break;
        }
        switch (third_value) {
        case 1:
            third_value = 17;
            break;
        case 2:
            third_value = 33;
            break;
        case 3:
            third_value = 59;
            break;
        case 4:
            third_value = 71;
            break;
        }
        switch (first_value) {
        case 1:
            first_value = 1;
            break;
        case 2:
            first_value = 33;
            break;
        case 3:
            first_value = 59;
            break;
        case 4:
            first_value = 75;
            break;
        }
    }
    record[116] = second_value;
    record[115] = first_value;
    record[117] = third_value;
}

// fn_0063e900 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ita_cup_source[];  // g_009ea23c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 add_listed_teams_ita_cup();  // fn_0063f250
    u32 set_up_rules();  // fn_0063f350
    u32 create_group_ita_cup(s32);  // fn_0063f640
    u32 collect_cup_entrants_ita_cup();  // fn_0063faf0
    void rank_entrants();  // fn_00640210
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ItalianCupObject : LeagueObject {  // fn_0063e900_0063eb70
    ItalianCupObject(u16, u32);
    virtual ~ItalianCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_cup();  // fn_0063f3e0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00640050
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0063f5b0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0063ec50
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0063ff00
    virtual void write_outcome_news();  // fn_0063f130
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00640210
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00640480
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0063f350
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

ItalianCupObject::ItalianCupObject(u16 a, u32 b)
    : LeagueObject()
{
    u32 *self = (u32 *)this;
    *(u16 *)((u8 *)self + 0x40) = a;
    *(u32 *)((u8 *)self + 4) = b;
    *((u8 *)self + 0x4a) = 3;
    *((u8 *)self + 0x49) = 7;
    *((u8 *)self + 0x50) = 0x12;
    *((u8 *)self + 0x51) = 0x0c;
    if (((T *)(s32 *)self)->load_stored_league(1)) {
        return;
    }
    *(u16 *)((u8 *)self + 0xd9) = 0x28;
    *(s8 *)((u8 *)self + 0x44) = -1;
    *(u32 *)((u8 *)self + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)self + 0x2c) = 8;
    *(u32 *)((u8 *)self + 0xc) = allocate(0x20);
    ((T *)(s32)self)->collect_cup_entrants_ita_cup();
    u32 p = (u32)new CompetitionStatsObject((u32)self);
    *(u32 *)((u8 *)self + 8) = p;
    if (!p) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)ita_cup_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x54);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    ((T *)(u32)self)->rank_entrants();
    if (!((T *)self)->set_up_rules()) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)ita_cup_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x5e);
            show_message((s8 *)error_title, (s8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (!((T *)(u32)self)->add_listed_teams_ita_cup()) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)ita_cup_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x65);
                show_message((s8 *)error_title, (s8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (!((T *)(s32 *)self)->make_fixture_list()) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)ita_cup_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x6b);
                    show_message((s8 *)error_title, (s8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (!((T *)(s32)self)->sort_table(0)) {
                    {
                        u8 file_name_7[256];
                        u8 file_type_8[256];
                        split_path((u32)ita_cup_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x72);
                        show_message((s8 *)error_title, (s8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    for (s32 i = 0; i < 7; i++) {
                        ((T *)(s32 *)self)->create_group_ita_cup(i);
                    }
                }
            }
        }
    }
}

// fn_0063eb50 exact
ItaCup *ItaCup::delete_this(u32 flags)
{
    ItaCup *self = this;
    self->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0063eb70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct GroupCupBase : LeagueBase {  // fn_0063eb70
    virtual ~GroupCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_cup();  // fn_0063f3e0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00640050
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0063f5b0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0063ec50
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0063ff00
    virtual void write_outcome_news();  // fn_0063f130
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00640210
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00640480
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0063f350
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

GroupCupBase::~GroupCupBase()
{
    void *self = (void *)this;
    void(__fastcall *f)(u32, u32);
    ((League *)self)->free_table((NewsObject2 *)0);
    u32 value = *(u32 *)((u32)self + 0xbau);
    if (value) {
        free_memory(value);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    value = *(u32 *)((u32)self + 0xeeu);
    if (value) {
        free_memory(value);
    }
    value = *(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)value >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)((u32)self + 0x0cu))[index];
            if (element) {
                f = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            value = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)value);
    }
    value = *(u32 *)((u32)self + 0x0cu);
    if (value) {
        free_memory(value);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    value = *(u32 *)((u32)self + 8u);
    if (value) {
        ((T *)value)->destroy_competition_stats();
        delete_object((s32)value);
    }
}

// fn_0063ec50 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 ita_cup_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void set_round_day(s32, s32, s32, s32, s32, s32, s32);  // fn_00521e60
void set_round_dates_with_time(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00521eb0
void show_message(s32, s32, s32);  // fn_005e8290
void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
void set_round_draw(s32, s32, s32, s32, s32, s32, s32);  // fn_0068a1c0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    s32 get_round_schedule(s8, s32, s32, s32);  // fn_0063ec50
};

s32 T::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)  // fn_0063ec50
{
    char unused[512];
    ItaCup *self = (ItaCup *)((s32)this);


    s32 cleared_value;
    if (stage < 7) {
        cleared_value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 3;
        *(s16 *)extra_out = stage + 1001;
        s32 rounds = allocate(195);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)ita_cup_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 193);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = cleared_value;
            }
            return 0;
        }
        set_round_date(rounds, 0, 12, 7, 0, 6, 1, self->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date(rounds, 1, 19, 7, 0, 6, 1, self->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date(rounds, 2, 29, 7, 0, 2, 2, self->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 7) {
        cleared_value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = 0;
        s32 memory = allocate(520);
        if (memory == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)ita_cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 225);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = cleared_value;
            }
            return 0;
        }
        set_round_day(memory, 0, 30, 7, 0, 3, self->year);
        set_round_dates_with_time(memory, 0, 19, 8, 0, 2, 2, self->year, 0);
        *(s16 *)(memory + 7) = 10;
        *(s16 *)(memory + 9) = 0;
        *(s16 *)(memory + 11) = 0;
        *(s16 *)(memory + 13) = 1024;
        *(s8 *)(memory + 23) = 4;
        *(s16 *)(memory + 24) = 16;
        *(s16 *)(memory + 26) = 8;
        *(s16 *)(memory + 28) = 16;
        *(s16 *)(memory + 15) = 3;
        *(s16 *)(memory + 30) = 0;
        *(s8 *)(memory + 32) = 0;
        *(s8 *)(memory + 33) = 2;
        *(s8 *)(memory + 34) = 35;
        *(s32 *)(memory + 92) = 0;
        *(s32 *)(memory + 96) = -1;
        *(s32 *)(memory + 100) = 0;
        set_round_day(memory, 1, 25, 9, 0, 3, self->year);
        set_round_dates_with_time(memory, 1, 11, 10, 0, 6, 1, self->year, 0);
        *(s16 *)(memory + 111) = 20;
        *(s16 *)(memory + 113) = 1;
        *(s16 *)(memory + 115) = 0;
        *(s16 *)(memory + 117) = 1024;
        *(s8 *)(memory + 127) = 4;
        *(s16 *)(memory + 128) = 16;
        *(s16 *)(memory + 130) = 8;
        *(s16 *)(memory + 132) = 8;
        *(s16 *)(memory + 119) = 3;
        *(s16 *)(memory + 134) = 16;
        *(s8 *)(memory + 136) = 0;
        *(s8 *)(memory + 137) = 2;
        *(s8 *)(memory + 138) = 17;
        *(s32 *)(memory + 196) = 0;
        *(s32 *)(memory + 200) = -1;
        *(s32 *)(memory + 204) = 0;
        set_round_day(memory, 2, 29, 10, 0, 3, self->year);
        set_round_dates_with_time(memory, 2, 12, 11, 0, 2, 2, self->year, 0);
        *(s16 *)(memory + 215) = 120;
        *(s16 *)(memory + 217) = 2;
        *(s16 *)(memory + 219) = 0;
        *(s16 *)(memory + 221) = 0;
        *(s8 *)(memory + 231) = 6;
        *(s16 *)(memory + 232) = 8;
        *(s16 *)(memory + 234) = 4;
        *(s16 *)(memory + 236) = 0;
        *(s16 *)(memory + 223) = 3;
        *(s16 *)(memory + 238) = 0;
        *(s8 *)(memory + 240) = 0;
        *(s8 *)(memory + 241) = 2;
        *(s8 *)(memory + 242) = 28;
        *(s32 *)(memory + 300) = 0;
        *(s32 *)(memory + 304) = -1;
        *(s32 *)(memory + 308) = 0;
        set_round_day(memory, 3, 10, 0, 1, 3, self->year);
        set_round_dates_with_time(memory, 3, 23, 0, 1, 2, 2, self->year, 0);
        *(s16 *)(memory + 319) = 130;
        *(s16 *)(memory + 321) = 3;
        *(s16 *)(memory + 323) = 0;
        *(s16 *)(memory + 325) = 0;
        *(s8 *)(memory + 335) = 6;
        *(s16 *)(memory + 336) = 4;
        *(s16 *)(memory + 338) = 2;
        *(s16 *)(memory + 340) = 0;
        *(s16 *)(memory + 327) = 3;
        *(s16 *)(memory + 342) = 0;
        *(s8 *)(memory + 344) = 0;
        *(s8 *)(memory + 345) = 2;
        *(s8 *)(memory + 346) = 14;
        *(s32 *)(memory + 404) = 0;
        *(s32 *)(memory + 408) = -1;
        *(s32 *)(memory + 412) = 0;
        set_round_day(memory, 4, 7, 1, 1, 3, self->year);
        set_round_dates_with_time(memory, 4, 6, 2, 1, 2, 2, self->year, 0);
        *(s16 *)(memory + 431) = 3;
        *(s16 *)(memory + 423) = 150;
        *(s16 *)(memory + 425) = 4;
        *(s16 *)(memory + 427) = 0;
        *(s16 *)(memory + 429) = 0;
        *(s8 *)(memory + 439) = 6;
        *(s16 *)(memory + 440) = 2;
        *(s16 *)(memory + 442) = 1;
        *(s16 *)(memory + 444) = 0;
        *(s16 *)(memory + 446) = 0;
        *(s8 *)(memory + 448) = 0;
        *(s8 *)(memory + 449) = 2;
        *(s8 *)(memory + 450) = 57;
        *(s32 *)(memory + 508) = 0;
        *(s32 *)(memory + 512) = -1;
        *(s32 *)(memory + 516) = 0;
        return memory;
    }
    return 0;
}

// fn_0063f130 exact
void ItaCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 7) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, ita_cup_write_outcome_news_text_1, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 7) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_0063f250 exact
u32 League::add_listed_teams_ita_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(ita_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 414);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = index * 4;
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + entry_offset), 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + entry_offset) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_0063f350 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 ItaCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    base[0xc4] = 4;
    base[0xc5] = 4;
    vtable = *(void **)self;
    base[0xc8] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->higher_division_id = -1;
    ((League *)base)->lower_division_id = -1;
    ((League *)base)->times_played = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xbe] = 1;
    base[0x42] = 1;
    ((League *)base)->prize_pool = (char *)800000;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, s32))((u8 *)vtable + 0x3c);
    LeagueFixtureDate *result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_0063f3e0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_ita_cup()
{
    char unused[256];
    char unused_2[256];
    char *entry_list;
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
    entry_list = (char *)this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    collect_cup_entrants_ita_cup();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(ita_cup_source, 528);
        return;
    }
    if (add_listed_teams_ita_cup() == 0) {
        REPORT_ERROR(ita_cup_source, 535);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_cup_source, 541);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ita_cup_source, 548);
        return;
    }
    for (s32 j = 0; j < 7; j++) {
        create_group_ita_cup(j);
    }
}

// fn_0063f5b0 exact
void ItaCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(ita_cup_source, 574);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 7) {
        create_knockout_stage();
    }
}

// fn_0063f640 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_ita_cup(s32 group)
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 result;
    League *group_league;
    s32 *count;
    s32 taken = 0;
    s32 round_dates = ((V3c_0 *)this)->call(group, (u32)&frame__4, (u32)&frame__0, 0);
    s32 group_clubs = allocate(this->team_count * 4);
    if (group_clubs == 0) {
        REPORT_ERROR(ita_cup_source, 611);
        result = 0;
    } else {
        if (this->team_count > 0) {
            s32 entry_offset = 0;
            count = (s32 *)group_clubs;
            do {
                if (*(s32 *)(entry_offset + (s32)this->entry_list) != 0) {
                    *count = *(s32 *)(entry_offset + (s32)this->entry_list);
                    taken++;
                    count++;
                    *(s32 *)(entry_offset + (s32)this->entry_list) = 0;
                }
                entry_offset += 4;
            } while (taken < this->team_count);
        }
        ((s32 *)this->child_stages)[group] = (s32)new LeagueStageObject((s32)this, this->team_count, group_clubs, 1, (s32)this->competition, round_dates, *(s32 *)&frame__4, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group, *(s32 *)&frame__0, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
        free_memory(group_clubs);
        free_memory(round_dates);
        group_league = (League *)((s32 *)this->child_stages)[group];
        if (group_league == 0) {
            REPORT_ERROR(ita_cup_source, 636);
            result = 0;
        } else {
            group_league->send_group_draw_news();
            this->current_stage = (Club *)group;
            result = 1;
        }
    }
    return result;
}

// fn_0063f870 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void ItaCup::create_knockout_stage()
{
    u8 frame[4];
    char seed_levels[24];
    s32 stage_name_id;
    s32 round_count;
    Cup *cup;
    s32 *qualifiers;
    s32 *count;
    seed_levels[0] = 3;
    seed_levels[1] = 3;
    seed_levels[2] = 3;
    seed_levels[3] = 3;
    seed_levels[4] = 3;
    seed_levels[5] = 3;
    seed_levels[6] = 3;
    seed_levels[7] = 3;
    seed_levels[8] = 2;
    seed_levels[9] = 2;
    seed_levels[10] = 2;
    seed_levels[11] = 2;
    seed_levels[12] = 2;
    seed_levels[13] = 2;
    seed_levels[14] = 2;
    seed_levels[15] = 2;
    seed_levels[16] = 1;
    seed_levels[17] = 1;
    seed_levels[18] = 1;
    seed_levels[19] = 1;
    seed_levels[20] = 1;
    seed_levels[21] = 1;
    seed_levels[22] = 1;
    seed_levels[23] = 1;
    qualifiers = (s32 *)allocate(96);
    if (qualifiers == 0) {
        REPORT_ERROR(ita_cup_source, 668);
        return;
    }
    for (s32 i = 0; i < 8; i++) {
        if (i == 0) {
            *qualifiers = *(s32 *)this->table;
        } else {
            qualifiers[i] = *(s32 *)*(s32 *)(((s32 *)this->stages)[i - 1] + 177);
        }
    }
    s32 index = 0;
    s32 total = 8;
    if (this->entrant_count > 0) {
        count = qualifiers + 8;
        while (1) {
            if (total < 24) {
                s32 entrant_club = ((s32 *)this->entrant_clubs)[index];
                if (entrant_club != 0) {
                    *count = entrant_club;
                    total++;
                    count++;
                    ((s32 *)this->entrant_clubs)[index] = 0;
                }
                index++;
                if (index >= this->entrant_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 buffer = ((V3c_0 *)this)->call(7, (u32)&round_count, (u32)&stage_name_id, 0);
    *(s32 *)(this->stages + 28) = (s32)new CupStageObject((s32)this, 24, (s32)qualifiers, round_count, (s32)this->competition, buffer, this->year, 7, 1, stage_name_id, 20, 0, 0, 0, (u32)seed_levels);
    free_memory((s32)qualifiers);
    free_memory(buffer);
    cup = (Cup *)*(s32 *)(this->stages + 28);
    if (cup == 0) {
        REPORT_ERROR(ita_cup_source, 704);
        return;
    }
    cup->draw_round(0);
}

// fn_0063faf0 plays
#pragma pack(1)
namespace here {
    s8 random_below(s32);  // fn_0090cfc0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::collect_cup_entrants_ita_cup()
{
    struct Frame {
        char text[128];
        u8 unused[512];
    } frame;
    s32 i;
    s32 added;
    s32 entrant_count;
    Club *clubs_2;
    Competition *last_division;
    Nation *nation;
    s32 count;
    Club *entry_list;
    s8 last_position;
    Competition *last_division_2;
    Nation *nation_2;
    s32 left;
    s32 group_start;
    s32 slot_index;
    s32 count_2;
    s16 count_3;
    s16 top_count;
    s32 extra_clubs;
    s32 j;
    Club *clubs_3;
    s32 last_position_2;
    s32 division_id;
    Competition *last_division_3;
    Competition *division;
    Nation *nation_3;
    s32 count_4;
    Club *club;
    s8 last_position_3;
    s32 last_division_id;
    Competition *last_division_4;
    s8 last_position_4;
    Competition *division_2;
    Nation *nation_4;
    char *allocate_2;
    added = 0;
    top_count = 0;
    count_3 = 0;
    this->entrant_count = (char *)48;
    last_position_2 = 5;
    allocate_2 = (char *)allocate(192);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_cup_source, 737);
        return 0;
    }
    club = clubs;
    extra_clubs = club_count - nation_count * 2;
    count_4 = 0;
    if (extra_clubs > 0) {
        for (; count_4 < extra_clubs; count_4++, club++) {
            nation_4 = club->nation;
            if (nation_4 != 0 && nation_4->id == ITALY) {
                last_division_4 = club->last_division;
                if (last_division_4 == 0 || (last_division_4->id != ITALIAN_SERIE_B || club->last_position >= 3) && (last_division_4 == 0 || last_division_4->id != ITALIAN_SERIE_A || club->last_position >= 15)) {
                    division_2 = club->division;
                    if (division_2 != 0) {
                        if (division_2->id == ITALIAN_SERIE_B) {
                            ((s32 *)frame.text)[top_count++] = (s32)club;
                            if (top_count != 32) {
                                continue;
                            }
                            break;
                        }
                    }
                    if (last_division_4 != 0) {
                        if (last_division_4->id == ITALIAN_SERIE_B) {
                            last_position_4 = club->last_position;
                            if (last_position_4 == 3 || last_position_4 == 4 || last_position_4 > 16) {
                                count_3 = top_count + 1;
                                ((s32 *)frame.text)[top_count] = (s32)club;
                                if (count_3 != 32) {
                                    top_count = count_3;
                                    continue;
                                }
                                goto loop_done;
                            }
                        }
                        if (last_division_4 != 0) {
                            last_division_id = last_division_4->id;
                            if (last_division_id == ITALIAN_SERIE_C1_A || last_division_id == ITALIAN_SERIE_C1_B) {
                                last_position_3 = club->last_position;
                                if (last_position_3 == 3 || last_position_3 == 4 || last_position_3 == 5) {
                                    count_3 = top_count + 1;
                                    ((s32 *)frame.text)[top_count] = (s32)club;
                                    top_count = count_3;
                                    if (count_3 == 32) {
                                        goto loop_done;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (top_count >= 32) {
            count_3 = top_count;
            goto loop_done;
        }
        count_3 = top_count;
    }
    do {
        clubs_3 = clubs;
        for (j = 0; j < extra_clubs; j = j + 1, clubs_3 = clubs_3 + 1) {
            nation_3 = clubs_3->nation;
            if (nation_3 != 0 && nation_3->id == ITALY) {
                division = clubs_3->division;
                if (division != 0 && division->id != ITALIAN_SERIE_B) {
                    last_division_3 = clubs_3->last_division;
                    if (last_division_3 != 0) {
                        division_id = last_division_3->id;
                        if ((division_id == ITALIAN_SERIE_C1_A || division_id == ITALIAN_SERIE_C1_B) && clubs_3->last_position == (s8)last_position_2) {
                            ((s32 *)frame.text)[count_3++] = (s32)clubs_3;
                            if (count_3 == 32) {
                                break;
                            }
                        }
                    }
                }
            }
        }
        last_position_2 = (u8)(last_position_2 + 1);
    } while (count_3 < 32);
loop_done:;
    here::sort_array((u32)frame.text, count_3, 4, (u32)compare_clubs_by_last_finish_ita_ser_a);
    for (left = 8; left != 0; left--) {
        group_start = 0;
        do {
            count_2 = here::random_below(8);
            if (*(s32 *)((u32)frame.text + group_start * 4 + count_2 * 4) == 0) {
                do {
                    count_2++;
                    if (count_2 == 8) {
                        count_2 = 0;
                    }
                } while (*(s32 *)((u32)frame.text + group_start * 4 + count_2 * 4) == 0);
            }
            slot_index = count_2 + group_start;
            group_start += 8;
            added++;
            ((s32 *)this->entry_list)[added - 1] = ((s32 *)frame.text)[slot_index];
            ((s32 *)frame.text)[slot_index] = 0;
        } while (group_start < 32);
    }
    entry_list = clubs;
    count = 0;
    entrant_count = added;
    if (club_count - nation_count * 2 > 0) {
        while (1) {
            nation_2 = entry_list->nation;
            if (nation_2 != 0 && nation_2->id == ITALY) {
                last_division_2 = entry_list->last_division;
                if (last_division_2 != 0 && last_division_2->id == ITALIAN_SERIE_B && entry_list->last_position < 3) {
                    entrant_count = added + 1;
                    ((s32 *)this->entry_list)[entrant_count - 1] = (s32)entry_list;
                    added = entrant_count;
                    if (entrant_count != (s32)this->entrant_count) {
                        added = entrant_count;
                    } else {
                        break;
                    }
                } else if (last_division_2 != 0 && last_division_2->id == ITALIAN_SERIE_A) {
                    last_position = entry_list->last_position;
                    if (last_position > 8 && last_position < 15) {
                        entrant_count = added + 1;
                        ((s32 *)this->entry_list)[entrant_count - 1] = (s32)entry_list;
                        if (entrant_count == (s32)this->entrant_count) {
                            added = entrant_count;
                            break;
                        }
                        added = entrant_count;
                    }
                }
            }
            count++;
            entry_list++;
            if (count >= club_count - nation_count * 2) {
                added = entrant_count;
                break;
            }
        }
    }
    clubs_2 = clubs;
    for (i = 0; i < club_count - nation_count * 2; i = i + 1, clubs_2 = clubs_2 + 1) {
        nation = clubs_2->nation;
        if (nation != 0 && nation->id == ITALY) {
            last_division = clubs_2->last_division;
            if (last_division != 0 && last_division->id == ITALIAN_SERIE_A && clubs_2->last_position < 9) {
                added++;
                ((s32 *)this->entry_list)[added - 1] = (s32)clubs_2;
                if (added == (s32)this->entrant_count) {
                    break;
                }
            }
        }
    }
    return 1;
}

// fn_0063ff00 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 ItaCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage_index < 7) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 10, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 7) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 28))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            }
        }
    }
    return 0;
}

// fn_00640050 exact
s32 ItaCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(ita_cup_source, 971);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrant_clubs = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_cup_source, 979);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(ita_cup_source, 987);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrant_clubs)[i] != -1) {
            ((s32 *)this->entrant_clubs)[i] = (s32)&clubs[((s32 *)this->entrant_clubs)[i]];
        } else {
            ((s32 *)this->entrant_clubs)[i] = 0;
        }
    }
    return 1;
}

// fn_00640210 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ItaCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_count;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s8 position = 1;
    u8 next_position = 1;
    s16 count = 0;
    s16 count_2 = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(ita_cup_source, 1080);
        return;
    }
    s32 teams = allocate(this->entrant_count * 4);
    if (teams == 0) {
        REPORT_ERROR(ita_cup_source, 1088);
        return;
    }
    s16 count_3 = 0;
    if (this->entrant_count > 0) {
        s32 entry_index = 0;
        do {
            count_3++;
            ((s32 *)teams)[entry_index] = ((s32 *)this->entrant_clubs)[entry_index];
            entry_index = count_3;
        } while (entry_index < this->entrant_count);
    }
    here::sort_array(teams, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(7, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_index = frame.round_count - 1;
    if (last_index >= 0) {
        s32 round_index = last_index;
        pointer = (s16 *)(rounds + round_index * 104 + 26);
        s32 count_4 = round_index + 1;
        do {
            s32 round_index_2 = round_index;
            if (round_index == *(s16 *)&frame.round_count - 1) {
                s16 count_5 = 0;
                round_index_2 = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                        next_position++;
                        count_5++;
                    } while (count_5 < *pointer);
                    round_index_2 = round_index;
                    position = next_position;
                } else {
                    position = next_position;
                }
            } else {
                position = next_position;
            }
            s16 count_6 = 0;
            if (*pointer > 0) {
                next_position = position;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                    next_position++;
                    count_6++;
                } while (count_6 < *pointer);
                round_index_2 = round_index;
            } else {
                next_position = position;
            }
            round_index = round_index_2 - 1;
            pointer -= 52;
            count_4--;
        } while (count_4 != 0);
        count_2 = count;
    }
    s32 count_8 = count_2;
    if (count_8 < this->entrant_count) {
        u8 count_7 = next_position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)teams)[count_8], next_position);
            count_7++;
            if (count_7 == next_position + 8) {
                next_position = count_7;
            }
            count_2++;
            count_8 = count_2;
        } while (count_8 < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(teams);
}
