// world_club_champ.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_009290b0 plays
char *WorldClubChamp::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    s8 last;
    s8 second;
    record = this->statistics->find_club_record(club);
    if (stage < 1) {
        second = second_place > 0 && second_place <= 3 ? 1 : 9;
        last = last_place > 0 && last_place <= 2 ? 5 : last_place == 3 ? 9 : 13;
        if (top_place > 0 && top_place <= 3) {
            record[116] = second;
            record[115] = 1;
            record[117] = last;
            return record;
        }
        record[116] = second;
        record[115] = 9;
        record[117] = last;
        return record;
    }
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
    return record;
}

// fn_00929140 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WorldClubChampionshipObject : LeagueObject {  // fn_00929140_009292d0
    WorldClubChampionshipObject(s16, s32);
    virtual ~WorldClubChampionshipObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_world_club_champ();  // fn_00929d40
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_world_club_champ();  // fn_0092a6b0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00929dd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00929390
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00929c70
    virtual void write_outcome_news();  // fn_009298a0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0092aba0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_0092ad50
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00929bb0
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

WorldClubChampionshipObject::WorldClubChampionshipObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)id;
    self->team_label_kind = 2;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    while (1) {
        s16 start_year = self->year;
        if (start_year % 2 != 0 && start_year >= 2003) {
            break;
        }
        self->year = start_year + 1;
    }
    self->rule_book_index = -1;
    self->importance_rating = 15;
    NewsObject2 *is_loaded = self->load_stored_league(1);
    if (is_loaded == 0) {
        self->is_stage_created = is_loaded;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)3;
        self->child_stages = (char *)allocate(12);
        CompStats *compstats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = compstats;
        if (compstats == 0) {
            REPORT_ERROR(world_club_champ_source, 84);
        } else {
            ((WorldClubChamp *)self)->set_up_rules();
        }
    }
}

// fn_009292b0 exact
WorldClubChamp *WorldClubChamp::delete_this(u32 flags)
{
    WorldClubChamp *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_009292d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_009292d0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_world_club_champ();  // fn_00929d40
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_world_club_champ();  // fn_0092a6b0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00929dd0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00929390
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00929c70
    virtual void write_outcome_news();  // fn_009298a0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0092aba0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_0092ad50
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00929bb0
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

// fn_00929390 exact
// number 0x5b8d80 0x4c4b40

Row65_140 *WorldClubChamp::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = stage + 1001;
        Row65_140 *group_rounds = (Row65_140 *)allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(world_club_champ_source, 153);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 29, 6, 0, 6, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 2, 7, 0, 3, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 5, 7, 0, 6, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage != 0) {
                if (stage == 1) {
                    set_round_draw((s32)group_rounds, 0, 0, 1, 1, 3, 64);
                    set_round_draw((s32)group_rounds, 0, 1, 1, 2, 3, 4);
                    set_round_draw((s32)group_rounds, 1, 0, 4, 1, 3, 64);
                    set_round_draw((s32)group_rounds, 1, 1, 4, 2, 3, 4);
                    set_round_draw((s32)group_rounds, 2, 0, 0, 1, 3, 4);
                    set_round_draw((s32)group_rounds, 2, 1, 0, 2, 3, 64);
                    return group_rounds;
                }
            } else {
                set_round_draw((s32)group_rounds, 0, 0, 6, 1, 3, 4);
                set_round_draw((s32)group_rounds, 0, 1, 0, 2, 3, 4);
                set_round_draw((s32)group_rounds, 1, 0, 3, 1, 3, 64);
                set_round_draw((s32)group_rounds, 1, 1, 3, 2, 3, 4);
                set_round_draw((s32)group_rounds, 2, 0, 6, 1, 3, 4);
                set_round_draw((s32)group_rounds, 2, 1, 6, 2, 3, 64);
                return group_rounds;
            }
        } else {
            set_round_draw((s32)group_rounds, 0, 0, 5, 1, 3, 4);
            set_round_draw((s32)group_rounds, 0, 1, 6, 2, 3, 64);
            set_round_draw((s32)group_rounds, 1, 0, 2, 1, 3, 4);
            set_round_draw((s32)group_rounds, 1, 1, 2, 2, 3, 64);
            set_round_draw((s32)group_rounds, 2, 0, 5, 1, 3, 4);
            set_round_draw((s32)group_rounds, 2, 1, 5, 2, 3, 64);
        }
        return group_rounds;
    }
    if (stage == 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = 0;
        Row65_140 *finals = (Row65_140 *)allocate(312);
        if (finals == 0) {
            REPORT_ERROR(world_club_champ_source, 211);
            return 0;
        }
        set_round_day((s32)finals, 0, 7, 7, 0, 1, this->year);
        set_round_dates_with_time((s32)finals, 0, 9, 7, 0, 3, 1, this->year, 64);
        finals->field_7 = 130;
        finals->field_9 = 0;
        finals->field_b = 0;
        finals->field_d = 131;
        *(s8 *)((s32)finals + 23) = 23;
        finals->field_18 = 4;
        finals->field_1a = 2;
        finals->field_1c = 4;
        finals->field_f = 0;
        finals->field_1e = 0;
        finals->field_20 = 0;
        finals->field_21 = 1;
        finals->field_22 = 0;
        *(s32 *)((s32)finals + 92) = 0;
        *(s32 *)((s32)finals + 96) = 0;
        *(s32 *)((s32)finals + 100) = 0;
        set_round_day((s32)finals, 1, 10, 7, 0, 4, this->year);
        set_round_dates_with_time((s32)finals, 1, 12, 7, 0, 6, 2, this->year, 4);
        *(s16 *)((s32)finals + 111) = 150;
        *(s16 *)((s32)finals + 113) = 1;
        *(s16 *)((s32)finals + 115) = 0;
        *(s16 *)((s32)finals + 117) = 131;
        *(s8 *)((s32)finals + 127) = 23;
        *(s16 *)((s32)finals + 128) = 2;
        *(s16 *)((s32)finals + 130) = 1;
        *(s16 *)((s32)finals + 132) = 0;
        *(s16 *)((s32)finals + 119) = 0;
        *(s16 *)((s32)finals + 134) = 0;
        *(s8 *)((s32)finals + 136) = 0;
        *(s8 *)((s32)finals + 137) = 1;
        *(s8 *)((s32)finals + 138) = 0;
        *(s32 *)((s32)finals + 196) = 0;
        *(s32 *)((s32)finals + 200) = 0x5b8d80;
        *(s32 *)((s32)finals + 204) = 0x4c4b40;
        set_round_day((s32)finals, 2, 10, 7, 0, 4, this->year);
        set_round_dates_with_time((s32)finals, 2, 12, 7, 0, 6, 1, this->year, 64);
        *(s16 *)((s32)finals + 217) = 2;
        *(s16 *)((s32)finals + 232) = 2;
        *(s16 *)((s32)finals + 215) = 140;
        *(s16 *)((s32)finals + 219) = 0;
        *(s16 *)((s32)finals + 221) = 131;
        *(s8 *)((s32)finals + 231) = 23;
        *(s16 *)((s32)finals + 234) = 1;
        *(s16 *)((s32)finals + 236) = 0;
        *(s16 *)((s32)finals + 223) = 0;
        *(s16 *)((s32)finals + 238) = 0;
        *(s8 *)((s32)finals + 240) = 0;
        *(s8 *)((s32)finals + 241) = 1;
        *(s8 *)((s32)finals + 242) = 0;
        *(s32 *)((s32)finals + 300) = 0;
        *(s32 *)((s32)finals + 304) = 0x3d0900;
        *(s32 *)((s32)finals + 308) = 0x2dc6c0;
        return finals;
    }
    return 0;
}

// fn_009298a0 exact
void before() {}

s8 WorldClubChamp::write_outcome_news(Club *club_index, s32 outcome, s8 stage, s32 name_id, Fixture *match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    s8 result;
    if (stage < 2) {
        if ((s8)outcome == 6) {
            if (is_history != 0) {
                result = format_qualification_news((s32)club_index, name_id, this->competition, 6, is_history, news);
            } else {
                format_text(text_buffer, world_club_champ_write_outcome_news_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                news->set_text(text_buffer);
                result = (s32)news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else if ((s8)outcome == -2) {
            result = format_qualification_news((s32)club_index, name_id, this->competition, -2, is_history, news);
        } else {
            result = outcome;
        }
        return result;
    }
    if (stage == 2) {
        if (is_history != 0) {
            return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
        }
        if ((s8)outcome == 1) {
            format_text(text_buffer, outcome_news_format_6, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
        } else {
            if ((s8)outcome == 2) {
                format_text(text_buffer, outcome_news_format_5, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
            } else {
                if (!((s8)outcome != 3)) {
                    format_text(text_buffer, world_club_champ_write_outcome_news_text_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                }
            }
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
        result = (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return result;
    }
    return stage;
}

// fn_00929aa0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::init_group_clubs_world_club_champ()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(world_club_champ_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 544);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    here::sort_array((s32)this->entry_list, (s32)this->entrant_count, 4, (u32)compare_clubs_by_strength);
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, this->entry_list[index].first_entrant, 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_00929bb0 exact alone
#include "match.h"

struct T {
    s16 *set_date(s16, s8, u16, u32);  // fn_00549f70
    u32 set_up_rules();  // fn_00929bb0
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
    virtual u32 call(u32, u8 *, u8 *, u32);
};

u32 T::set_up_rules()  // fn_00929bb0
{
    u8 *object = (u8 *)this;
    u8 *self;
    u16 buffer[4];
    u32 (__fastcall *slot)(u8 *, u32, u8 *, u8 *, u32);
    self = object;
    self[0xc2] = 3;
    self[0x43] = 2;
    self[0x4a] = 3;
    self[0xc6] = 2;
    u32 vtable = *(u32 *)self;
    *(u16 *)(self + 0x3c) = 1;
    self[0xc3] = 1;
    self[0xc4] = 0x17;
    self[0xc5] = 1;
    self[0xc7] = 4;
    self[0xbe] = 1;
    self[0xbf] = 0;
    self[0xc0] = 0;
    self[0xc1] = 0;
    self[0x49] = 7;
    *(u16 *)(self + 0xd9) = 0x28;
    slot = *(u32 (__fastcall **)(u8 *, u32, u8 *, u8 *, u32))(vtable + 0x3c);
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, self + 0xa9, self + 0x3a, 0);
    *(u32 *)(self + 0xba) = result;
    u16 word40 = *(u16 *)(self + 0x40);
    ((T *)(s16 *)buffer)->set_date(5, 1, word40, 5);
    u16 first_word = buffer[0];
    *(u16 *)(self + 0xb8) = 0;
    *(u16 *)(self + 0xb6) = first_word;
    return 1;
}

// fn_00929c70 exact
s32 WorldClubChamp::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, Fixture *tie, Row1573_418 *extra)
{
    if (stage < 2) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 150, 25);
        } else {
            if (outcome == -2) {
                staff_records->record_yearly_award(club, this->competition, 1052, 25);
                return 0;
            }
        }
    } else {
        if (stage == 2) {
            if (outcome == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)tie, extra);
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)tie, extra);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_cup_third_place(club, (MatchFixture *)tie, extra);
                return 0;
            }
            return -1;
        }
    }
    return 0;
}

// fn_00929d40 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

u32 League::start_new_season_world_club_champ()
{
    CompStats *compstats;
    char *fixtures;
    this->season_recorded = 0;
    free_table(0);
    fixtures = (char *)this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    compstats = this->stats;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    s32 i = 0;
    if ((s32)this->current_stage >= 0) {
        do {
            League *stage = (League *)((s32 *)this->child_stages)[i];
            if (stage != 0) {
                ((V0_0 *)stage)->call(1);
            }
            i++;
        } while (i <= (s32)this->current_stage);
    }
    this->year += 2;
    this->current_stage = (Club *)-1;
    host_countries->pick_random_hosts();
    this->is_stage_created = 0;
    return ((V8c_1 *)this)->call();
}

// fn_00929dd0 exact
void WorldClubChamp::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(world_club_champ_source, 735);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 2:
        build_finals_stage();
        break;
    }
}

// fn_00929e60 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_world_club_champ()
{
    League *self = this;
    u8 frame[4];
    s32 round_count;
    s32 stage_name_id;
    s32 result;
    s32 *second_slot;
    s32 *slot;
    s32 teams = allocate(16);
    if (teams == 0) {
        REPORT_ERROR(world_club_champ_source, 770);
        result = 0;
        return result;
    }
    s32 offset = 0;
    slot = (s32 *)teams;
    do {
        offset += 12;
        *slot = *(s32 *)(offset + (s32)self->entry_list - 8);
        slot++;
    } while (offset < 48);
    s32 fixtures = ((V3c_0 *)self)->call(0, (u32)&round_count, (u32)&stage_name_id, 0);
    *(s32 *)self->child_stages = (s32)new LeagueStageObject((s32)self, 4, teams, 1, (s32)self->competition, fixtures, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, 0, stage_name_id, self->importance_rating, 2, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(fixtures);
    if (*(s32 *)self->child_stages == 0) {
        REPORT_ERROR(world_club_champ_source, 792);
        result = 0;
        return result;
    }
    self->current_stage = 0;
    ((League *)*(s32 *)self->child_stages)->send_group_draw_news();
    s32 second_offset = 0;
    second_slot = (s32 *)teams;
    do {
        second_offset += 12;
        *second_slot = *(s32 *)(second_offset + (s32)self->entry_list - 4);
        second_slot++;
    } while (second_offset < 48);
    s32 second_fixtures = ((V3c_0 *)self)->call(1, (u32)&round_count, (u32)&stage_name_id, 0);
    *(s32 *)((s32)self->child_stages + 4) = (s32)new LeagueStageObject((s32)self, 4, teams, 1, (s32)self->competition, second_fixtures, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, 1, stage_name_id, self->importance_rating, 2, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(second_fixtures);
    if (*(s32 *)((s32)self->child_stages + 4) == 0) {
        REPORT_ERROR(world_club_champ_source, 818);
        result = 0;
        return result;
    }
    self->current_stage = (Club *)1;
    ((League *)*(s32 *)((s32)self->child_stages + 4))->send_group_draw_news();
    free_memory(teams);
    result = 1;
    return result;
    return result;
}

// fn_0092a140 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
struct R59 { u8 b[59]; };
struct V0_0 {  virtual void call(s32); };
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void WorldClubChamp::build_finals_stage()
{
    u8 frame[4];
    s32 round_count;
    s32 stage_name_id;
    Club *second_group_second;
    s32 *teams;
    Club *first_group_second;
    Club *runner_up;
    Cup *cup;
    League *runners_table;
    teams = (s32 *)allocate(16);
    runners_table = 0;
    if (teams == 0) {
        REPORT_ERROR(world_club_champ_source, 852);
    } else {
        *teams = *(s32 *)this->table;
        teams[1] = *(s32 *)*(s32 *)(this->stages->first_group_stage + 177);
        teams[2] = *(s32 *)*(s32 *)(this->stages->second_group_stage + 177);
        runners_table = (League *)new LeagueStageObject((s32)this, 3, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, 0, (s32)this + 197, (s32)this + 190, this->year, -2, 0, 0, 1, 0, 2, -1, 0, 2);
        for (s8 group = -1; group < 2; group++) {
            if (group == -1) {
                *(R59 *)runners_table->table_entries = ((R59 *)this->table)[1];
            } else {
                ((R59 *)runners_table->table_entries)[group + 1] = ((R59 *)*(s32 *)(((s32 *)this->stages)[group] + 177))[1];
            }
            runners_table->table_entries[group + 1].match_results = 0;
            runners_table->table_entries[group + 1].head_to_head = 0;
        }
        runners_table->sort_table(0);
        teams[3] = (s32)runners_table->table_entries->club;
        if (runners_table != 0) {
            ((V0_0 *)runners_table)->call(1);
        }
        s32 fixtures = ((V3c_1 *)this)->call(2, (u32)&round_count, (u32)&stage_name_id, 0);
        this->stages->final_cup = (Cup *)new CupStageObject((s32)this, 4, (s32)teams, round_count, (s32)this->competition, fixtures, this->year, 2, 2, stage_name_id, 20, 0, 0, 0, 0);
        free_memory(fixtures);
        free_memory((s32)teams);
        cup = this->stages->final_cup;
        if (cup == 0) {
            REPORT_ERROR(world_club_champ_source, 903);
        } else {
            cup->advance_to_round(0);
            this->current_stage = 2;
            if (finance_manager->get_club_finances((Club *)*(s32 *)(this->table + 118)) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(this->table + 118)))->add_other_income(0x2625a0);
            }
            if (finance_manager->get_club_finances((Club *)*(s32 *)(this->table + 177)) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(this->table + 177)))->add_other_income(0x2625a0);
            }
            if (finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->first_group_stage + 177) + 118)) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->first_group_stage + 177) + 118)))->add_other_income(0x2625a0);
            }
            if (finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->first_group_stage + 177) + 177)) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->first_group_stage + 177) + 177)))->add_other_income(0x2625a0);
            }
            if (finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->second_group_stage + 177) + 118)) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->second_group_stage + 177) + 118)))->add_other_income(0x2625a0);
            }
            if (finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->second_group_stage + 177) + 177)) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->second_group_stage + 177) + 177)))->add_other_income(0x2625a0);
            }
            runner_up = (Club *)*(s32 *)(this->table + 59);
            if (teams[3] != (s32)runner_up && finance_manager->get_club_finances(runner_up) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(this->table + 59)))->add_other_income(0x2625a0);
            }
            first_group_second = (Club *)*(s32 *)(*(s32 *)(this->stages->first_group_stage + 177) + 59);
            if (teams[3] != (s32)first_group_second && finance_manager->get_club_finances(first_group_second) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->first_group_stage + 177) + 59)))->add_other_income(0x2625a0);
            }
            second_group_second = (Club *)*(s32 *)(*(s32 *)(this->stages->second_group_stage + 177) + 59);
            if (teams[3] != (s32)second_group_second && finance_manager->get_club_finances(second_group_second) != 0) {
                ((Finance2 *)finance_manager->get_club_finances((Club *)*(s32 *)(*(s32 *)(this->stages->second_group_stage + 177) + 59)))->add_other_income(0x2625a0);
            }
        }
    }
}

// fn_0092a6b0 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_world_club_champ(s32 date, NewsObject2 *allow_setup)
{
    s32 date_value;
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    *(Words2 *)&date_value = *(Words2 *)date;
    s16 year = date_2.year;
    s32 stored_date = *(s32 *)&date_2;
    if (date_earlier((u32)&date_value, (u32)&date_2) != 0) {
        return (s8)0;
    }
    *(Words2 *)&date_value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&date_value + 2) == year && (s16)date_value == (s16)stored_date && this->is_stage_created == 0 && allow_setup == 0) {
        collect_entrants_world_club_champ();
        ((V5c_0 *)this)->call();
        if (init_group_clubs_world_club_champ() == 0) {
            REPORT_ERROR(world_club_champ_source, 967);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(world_club_champ_source, 974);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(world_club_champ_source, 981);
            return (s8)0;
        }
        build_group_stage_world_club_champ();
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, allow_setup);
}

// fn_0092a8b0 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 UEFA_CUP[];
extern "C" u8 AFRICA[];
extern "C" u8 ASIA[];
extern "C" u8 EUROPE[];
extern "C" u8 NORTH_AMERICA[];
extern "C" u8 OCEANIA[];
extern "C" u8 SOUTH_AMERICA[];
extern "C" u8 world_club_champ_source[];
extern "C" u8 nation_count[];
extern "C" u8 message_text[];
extern "C" u8 host_countries[];
extern "C" u8 left_button_down[];
u32 show_message(u32, u32, u32);  // fn_005e8290
u32 random_below(u32);  // fn_0090cfc0
u32 version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, u32, u32);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct T {
    u8 get_host_nations(u32, u16, u32, u32, u32);  // fn_005fa730
    u32 collect_entrants_world_club_champ();  // fn_0092a8b0
    u32 pick_continent_club(u32, u32, u32, s16, u32);  // fn_0092ae60
};

u32 T::collect_entrants_world_club_champ()
{
    League *self = (League *)((u32)this);
    u8 scratch_0[4];
    u8 scratch_4[4];
    u8 scratch_8[256];
    u8 scratch_108[256];
    *(u32 *)((s32)self + 0xf2) = 12;
    u32 eax = allocate(0x30);
    *(u32 *)((s32)self + 0xee) = eax;
    if (eax == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)world_club_champ_source, 0, 0, (u32)file_name, (u32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x3fb);
            show_message((u32)error_title, (u32)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return 0;
    }
    if (((T *)*(u32 *)host_countries)->get_host_nations(*(u32 *)(u32)self->competition, *(u16 *)((s32)self + 0x40), (u32)scratch_0, (u32)scratch_4, 1) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)world_club_champ_source, 0, 0, (u32)file_name_1, (u32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x402);
            show_message((u32)error_title, (u32)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        *(u32 *)scratch_0 = random_below(*(u32 *)nation_count);
    }
    do {
        *(u32 *)((u32)self->entry_list + 0 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)AFRICA, 0xffffffffu, (u32)self->entry_list, 0, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 1 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)AFRICA, 0xffffffffu, (u32)self->entry_list, 1, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 2 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)ASIA, 0xffffffffu, (u32)self->entry_list, 2, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 3 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)ASIA, 0xffffffffu, (u32)self->entry_list, 3, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 4 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)EUROPE, 0xffffffffu, (u32)self->entry_list, 4, 0xffffffffu);
    } while (0);
    *(u32 *)((u32)self->entry_list + 0x14) = ((T *)(s32)self)->pick_continent_club(*(u32 *)EUROPE, 0xffffffffu, (u32)self->entry_list, 5, *(u32 *)UEFA_CUP);
    do {
        *(u32 *)((u32)self->entry_list + 6 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)NORTH_AMERICA, 0xffffffffu, (u32)self->entry_list, 6, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 7 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)NORTH_AMERICA, 0xffffffffu, (u32)self->entry_list, 7, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 8 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)OCEANIA, 0xffffffffu, (u32)self->entry_list, 8, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 9 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)SOUTH_AMERICA, 0xffffffffu, (u32)self->entry_list, 9, 0xffffffffu);
    } while (0);
    do {
        *(u32 *)((u32)self->entry_list + 10 * 4) = ((T *)(s32)self)->pick_continent_club(*(u32 *)SOUTH_AMERICA, 0xffffffffu, (u32)self->entry_list, 10, 0xffffffffu);
    } while (0);
    *(u32 *)((u32)self->entry_list + 0x2c) = ((T *)(s32)self)->pick_continent_club(0xffffffffu, *(u32 *)scratch_0, (u32)self->entry_list, 11, 0xffffffffu);
    return 1;
}

// fn_0092aba0 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void WorldClubChamp::rank_entrants()
{
    char unused[512];
    if (this->statistics == 0) {
        REPORT_ERROR(world_club_champ_source, 1065);
        return;
    }
    here::sort_array((s32)this->entrants, *(s32 *)&this->field_f2, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)*(s32 *)this->entrants, 1);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 4), 2);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 8), 3);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 12), 4);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 16), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 20), 5);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 24), 7);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 28), 7);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 32), 7);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 36), 10);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 40), 10);
    this->statistics->add_club_result((Club *)*(s32 *)(this->entrants + 44), 10);
    shuffle_pointers(this->entrants, this->field_f2);
}

// fn_0092ad50 exact
void WorldClubChamp::set_club_status_2(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    u8 *record = (u8 *)this->statistics->find_club_record(club);
    if (stage < 2) {
        switch (second_place) {
        case 1:
        case 2:
            second_place = 1;
            break;
        case 3:
            second_place = 7;
            break;
        case 4:
            second_place = 10;
            break;
        }
        switch (last_place) {
        case 1:
            last_place = 4;
            break;
        case 2:
            last_place = 5;
            break;
        case 3:
            last_place = 7;
            break;
        case 4:
            last_place = 10;
            break;
        }
        switch (top_place) {
        case 1:
            top_place = 1;
            break;
        case 2:
            top_place = 5;
            break;
        case 3:
            top_place = 7;
            break;
        case 4:
            top_place = 10;
            break;
        }
    }
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
}

// fn_0092ae60 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

Club *League::pick_continent_club(s32 continent, s32 nation, char *chosen, s16 chosen_count, s32 comp_id)
{
    struct Frame {
        u8 unused[512];
        s32 values[2000];
    } frame;
    s32 fallback_index;
    Club *latest_placed_club;
    Club *winner;
    s32 nation_pick_index;
    s32 nation_found_total;
    s32 nation_candidate_count;
    s16 nation_chosen_index;
    Club *nation_candidate;
    Club **club_2;
    s16 chosen_limit;
    s32 nation_top_count;
    s16 i;
    Competition *competition;
    s16 competition_index;
    s32 nation_offset;
    s32 nation_slot;
    s16 j;
    s16 k;
    s32 competition_position;
    s32 real_club_total;
    s32 scan_index;
    Club *club_cursor;
    s32 reputation_floor;
    Nation *scanned_nation;
    s32 *season_entry;
    s32 season_nation;
    s32 continent_fallback_index;
    s32 continent_pick_index;
    s32 continent_found_total;
    s32 found;
    s16 continent_chosen_index;
    Club *continent_candidate;
    Club **club_4;
    s32 continent_top_count;
    s32 club_total;
    s32 n;
    Club *club_5;
    s32 min_reputation;
    Continent *continent_of_club;
    Nation *club_nation;
    s16 winner_check_index;
    Competition *comp;
    Competition *competition_table_2;
    s32 default_comp;
    s32 continent_slot;
    s16 winner_scan_index;
    s32 *entry;
    s32 slot_continent;
    comp = 0;
    if (continent != -1) {
        continent_slot = 0;
        entry = (s32 *)nation_slot_continents;
        while ((s32)entry < (s32)nation_slot_continents_end) {
            slot_continent = *entry;
            competition_table_2 = competitions;
            if (slot_continent != 0 && *(s32 *)slot_continent == continent && entry[-1] == 0) {
                comp = (Competition *)*(s32 *)((u32)nation_slot_competitions + continent_slot * 72);
                break;
            }
            entry += 18;
            continent_slot++;
        }
        if (comp == 0) {
            if (continent == ASIA) {
                default_comp = ASIAN_SUPER_CUP;
                comp = &competition_table_2[default_comp];
            } else if (continent == OCEANIA) {
                default_comp = OCEANIA_CLUB_CHAMPIONSHIP;
                comp = &competition_table_2[default_comp];
            } else if (continent == NORTH_AMERICA) {
                default_comp = CONCACAF_CHAMPIONS_CUP;
                comp = &competition_table_2[default_comp];
            }
        }
        if (comp_id != -1) {
            comp = &competition_table_2[comp_id];
        }
        if (comp != 0 && (is_continent_selected(&continents[continent]) != 0 || this->year == 2001)) {
            winner = get_latest_placed_club(comp, 0);
            if (winner != 0) {
                for (winner_scan_index = 0; winner_scan_index < chosen_count; winner_scan_index++) {
                    if (((s32 *)chosen)[winner_scan_index] == (s32)winner) {
                        winner = get_latest_placed_club(comp, 1);
                        break;
                    }
                }
                winner_check_index = 0;
                if (chosen_count > 0) {
                    while (1) {
                        if (((s32 *)chosen)[winner_check_index] != (s32)winner) {
                            winner_check_index++;
                            if (winner_check_index >= chosen_count) {
                                return winner;
                            }
                        } else {
                            break;
                        }
                    }
                } else {
                    return winner;
                }
            }
        }
        found = 0;
        min_reputation = 0x1388;
        while ((s16)found < 6) {
            if ((s16)min_reputation <= -2000) {
                break;
            }
            club_5 = clubs;
            club_total = club_count - nation_count * 2;
            n = 0;
            if (club_total > 0) {
                found = 0;
                do {
                    club_nation = club_5->nation;
                    if (club_nation != 0) {
                        continent_of_club = club_nation->continent;
                        if (continent_of_club != 0) {
                            if (continent_of_club->id == continent && club_5->reputation >= (s16)min_reputation) {
                                frame.values[(s16)found++] = (s32)club_5;
                                if ((s16)found >= 2000) {
                                    break;
                                }
                            }
                        }
                    }
                    n++;
                    club_5++;
                } while (n < club_total);
            } else {
                found = 0;
            }
            min_reputation -= 1500;
        }
        continent_top_count = 4;
        if ((s16)found <= 4) {
            continent_top_count = (s16)found;
        }
        here::shuffle_top_clubs((u32)frame.values, found, continent_top_count);
        continent_found_total = (s16)found;
        continent_pick_index = 0;
        if (continent_found_total > 0) {
            club_4 = (Club **)frame.values;
            while (1) {
                continent_chosen_index = 0;
                if (chosen_count > 0) {
                    continent_candidate = *club_4;
                    while (1) {
                        if (((s32 *)chosen)[continent_chosen_index] != (s32)continent_candidate) {
                            continent_chosen_index++;
                            if (continent_chosen_index >= chosen_count) {
                                return (Club *)frame.values[continent_pick_index];
                            }
                        } else {
                            break;
                        }
                    }
                    continent_pick_index++;
                    club_4++;
                    if (continent_pick_index >= continent_found_total) {
                        break;
                    }
                } else {
                    return (Club *)frame.values[continent_pick_index];
                }
            }
        }
        REPORT_ERROR(world_club_champ_source, 1276);
        continent_fallback_index = random_below(club_count - nation_count * 2);
        return &clubs[continent_fallback_index];
    }
    nation_slot = 0;
    season_entry = (s32 *)nation_season_table;
    while ((s32)season_entry < (s32)&active_nation_count) {
        season_nation = *season_entry;
        if (season_nation != 0 && *(s32 *)season_nation == nation) {
            nation_offset = nation_slot * 72;
            competition_index = 0;
            if (*(s32 *)((u32)nation_competition_counts + nation_offset) > 0) {
                competition_position = 0;
                do {
                    if (has_club_league_table(*(s32 *)*(s32 *)(((s32 *)*(s32 *)((u32)nation_competition_lists + nation_offset))[competition_position] + 4)) != 0) {
                        competition = (Competition *)*(s32 *)(((s32 *)*(s32 *)((u32)nation_competition_lists + nation_offset))[competition_index] + 4);
                        if (competition != 0 && (competition->nation->league_selected != 0 || this->year == 2001)) {
                            latest_placed_club = get_latest_placed_club(competition, 0);
                            for (k = 0; k < chosen_count; k++) {
                                if (((s32 *)chosen)[k] == (s32)latest_placed_club) {
                                    latest_placed_club = get_latest_placed_club(competition, 1);
                                    break;
                                }
                            }
                            for (j = 0; j < chosen_count; j++) {
                                if (((s32 *)chosen)[j] == (s32)latest_placed_club) {
                                    latest_placed_club = get_latest_placed_club(competition, 2);
                                    break;
                                }
                            }
                            for (i = 0; i < chosen_count; i++) {
                                if (((s32 *)chosen)[i] == (s32)latest_placed_club) {
                                    goto loop_done;
                                }
                            }
                            return latest_placed_club;
                        }
                        goto loop_done;
                    }
                    competition_index++;
                    competition_position = competition_index;
                } while (competition_position < *(s32 *)((u32)nation_competition_counts + nation_offset));
                break;
            }
            break;
        }
        season_entry += 18;
        nation_slot++;
    }
loop_done:;
    real_club_total = club_count - nation_count * 2;
    reputation_floor = 0x1388;
    chosen_limit = chosen_count;
    do {
        club_cursor = clubs;
        scan_index = 0;
        if (real_club_total > 0) {
            nation_candidate_count = 0;
            do {
                scanned_nation = club_cursor->nation;
                if (scanned_nation != 0) {
                    if (scanned_nation->id == nation && club_cursor->reputation >= (s16)reputation_floor) {
                        frame.values[(s16)nation_candidate_count++] = (s32)club_cursor;
                        if ((s16)nation_candidate_count >= 1000) {
                            chosen_limit = chosen_count;
                            break;
                        }
                    }
                    chosen_limit = chosen_count;
                }
                scan_index++;
                club_cursor++;
            } while (scan_index < real_club_total);
        } else {
            nation_candidate_count = 0;
        }
        reputation_floor -= 1500;
    } while ((s16)nation_candidate_count < 6);
    nation_top_count = 4;
    if ((s16)nation_candidate_count <= 4) {
        nation_top_count = (s16)nation_candidate_count;
    }
    here::shuffle_top_clubs((u32)frame.values, nation_candidate_count, nation_top_count);
    nation_found_total = (s16)nation_candidate_count;
    nation_pick_index = 0;
    if (nation_found_total > 0) {
        club_2 = (Club **)frame.values;
        while (1) {
            nation_chosen_index = 0;
            if (chosen_limit > 0) {
                nation_candidate = *club_2;
                while (1) {
                    if (((s32 *)chosen)[nation_chosen_index] != (s32)nation_candidate) {
                        nation_chosen_index++;
                        if (nation_chosen_index >= chosen_count) {
                            return (Club *)frame.values[nation_pick_index];
                        }
                    } else {
                        break;
                    }
                }
                nation_pick_index++;
                club_2++;
                if (nation_pick_index < nation_found_total) {
                    chosen_limit = chosen_count;
                } else {
                    break;
                }
            } else {
                return (Club *)frame.values[nation_pick_index];
            }
        }
    }
    REPORT_ERROR(world_club_champ_source, 1366);
    fallback_index = random_below(club_count - nation_count * 2);
    return &clubs[fallback_index];
}
