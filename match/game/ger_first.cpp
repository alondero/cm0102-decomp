// ger_first.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005d9930 exact
s32 GerFirst::choose_winner(s32 first_club, s32 second_club)
{
    Competition *second_division;
    Competition *competitions_2;
    Competition *competition;
    Competition *top_division;
    Competition *competition_2;
    Competition *competition_3;
    competitions_2 = competitions;
    top_division = &competitions_2[GERMAN_FIRST_DIVISION];
    second_division = &competitions_2[GERMAN_SECOND_DIVISION];
    competition_2 = (Competition *)*(s32 *)(first_club + 87);
    if ((competition_2 != top_division && competition_2 != second_division)
        || (competition_3 = (Competition *)*(s32 *)(second_club + 87), competition_3 != top_division && competition_3 != second_division)) {
        if (competition_2 == top_division || competition_2 == second_division) {
            return second_club;
        }
        competition = (Competition *)*(s32 *)(second_club + 87);
        if (competition == top_division) {
            return first_club;
        }
        if (competition == second_division) {
            return first_club;
        }
    }
    return 0;
}

// fn_005d99b0 exact
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005d99b0_005d9be0 : fn_00682200_00682300 { fn_005d99b0_005d9be0(s16, s32); virtual ~fn_005d99b0_005d9be0(); virtual void fn_00685d30(); virtual void fn_005db4a0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005d9c70(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005db400(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_005db6c0(); };
#pragma pack(pop)

fn_005d99b0_005d9be0::fn_005d99b0_005d9be0(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 13;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((GerFirst *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(ger_first_source, 71);
        } else {
            if (self->load_top_division_teams() == 0) {
                REPORT_ERROR(ger_first_source, 78);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(ger_first_source, 85);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(ger_first_source, 94);
                    } else {
                        comp_stats = (CompStats *)new fn_0049ee70((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(ger_first_source, 101);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005d9bc0 exact
GerFirst *GerFirst::delete_this(u32 flags)
{
    GerFirst *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005d9be0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_005d9be0 : fn_00682300 { virtual ~fn_005d9be0(); virtual void fn_00685d30(); virtual void fn_005db4a0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005d9c70(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005db400(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_005db6c0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_005d9be0::~fn_005d9be0()
{
    u32 *self = (u32 *)this;
    char *owned_buffer;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_buffer = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_buffer != 0) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->fn_0049f450();
        delete_object((s32)owned);
    }
}

// fn_005d9c70 exact
Row65_46 *GerFirst::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)prize_code = 0;
        Row65_46 *rounds = (Row65_46 *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(ger_first_source, 161);
            return 0;
        } else {
            s16 year = this->year;
            if (year == 2001) {
                set_round_date((s32)rounds, 0, 29, 6, 0, 5, 1, 2001, 0);
                set_round_draw(rounds, 0, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 0, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 5, 7, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 1, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 1, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 12, 7, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 2, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 2, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 19, 7, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 3, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 3, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 3, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 6, 8, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 9, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 5, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 5, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 5, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 16, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 6, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 6, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 6, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 23, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 7, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 7, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 7, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 30, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 8, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 8, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 8, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 14, 9, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 9, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 9, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 9, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 21, 9, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 10, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 10, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 10, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 28, 9, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 11, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 11, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 11, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 4, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 12, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 12, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 12, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 11, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 13, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 13, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 13, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 18, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 14, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 14, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 14, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 15, 25, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 15, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 15, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 15, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 2, 11, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 16, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 16, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 16, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 9, 11, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 17, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 17, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 13, 11, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 16, 11, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 19, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 19, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 19, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 27, 0, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 20, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 20, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 20, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 3, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 21, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 21, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 10, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 22, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 22, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 22, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 17, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 23, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 23, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 23, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 24, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 24, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 24, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 24, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 3, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 25, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 25, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 25, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 10, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 26, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 26, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 26, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 17, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 27, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 27, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 27, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 31, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 28, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 28, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 28, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 7, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 29, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 29, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 29, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 14, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 30, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 30, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 30, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 21, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 31, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 31, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 31, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 28, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
                s16 year_2 = this->year;
                set_round_date((s32)rounds, 33, 5, 4, 1, 5, 1, year_2, 0);
                set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            } else {
                set_round_date((s32)rounds, 0, 12, 7, 0, 5, 1, year, 0);
                set_round_draw(rounds, 0, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 0, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 19, 7, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 1, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 1, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 6, 8, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 9, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 3, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 3, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 3, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 16, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 4, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 4, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 4, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 23, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 5, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 5, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 5, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 30, 8, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 6, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 6, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 6, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 14, 9, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 7, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 7, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 7, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 21, 9, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 8, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 8, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 8, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 28, 9, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 9, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 9, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 9, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 4, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 10, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 10, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 10, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 11, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 11, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 11, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 11, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 18, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 12, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 12, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 12, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 25, 10, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 13, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 13, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 13, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 2, 11, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 14, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 14, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 14, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 15, 9, 11, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 15, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 15, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 15, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 13, 11, 0, 2, 2, this->year, 0);
                set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 16, 11, 0, 5, 1, this->year, 0);
                set_round_draw(rounds, 17, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 17, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 17, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 27, 0, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 18, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 18, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 18, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 3, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 19, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 19, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 19, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 10, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 20, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 20, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 20, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 17, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 21, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 21, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 21, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 24, 1, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 22, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 22, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 22, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 3, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 23, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 23, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 23, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 10, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 24, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 24, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 24, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 17, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 25, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 25, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 25, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 31, 2, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 26, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 26, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 26, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 7, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 27, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 27, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 27, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 14, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 28, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 28, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 28, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 21, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 29, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 29, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 29, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 28, 3, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 30, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 30, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 30, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 5, 4, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 31, 0, 6, 1, 1, 0);
                set_round_draw(rounds, 31, 1, 6, 1, 1, 0);
                set_round_draw(rounds, 31, 2, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 12, 4, 1, 5, 1, this->year, 0);
                set_round_draw(rounds, 32, 0, -1, -1, -1, 0);
                s16 year_3 = this->year;
                set_round_date((s32)rounds, 33, 19, 4, 1, 5, 1, year_3, 0);
                set_round_draw(rounds, 33, 0, -1, -1, -1, 0);
            }
            return rounds;
        }
    }
    return 0;
}

// fn_005db230 exact
// number 0x4c4b40

u32 League::load_top_division_teams()
{
    char unused[256];
    char unused_2[256];
    Club *member;
    Competition *division;
    char *allocate_2;
    Club *club;
    Club *first_club;
    Competition *division_2;
    s8 team_count = 0;
    this->team_count = 18;
    if (this->year == 2001) {
        first_club = clubs;
        club = first_club;
        for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club = club + 1) {
            division_2 = club->division;
            if (division_2 != 0) {
                s32 division_id = division_2->id;
                if (division_id == GERMAN_REGIONAL_DIVISION_WEST_SOUTHWEST || division_id == GERMAN_REGIONAL_DIVISION_EAST || division_id == GERMAN_REGIONAL_DIVISION_NORTH || division_id == GERMAN_REGIONAL_DIVISION_SOUTH) {
                    club->reserve_division = club->division;
                    club->division = &competitions[GERMAN_REGIONAL];
                }
            }
        }
    }
    allocate_2 = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_first_source, 622);
        return 0;
    }
    member = clubs;
    for (s32 member_index = 0; member_index < club_count; member_index = member_index + 1, member = member + 1) {
        division = member->division;
        if (division != 0 && division->id == GERMAN_FIRST_DIVISION) {
            set_table_entry(team_count++, member, 0, 0);
            if (team_count == this->team_count) {
                break;
            }
        }
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x30d40);
    this->field_e1 = 1;
    pay_each_club(0x4c4b40, 0);
    return 1;
}

// fn_005db400 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 GerFirst::set_up_rules_2()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 2;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->field_ab = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 3;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 3;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = GERMAN_SECOND_DIVISION;
    s[0x4a] = 3;
    s[0x52] = 2;
    s[0x49] = 6;
    ((League *)s)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_005db4a0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_ger_first()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    if (((s32 *)competition_objects)[GERMAN_REGIONAL] != 0) {
        mark_reserve_side_relegations();
    }
    ((Vb0_0 *)this)->call(1);
    if (((s32 *)competition_objects)[GERMAN_REGIONAL] != 0) {
        promote_second_division_clubs();
    } else {
        promote_regional_clubs();
    }
    split_clubs_into_regions();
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
        REPORT_ERROR(ger_first_source, 748);
        return;
    }
    if (load_top_division_teams() == 0) {
        REPORT_ERROR(ger_first_source, 755);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ger_first_source, 761);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(ger_first_source, 768);
        return;
    }
    ((League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION])->adjust_club_values(1, 3, -3, 1);
    ((V8_2 *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION])->call();
    League *regional_league = (League *)((s32 *)competition_objects)[GERMAN_REGIONAL];
    if (regional_league != 0) {
        ((V8_2 *)regional_league)->call();
    }
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_005db6c0 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_ger_first(s32 context)
{
    ((Va4_0 *)((s32 *)competition_objects)[GERMAN_FIRST_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[GERMAN_FIRST_DIVISION], (League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION], 1, 1, -1, -1);
    League *regional_comp = (League *)((s32 *)competition_objects)[GERMAN_REGIONAL];
    if (regional_comp != 0) {
        ((Va4_0 *)regional_comp)->call();
        ((Va4_0 *)*(s32 *)((League *)((s32 *)competition_objects)[GERMAN_REGIONAL])->child_stages)->call();
        swap_promoted_clubs((League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION], (League *)((s32 *)competition_objects)[GERMAN_REGIONAL], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[GERMAN_SECOND_DIVISION], (League *)*(s32 *)((League *)((s32 *)competition_objects)[GERMAN_REGIONAL])->child_stages, 1, 1, -1, -1);
    }
}

// fn_005db7b0 plays
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_regional_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    Competition *competition;
    Club **club;
    Club *club_2;
    Competition *division;
    s32 index = 0;
    WcAsiaLeague *regional_league = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + GERMAN_SECOND_DIVISION * 4);
    s32 candidate_count = 0;
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(ger_first_source, 852);
        return;
    }
    club_2 = clubs;
    if (club_count > 0) {
        do {
            division = club_2->division;
            if (division != 0 && club_2->nation != 0 && division->id == GERMAN_REGIONAL && (get_linked_club(club_2, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0)) {
                ((s32 *)candidates)[(s16)candidate_count++] = (s32)club_2;
            }
            index++;
            club_2++;
        } while (index < club_count);
        if ((s16)candidate_count != 0) {
            here::fn_004afbd0(candidates, candidate_count, 4);
            club = (Club **)candidates;
            for (s32 left = 4; left != 0; left--) {
                move_club_to_division(*club, &competitions[GERMAN_SECOND_DIVISION], 1);
                club++;
            }
            for (s32 i = 0; i < regional_league->team_count; i++) {
                if (*(s8 *)((u32)regional_league->get_team_entry(i) + 55) == 3) {
                    competition = &competitions[GERMAN_REGIONAL];
                    relegate_club(regional_league->get_team_entry(i)->club, competition, 1);
                }
            }
            free_memory(candidates);
            return;
        }
    }
    free_memory(candidates);
}

// fn_005db980 plays
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_second_division_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
        s32 values[200];
    } frame;
    s32 saved_count;
    s32 candidate_count;
    s32 i;
    Club **club;
    s16 count;
    s32 relegated_count;
    s8 count_2;
    s32 value;
    s32 league;
    s32 value_3;
    s32 value_4;
    char *text;
    s32 count_3;
    s32 value_5;
    s32 table_row;
    s32 index;
    Club *club_2;
    s32 division_id;
    Competition *division;
    Club *linked_club;
    Competition *division_2;
    Nation *nation;
    club_2 = clubs;
    value_5 = A_LOWER_DIVISION;
    relegated_count = 0;
    index = 0;
    if (club_count - nation_count * 2 > 0) {
        candidate_count = 0;
        do {
            nation = club_2->nation;
            if (nation != 0 && nation->id == GERMANY) {
                division_2 = club_2->division;
                if (division_2 == 0 || division_2->id == value_5) {
                    linked_club = get_linked_club(club_2, (Person *)&frame.out_info, 1);
                    value_5 = A_LOWER_DIVISION;
                    if (linked_club == 0 || frame.out_info != 0 || ((division = linked_club->division) != 0 && (division_id = division->id) != GERMAN_REGIONAL && division_id != value_5)) {
                        frame.values[(s16)candidate_count++] = (s32)club_2;
                        if ((s16)candidate_count == 200) {
                            break;
                        }
                    }
                }
            }
            index++;
            club_2++;
        } while (index < club_count - nation_count * 2);
    } else {
        candidate_count = 0;
    }
    count_2 = -1;
    value = 255;
    saved_count = candidate_count;
    do {
        text = (char *)competition_objects;
        value_3 = GERMAN_REGIONAL;
        if (count_2 != -1) {
            value_4 = count_2;
            text = (char *)*(s32 *)(((s32 *)text)[value_3] + 12);
            value_3 = value_4;
        }
        league = ((s32 *)text)[value_3];
        count_3 = 0;
        if (*(s16 *)(league + 62) > 0) {
            do {
                table_row = *(s32 *)(league + 177) + count_3 * 59;
                if (*(s8 *)(table_row + 55) == 3) {
                    relegate_club((Club *)*(s32 *)table_row, &competitions[value_5], 1);
                    relegated_count++;
                    *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + count_3 * 59) + 96) = 0;
                    value_5 = A_LOWER_DIVISION;
                    count_2 = value;
                }
                count_3++;
            } while (count_3 < *(s16 *)(league + 62));
            saved_count = candidate_count;
        }
        count_2++;
        value = (u8)count_2;
    } while (count_2 < 1);
    if (((League *)*(s32 *)((s32)competition_objects + GERMAN_REGIONAL * 4))->team_count == 19) {
        relegated_count--;
    }
    count = relegated_count;
    if ((s16)saved_count < (s16)relegated_count) {
        REPORT_ERROR(ger_first_source, 984);
        return;
    }
    here::fn_004afbd0((u32)frame.values, saved_count, relegated_count);
    club = (Club **)frame.values;
    for (i = 0; i < (s16)saved_count; i = i + 1, club = club + 1) {
        if (count == 0) {
            break;
        }
        move_club_to_division(*club, &competitions[GERMAN_REGIONAL], 1);
        count--;
    }
}

// fn_005dbbd0 plays
#pragma optimize("p", on)
#pragma pack(1)

void League::split_clubs_into_regions()
{
    struct Frame {
        s32 values[18];
        s32 values_2[45];
        s32 part_fc;
        s32 values_3[65];
        u8 unused[4];
    } frame;
    s32 i;
    s32 count;
    s32 value;
    s32 count_2;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 count_3;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 count_4;
    s16 south_count;
    Competition *competition;
    Competition *competitions_2;
    s32 value_19;
    s32 value_20;
    s32 count_5;
    s16 north_count;
    Competition *competition_2;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s8 j;
    s32 count_6;
    s32 *count_7;
    s32 value_25;
    s8 located_count;
    s32 count_8;
    s32 *count_9;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    double south_line;
    double north_line;
    s8 value_29;
    s8 club_count_found;
    s32 value_30;
    s32 count_10;
    Stadium *stadium;
    Club *club;
    Competition *division;
    competitions_2 = competitions;
    competition_2 = &competitions_2[GERMAN_REGIONAL_DIVISION_NORTH];
    south_count = 0;
    club_count_found = 0;
    competition = &competitions_2[GERMAN_REGIONAL_DIVISION_SOUTH];
    north_count = 0;
    located_count = 0;
    count_10 = 0;
    value_30 = club_count - nation_count * 2;
    club = clubs;
    if (value_30 > 0) {
        do {
            value_29 = 36;
            if (club_count_found >= 36) {
                break;
            }
            division = club->division;
            if (division != 0) {
                if (division->id == GERMAN_REGIONAL) {
                    frame.values_3[club_count_found++] = (s32)club;
                    stadium = club->stadium;
                    if (stadium != 0 && stadium->city != 0) {
                        located_count++;
                    }
                }
            }
            count_10++;
            club++;
        } while (count_10 < value_30);
        value_29 = 36;
        if (club_count_found == value_29) {
            north_line = 54.321;
            south_line = 47.55;
            while (1) {
                count_8 = 36;
                count_9 = frame.values_3;
                while (count_8 != 0) {
                    value_26 = *count_9;
                    if (value_26 != 0) {
                        value_28 = *(s32 *)(value_26 + 105);
                        if (value_28 != 0) {
                            value_27 = *(s32 *)(value_28 + 56);
                            if (value_27 != 0) {
                                if (north_line < *(double *)(value_27 + 35) && north_count < 18) {
                                    frame.values_2[north_count++] = value_26;
                                    *count_9 = 0;
                                } else if (south_line > *(double *)(value_27 + 35) && south_count < 18) {
                                    frame.values[south_count++] = value_26;
                                    *count_9 = 0;
                                }
                            }
                        }
                    }
                    count_9++;
                    count_8--;
                }
                if (located_count != north_count + south_count) {
                    north_line -= 0.3;
                    south_line += 0.278;
                } else {
                    break;
                }
            }
            for (j = 0; j < 2; j++) {
                count_6 = 36;
                count_7 = frame.values_3;
                while (count_6 != 0) {
                    value_25 = *count_7;
                    if (value_25 != 0) {
                        if ((j == 1 || *(s32 *)(value_25 + 96) == (s32)competition_2) && north_count < 18) {
                            frame.values_2[north_count++] = value_25;
                            *count_7 = 0;
                        } else if ((j == 1 || *(s32 *)(value_25 + 96) == (s32)competition) && south_count < 18) {
                            frame.values[south_count++] = value_25;
                            *count_7 = 0;
                        }
                    }
                    count_7++;
                    count_6--;
                }
            }
            value_24 = 0;
            do {
                value_23 = value_24 + 4;
                *(s32 *)((u32)&frame.part_fc + value_23) = *(s32 *)(*(s32 *)((u32)frame.values + value_24) + 96);
                value_24 = value_23;
            } while (value_23 < 144);
            count_5 = north_count;
            if (count_5 > 0) {
                value_21 = (u32)frame.values_2;
                do {
                    value_22 = value_21 + 4;
                    count_5--;
                    *(s32 *)(*(s32 *)value_21 + 96) = (s32)competition_2;
                    value_21 = value_22;
                } while (count_5 != 0);
            }
            count_4 = south_count;
            if (count_4 > 0) {
                value_19 = (u32)frame.values;
                do {
                    value_20 = value_19 + 4;
                    count_4--;
                    *(s32 *)(*(s32 *)value_19 + 96) = (s32)competition;
                    value_19 = value_20;
                } while (count_4 != 0);
            }
            value_10 = 1;
            value_15 = 0;
            while (1) {
                value_14 = *(s32 *)((u32)frame.values_3 + value_15);
                value_18 = *(s32 *)(*(s32 *)((u32)frame.values + value_15) + 96);
                if (value_18 != value_14) {
                    count_3 = value_10;
                    if (value_10 < 36) {
                        do {
                            value_16 = *(s32 *)(frame.values[count_3] + 96);
                            value_17 = frame.values_3[count_3];
                            if (value_16 != value_17 && value_18 == value_17 && value_16 == value_14) {
                                value_13 = frame.values[count_3];
                                value_12 = frame.values_3[count_3];
                                *(s32 *)(*(s32 *)((u32)frame.values + value_15) + 96) = value_14;
                                *(s32 *)(value_13 + 96) = value_12;
                                break;
                            }
                            count_3++;
                        } while (count_3 < 36);
                    }
                }
                value_11 = value_10 + 1;
                value_15 += 4;
                if (value_10 >= 35) {
                    break;
                }
                value_10 = value_11;
            }
            for (i = 0; i < 36; i++) {
                value_6 = frame.values[i];
                value_5 = frame.values_3[i];
                if (*(s32 *)(value_6 + 96) != value_5) {
                    count = 0;
                    value_9 = i;
                    do {
                        if (value_9 != count) {
                            value_4 = frame.values[count];
                            value_3 = frame.values_3[count];
                            if (*(s32 *)(value_4 + 96) != value_3) {
                                count_2 = 0;
                                while (1) {
                                    if (count_2 != value_9 && count_2 != count) {
                                        value_7 = *(s32 *)(frame.values[count_2] + 96);
                                        value_8 = frame.values_3[count_2];
                                        if (value_7 != value_8 && *(s32 *)(value_6 + 96) == value_3) {
                                            if (*(s32 *)(value_4 + 96) == value_8 && value_7 == value_5) {
                                                value_2 = frame.values[count_2];
                                                value = frame.values_3[count_2];
                                                *(s32 *)(value_6 + 96) = value_5;
                                                *(s32 *)(value_4 + 96) = value_3;
                                                *(s32 *)(value_2 + 96) = value;
                                                count = 36;
                                                break;
                                            }
                                        }
                                    }
                                    count_2++;
                                    if (count_2 >= 36) {
                                        break;
                                    }
                                    value_9 = i;
                                }
                            }
                        }
                        count++;
                        value_9 = i;
                    } while (count < 36);
                }
            }
            return;
        }
    }
    REPORT_ERROR(ger_first_source, 1049);
}

// fn_005dbf50 plays
#pragma pack(1)

void League::mark_reserve_side_relegations()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    char *text;
    Club *parent_club;
    League *league;
    Competition *division;
    text = (char *)competition_objects;
    League *second_league = (League *)((s32 *)text)[GERMAN_SECOND_DIVISION];
    League *regional_league = (League *)((s32 *)text)[GERMAN_REGIONAL];
    s16 index = 0;
    league = (League *)*(s32 *)regional_league->child_stages;
    if (second_league->team_count > 0) {
        LeagueTableEntry3 *table_row = (LeagueTableEntry3 *)league;
        do {
            s32 row_offset = index * 59;
            parent_club = get_linked_club((Club *)*(s32 *)((s32)second_league->table_entries + row_offset), (Person *)&frame.out_info, 1);
            if (parent_club != 0 && frame.out_info != 0) {
                division = parent_club->division;
                if (division != 0 && division->id == GERMAN_REGIONAL) {
                    s32 reserve_division = parent_club->reserve_division->id;
                    if (reserve_division == GERMAN_REGIONAL_DIVISION_NORTH) {
                        table_row = (LeagueTableEntry3 *)regional_league->find_table_row(parent_club, 0);
                    } else if (reserve_division == GERMAN_REGIONAL_DIVISION_SOUTH) {
                        table_row = (LeagueTableEntry3 *)league->find_table_row(parent_club, 0);
                    }
                    if (table_row == 0) {
                        REPORT_ERROR(ger_first_source, 1234);
                    } else if (*(s8 *)((s32)second_league->table_entries + row_offset + 55) == 3 && table_row->outcome_status != 3) {
                        table_row->outcome_status = 3;
                        ((Comp *)regional_league)->send_promotion_news(second_league->competition, parent_club, *(s32 *)((s32)second_league->table_entries + row_offset), 1);
                    }
                }
            }
            index++;
        } while (index < second_league->team_count);
    }
}
