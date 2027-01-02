// conmebol_liber.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004c2e40 exact
void ConmebolLiber::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage_index < 3) {
        switch (second_value) {
        case 1:
            second_value = 1;
            break;
        case 2:
            second_value = 5;
            break;
        case 3:
            second_value = 9;
            break;
        case 4:
            second_value = 13;
            break;
        }
        switch (third_value) {
        case 1:
            third_value = 3;
            break;
        case 2:
            third_value = 5;
            break;
        case 3:
            third_value = 9;
            break;
        case 4:
            third_value = 13;
            break;
        }
        switch (first_value) {
        case 1:
            first_value = 1;
            break;
        case 2:
            first_value = 5;
            break;
        case 3:
            first_value = 9;
            break;
        case 4:
            first_value = 13;
            break;
        }
    }
    record[116] = second_value;
    record[115] = first_value;
    record[117] = third_value;
}

// fn_004c2f50 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct CopaLibertadoresObject : LeagueObject {  // fn_004c2f50_004c3100
    CopaLibertadoresObject(u32, u32);
    virtual ~CopaLibertadoresObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_conmebol_liber();  // fn_004c3980
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_conmebol_liber();  // fn_004c4410
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004c3a80
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004c31c0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004c4080
    virtual void write_outcome_news();  // fn_004c3680
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004c4210
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004c4610
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_004c3890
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

CopaLibertadoresObject::CopaLibertadoresObject(u32 year, u32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *child;
    self->year = (u16)year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 2;
    self->entry_list = 0;
    self->importance_rating = 0x0f;
    if (!self->load_stored_league(1)) {
        self->table_rule_flags = 40;
        self->group_index = -1;
        self->current_stage = (Club *)0xffffffffu;
        self->stage = (char *)8;
        self->child_stages = (char *)allocate(32);
        contract_manager->refresh_conmebol_seeding(0);
        if (!((ConmebolLiber *)self)->set_up_rules()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(conmebol_liber_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x52);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        }
        self->team_count = 0;
        self->table_entries = 0;
        self->is_stage_created = 0;
        child = (CompStats *)new CompetitionStatsObject((u32)self);
        self->stats = child;
        if (!child) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(conmebol_liber_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x60);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        }
    }
}

// fn_004c30e0 exact
ConmebolLiber *ConmebolLiber::delete_this(u32 flags)
{
    ConmebolLiber *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_004c3100 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_004c3100
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_conmebol_liber();  // fn_004c3980
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_conmebol_liber();  // fn_004c4410
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004c3a80
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00637750
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004c31c0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004c4080
    virtual void write_outcome_news();  // fn_004c3680
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004c4210
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004c4610
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_004c3890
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

// fn_004c31c0 exact
Row65_91 *ConmebolLiber::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_stage_name, s32 out_is_group)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage_index < 7) {
        zero_fill = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 1;
        }
        *(s16 *)out_round_count = 6;
        *(s16 *)out_stage_name = stage_index + 1001;
        Row65_91 *rounds = (Row65_91 *)allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(conmebol_liber_source, 159);
            return 0;
        }
        set_round_date((s32)rounds, 0, 25, 1, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 4, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 11, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 18, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 25, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 1, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage_index == 7) {
        zero_fill = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 0;
        }
        *(s16 *)out_round_count = 4;
        *(s16 *)out_stage_name = 0;
        Row65_91 *ties = (Row65_91 *)allocate(416);
        if (ties == 0) {
            REPORT_ERROR(conmebol_liber_source, 197);
            return 0;
        }
        set_round_day((s32)ties, 0, 2, 3, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 0, 15, 3, 0, 2, 2, this->year, 0);
        ties->field_7 = 20;
        ties->field_9 = 0;
        ties->field_b = 0;
        ties->field_d = 4;
        *(s8 *)((s32)ties + 23) = 7;
        ties->field_18 = 16;
        ties->field_1a = 8;
        ties->field_1c = 16;
        ties->field_f = 1;
        ties->field_1e = 0;
        ties->field_20 = 0;
        ties->field_21 = 2;
        ties->field_22 = 14;
        *(s32 *)((s32)ties + 92) = 0;
        *(s32 *)((s32)ties + 96) = -1;
        *(s32 *)((s32)ties + 100) = 0;
        set_round_day((s32)ties, 1, 30, 3, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 1, 20, 4, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)ties + 111) = 120;
        *(s16 *)((s32)ties + 113) = 1;
        *(s16 *)((s32)ties + 115) = 0;
        *(s16 *)((s32)ties + 117) = 4;
        *(s8 *)((s32)ties + 127) = 8;
        *(s16 *)((s32)ties + 128) = 8;
        *(s16 *)((s32)ties + 130) = 4;
        *(s16 *)((s32)ties + 132) = 0;
        *(s16 *)((s32)ties + 119) = 1;
        *(s16 *)((s32)ties + 134) = 0;
        *(s8 *)((s32)ties + 136) = 0;
        *(s8 *)((s32)ties + 137) = 2;
        *(s8 *)((s32)ties + 138) = 7;
        *(s32 *)((s32)ties + 196) = 0;
        *(s32 *)((s32)ties + 200) = -1;
        *(s32 *)((s32)ties + 204) = 0;
        set_round_day((s32)ties, 2, 28, 4, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 2, 3, 5, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)ties + 215) = 130;
        *(s16 *)((s32)ties + 217) = 2;
        *(s16 *)((s32)ties + 219) = 0;
        *(s16 *)((s32)ties + 221) = 4;
        *(s8 *)((s32)ties + 231) = 8;
        *(s16 *)((s32)ties + 232) = 4;
        *(s16 *)((s32)ties + 234) = 2;
        *(s16 *)((s32)ties + 236) = 0;
        *(s16 *)((s32)ties + 223) = 1;
        *(s16 *)((s32)ties + 238) = 0;
        *(s8 *)((s32)ties + 240) = 0;
        *(s8 *)((s32)ties + 241) = 2;
        *(s8 *)((s32)ties + 242) = 7;
        *(s32 *)((s32)ties + 300) = 0;
        *(s32 *)((s32)ties + 304) = -1;
        *(s32 *)((s32)ties + 308) = 0;
        set_round_day((s32)ties, 3, 11, 5, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 3, 17, 5, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)ties + 338) = 1;
        *(s16 *)((s32)ties + 327) = 1;
        *(s16 *)((s32)ties + 319) = 150;
        *(s16 *)((s32)ties + 321) = 3;
        *(s16 *)((s32)ties + 323) = 0;
        *(s16 *)((s32)ties + 325) = 4;
        *(s8 *)((s32)ties + 335) = 8;
        *(s16 *)((s32)ties + 336) = 2;
        *(s16 *)((s32)ties + 340) = 0;
        *(s16 *)((s32)ties + 342) = 0;
        *(s8 *)((s32)ties + 344) = 0;
        *(s8 *)((s32)ties + 345) = 2;
        *(s8 *)((s32)ties + 346) = 7;
        *(s32 *)((s32)ties + 404) = 0;
        *(s32 *)((s32)ties + 408) = 0x1e8480;
        *(s32 *)((s32)ties + 412) = 0xc3500;
        return ties;
    }
    return 0;
}

// fn_004c3680 exact
void ConmebolLiber::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 7) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_7, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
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

// fn_004c37a0 exact
u32 League::create_table_entries_conmebol_liber()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(conmebol_liber_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 367);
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

// fn_004c3890 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ConmebolLiber::set_up_rules()
{
    this->field_3c = 2;
    this->field_c6 = 2;
    this->field_be = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 7;
    this->field_c7 = 3;
    this->field_4a = 3;
    this->field_42 = 2;
    this->sort_rules = 1;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_49 = 7;
    Date date(15, 0, (u16)this->year, -1);
    this->field_b6 = date.day;
    this->field_b8 = 0;
    this->field_28 = 0x1e8480;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_004c3980 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_conmebol_liber()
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
    contract_manager->refresh_conmebol_seeding(0);
    this->is_stage_created = 0;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(conmebol_liber_source, 483);
}

// fn_004c3a80 exact
void ConmebolLiber::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(conmebol_liber_source, 502);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 7) {
        create_knockout_stage();
    }
}

// fn_004c3b10 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 conmebol_liber_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
struct T {
    u32 create_group_stage_conmebol_liber(s32);  // fn_004c3b10
    void send_group_draw_news();  // fn_00684230
};
struct V3c_0 {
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
    virtual s32 call(s32, s32, s32, s32);
};

u32 T::create_group_stage_conmebol_liber(s32 group_index)
{
    League *self = (League *)((s32)this);
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    s32 result;
    s32 clubs = allocate(self->team_count * 4);
    if (clubs == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)conmebol_liber_source, clubs, clubs, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 536);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        result = 0;
        return result;
    } else {
        s32 count = group_index * 4 + 4;
        s32 group_end = group_index * 4 + 8;
        if (count < group_end) {
            s32 *d = (s32 *)clubs;
            do {
                *d++ = (*(s32 **)((s32)self + 238))[count];
                count++;
            } while (count < group_end);
        }
        s32 rounds = ((V3c_0 *)(s32)self)->call(group_index, (u32)&round_count, (u32)&schedule_id, 0);
        *(s32 *)((s32)self->child_stages + group_index * 4) = (s32)(u32)new LeagueStageObject((s32)self, self->team_count, clubs, self->times_played, (s32)self->competition, rounds, *&round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)self + 197, (s32)self + 190, self->year, group_index, *&schedule_id, self->importance_rating, 2, 0, self->table_rule_flags, -1, 0, 2);
        free_memory(clubs);
        free_memory(rounds);
        s32 group_stage = *(s32 *)((s32)self->child_stages + group_index * 4);
        if (group_stage == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)conmebol_liber_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_1, (s32)file_type_2, 558);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            result = 0;
            return result;
        } else {
            ((T *)group_stage)->send_group_draw_news();
            *(s32 *)((s32)self + 48) = group_index;
            result = 1;
            return result;
        }
    }
    return result;
}

// fn_004c3d10 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void ConmebolLiber::create_knockout_stage()
{
    ConmebolLiber *self = this;
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    Cup *cup;
    s32 count = 0;
    s32 i = 0;
    s32 clubs_2 = allocate(64);
    if (clubs_2 == 0) {
        REPORT_ERROR(conmebol_liber_source, 588);
    } else {
        for (i = 0; i < self->field_be; i++) {
            ((s32 *)clubs_2)[count++] = *(s32 *)(i * 59 + self->table);
        }
        for (s32 j = 0; j < 7; j++) {
            for (s32 k = 0; k < self->field_be; k++) {
                ((s32 *)clubs_2)[count++] = (s32)((WcAsiaLeague *)((s32 *)self->stages)[j])->get_team_entry(k)->club;
            }
        }
        s32 rounds = ((V3c_0 *)self)->call(7, (u32)&round_count, (u32)&schedule_id, 0);
        *(s32 *)(self->stages + 28) = (s32)new CupStageObject((s32)self, 16, clubs_2, round_count, (s32)self->competition, rounds, self->year, 7, 2, schedule_id, 20, 0, 0, 0, 0);
        free_memory(clubs_2);
        free_memory(rounds);
        cup = (Cup *)*(s32 *)(self->stages + 28);
        if (cup == 0) {
            REPORT_ERROR(conmebol_liber_source, 618);
        } else {
            cup->draw_round(0);
        }
    }
}

// fn_004c3f40 exact
namespace here {
    void shuffle_pointers(s32, s16);  // fn_004afb40
}

u32 League::pick_competition_entrants_conmebol_liber()
{
    Club *club;
    char *allocate_2;
    s32 entered = 0;
    this->entrant_count = (char *)32;
    allocate_2 = (char *)allocate(128);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(conmebol_liber_source, 645);
                return 0;
            }
        }
    }
    club = clubs;
    s16 index = 0;
    if (club_count > 0) {
        do {
            if (club->euro_flag == this->competition->id && entered < (s32)this->entrant_count) {
                entered++;
                ((s32 *)this->entry_list)[entered - 1] = (s32)club;
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (entered != (s32)this->entrant_count) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(conmebol_liber_source, 663);
                return 0;
            }
        }
    }
    here::shuffle_pointers((s32)this->entry_list, *(s16 *)&this->entrant_count);
    return 1;
}

// fn_004c4080 exact
SLOT(23, V5c_0, void, ());
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 ConmebolLiber::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, Row1573_418 *extra)
{
    Nation *nation;
    if (stage_index < 7) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 20, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 7) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 4));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 28))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 4));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                s32 club_competition = ((s32 *)competition_objects)[WORLD_CLUB_CUP];
                s32 club_table_2 = *(s32 *)(club_competition + 167);
                nation = ((Club *)*(s32 *)club_table_2)->nation;
                if (nation != 0 && nation->continent->id == SOUTH_AMERICA) {
                    *(s32 *)club_table_2 = (s32)club;
                } else {
                    *(s32 *)(club_table_2 + 6) = (s32)club;
                }
                ((CompStats *)*(s32 *)(club_competition + 8))->close_stats_season(1);
                ((V5c_0 *)club_competition)->call();
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            }
        }
    }
    return 0;
}

// fn_004c4210 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ConmebolLiber::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_total;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s16 index = 0;
    s16 placed = 0;
    s8 position = 1;
    u8 kind = 1;
    s8 kind_2 = 1;
    if (this->statistics == 0) {
        REPORT_ERROR(conmebol_liber_source, 782);
        return;
    }
    here::sort_array(this->ranked_clubs, this->ranked_club_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(7, (u32)&frame.round_total, (u32)&frame.part_e, 0);
    s16 last_round = frame.round_total - 1;
    if (last_round >= 0) {
        s32 round_index = last_round;
        s32 count = round_index + 1;
        pointer = (s16 *)(rounds + round_index * 104 + 26);
        do {
            s32 round_copy = round_index;
            if (round_index == *(s16 *)&frame.round_total - 1) {
                s16 count_2 = 0;
                round_copy = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)this->ranked_clubs)[index++], kind_2);
                        position++;
                        count_2++;
                    } while (count_2 < *pointer);
                    round_copy = round_index;
                    kind_2 = position;
                } else {
                    kind_2 = position;
                }
            } else {
                kind_2 = position;
            }
            s16 count_3 = 0;
            if (*pointer > 0) {
                position = kind_2;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)this->ranked_clubs)[index++], kind_2);
                    position++;
                    count_3++;
                } while (count_3 < *pointer);
                round_copy = round_index;
            } else {
                position = kind_2;
            }
            round_index = round_copy - 1;
            pointer -= 52;
            count--;
            placed = index;
            kind = position;
        } while (count != 0);
    }
    s32 team_index = placed;
    if (team_index < this->ranked_club_count) {
        u8 count_4 = kind;
        do {
            this->statistics->add_club_result((Club *)((s32 *)this->ranked_clubs)[team_index], kind);
            count_4++;
            if (count_4 == kind + 8) {
                kind = count_4;
            }
            placed++;
            team_index = placed;
        } while (team_index < this->ranked_club_count);
    }
    free_memory(rounds);
}

// fn_004c4410 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

void League::update_for_date_conmebol_liber(Date *today, NewsObject2 *draw_news)
{
    char unused[8];
    char unused_2[8];
    char unused_3[256];
    char unused_4[256];
    if (this->is_stage_created == 0 && draw_news != 0) {
        Words2 w = *(Words2 *)&Date(this->draw_day, (s16)(this->draw_year_offset + this->year));
        if (((s16 *)&w)[1] == today->year && ((s16 *)&w)[0] == (*today).day) {
            pick_competition_entrants_conmebol_liber();
            if (create_table_entries_conmebol_liber() == 0) {
                REPORT_ERROR(conmebol_liber_source, 869);
            }
            if (make_fixture_list() == 0) {
                REPORT_ERROR(conmebol_liber_source, 874);
            }
            if (sort_table(0) == 0) {
                REPORT_ERROR(conmebol_liber_source, 880);
            }
            for (s32 i = 0; i < 7; i++) {
                create_group_stage_conmebol_liber(i);
            }
            ((V5c_0 *)this)->call();
            free_memory((s32)this->entry_list);
            this->entry_list = 0;
            this->is_stage_created = (NewsObject2 *)1;
        }
    }
    update_league_for_date(today, draw_news);
}
