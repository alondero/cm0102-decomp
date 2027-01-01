// kor_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0066ae70 exact
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0066ae70_0066b0a0 : fn_00682200_00682300 { fn_0066ae70_0066b0a0(s16, s32); virtual ~fn_0066ae70_0066b0a0(); virtual void fn_00685d30(); virtual void fn_0066bd60(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0066b130(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0066bcc0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0066ae70_0066b0a0::fn_0066ae70_0066b0a0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 42;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((KorLeague *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(kor_league_source, 71);
        } else {
            if (self->collect_division_clubs_kor_league() == 0) {
                REPORT_ERROR(kor_league_source, 78);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(kor_league_source, 85);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(kor_league_source, 94);
                    } else {
                        comp_stats = (CompStats *)new fn_0049ee70((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(kor_league_source, 101);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_0066b080 exact
KorLeague *KorLeague::delete_this(u32 flags)
{
    KorLeague *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0066b0a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_0066b0a0 : fn_00682300 { virtual ~fn_0066b0a0(); virtual void fn_00685d30(); virtual void fn_0066bd60(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0066b130(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_0066bcc0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0066b0a0::~fn_0066b0a0()
{
    u8 *self = (u8 *)this;
    ((League *)self)->free_table(0);
    u32 pointer = *(u32 *)(self + 186);
    if (pointer != 0) {
        free_memory(pointer);
        *(u32 *)(self + 186) = 0;
    }
    pointer = *(u32 *)(self + 8);
    if (pointer != 0) {
        ((T *)pointer)->fn_0049f450();
        delete_object((s32)pointer);
    }
}

// fn_0066b130 exact
Row65_46 *KorLeague::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    Row65_46 *rounds;
    s16 year;
    if (stage != -1) {
        goto finish_l;
    }
    if (flag_out != 0) {
        *(s32 *)flag_out = 1;
    }
    *(s16 *)count_out = 27;
    *(s16 *)extra_out = 0;
    rounds = (Row65_46 *)allocate(1755);
    if (rounds == 0) {
        REPORT_ERROR(kor_league_source, 161);
    } else {
        year = this->year;
        if (year == 2002) {
            set_round_date((s32)rounds, 0, 28, 6, 0, 5, 1, 2002, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 1, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 4, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 8, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 11, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 15, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 18, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 22, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 25, 7, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 29, 7, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 1, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 4, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 8, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 12, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 15, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 19, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 22, 8, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 26, 8, 0, 2, 2, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 29, 8, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 3, 9, 0, 2, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 6, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 10, 9, 0, 2, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 13, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 17, 9, 0, 2, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 20, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 24, 9, 0, 2, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 27, 9, 0, 5, 2, this->year, 0);
            set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
            return rounds;
        }
        set_round_date((s32)rounds, 0, 16, 5, 0, 5, 1, year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 20, 5, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 23, 5, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 27, 5, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 30, 5, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 7, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 11, 6, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 14, 6, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 21, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 25, 6, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 28, 6, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 1, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 18, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 22, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 25, 7, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 1, 8, 0, 5, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 5, 8, 0, 2, 2, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 8, 8, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 19, 8, 0, 2, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 22, 8, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 26, 8, 0, 2, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 13, 9, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 17, 9, 0, 2, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 20, 9, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 24, 9, 0, 2, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 26, 27, 9, 0, 5, 2, this->year, 0);
        set_round_draw(rounds, 26, 0, -1, -1, -1, 0);
        return rounds;
    }
finish_l:;
    return 0;
}

// fn_0066bba0 exact
u32 League::collect_division_clubs_kor_league()
{
    League *self = this;
    char work[512];
    char *allocation;
    Club *club;
    Competition *nation;
    Competition *target;
    u8 selected = 0;
    self->team_count = 10;
    allocation = (char *)allocate(0x24e);
    self->table_entries = (LeagueTableEntry4 *)allocation;
    if (allocation == 0) {
        split_path(kor_league_source, 0, 0, &work[256], work);
        print_to_text(message_text, error_format, version_text(), &work[256], work, 0x1a1);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    u32 index = 0;
    if ((s32)count > 0) {
        do {
            nation = club->division;
            if (nation != 0) {
                target = self->competition;
                if (nation == target) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == (s16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            index++;
            club++;
        } while ((s32)index < (s32)count);
    }
    if ((s16)(s8)selected != (s16)self->team_count) {
        return 0;
    }
    self->prize_pool = self->get_prize_pool(10000);
    self->field_e1 = 1;
    return 1;
}

// fn_0066bcc0 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 KorLeague::set_up_rules_2()
{
    this->field_ab = 0;
    this->field_db = 0;
    this->field_be = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_3c = 3;
    this->points_for_win = 3;
    this->field_c7 = 3;
    this->field_4a = 3;
    this->field_c4 = 2;
    this->field_c6 = 2;
    this->field_52 = 2;
    this->points_for_draw = 1;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_0066bd60 exact
SLOT(41, Va4_0, void, ());
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_kor_league()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Va4_0 *)this)->call();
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
        REPORT_ERROR(kor_league_source, 518);
        return;
    }
    if (collect_division_clubs_kor_league() == 0) {
        REPORT_ERROR(kor_league_source, 525);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(kor_league_source, 531);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(kor_league_source, 538);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
