// rus_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007e9ec0 exact
struct Words2 {
    u32 at[2];
};
SLOT(3, Vc_0, s8, ());
SLOT(2, V8_1, void, ());

void Cup::update_for_date_rus_first(s32 date, s32 news)
{
    char text[8];
    char unused[8];
    if (news != 0 && ((Vc_0 *)this)->call() != 0) {
        *(Words2 *)text = *(Words2 *)&Date(1, 5, year_of((Date *)date), -1);
        if (*(Date *)text == *(Date *)date) {
            ((V8_1 *)this)->call();
        }
    }
    update_on_date(date, news);
}

// fn_007e9f30 exact
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_007e9f30_007ea160 : fn_00682200_00682300 { fn_007e9f30_007ea160(s16, s32); virtual ~fn_007e9f30_007ea160(); virtual void fn_00685d30(); virtual void fn_007ea8c0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007ea220(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007ea810(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_007e9f30_007ea160::fn_007e9f30_007ea160(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 39;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((RusFirst *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(rus_first_source, 74);
        } else {
            if (self->pick_russian_first_clubs() == 0) {
                REPORT_ERROR(rus_first_source, 81);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(rus_first_source, 88);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(rus_first_source, 95);
                    } else {
                        stats = (CompStats *)new fn_0049ee70((s32)self);
                        self->stats = stats;
                        if (stats == 0) {
                            REPORT_ERROR(rus_first_source, 102);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_007ea140 exact
struct T {
    void fn_007ea160();
};

char *RusFirst::delete_this(u8 delete_flags)
{
    char *result = (char *)this;
    ((T *)result)->fn_007ea160();
    if ((delete_flags & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_007ea160 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_007ea160 : fn_00682300 { virtual ~fn_007ea160(); virtual void fn_00685d30(); virtual void fn_007ea8c0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_007ea220(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_007ea810(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_007ea160::~fn_007ea160()
{
    League *self = (League *)this;
    char *released;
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
            Block42 *vtable = element->vtable;
            slot = (void (__fastcall *)(u32, u32))vtable->field_0;
            ((V0_0 *)element)->call(1u);
        }
    }
    free_memory((s32)self->child_stages);
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->fn_0049f450();
        delete_object((s32)extra);
    }
}

// fn_007ea220 exact
Row65_46 *RusFirst::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 36;
        *(s16 *)out_points = 0;
        Row65_46 *rounds = (Row65_46 *)allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(rus_first_source, 170);
        } else {
            set_round_date((s32)rounds, 0, 1, 3, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 1, 7, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 2, 14, 3, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 3, 20, 3, 0, 4, 2, this->year, 0);
            set_round_date((s32)rounds, 4, 26, 3, 0, 3, 2, this->year, 0);
            set_round_date((s32)rounds, 5, 2, 4, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 6, 8, 4, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 7, 14, 4, 0, 0, 2, this->year, 0);
            set_round_date((s32)rounds, 8, 20, 4, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 9, 26, 4, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 10, 1, 5, 0, 4, 2, this->year, 0);
            set_round_date((s32)rounds, 11, 7, 5, 0, 3, 2, this->year, 0);
            set_round_date((s32)rounds, 12, 13, 5, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 13, 19, 5, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 14, 25, 5, 0, 0, 2, this->year, 0);
            set_round_date((s32)rounds, 15, 4, 6, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 16, 10, 6, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 17, 14, 6, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 18, 25, 6, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 19, 31, 6, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 20, 6, 7, 0, 0, 2, this->year, 0);
            set_round_date((s32)rounds, 21, 12, 7, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 22, 18, 7, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 23, 24, 7, 0, 4, 2, this->year, 0);
            set_round_date((s32)rounds, 24, 30, 7, 0, 3, 2, this->year, 0);
            set_round_date((s32)rounds, 25, 5, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 26, 9, 8, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 27, 13, 8, 0, 3, 2, this->year, 0);
            set_round_date((s32)rounds, 28, 19, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 29, 25, 8, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 30, 1, 9, 0, 0, 2, this->year, 0);
            set_round_date((s32)rounds, 31, 7, 9, 0, 6, 1, this->year, 0);
            set_round_date((s32)rounds, 32, 13, 9, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 33, 20, 9, 0, 5, 1, this->year, 0);
            set_round_date((s32)rounds, 34, 26, 9, 0, 4, 2, this->year, 0);
            set_round_date((s32)rounds, 35, 1, 10, 0, 3, 2, this->year, 0);
            for (s32 i = 0; (s16)i < 36; i++) {
                set_round_draw(rounds, i, 0, -1, -1, -1, 0);
            }
            return rounds;
        }
    }
    return 0;
}

// fn_007ea6c0 exact
namespace here {
    void fn_004afbd0(s32, s16, s16);
}

u32 League::pick_russian_first_clubs()
{
    Club *club[18];
    char unused[256];
    char unused_2[256];
    Club *club_2;
    Competition *division;
    char *table;
    s8 count = 0;
    this->team_count = 18;
    table = (char *)allocate(1062);
    this->table_entries = (LeagueTableEntry4 *)table;
    if (table == 0) {
        REPORT_ERROR(rus_first_source, 240);
    } else {
        s32 total = club_count;
        club_2 = clubs;
        s16 i = 0;
        if (total > 0) {
            s32 division_id = RUSSIAN_FIRST_DIVISION;
            do {
                division = club_2->division;
                if (division != 0 && division->id == division_id && count < 18) {
                    club[count++] = club_2;
                }
                i++;
                club_2++;
            } while (i < total);
        }
        s16 wanted = this->team_count;
        if (count >= wanted) {
            here::fn_004afbd0((u32)club, count, wanted);
            for (s16 j = 0; j < count; j++) {
                if (j < this->team_count) {
                    set_table_entry(j, club[j], 0, 0);
                } else {
                    club[j]->division = &competitions[RUSSIAN_SECOND_DIVISION_SOUTH];
                }
            }
            return 1;
        }
    }
    return 0;
}

// fn_007ea810 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 RusFirst::set_up_rules_2()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 3;
    this->field_c6 = 4;
    this->field_c7 = 1;
    this->field_c8 = 2;
    this->field_be = 2;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 3;
    s32 next_id = RUSSIAN_PREMIER_DIVISION;
    this->field_1c = next_id;
    this->field_20 = -1;
    this->field_52 = 2;
    this->field_4a = 3;
    this->field_49 = 7;
    this->matches_per_team = -1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_007ea8c0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_rus_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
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
        REPORT_ERROR(rus_first_source, 360);
        return;
    }
    if (pick_russian_first_clubs() == 0) {
        REPORT_ERROR(rus_first_source, 367);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(rus_first_source, 373);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(rus_first_source, 380);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
