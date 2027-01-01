// swe_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0088f7f0 plays
char *ArgSecond::write_outcome_news_swe_prm(s32 club, s32 outcome, s32 stage, s32 value, s32 stage_id, s32 round, s32 competition, s32 leg, s32 is_draw, CompText *news)
{
    Club *team;
    if (is_draw != 0) {
        return format_league_fate_news(club, outcome, stage, value, stage_id, round, 0, leg, is_draw, news);
    }
    if ((s8)stage == 0) {
        if ((s8)outcome == 1) {
            s32 nine_times = club * 9;
            if (competition == SWEDISH_PREMIER_DIVISION) {
                format_text(text_buffer, avoid_relegation_format, *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), &clubs->short_name[club * 5 + nine_times * 64]);
            } else {
                format_text(text_buffer, win_promotion_format, *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), &clubs->short_name[club * 5 + nine_times * 64]);
            }
            news->set_text(text_buffer);
            team = &clubs[club];
            return news->add_replacement(team->short_name, 2005, (s32)team);
        }
        if (competition != SWEDISH_PREMIER_DIVISION) {
            return format_league_fate_news(club, outcome, 0, value, stage_id, round, 0, leg, 0, news);
        }
    } else if ((s8)stage == 1) {
        if ((s8)outcome == 1) {
            format_text(text_buffer, avoid_relegation_format, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            news->set_text(text_buffer);
            team = &clubs[club];
            return news->add_replacement(team->short_name, 2005, (s32)team);
        }
        if ((s8)outcome != -1 && (s8)outcome != 2) {
            return format_league_fate_news(club, outcome, 1, value, stage_id, round, 0, leg, 0, news);
        }
    } else {
        return format_league_fate_news(club, outcome, stage, value, stage_id, round, 0, leg, 0, news);
    }
    format_text(text_buffer, placing_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
    ;
    news->set_text(text_buffer);
    team = &clubs[club];
    ;
    return news->add_replacement(team->short_name, 2005, (s32)team);
}

// fn_0088fa10 plays
char *SwePrm::set_club_status(Club *club, s8 stage, u8 first_level, u8 second_level, u8 third_level)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (second_level == 3) {
            second_level = 1;
        }
        if (third_level == 3) {
            record[115] = first_level;
            record[116] = second_level;
            record[117] = third_level;
            return record;
        }
    } else if (stage == 0) {
        s32 competition_id = SWEDISH_PREMIER_DIVISION;
        if (club->division->id == competition_id) {
            record = ((League *)*(s32 *)((s32)competition_objects + competition_id * 4))->stats->find_club_record(club);
            switch (second_level) {
            case 2:
                record[116] = 13;
                break;
            case 1:
                record[116] = 10;
                break;
            }
            switch (third_level) {
            case 2:
                record[117] = 13;
                break;
            case 1:
                record[117] = 10;
                break;
            }
            switch (first_level) {
            case 2:
                record[115] = 13;
                break;
            case 1:
                record[115] = 10;
                break;
            }
        } else {
            record[116] = second_level * 2 - 1;
            record[115] = first_level * 2 - 1;
            record[117] = third_level * 2 - 1;
            return record;
        }
    }
    record[115] = first_level;
    record[116] = second_level;
    record[117] = third_level;
    return record;
}

// fn_0088fb10 plays
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0088fb10_0088fe20 : fn_00682200_00682300 { fn_0088fb10_0088fe20(s16, s32); virtual ~fn_0088fb10_0088fe20(); virtual void fn_00685d30(); virtual void fn_008905f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0088feb0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_008916b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00890550(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_008907f0(); };
#pragma pack(pop)
void before() {}

fn_0088fb10_0088fe20::fn_0088fb10_0088fe20(s16 year, s32 competition)
    : fn_00682200_00682300()
{
    League *self = (League *)this;
    char unused[264];
    u8 frame[4];
    CompStats *stats;
    s32 new_division;
    Club *club;
    Club *first_club;
    Competition *division;
    Nation *nation;
    self->year = year;
    self->competition = (Competition *)competition;
    self->field_50 = 28;
    if (self->load_stored_league(1) == 0) {
        first_club = clubs;
        club = first_club;
        for (s32 i = 0; i < club_count - nation_count * 2; i = i + 1, club = club + 1) {
            division = club->division;
            if (division != 0) {
                s32 division_id = division->id;
                if (division_id != SWEDISH_SECOND_DIVISION_NORTH && division_id != SWEDISH_SECOND_DIVISION_EAST_SVEALAND && division_id != SWEDISH_SECOND_DIVISION_WEST_SVEALAND && division_id != SWEDISH_SECOND_DIVISION_EAST_GOTALAND && division_id != SWEDISH_SECOND_DIVISION_WEST_GOTALAND && division_id != SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                    nation = club->nation;
                    if (nation != 0 && nation->id == SWEDEN && division_id != SWEDISH_PREMIER_DIVISION && division_id != SWEDISH_FIRST_DIVISION && division_id != SWEDISH_SECOND_DIVISION) {
                        new_division = SWEDISH_LOWER_DIVISION;
                    } else {
                        continue;
                    }
                } else {
                    club->reserve_division = club->division;
                    new_division = SWEDISH_SECOND_DIVISION;
                }
                club->division = &competitions[new_division];
            }
        }
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((SwePrm *)self)->set_up_rules_2() == 0) {
            REPORT_ERROR(swe_prm_source, 130);
            return;
        }
        if (self->add_division_teams_swe_prm() == 0) {
            REPORT_ERROR(swe_prm_source, 137);
            return;
        }
        if (self->make_fixture_list() == 0) {
            REPORT_ERROR(swe_prm_source, 144);
            return;
        }
        if (self->clear_table(0) == 0) {
            REPORT_ERROR(swe_prm_source, 152);
            return;
        }
        stats = (CompStats *)new fn_0049ee70((s32)self);
        self->stats = stats;
        if (stats == 0) {
            REPORT_ERROR(swe_prm_source, 159);
            return;
        }
        self->rank_entrants();
    }
}

// fn_0088fe00 exact
SwePrm *SwePrm::delete_this(u32 flags)
{
    SwePrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0088fe20 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00682300 { virtual ~fn_00682300(); };
#pragma pack(push, 1)
struct fn_0088fe20 : fn_00682300 { virtual ~fn_0088fe20(); virtual void fn_00685d30(); virtual void fn_008905f0(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0088feb0(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_008916b0(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_00890550(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_008907f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0088fe20::~fn_0088fe20()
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

// fn_0088feb0 exact
Row65_46 *SwePrm::get_round_schedule(s8 stage, s32 round_count, s32 name_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 26;
        *(s16 *)name_id = 0;
        Row65_46 *rounds = (Row65_46 *)allocate(1690);
        if (rounds == 0) {
            REPORT_ERROR(swe_prm_source, 219);
        } else {
            set_round_date((s32)rounds, 0, 6, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 13, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 20, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 27, 3, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 4, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 11, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 18, 4, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 2, 5, 0, 1, 2, this->year, 0);
            set_round_draw(rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 7, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 15, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 22, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 29, 5, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 19, 6, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 16, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 18, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 25, 9, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 31, 9, 0, 5, 1, this->year, 0);
            set_round_draw(rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 8, 10, 0, 6, 1, this->year, 0);
            set_round_draw(rounds, 25, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

// fn_00890430 exact
u32 League::add_division_teams_swe_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *team_table;
    s8 team_count = 0;
    this->team_count = 14;
    team_table = (char *)allocate(826);
    s16 i = 0;
    this->table_entries = (LeagueTableEntry4 *)team_table;
    if (team_table == 0) {
        REPORT_ERROR(swe_prm_source, 323);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == SWEDISH_PREMIER_DIVISION) {
                set_table_entry(team_count++, club, 0, 0);
                if (team_count == this->team_count) {
                    break;
                }
            }
            i++;
            club++;
        } while (i < club_count);
    }
    if (team_count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0xc350);
    this->field_e1 = 1;
    return 1;
}

// fn_00890550 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 SwePrm::set_up_rules_2()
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
    s[0xc7] = 0;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 1;
    s[0xc1] = 2;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = SWEDISH_FIRST_DIVISION;
    s[0x52] = 2;
    s[0x4a] = 3;
    s[0x49] = 5;
    ((League *)s)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    return 1;
}

// fn_008905f0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_swe_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->field_4c = 0;
    ((Vb0_0 *)this)->call(0);
    if (((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION] != 0) {
        apply_promotion_relegation_swe_prm();
    } else {
        promote_swedish_regional_clubs();
    }
    adjust_club_values(1, 3, -3, 1);
    reorganise_swedish_regions();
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
        REPORT_ERROR(swe_prm_source, 442);
        return;
    }
    if (add_division_teams_swe_prm() == 0) {
        REPORT_ERROR(swe_prm_source, 449);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(swe_prm_source, 455);
        return;
    }
    if (clear_table(0) == 0) {
        REPORT_ERROR(swe_prm_source, 462);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION])->call();
    League *other_league = (League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION];
    if (other_league != 0) {
        ((V8_2 *)other_league)->call();
    }
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_008907f0 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_swe_prm(s32 value)
{
    ((Va4_0 *)((s32 *)competition_objects)[SWEDISH_PREMIER_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION])->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[SWEDISH_PREMIER_DIVISION], (League *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION], 1, 1, -1, -1);
    League *other_league = (League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION];
    if (other_league != 0) {
        ((Va4_0 *)other_league)->call();
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION], (League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION], 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION], (League *)*(s32 *)((League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION])->child_stages, 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION], (League *)*(s32 *)((s32)((League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION])->child_stages + 4), 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION], (League *)*(s32 *)((s32)((League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION])->child_stages + 8), 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION], (League *)*(s32 *)((s32)((League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION])->child_stages + 12), 1, 1, -1, -1);
        swap_promoted_clubs((League *)((s32 *)competition_objects)[SWEDISH_FIRST_DIVISION], (League *)*(s32 *)((s32)((League *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION])->child_stages + 16), 1, 1, -1, -1);
    }
}

// fn_00890980 plays
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_swedish_regional_clubs()
{
    u8 whole_frame[512];
    Club **winner;
    Club *club;
    Competition *division;
    Block146 *other_league = (Block146 *)*(s32 *)((s32)competition_objects + SWEDISH_FIRST_DIVISION * 4);
    s32 count = 0;
    s32 candidates = allocate(288);
    if (candidates == 0) {
        REPORT_ERROR(swe_prm_source, 548);
        return;
    }
    club = clubs;
    s32 i = 0;
    if (club_count > 0) {
        do {
            if ((s16)count >= 72) {
                break;
            }
            division = club->division;
            if (division != 0 && club->nation != 0) {
                s32 division_id = division->id;
                if (division_id == SWEDISH_SECOND_DIVISION_NORTH || division_id == SWEDISH_SECOND_DIVISION_EAST_GOTALAND || division_id == SWEDISH_SECOND_DIVISION_WEST_GOTALAND || division_id == SWEDISH_SECOND_DIVISION_EAST_SVEALAND || division_id == SWEDISH_SECOND_DIVISION_WEST_SVEALAND || division_id == SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) {
                    ((s32 *)candidates)[(s16)count++] = (s32)club;
                }
            }
            i++;
            club++;
        } while (i < club_count);
        if ((s16)count != 0) {
            here::fn_004afbd0(candidates, count, 3);
            winner = (Club **)candidates;
            for (s32 left = 3; left != 0; left--) {
                move_club_to_division(*winner, &competitions[SWEDISH_FIRST_DIVISION], 1);
                winner++;
            }
            for (s32 j = 0; j < other_league->team_count; j++) {
                s32 entries = other_league->table;
                s32 entry = j * 59 + entries;
                if (*(s8 *)(j * 59 + entries + 55) == 3) {
                    relegate_club((Club *)*(s32 *)entry, &competitions[SWEDISH_SECOND_DIVISION_NORTH], 1);
                }
            }
        }
    }
    free_memory(candidates);
}

// fn_00890b40 exact
void League::apply_promotion_relegation_swe_prm()
{
    s32 *count;
    s32 *league;
    s32 current_league;
    s16 index = 0;
    league = (s32 *)((s32 *)competition_objects)[SWEDISH_SECOND_DIVISION];
    s32 league_stage = *(s32 *)(league[3] + 24);
    if (*(s16 *)(league_stage + 62) > 0) {
        do {
            if (*(s8 *)(*(s32 *)(league_stage + 167) + index * 6 + 5) == 1 && (s32)((Club *)*(s32 *)(*(s32 *)(league_stage + 167) + index * 6))->division != league[1]) {
                move_club_to_division((Club *)*(s32 *)(*(s32 *)(league_stage + 167) + index * 6), (Competition *)league[1], 1);
            }
            index++;
        } while (index < *(s16 *)(league_stage + 62));
    }
    for (s8 group = -1; group < 5; group++) {
        if (group == -1) {
            current_league = (s32)league;
        } else {
            current_league = ((s32 *)league[3])[group];
        }
        s16 count_2 = 0;
        if (*(s16 *)(current_league + 62) > 0) {
            do {
                if (*(s8 *)(count_2 * 59 + *(s32 *)(current_league + 177) + 55) == 3) {
                    relegate_club((Club *)*(s32 *)(count_2 * 59 + *(s32 *)(current_league + 177)), &competitions[SWEDISH_LOWER_DIVISION], 1);
                }
                count_2++;
            } while (count_2 < *(s16 *)(current_league + 62));
        }
    }
    count = (s32 *)((s32)league + 238);
    for (s32 left = 12; left != 0; left--) {
        move_club_to_division(&clubs[*count], &competitions[SWEDISH_SECOND_DIVISION], 1);
        count++;
    }
}

// fn_00890c70 plays alone
#include "game.h"
struct T {
    s32 rate_club_region_fit(s32, s32);  // fn_00891370
};
#pragma pack(1)

void League::reorganise_swedish_regions()
{
    struct Frame {
        s32 values[12];
        s32 values_2[12];
        s32 values_3[12];
        s32 values_4[12];
        s32 values_5[12];
        s32 values_6[11];
        s32 value;
        s32 values_7[72];
    } frame;
    s32 group_count;
    s8 count;
    s32 k;
    s32 m;
    s32 n;
    s32 value_2;
    s32 region_b;
    s32 club_b;
    s32 region_a;
    s32 club_a;
    s32 club_c_region;
    s32 region_c;
    s32 value_3;
    s32 value_4;
    s32 first;
    s32 value_5;
    s32 value_6;
    s32 second;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 count_2;
    s16 count_3;
    Competition *competition;
    Competition *all_competitions;
    s32 value_13;
    s32 value_14;
    s32 count_4;
    s16 count_5;
    Competition *competition_2;
    s32 value_15;
    s32 value_16;
    s32 count_6;
    s16 count_7;
    Competition *competition_3;
    s32 value_17;
    s32 value_18;
    s32 count_8;
    s16 count_9;
    Competition *competition_4;
    s32 value_19;
    s32 value_20;
    s32 count_10;
    s16 count_11;
    Competition *competition_5;
    s32 value_21;
    s32 value_22;
    s32 count_12;
    s16 count_13;
    Competition *competition_6;
    s32 value_23;
    s32 value_24;
    s32 count_14;
    s8 i;
    s32 count_15;
    s32 *count_16;
    s32 value_25;
    s32 value_26;
    s8 city_count_3;
    s32 count_17;
    s32 *count_18;
    Club *club;
    s32 result;
    Club *club_2;
    Competition *division;
    s32 total;
    s32 j;
    Competition *other_division;
    s32 i_2;
    Stadium *stadium;
    Club *scan_club;
    Competition *division_2;
    club_2 = clubs;
    all_competitions = competitions;
    competition_6 = &all_competitions[SWEDISH_SECOND_DIVISION_NORTH];
    count_3 = 0;
    count_5 = 0;
    count_7 = 0;
    count_9 = 0;
    count_11 = 0;
    count_13 = 0;
    count = 0;
    competition_5 = &all_competitions[SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND];
    city_count_3 = 0;
    competition = &all_competitions[SWEDISH_SECOND_DIVISION_EAST_SVEALAND];
    competition_2 = &all_competitions[SWEDISH_SECOND_DIVISION_WEST_SVEALAND];
    competition_3 = &all_competitions[SWEDISH_SECOND_DIVISION_EAST_GOTALAND];
    competition_4 = &all_competitions[SWEDISH_SECOND_DIVISION_WEST_GOTALAND];
    total = club_count - nation_count * 2;
    scan_club = club_2;
    for (i_2 = 0; i_2 < total; i_2++) {
        if (count >= 72) {
            break;
        }
        division_2 = scan_club->division;
        if (division_2 != 0 && division_2->id == SWEDISH_SECOND_DIVISION) {
            frame.values_7[count++] = (s32)scan_club;
            stadium = scan_club->stadium;
            if (stadium != 0 && stadium->city != 0) {
                city_count_3++;
            }
        }
        scan_club++;
    }
    if (count >= 71) {
        if (count == 71) {
            for (j = 0; j < total; j++) {
                if (club_2 != 0) {
                    other_division = club_2->division;
                    if (other_division != 0 && other_division->id == SWEDISH_LOWER_DIVISION) {
                        division = club_2->division;
                        frame.values_7[71] = (s32)club_2;
                        club_2->last_division = division;
                        count = 72;
                        club_2->division = &competitions[SWEDISH_SECOND_DIVISION];
                        club_2->reserve_division = &competitions[SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND];
                        break;
                    }
                }
                club_2++;
            }
        }
        group_count = count;
        result = 100;
        while (1) {
            if (group_count > 0) {
                count_18 = frame.values_7;
                count_17 = group_count;
                do {
                    club = (Club *)*count_18;
                    if (club != 0) {
                        if (((T *)this)->rate_club_region_fit((s32)club, SWEDISH_SECOND_DIVISION_NORTH) >= result && count_13 < 12) {
                            frame.values[count_13++] = (s32)club;
                        } else if (((T *)this)->rate_club_region_fit((s32)club, SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND) >= result && count_11 < 12) {
                            frame.values_2[count_11++] = (s32)club;
                        } else if (((T *)this)->rate_club_region_fit((s32)club, SWEDISH_SECOND_DIVISION_EAST_GOTALAND) >= result && count_7 < 12) {
                            frame.values_5[count_7++] = (s32)club;
                        } else if (((T *)this)->rate_club_region_fit((s32)club, SWEDISH_SECOND_DIVISION_WEST_GOTALAND) >= result && count_9 < 12) {
                            frame.values_6[count_9++] = (s32)club;
                        } else if (((T *)this)->rate_club_region_fit((s32)club, SWEDISH_SECOND_DIVISION_EAST_SVEALAND) >= result && count_3 < 12) {
                            frame.values_3[count_3++] = (s32)club;
                        } else if (((T *)this)->rate_club_region_fit((s32)club, SWEDISH_SECOND_DIVISION_WEST_SVEALAND) >= result && count_5 < 12) {
                            frame.values_4[count_5++] = (s32)club;
                        } else {
                            continue;
                        }
                        *count_18 = 0;
                    }
                } while (count_18++, --count_17 != 0);
            }
            value_26 = count_13 + count_9 + count_7 + count_5 + count_3 + count_11;
            if (city_count_3 != value_26 && value_26 != 72) {
                result -= 10;
            } else {
                break;
            }
        }
        for (i = 0; i < 2; i++) {
            if (group_count > 0) {
                count_16 = frame.values_7;
                count_15 = group_count;
                do {
                    value_25 = *count_16;
                    if (value_25 != 0) {
                        if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_6) && count_13 < 12) {
                            frame.values[count_13++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_5) && count_11 < 12) {
                            frame.values_2[count_11++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_3) && count_7 < 12) {
                            frame.values_5[count_7++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_4) && count_9 < 12) {
                            frame.values_6[count_9++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition) && count_3 < 12) {
                            frame.values_3[count_3++] = value_25;
                        } else if ((i == 1 || *(s32 *)(value_25 + 96) == (s32)competition_2) && count_5 < 12) {
                            frame.values_4[count_5++] = value_25;
                        } else {
                            continue;
                        }
                        *count_16 = 0;
                    }
                } while (count_16++, --count_15 != 0);
            }
        }
        count_14 = 0;
        if (group_count > 0) {
            do {
                (&frame.value)[count_14] = *(s32 *)(frame.values[count_14++] + 96);
            } while (count_14 < group_count);
        }
        count_12 = count_13;
        if (count_12 > 0) {
            value_23 = (u32)frame.values;
            do {
                value_24 = value_23 + 4;
                count_12--;
                *(s32 *)(*(s32 *)value_23 + 96) = (s32)competition_6;
                value_23 = value_24;
            } while (count_12 != 0);
        }
        count_10 = count_11;
        if (count_10 > 0) {
            value_21 = (u32)frame.values_2;
            do {
                value_22 = value_21 + 4;
                count_10--;
                *(s32 *)(*(s32 *)value_21 + 96) = (s32)competition_5;
                value_21 = value_22;
            } while (count_10 != 0);
        }
        count_8 = count_9;
        if (count_8 > 0) {
            value_19 = (u32)frame.values_6;
            do {
                value_20 = value_19 + 4;
                count_8--;
                *(s32 *)(*(s32 *)value_19 + 96) = (s32)competition_4;
                value_19 = value_20;
            } while (count_8 != 0);
        }
        count_6 = count_7;
        if (count_6 > 0) {
            value_17 = (u32)frame.values_5;
            do {
                value_18 = value_17 + 4;
                count_6--;
                *(s32 *)(*(s32 *)value_17 + 96) = (s32)competition_3;
                value_17 = value_18;
            } while (count_6 != 0);
        }
        count_4 = count_5;
        if (count_4 > 0) {
            value_15 = (u32)frame.values_4;
            do {
                value_16 = value_15 + 4;
                count_4--;
                *(s32 *)(*(s32 *)value_15 + 96) = (s32)competition_2;
                value_15 = value_16;
            } while (count_4 != 0);
        }
        count_2 = count_3;
        if (count_2 > 0) {
            value_13 = (u32)frame.values_3;
            do {
                value_14 = value_13 + 4;
                count_2--;
                *(s32 *)(*(s32 *)value_13 + 96) = (s32)competition;
                value_13 = value_14;
            } while (count_2 != 0);
        }
        if (group_count - 1 > 0) {
            first = 1;
            value_9 = 0;
            while (1) {
                value_8 = *(s32 *)((u32)frame.values_7 + value_9);
                value_12 = *(s32 *)(*(s32 *)((u32)frame.values + value_9) + 96);
                if (value_12 != value_8) {
                    second = first;
                    if (first < group_count) {
                        do {
                            value_10 = *(s32 *)(frame.values[second] + 96);
                            value_11 = frame.values_7[second];
                            if (value_10 != value_11 && value_12 == value_11 && value_10 == value_8) {
                                value_7 = frame.values[second];
                                value_6 = frame.values_7[second];
                                *(s32 *)(*(s32 *)((u32)frame.values + value_9) + 96) = value_8;
                                *(s32 *)(value_7 + 96) = value_6;
                                break;
                            }
                            second++;
                        } while (second < group_count);
                    }
                }
                value_5 = first + 1;
                value_9 += 4;
                if (first >= group_count - 1) {
                    break;
                }
                first = value_5;
            }
        }
        for (k = 0; k < group_count; k++) {
            club_a = frame.values[k];
            region_a = frame.values_7[k];
            if (*(s32 *)(club_a + 96) != region_a) {
                value_4 = k;
                for (m = 0; m < group_count; m++) {
                    if (value_4 != m) {
                        club_b = frame.values[m];
                        region_b = frame.values_7[m];
                        value_3 = *(s32 *)(club_b + 96);
                        if (value_3 != region_b) {
                            n = 0;
                            if (group_count > 0) {
                                while (1) {
                                    if (n != value_4 && n != m) {
                                        club_c_region = *(s32 *)(frame.values[n] + 96);
                                        region_c = frame.values_7[n];
                                        if (club_c_region != region_c && *(s32 *)(club_a + 96) == region_b) {
                                            if (value_3 == region_c && club_c_region == region_a) {
                                                *(s32 *)(club_a + 96) = region_a;
                                                value_2 = frame.values[n];
                                                *(s32 *)(club_b + 96) = region_b;
                                                *(s32 *)(value_2 + 96) = frame.values_7[n];
                                                m = group_count;
                                                break;
                                            }
                                        }
                                    }
                                    n++;
                                    if (n >= group_count) {
                                        break;
                                    }
                                    value_4 = k;
                                }
                            }
                        }
                    }
                    value_4 = k;
                }
            }
        }
        return;
    }
    REPORT_ERROR(swe_prm_source, 714);
}
