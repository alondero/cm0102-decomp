// conmebol_merc.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004c4610 plays
char *ConmebolMerc::set_club_status(Club *club, s8 stage_index, u8 first_value, u8 second_value, u8 third_value)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage_index < 7) {
        if (second_value > 0) {
            if (second_value > 3) {
                if (second_value == 4) {
                    second_value = 25;
                }
            } else {
                second_value = 17;
            }
        }
        u32 third_kind = third_value - 1;
        switch ((s32)third_kind) {
        case 0:
        case 1:
            third_value = 9;
            break;
        case 2:
            third_value = 17;
            break;
        case 3:
            third_value = 25;
            break;
        default:
            break;
        }
        if (first_value > 0) {
            if (first_value > 3) {
                if (first_value == 4) {
                    record[117] = third_value;
                    record[115] = 25;
                    record[116] = second_value;
                    return record;
                }
            } else {
                record[117] = third_value;
                record[115] = 17;
                record[116] = second_value;
                return record;
            }
        }
    }
    record[117] = third_value;
    record[115] = first_value;
    record[116] = second_value;
    return record;
}

// fn_004c46c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct CopaMercosurObject : LeagueObject {  // fn_004c46c0_004c4870
    CopaMercosurObject(u32, u32);
    virtual ~CopaMercosurObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_conmebol_merc();  // fn_004c5040
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_conmebol_merc();  // fn_004c5c90
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004c5140
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00901c60
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004c4930
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004c5960
    virtual void write_outcome_news();  // fn_004c4d40
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004c5a90
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_004c5ee0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_004c4f50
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

CopaMercosurObject::CopaMercosurObject(u32 year, u32 competition)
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
        self->stage = (char *)5;
        self->child_stages = (char *)allocate(20);
        if (!((ConmebolMerc *)self)->set_up_rules()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(conmebol_merc_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4a);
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
                split_path(conmebol_merc_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x58);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        }
    }
}

// fn_004c4850 exact
ConmebolMerc *ConmebolMerc::delete_this(u32 flags)
{
    ConmebolMerc *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_004c4870 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_004c4870
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_conmebol_merc();  // fn_004c5040
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_conmebol_merc();  // fn_004c5c90
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004c5140
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00901c60
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004c4930
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004c5960
    virtual void write_outcome_news();  // fn_004c4d40
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004c5a90
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_004c5ee0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_004c4f50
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

// fn_004c4930 exact
Row65_121 *ConmebolMerc::get_round_schedule(s8 stage_index, u32 out_round_count, s32 out_stage_name, s32 out_is_group)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage_index < 4) {
        zero_fill = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 1;
        }
        *(s16 *)out_round_count = 6;
        *(s16 *)out_stage_name = stage_index + 1001;
        Row65_121 *rounds = (Row65_121 *)allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(conmebol_merc_source, 151);
            return 0;
        }
        set_round_date((s32)rounds, 0, 29, 6, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 19, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 2, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 16, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 30, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 14, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage_index == 4) {
        zero_fill = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 0;
        }
        *(s16 *)out_round_count = 3;
        *(s16 *)out_stage_name = 0;
        Row65_121 *ties = (Row65_121 *)allocate(312);
        if (ties == 0) {
            REPORT_ERROR(conmebol_merc_source, 189);
            return 0;
        }
        set_round_day((s32)ties, 0, 15, 9, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 0, 28, 9, 0, 2, 2, this->year, 0);
        ties->field_7 = 120;
        ties->field_9 = 0;
        ties->field_b = 0;
        ties->field_d = 4;
        *(s8 *)((s32)ties + 23) = 8;
        ties->field_18 = 8;
        ties->field_1a = 4;
        ties->field_1c = 8;
        ties->field_f = 1;
        ties->field_1e = 0;
        ties->field_20 = 0;
        ties->field_21 = 2;
        ties->field_22 = 3;
        *(s32 *)((s32)ties + 92) = 0;
        *(s32 *)((s32)ties + 96) = -1;
        *(s32 *)((s32)ties + 100) = 0;
        set_round_day((s32)ties, 1, 5, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 1, 11, 10, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)ties + 117) = 4;
        *(s16 *)((s32)ties + 111) = 130;
        *(s16 *)((s32)ties + 113) = 1;
        *(s16 *)((s32)ties + 128) = 4;
        *(s16 *)((s32)ties + 115) = 0;
        *(s8 *)((s32)ties + 127) = 8;
        *(s16 *)((s32)ties + 130) = 2;
        *(s16 *)((s32)ties + 132) = 0;
        *(s16 *)((s32)ties + 119) = 1;
        *(s16 *)((s32)ties + 134) = 0;
        *(s8 *)((s32)ties + 136) = 0;
        *(s8 *)((s32)ties + 137) = 2;
        *(s8 *)((s32)ties + 138) = 3;
        *(s32 *)((s32)ties + 196) = 0;
        *(s32 *)((s32)ties + 200) = -1;
        *(s32 *)((s32)ties + 204) = 0;
        set_round_day((s32)ties, 2, 19, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 2, 2, 11, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)ties + 217) = 2;
        *(s16 *)((s32)ties + 232) = 2;
        *(s16 *)((s32)ties + 221) = 0x2000;
        *(s16 *)((s32)ties + 223) = 0x2000;
        *(s16 *)((s32)ties + 215) = 150;
        *(s16 *)((s32)ties + 219) = 0;
        *(s8 *)((s32)ties + 231) = 8;
        *(s16 *)((s32)ties + 234) = 1;
        *(s16 *)((s32)ties + 236) = 0;
        *(s16 *)((s32)ties + 225) = 3;
        *(s16 *)((s32)ties + 238) = 0;
        *(s8 *)((s32)ties + 240) = 0;
        *(s8 *)((s32)ties + 241) = 2;
        *(s8 *)((s32)ties + 242) = 7;
        *(s32 *)((s32)ties + 300) = 0;
        *(s32 *)((s32)ties + 304) = 0x1e8480;
        *(s32 *)((s32)ties + 308) = 0;
        return ties;
    }
    return 0;
}

// fn_004c4d40 exact
void ConmebolMerc::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 4) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_8, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 4) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_004c4e60 exact
u32 League::create_table_entries_conmebol_merc()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(conmebol_merc_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 341);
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

// fn_004c4f50 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 ConmebolMerc::set_up_rules()
{
    this->field_3c = 2;
    this->field_c3 = 1;
    this->field_c4 = 7;
    this->field_c5 = 1;
    this->field_c2 = 3;
    this->field_c7 = 3;
    this->field_4a = 3;
    this->field_c6 = 2;
    this->qualifiers_per_group = 1;
    this->field_bf = 0;
    this->field_42 = 2;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_49 = 7;
    Date date(15, 5, this->year, -1);
    this->field_b6 = date.day;
    this->field_b8 = 0;
    this->field_28 = 0x1e8480;
    this->field_ba = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_004c5040 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_conmebol_merc()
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
    this->is_stage_created = 0;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(conmebol_merc_source, 454);
}

// fn_004c5140 exact
void ConmebolMerc::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(conmebol_merc_source, 473);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 4) {
        create_merc_knockout_stage();
    }
}

// fn_004c51d0 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 conmebol_merc_source[];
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
    u32 create_group_stage_conmebol_merc(s32);  // fn_004c51d0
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

u32 T::create_group_stage_conmebol_merc(s32 group_index)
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
            split_path((u32)conmebol_merc_source, clubs, clubs, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 507);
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
                split_path((u32)conmebol_merc_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_1, (s32)file_type_2, 529);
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

// fn_004c53d0 plays alone
#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s32, s32, s32, s32));
struct V0_2 {  virtual void call(s32); };
SLOT(15, V3c_3, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void ConmebolMerc::create_merc_knockout_stage()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[1036];
    } locals;
    ConmebolMerc *self = this;
    u8 frame[4];
    Cup *cup;
    s32 rounds;
    s32 clubs_2;
    Cup *knockout_cup;
    s32 second_places;
    s32 stage_index;
    ConmebolMerc *conmebol_merc;
    s32 i;
    Club *club;
    s32 table_offset;
    s32 entry_index;
    Club **club_2;
    s32 index;
    s32 team_index;
    s8 round_index;
    s32 group_stage;
    TeamEntry *team_entry;
    s32 *pointer;
    s32 club_count_2;
    s32 stage_offset;
    s32 j;
    s32 *club_slot;
    s32 copy_index;
    s32 table_entry;
    s32 table_entry_2;
    s32 club_cursor;
    s32 next_club_cursor;
    s32 group_index;
    s32 group_offset;
    stage_offset = 0;
    second_places = (u32)new LeagueStageObject((s32)self, 5, 0, 0, (s32)self->competition, 0, 0, self->field_c2, self->field_c3, 0, (s32)&self->field_c5, (s32)&self->qualifiers_per_group, self->year, -2, 0, 0, 1, 0, 2, -1, 0, 2);
    group_offset = 0;
    do {
        if (group_offset == 0) {
            memcpy((s32 *)*(s32 *)(second_places + 177), (s32 *)(self->table + 59), 59);
        } else {
            memcpy((s32 *)(group_offset * 59 + *(s32 *)(second_places + 177)), (s32 *)(*(s32 *)(((s32 *)self->stages)[group_offset - 1] + 177) + 59), 59);
        }
        group_index = group_offset + 1;
        *(s32 *)(group_offset * 59 + *(s32 *)(second_places + 177) + 9) = 0;
        group_offset = group_index;
    } while (group_index < 5);
    ((League *)second_places)->sort_table(0);
    clubs_2 = allocate(32);
    if (clubs_2 == 0) {
        REPORT_ERROR(conmebol_merc_source, 584);
    } else {
        copy_index = 0;
        club_count_2 = 0;
        if (self->qualifiers_per_group > 0) {
            table_entry = 0;
            club_count_2 = 0;
            club_cursor = clubs_2;
            do {
                next_club_cursor = club_cursor + 4;
                table_entry_2 = table_entry + 59;
                *(s32 *)club_cursor = *(s32 *)(table_entry + self->table);
                club_count_2 = club_count_2 + 1;
                copy_index = copy_index + 1;
                club_cursor = next_club_cursor;
                table_entry = table_entry_2;
            } while (copy_index < self->qualifiers_per_group);
        }
        do {
            club_slot = (s32 *)(clubs_2 + club_count_2 * 4);
            for (j = 0; j < self->qualifiers_per_group; j = j + 1) {
                *club_slot = (s32)((WcAsiaLeague *)*(s32 *)(stage_offset + self->stages))->get_team_entry(j)->club;
                club_count_2 = club_count_2 + 1;
                club_slot = club_slot + 1;
            }
            stage_offset = stage_offset + 4;
        } while (stage_offset < 16);
        team_index = 0;
        pointer = (s32 *)(clubs_2 + club_count_2 * 4);
        do {
            *pointer = (s32)((WcAsiaLeague *)second_places)->get_team_entry(team_index)->club;
            pointer = pointer + 1;
            round_index = -1;
            while (round_index < 4) {
                if (round_index == -1) {
                    group_stage = (s32)self;
                } else {
                    group_stage = ((s32 *)self->stages)[round_index];
                }
                team_entry = ((WcAsiaLeague *)second_places)->get_team_entry(team_index);
                if (((WcAsiaLeague *)group_stage)->get_team_entry(1)->club == team_entry->club) {
                    *(s8 *)(group_stage + 190) += 1;
                    *(s8 *)((u32)((WcAsiaLeague *)group_stage)->get_team_entry(1) + 55) = 6;
                    ((V40_0 *)self)->call((s32)((WcAsiaLeague *)second_places)->get_team_entry(team_index)->club, 6, round_index, 0, 0);
                    break;
                }
                round_index = round_index + 1;
            }
            team_index = team_index + 1;
        } while (team_index < 3);
        index = 3;
        do {
            ((V68_1 *)self)->call((s32)((WcAsiaLeague *)second_places)->get_team_entry(index)->club, -1, 3, 3, 3);
            index = index + 1;
        } while (index < 5);
        stage_index = -1;
        do {
            if (stage_index == -1) {
                conmebol_merc = self;
            } else {
                conmebol_merc = (ConmebolMerc *)((s32 *)self->stages)[stage_index];
            }
            table_offset = 0;
            for (i = 0; i < conmebol_merc->team_count; i = i + 1, table_offset = table_offset + 59) {
                club = (Club *)*(s32 *)(table_offset + conmebol_merc->table);
                entry_index = 0;
                club_2 = (Club **)clubs_2;
                while (entry_index < 8) {
                    if (*club_2 == club) {
                        break;
                    }
                    entry_index = entry_index + 1;
                    club_2 = club_2 + 1;
                }
                if (entry_index >= 8) {
                    staff_records->record_yearly_award(club, self->competition, 1052, 40);
                }
            }
            stage_index = stage_index + 1;
        } while (stage_index < 4);
        if (second_places != 0) {
            ((V0_2 *)second_places)->call(1);
        }
        rounds = ((V3c_3 *)self)->call(4, (u32)&locals.part_8, (u32)&locals.part_4, 0);
        knockout_cup = (Cup *)new CupStageObject((s32)self, 8, clubs_2, locals.part_8, (s32)self->competition, rounds, self->year, 4, 2, locals.part_4, 20, 0, 0, 0, 0);
        *(s32 *)(self->stages + 16) = (s32)knockout_cup;
        free_memory(clubs_2);
        free_memory(rounds);
        cup = (Cup *)*(s32 *)(self->stages + 16);
        if (cup == 0) {
            REPORT_ERROR(conmebol_merc_source, 683);
        } else {
            cup->draw_round(0);
        }
    }
}

// fn_004c5850 exact
struct T {
    s32 is_leading_south_american_club(s32);  // fn_004c6890
};
namespace here {
    void shuffle_pointers(s32, s16);  // fn_004afb40
}

u32 League::pick_competition_entrants_conmebol_merc()
{
    char file_type[256];
    char file_name[256];
    Club *club;
    char *allocate_2;
    s16 entered = 0;
    this->entrant_count = (char *)20;
    allocate_2 = (char *)allocate(80);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        split_path(conmebol_merc_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 710);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    club = clubs;
    s32 index = 0;
    if (club_count - nation_count * 2 > 0) {
        do {
            if (((T *)contract_manager)->is_leading_south_american_club((s32)club) != 0) {
                s16 next_entered = entered + 1;
                ((s32 *)this->entry_list)[entered] = (s32)club;
                entered = next_entered;
            }
            index++;
            club++;
        } while (index < club_count - nation_count * 2);
    }
    here::shuffle_pointers((s32)this->entry_list, *(s16 *)&this->entrant_count);
    return 1;
}

// fn_004c5960 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 ConmebolMerc::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage_index < 4) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 40);
            return 0;
        }
        return -1;
    }
    if (stage_index == 4) {
        if (fate == -1) {
            staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 2));
            return 0;
        }
        if (fate == 0) {
            staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 16))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 2));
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
    return 0;
}

// fn_004c5a90 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ConmebolMerc::rank_entrants()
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
        REPORT_ERROR(conmebol_merc_source, 824);
        return;
    }
    here::sort_array(this->entrant_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(4, (u32)&frame.round_total, (u32)&frame.part_e, 0);
    s16 last_index = frame.round_total - 1;
    if (last_index >= 0) {
        s32 round_index = last_index;
        s32 count = round_index + 1;
        pointer = (s16 *)(rounds + round_index * 104 + 26);
        do {
            s32 round_index_2 = round_index;
            if (round_index == *(s16 *)&frame.round_total - 1) {
                s16 count_2 = 0;
                round_index_2 = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)this->entrant_clubs)[index++], kind_2);
                        position++;
                        count_2++;
                    } while (count_2 < *pointer);
                    round_index_2 = round_index;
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
                    this->statistics->add_club_result((Club *)((s32 *)this->entrant_clubs)[index++], kind_2);
                    position++;
                    count_3++;
                } while (count_3 < *pointer);
                round_index_2 = round_index;
            } else {
                position = kind_2;
            }
            round_index = round_index_2 - 1;
            pointer -= 52;
            count--;
            placed = index;
            kind = position;
        } while (count != 0);
    }
    s32 entry_index = placed;
    if (entry_index < this->entrant_count) {
        u8 count_4 = kind;
        do {
            this->statistics->add_club_result((Club *)((s32 *)this->entrant_clubs)[entry_index], kind);
            count_4++;
            if (count_4 == kind + 5) {
                kind = count_4;
            }
            placed++;
            entry_index = placed;
        } while (entry_index < this->entrant_count);
    }
    free_memory(rounds);
}

// fn_004c5c90 plays
struct Words2 {
    u32 at[2];
};
SLOT(2, V8_0, void, ());
SLOT(23, V5c_1, void, ());
#pragma pack(1)

s8 League::update_for_date_conmebol_merc(Date *today, NewsObject2 *draw_news)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    Date *result = (Date *)((s32)((Date *)frame.text_2)->set_date(1, 5, today->year, -1));
    u16 year = today->year;
    *(Words2 *)(s32)frame.text = *(Words2 *)(s32)result;
    s32 day = *(s32 *)frame.text;
    if (*(s16 *)&frame.text[2] == (s16)year && (s16)day == (*today).day && this->year != year) {
        ((V8_0 *)this)->call();
    }
    if (this->is_stage_created == 0 && draw_news != 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)&Date(this->draw_day, (s16)(this->draw_year_offset + this->year));
        if (*(Date *)(s32)frame.text == *today) {
            pick_competition_entrants_conmebol_merc();
            if (create_table_entries_conmebol_merc() == 0) {
                REPORT_ERROR(conmebol_merc_source, 918);
            }
            if (make_fixture_list() == 0) {
                REPORT_ERROR(conmebol_merc_source, 923);
            }
            if (sort_table(0) == 0) {
                REPORT_ERROR(conmebol_merc_source, 929);
            }
            for (s32 i = 0; i < 4; i++) {
                create_group_stage_conmebol_merc(i);
            }
            ((V5c_1 *)this)->call();
            free_memory((s32)this->entry_list);
            this->entry_list = 0;
            this->is_stage_created = (NewsObject2 *)1;
        }
    }
    return update_league_for_date(today, draw_news);
}

// fn_004c5ee0 exact
void ConmebolMerc::set_club_status_2(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    u8 *stats_entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 4) {
        switch (cup_place) {
        case 1:
        case 2:
            cup_place = 1;
            break;
        case 3:
            cup_place = 11;
            break;
        case 4:
            cup_place = 16;
            break;
        }
        switch (final_place) {
        case 1:
            final_place = 5;
            break;
        case 2:
        case 3:
            final_place = 11;
            break;
        case 4:
            final_place = 16;
            break;
        }
        switch (group_place) {
        case 1:
            group_place = 5;
            break;
        case 2:
        case 3:
            group_place = 11;
            break;
        case 4:
            group_place = 16;
            break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}
