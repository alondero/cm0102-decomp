// gre_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005ea2d0 exact
void GrePrm::set_club_status(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    u8 *entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 10) {
        switch (second) {
        case 1:
        case 2:
            second = 1;
            break;
        case 3:
            second = 21;
            break;
        case 4:
            second = 30;
            break;
        }
        switch (third) {
        case 1:
        case 2:
            third = 17;
            break;
        case 3:
            third = 21;
            break;
        case 4:
            third = 30;
            break;
        }
        switch (first) {
        case 1:
        case 2:
            first = 17;
            break;
        case 3:
            first = 21;
            break;
        case 4:
            first = 30;
            break;
        }
    }
    entry[116] = second;
    entry[115] = first;
    entry[117] = third;
}

// fn_005ea3d0 exact
void GrePrm::set_fixture_rule_flags(MatchFixture *fixture)
{
    if (fixture->field_30 == 10) {
        fixture->field_4d &= 0xff77; *(u16 *)((s32)fixture + 77) |= 119;
        return;
    }
    fixture->field_4d &= 0xff37; *(u16 *)((s32)fixture + 77) |= 55;
}

// fn_005ea410 exact
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_005ea410_005ea640 : fn_00682200_00682300 { fn_005ea410_005ea640(s16, s32); virtual ~fn_005ea410_005ea640(); virtual void fn_00685d30(); virtual void fn_005eaf50(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005ea6d0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005eae90(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_005ea410_005ea640::fn_005ea410_005ea640(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 32;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((GrePrm *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(gre_prm_source, 73);
        } else {
            if (self->pick_league_clubs_gre_prm() == 0) {
                REPORT_ERROR(gre_prm_source, 80);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(gre_prm_source, 87);
                } else {
                    if (self->clear_table(0) == 0) {
                        REPORT_ERROR(gre_prm_source, 96);
                    } else {
                        comp_stats = (CompStats *)new fn_0049ee70((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(gre_prm_source, 103);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005ea620 exact
GrePrm *GrePrm::delete_this(u32 flags)
{
    GrePrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005ea640 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_005ea640 : fn_00682300 { virtual ~fn_005ea640(); virtual void fn_00685d30(); virtual void fn_005eaf50(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005ea6d0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_005eae90(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_005ea640::~fn_005ea640()
{
    u32 *self = (u32 *)this;
    char *owned_text;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_text = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_text != 0) {
        free_memory((s32)owned_text);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->fn_0049f450();
        delete_object((s32)owned);
    }
}

// fn_005ea6d0 exact
Row65_46 *GrePrm::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 26;
        *(s16 *)prize_code = 0;
        Row65_46 *rounds = (Row65_46 *)allocate(1690);
        if (rounds == 0) {
            REPORT_ERROR(gre_prm_source, 164);
            return 0;
        }
        set_round_date((s32)rounds, 0, 17, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 24, 8, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 1, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 15, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 22, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 29, 9, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 6, 5, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 7, 12, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 8, 19, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 9, 26, 10, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 10, 3, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 11, 10, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 12, 17, 11, 0, 6, 1, this->year, 0);
        set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 13, 28, 0, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 14, 4, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 15, 11, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 16, 18, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 17, 25, 1, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 18, 4, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 19, 11, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 20, 18, 2, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 21, 1, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 22, 8, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 23, 22, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 24, 29, 3, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 25, 6, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
        return rounds;
    }
    if (stage == 0) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)prize_code = 1100;
        Row65_46 *rounds_2 = (Row65_46 *)allocate(195);
        if (rounds_2 == 0) {
            REPORT_ERROR(gre_prm_source, 319);
            return 0;
        }
        set_round_date((s32)rounds_2, 0, 13, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds_2, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 1, 20, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds_2, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds_2, 2, 27, 4, 1, 6, 1, this->year, 0);
        set_round_draw(rounds_2, 2, 0, -1, -1, -1, 0);
        return rounds_2;
    }
    return 0;
}

// fn_005ead60 exact
u32 League::pick_league_clubs_gre_prm()
{
    League *self = this;
    char scratch[512];
    char *local;
    char *allocated;
    Club *club;
    Competition *profile;
    local = scratch;
    u8 selected = 0;
    self->team_count = 14;
    allocated = (char *)allocate(0x33a);
    u32 scan = 0;
    self->table_entries = (LeagueTableEntry4 *)allocated;
    if (allocated == 0) {
        split_path(gre_prm_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x163);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 count = club_count;
    club = clubs;
    if ((s32)count > 0) {
        do {
            profile = club->division;
            if (profile != 0) {
                u32 country = profile->id;
                u32 wanted = GREEK_PREMIER_DIVISION;
                if (country == wanted) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((u16)(s16)(s8)selected == (u16)self->team_count) {
                        break;
                    }
                }
            }
            count = club_count;
            ++scan;
            club++;
        } while ((s32)(s16)(u16)scan < (s32)count);
    }
    if ((u16)(s16)(s8)selected != (u16)self->team_count) {
        return 0;
    }
    allocated = self->get_prize_pool(0x186a0);
    self->prize_pool = allocated;
    self->field_e1 = 1;
    self->pay_each_club(0x7a120, 0);
    return 1;
}

// fn_005eae90 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 GrePrm::set_up_rules_2()
{
    this->field_3c = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c7 = 3;
    this->field_c8 = 0;
    this->field_be = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 2;
    this->field_1c = -1;
    this->field_20 = GREEK_SECOND_DIVISION;
    this->field_d9 |= 64;
    this->field_52 = 2;
    this->field_4a = 3;
    this->field_49 = 7;
    this->matches_per_team = -1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_005eaf50 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_gre_prm()
{
    char unused[256];
    char unused_2[256];
    char *child_stages;
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)this)->call(0);
    promote_lower_clubs_gre_prm();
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
    child_stages = this->child_stages;
    if (child_stages != 0) {
        free_memory((s32)child_stages);
    }
    this->year++;
    this->stage = 0;
    this->child_stages = 0;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(gre_prm_source, 476);
        return;
    }
    if (pick_league_clubs_gre_prm() == 0) {
        REPORT_ERROR(gre_prm_source, 483);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(gre_prm_source, 489);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(gre_prm_source, 496);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[GREEK_SECOND_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_005eb120 plays
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_lower_clubs_gre_prm()
{
    u8 whole_frame[512];
    Competition *competition;
    Club **club;
    Club *clubs_2;
    Competition *division;
    WcAsiaLeague *league = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + GREEK_SECOND_DIVISION * 4);
    s32 candidate_count = 0;
    s32 candidates = allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(gre_prm_source, 725);
        return;
    }
    clubs_2 = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, clubs_2 = clubs_2 + 1) {
        division = clubs_2->division;
        if (division != 0 && division->id == GREEK_LOWER_DIVISION) {
            ((s32 *)candidates)[(s16)candidate_count++] = (s32)clubs_2;
        }
    }
    if ((s16)candidate_count >= 2) {
        here::fn_004afbd0(candidates, candidate_count, 3);
        club = (Club **)candidates;
        for (s32 left = 2; left != 0; left--) {
            move_club_to_division(*club, &competitions[GREEK_SECOND_DIVISION], 1);
            club++;
        }
        for (s32 j = 0; j < league->team_count; j++) {
            if (*(s8 *)((u32)league->get_team_entry(j) + 55) == 3) {
                competition = &competitions[GREEK_LOWER_DIVISION];
                relegate_club(league->get_team_entry(j)->club, competition, 1);
            }
        }
    }
    free_memory(candidates);
}
