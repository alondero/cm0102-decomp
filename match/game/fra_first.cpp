// fra_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005bb000 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 FraFirst::set_up_rules()
{
    u8 *self = (u8 *)this;
    char *table;
    table = (char *)*(u32 *)self;
    *(u32 *)(self + 40) = 0xf4240;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_005bb030 exact
#pragma pack(push, 1)
struct OwnClub { s32 id; u8 p[101]; s16 rep; };
struct Man { u8 p[87]; OwnClub *club; };
#pragma pack(pop)
inline s32 at(Man *m, s32 id) { return m->club && m->club->id == id; }

s32 FraFirst::choose_winner(s32 person, s32 candidate)
{
    Man *m = (Man *)person;
    Man *o = (Man *)candidate;
    if (at(m, FRENCH_FIRST_DIVISION)) {
        if (o->club == 0) return candidate;
        if (o->club->id != FRENCH_FIRST_DIVISION && o->club->id != FRENCH_SECOND_DIVISION) return candidate;
    } else if (at(m, FRENCH_SECOND_DIVISION)) {
        if (o->club == 0) return candidate;
        if (o->club->rep < competitions[FRENCH_NATIONAL].reputation) return candidate;
    } else if (at(m, FRENCH_NATIONAL)) {
        if (o->club == 0) return candidate;
        if (o->club->rep < competitions[FRENCH_CFA].reputation) return candidate;
    }
    return 0;
}

// fn_005bb100 exact
struct Bits0_4 {
    u8 field : 4;
};

void FraFirst::set_fra_first_flags(s32 record)
{
    if (*(s16 *)(record + 48) == 150) {
        *(u16 *)(record + 77) &= 0xfff5; *(u16 *)(record + 77) |= 5;
    } else {
        *(u16 *)(record + 77) = (s8)((Bits0_4 *)((s32)this + 73))->field | (*(u16 *)(record + 77) & 0xfff0);
    }
    *(u16 *)(record + 77) = (*(u16 *)(record + 77) & 0xff0f) | ((s8)((Bits0_4 *)((s32)this + 74))->field * 16);
}

// fn_005bb160 exact alone
#include "game.h"
#include "classes.h"

namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, ...);  // fn_00944c9f
}

void before() {}

struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
#pragma pack(push, 1)
struct CompetitionObject {  // fn_0048c580_0048c650
    s32 club;
    u8 body1[58];
    s8 flag;
    u8 body2[13];
    s8 kind;
    u8 body3[82];
    CompetitionObject();
    virtual ~CompetitionObject();
};
struct FraFirstObject : CompetitionObject {  // fn_005bbf00_005bb580
    FraFirstObject() { s32 base = *(s32 *)&competitions; s32 i = *(s32 *)&FRENCH_CFA; club = base + i * 107; flag = 1; kind = -1; }
    virtual ~FraFirstObject() {}
};
struct fn_005bbf10_005bb590 : CompetitionObject {
    fn_005bbf10_005bb590() { s32 base = *(s32 *)&competitions; s32 i = *(s32 *)&FRENCH_LOWER_DIVISION; club = base + i * 107; flag = 1; kind = -1; }
    virtual ~fn_005bbf10_005bb590() {}
};
#pragma pack(pop)
struct FrenchCfaLeagueObject { u8 body[0xee]; FrenchCfaLeagueObject(u16); };  // fn_005b91c0
struct FrenchLowerDivisionObject { u8 body[0xee]; FrenchLowerDivisionObject(u16); };  // fn_005bd600
struct T {
    void init_competition();  // fn_0048c580
    s32 setup_league_teams();  // fn_005bc2b0
    s32 set_up_rules_fra_first();  // fn_005bc410
    s32 sort_table(s32);  // fn_006827d0
    s32 make_fixture_list();  // fn_006835c0
    s32 load_stored_league(s32);  // fn_00687b10
    void rank_entrants();  // fn_0068a850
};
struct V0_0 {  virtual void call(s32); };

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct FrenchFirstDivisionObject : LeagueObject {  // fn_005bb160_005bb5e0
    FrenchFirstDivisionObject(s16, s32);
    virtual ~FrenchFirstDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fra_first();  // fn_005bc4d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005bb690
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_fra_first();  // fn_005bc410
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

inline s32 is_at(s32 club, s32 team)
{
    return club != 0 && *(s32 *)club == team;
}
FrenchFirstDivisionObject::FrenchFirstDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    u8 frame[4];
    ((League *)this)->year = year;
    ((League *)this)->competition = (Competition *)competition;
    ((League *)this)->rule_book_index = 12;
    EntrantTrio *cup_stage = (EntrantTrio *)new FraFirstObject;
    ((League *)this)->entry_list = cup_stage;
    s32 cup_stage_b = (u32)new fn_005bbf10_005bb590;
    ((League *)this)->entrant_count = (char *)cup_stage_b;
    if (((T *)this)->load_stored_league(1) == 0) {
        Club *club_index = clubs;
        for (s32 j = 0; j < club_count - nation_count * 2; j++) {
            if ((&club_index[j])->division != 0) {
                if (is_at((s32)(&club_index[j])->division, FRENCH_CFA)) {
                    club_index[j].reserve_division = (&club_index[j])->division;
                    club_index[j].division = &competitions[A_LOWER_DIVISION];
                } else {
                    if (!is_at((s32)(&club_index[j])->division, FRENCH_LOWER_DIVISION)) {
                        continue;
                    }
                    club_index[j].reserve_division = 0;
                    club_index[j].division = &competitions[A_LOWER_DIVISION];
                }
            }
        }
        ((League *)this)->group_index = -1;
        ((League *)this)->current_stage = (Club *)-1;
        ((League *)this)->stage = 0;
        ((League *)this)->child_stages = 0;
        if (((T *)this)->set_up_rules_fra_first() == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path(fra_first_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 101);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            return;
        }
        if (((T *)this)->setup_league_teams() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path(fra_first_source, (char *)0, (char *)0, (char *)file_name_1, (char *)file_type_2);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 108);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            return;
        }
        if (((T *)this)->make_fixture_list() == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path(fra_first_source, (char *)0, (char *)0, (char *)file_name_3, (char *)file_type_4);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_3, file_type_4, 115);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            return;
        }
        if (((T *)this)->sort_table(0) == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                split_path(fra_first_source, (char *)0, (char *)0, (char *)file_name_5, (char *)file_type_6);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 124);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            return;
        }
        CompStats *value = (CompStats *)new CompetitionStatsObject(((s32)this));
        ((League *)this)->stats = value;
        if (value == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path(fra_first_source, (char *)0, (char *)0, (char *)file_name_7, (char *)file_type_8);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 131);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            return;
        }
        ((T *)this)->rank_entrants();
        s32 value_2 = (u32)new FrenchCfaLeagueObject(((League *)this)->year);
        s32 value_3 = (u32)new FrenchLowerDivisionObject(((League *)this)->year);
        if (value_2 != 0) {
            ((V0_0 *)value_2)->call(1);
        }
        if (value_3 != 0) {
            ((V0_0 *)value_3)->call(1);
        }
    }
}

// fn_005bb540 exact
s32 FraFirst::record_match_result(s32 value, s32 value_2)
{
    return 1;
}

// fn_005bb550 exact
s32 FraFirst::always_true_b(s32 value)
{
    return 1;
}

// fn_005bb560 exact
FraFirst *FraFirst::delete_this(u32 flags)
{
    FraFirst *self = this;
    self->reset_fra_first_base();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005bb580 exact
void FraFirst::reset_fra_first_base()
{
    void *self = (void *)this;
    *(u32 *)self = (u32)reset_fra_first_base_text_1;
    ((FraFirst *)self)->free_competition_buffers();
}

// fn_005bb590 exact
FraFirst *FraFirst::delete_this_2(u32 flags)
{
    FraFirst *self = this;
    self->reset_fra_first_base_b();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005bb5b0 exact
void FraFirst::reset_fra_first_base_b()
{
    void *self = (void *)this;
    *(u32 *)self = (u32)reset_fra_first_base_b_text_1;
    ((FraFirst *)self)->free_competition_buffers();
}

// fn_005bb5c0 exact
struct T {
    void destroy_french_top_flight();  // fn_005bb5e0
};

char *FraFirst::delete_fra_first(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->destroy_french_top_flight();
    if ((value & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_005bb5e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct FrenchTopFlightBase : LeagueBase {  // fn_005bb5e0
    virtual ~FrenchTopFlightBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_fra_first();  // fn_005bc4d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005bb690
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_fra_first();  // fn_005bc410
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

FrenchTopFlightBase::~FrenchTopFlightBase()
{
    League *self = (League *)this;
    char *released;
    CompStats *extra;
    char *element;
    void(__fastcall *slot)(u32, u32);
    void(__fastcall *slot_2)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = (char *)self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
    element = (char *)self->entry_list;
    if (element != 0) {
        ((V0_0 *)element)->call(1u);
    }
    element = self->entrant_count;
    if (element != 0) {
        ((V0_0 *)element)->call(1u);
    }
}

// fn_005bb690 exact
s32 FraFirst::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        s32 round_total = 34;
        if (this->year != 2001) {
            round_total = 38;
        }
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = round_total;
        *(s16 *)start_round = 0;
        LeagueRound *rounds = (LeagueRound *)allocate((s16)round_total * 65);
        if (rounds == 0) {
            REPORT_ERROR(fra_first_source, 209);
        } else {
            set_round_date((s32)rounds, 0, 31, 6, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 6, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 14, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 2, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 20, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 28, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 4, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 10, 8, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 6, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 25, 8, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 2, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 8, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 12, 9, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 15, 9, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 23, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 11, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 12, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 6, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 10, 10, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 19, 10, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 27, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 3, 11, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 18, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 15, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 18, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 20, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
            s32 round_index = 21;
            if ((s16)round_total == 38) {
                set_round_date((s32)rounds, 21, 8, 0, 1, 5, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 4, 2, 1, 0);
                set_round_draw((s32)rounds, 21, 1, 4, 2, 1, 0);
                set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
                round_index = 22;
            }
            set_round_date((s32)rounds, round_index, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            if ((s16)round_total == 38) {
                set_round_date((s32)rounds, round_index, 22, 0, 1, 5, 2, this->year, 0);
                set_round_draw((s32)rounds, round_index, 0, 4, 2, 1, 0);
                set_round_draw((s32)rounds, round_index, 1, 4, 2, 1, 0);
                set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
                round_index++;
            }
            set_round_date((s32)rounds, round_index, 26, 0, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 2, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 16, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 27, 1, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, -1, -1, -1, 0);
            round_index++;
            if ((s16)round_total == 38) {
                set_round_date((s32)rounds, round_index, 4, 2, 1, 5, 2, this->year, 0);
                set_round_draw((s32)rounds, round_index, 0, 4, 2, 1, 0);
                set_round_draw((s32)rounds, round_index, 1, 4, 2, 1, 0);
                set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
                round_index++;
            }
            set_round_date((s32)rounds, round_index, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            if ((s16)round_total == 38) {
                set_round_date((s32)rounds, round_index, 18, 2, 1, 5, 2, this->year, 0);
                set_round_draw((s32)rounds, round_index, 0, 4, 2, 1, 0);
                set_round_draw((s32)rounds, round_index, 1, 4, 2, 1, 0);
                set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
                round_index++;
            }
            set_round_date((s32)rounds, round_index, 25, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 29, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, round_index, 2, -1, -1, -1, 0);
            round_index++;
            set_round_date((s32)rounds, round_index, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round_index, 0, -1, -1, -1, 0);
            s32 round = round_index + 1;
            set_round_date((s32)rounds, round, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            if ((s16)(round + 1) != (s16)round_total) {
                REPORT_ERROR(fra_first_source, 434);
            }
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005bc2b0 exact
// number 0x005b8d80

u32 League::setup_league_teams()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 team_count = 0;
    if (this->year == 2001) {
        this->team_count = 18;
    } else {
        this->team_count = 20;
    }
    this->matches_per_team = -1;
    allocate_2 = (char *)allocate(this->team_count * 59);
    s16 index = 0;
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_first_source, 467);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == FRENCH_FIRST_DIVISION) {
                set_table_entry(team_count++, club, 0, 0);
                if (team_count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x30d40);
    this->prize_payout_mode = 1;
    pay_each_club(6000000, 0);
    return 1;
}

// fn_005bc410 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 League::set_up_rules_fra_first()
{
    s16 year = this->year;
    this->times_played = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->fixture_priority = 2;
    this->match_rule_flags = 0;
    this->field_db = 0;
    this->team_label_kind = 1;
    this->sort_rules = 1;
    this->second_tie_break = 2;
    this->third_tie_break = 3;
    this->top_zone_places = 0;
    this->second_zone_places = 0;
    this->lower_zone_places = 0;
    if (year == 2001) {
        this->relegation_places = 2;
    } else {
        this->relegation_places = 3;
    }
    this->table_rule_flags = 131;
    this->substitutes_named = 5;
    this->substitutes_allowed = 3;
    this->higher_division_id = -1;
    s32 division_id = FRENCH_SECOND_DIVISION;
    this->lower_division_id = division_id;
    this->squad_number_flags = 2;
    this->fixture_list = (LeagueRound *)(char *)((V3c_0 *)this)->call(-1, (s32)&this->round_count, (s32)&this->competition_name_id, 0);
    return 1;
}

// fn_005bc4d0 exact
struct FrenchCfaLeagueObject { u8 body[0xee]; FrenchCfaLeagueObject(u16); };  // fn_005b91c0
struct FrenchLowerDivisionObject { u8 body[0xee]; FrenchLowerDivisionObject(u16); };  // fn_005bd600
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());
struct V0_4 {  virtual void call(s32); };

void League::start_new_season_fra_first()
{
    u8 frame[4];
    League *first_league;
    League *second_league;
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(0);
    assign_promotion_places();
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
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(fra_first_source, 581);
    } else if (setup_league_teams() == 0) {
        REPORT_ERROR(fra_first_source, 588);
    } else if (make_fixture_list() == 0) {
        REPORT_ERROR(fra_first_source, 594);
    } else if (sort_table(0) == 0) {
        REPORT_ERROR(fra_first_source, 601);
    } else {
        ((League *)((s32 *)competition_objects)[FRENCH_NATIONAL])->set_club_professional_status(1, 3, -3, 1);
        ((V8_2 *)((s32 *)competition_objects)[FRENCH_SECOND_DIVISION])->call();
        ((V8_2 *)((s32 *)competition_objects)[FRENCH_NATIONAL])->call();
        ((V5c_3 *)this)->call();
        refresh_club_managers();
        officials_2->refresh_competition_officials(this->competition);
        second_league = (League *)new FrenchCfaLeagueObject(this->year);
        first_league = (League *)new FrenchLowerDivisionObject(this->year);
        if (second_league != 0) {
            ((V0_4 *)second_league)->call(1);
        }
        if (first_league != 0) {
            ((V0_4 *)first_league)->call(1);
        }
    }
}

// fn_005bc780 plays
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::assign_promotion_places()
{
    char unused[512];
    Competition *competition;
    Competition *competition_2;
    Club **club_slot;
    Club *clubs_2;
    Competition *reserve_division;
    Competition *division;
    WcAsiaLeague *competition_obj = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + FRENCH_NATIONAL * 4);
    s32 count = 0;
    s32 club_list = allocate(club_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(fra_first_source, 654);
        return;
    }
    clubs_2 = clubs;
    s32 count_2 = 0;
    if (club_count > 0) {
        do {
            division = clubs_2->division;
            if (division != 0 && clubs_2->nation != 0) {
                reserve_division = clubs_2->reserve_division;
                if (reserve_division != 0 && division->id == A_LOWER_DIVISION && reserve_division->id == FRENCH_CFA) {
                    ((s32 *)club_list)[(s16)count++] = (s32)clubs_2;
                }
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
        if ((s16)count != 0) {
            here::shuffle_top_clubs(club_list, count, 4);
            s8 slot_count = 6;
            if (this->year != 2001) {
                slot_count = 4;
            }
            s32 places_left = slot_count;
            if (places_left > 0) {
                club_slot = (Club **)club_list;
                do {
                    move_club_to_division(*club_slot, &competitions[FRENCH_NATIONAL], 1);
                    club_slot++;
                    places_left--;
                } while (places_left != 0);
            }
            for (s32 team_index = 0; team_index < competition_obj->team_count; team_index++) {
                if (*(s8 *)((u32)competition_obj->get_team_entry(team_index) + 55) == 3) {
                    competition_2 = &competitions[A_LOWER_DIVISION];
                    relegate_club(competition_obj->get_team_entry(team_index)->club, competition_2, 1);
                    competition = &competitions[FRENCH_CFA];
                    competition_obj->get_team_entry(team_index)->club->reserve_division = competition;
                }
            }
            free_memory(club_list);
            return;
        }
    }
    free_memory(club_list);
}
