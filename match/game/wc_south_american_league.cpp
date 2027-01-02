// wc_south_american_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00920260 exact
s8 WcSouthAmericanLeague::get_qualification_code(Club *club)
{
    s8 place = (s32)this->history->get_club_stat(club, 19);
    if ((s8)(s32)this->history->get_club_stat(club, 18) == 1) {
        if ((s8)(place - 1) != 0) {
            return -1;
        }
        return 0;
    }
    s8 won = place == 1;
    return won;
}

// fn_009202b0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WcSouthAmericanQualifyingObject : LeagueObject {  // fn_009202b0_00920500
    WcSouthAmericanQualifyingObject(s16, s32);
    virtual ~WcSouthAmericanQualifyingObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wc_south_american_league();  // fn_00921470
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_south_american_league();  // fn_00921160
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_competition_data();  // fn_00921590
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void format_south_american_stage_name();  // fn_00921390
    virtual void get_round_setup();  // fn_00920590
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_club_achievement();  // fn_00920a50
    virtual void write_outcome_news();  // fn_00920b40
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00921630
    virtual void get_south_american_qualification_code();  // fn_00921670
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_league_rules_2();  // fn_00921040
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

WcSouthAmericanQualifyingObject::WcSouthAmericanQualifyingObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->higher_division_id = (s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    self->lower_division_id = (s32)WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    self->team_label_kind = 4;
    self->rule_book_index = 0;
    self->is_stage_created = 0;
    if ((year - 2000) % 4 == 1) {
        self->year = year - 1;
    }
    if ((self->year - 2000) % 4 != 0) {
        do {
            self->year++;
        } while ((self->year - 2000) % 4 != 0);
    }
    if (self->year < 2004) {
        self->year = 2004;
    }
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 36;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        self->count_host_nations();
        if (((WcSouthAmericanLeague *)self)->set_league_rules() == 0) {
            REPORT_ERROR(wc_south_american_league_source, 101);
        } else {
            if (self->setup_entrant_table() == 0) {
                REPORT_ERROR(wc_south_american_league_source, 108);
            } else {
                compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                self->stats = compstats;
                if (compstats == 0) {
                    REPORT_ERROR(wc_south_american_league_source, 115);
                } else {
                    if (year >= self->year) {
                        self->add_preset_fixtures_wc_south_american_league();
                    }
                }
            }
        }
    }
}

// fn_009204e0 exact
WcSouthAmericanLeague *WcSouthAmericanLeague::delete_wc_south_american_league(u32 flags)
{
    WcSouthAmericanLeague *self = this;
    self->destroy_simple_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00920500 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct SimpleLeagueBase : LeagueBase {  // fn_00920500
    virtual ~SimpleLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wc_south_american_league();  // fn_00921470
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_south_american_league();  // fn_00921160
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_competition_data();  // fn_00921590
    virtual void save_russia_awards();  // fn_007ec1f0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void format_south_american_stage_name();  // fn_00921390
    virtual void get_round_setup();  // fn_00920590
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_club_achievement();  // fn_00920a50
    virtual void write_outcome_news();  // fn_00920b40
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00921630
    virtual void get_south_american_qualification_code();  // fn_00921670
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_league_rules();  // fn_00921040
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

SimpleLeagueBase::~SimpleLeagueBase()
{
    u8 *self = (u8 *)this;
    ((League *)self)->free_table(0);
    CompStats *pointer = (CompStats *)*(u32 *)(self + 186);
    if (pointer != 0) {
        free_memory((s32)pointer);
        *(u32 *)(self + 186) = 0;
    }
    pointer = (CompStats *)*(u32 *)(self + 8);
    if (pointer != 0) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_00920590 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

s32 WcSouthAmericanLeague::get_round_setup(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[512];
    if (stage == -1) {
        s16 round_total = this->host_count < 2 ? 18 : 14;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = round_total;
        s32 bytes = round_total * 65;
        *(s16 *)out_name_id = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(bytes);
        if (rounds == 0) {
            REPORT_ERROR(wc_south_american_league_source, 181);
        } else {
            here::set_round_date((s32)rounds, 0, 29, 2, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            s8 entry_index = 1;
            if (round_total == 18) {
                here::set_round_date((s32)rounds, 1, 26, 3, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
                entry_index = 2;
            }
            here::set_round_date((s32)rounds, entry_index, 4, 5, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, entry_index, 0, -1, -1, -1, 0);
            s16 third = (s8)(entry_index + 1);
            here::set_round_date((s32)rounds, third, 28, 5, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, third, 0, -1, -1, -1, 0);
            s16 fourth = (s8)(entry_index + 2);
            here::set_round_date((s32)rounds, fourth, 19, 6, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, fourth, 0, -1, -1, -1, 0);
            s8 index_two = entry_index + 3;
            if (round_total == 18) {
                here::set_round_date((s32)rounds, index_two, 26, 6, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, index_two, 0, -1, -1, -1, 0);
                index_two = entry_index + 4;
            }
            here::set_round_date((s32)rounds, index_two, 16, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, index_two, 0, -1, -1, -1, 0);
            s16 seventh = (s8)(index_two + 1);
            here::set_round_date((s32)rounds, seventh, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, seventh, 0, -1, -1, -1, 0);
            s16 eighth = (s8)(index_two + 2);
            here::set_round_date((s32)rounds, eighth, 7, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, eighth, 0, -1, -1, -1, 0);
            s8 index_three = index_two + 3;
            if (round_total == 18) {
                here::set_round_date((s32)rounds, index_three, 15, 10, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, index_three, 0, -1, -1, -1, 0);
                index_three = index_two + 4;
            }
            here::set_round_date((s32)rounds, index_three, 29, 2, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, index_three, 0, -1, -1, -1, 0);
            s16 next = (s8)(index_three + 1);
            here::set_round_date((s32)rounds, next, 26, 3, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, next, 0, -1, -1, -1, 0);
            s8 index_four = index_three + 2;
            if (round_total == 18) {
                s16 extra_round = index_four;
                here::set_round_date((s32)rounds, extra_round, 4, 5, 1, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, extra_round, 0, -1, -1, -1, 0);
                index_four = index_three + 3;
            }
            here::set_round_date((s32)rounds, index_four, 16, 7, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, index_four, 0, -1, -1, -1, 0);
            s16 late_second = (s8)(index_four + 1);
            here::set_round_date((s32)rounds, late_second, 6, 8, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, late_second, 0, -1, -1, -1, 0);
            s16 late_third = (s8)(index_four + 2);
            here::set_round_date((s32)rounds, late_third, 7, 9, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, late_third, 0, -1, -1, -1, 0);
            s16 late_fourth = (s8)(index_four + 3);
            here::set_round_date((s32)rounds, late_fourth, 8, 10, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, late_fourth, 0, -1, -1, -1, 0);
            s16 late_fifth = (s8)(index_four + 4);
            here::set_round_date((s32)rounds, late_fifth, 15, 10, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, late_fifth, 0, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_00920a50 exact
s32 WcSouthAmericanLeague::record_club_achievement(Club *club, s8 outcome, s32 stage, s32 out_status, s32 tie, s32 extra)
{
    if (outcome == 7) {
        staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
        ((WorldCup *)((s32 *)competition_objects)[FIFA_WORLD_CUP])->add_qualified_club(club);
        *(s8 *)out_status = 4;
        competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
        return -1;
    }
    if (outcome == 1) {
        staff_records->add_club_achievement(club, &competitions[(s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION], 160, 0, 70);
        return 0;
    }
    if (outcome == -2) {
        staff_records->record_yearly_award(club, this->competition, 0, 100);
        competition_manager->activate_next_competition(club->nation);
    }
    return 0;
}

// fn_00920b40 exact
namespace here {
    void format_qualification_news(s32, u16, s32, s8, s32, s32);  // fn_004b4590
}

void WcSouthAmericanLeague::write_outcome_news(s32 club_index, s8 outcome, s32 stage, s32 name_id, s32 match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    Club *club;
    if (outcome == 7) {
        if (is_history != 0) {
            format_text(text_buffer, wc_south_american_league_write_outcome_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
            news->set_text(text_buffer);
            news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            news->add_replacement(this->competition->name, 2000, (s32)this->competition);
            return;
        }
        format_text(text_buffer, wc_african_cup_write_outcome_news_text_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
        news->set_text(text_buffer);
        news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
        club = &clubs[club_index];
        news->add_replacement(club->short_name, 2005, (s32)club);
    } else {
        if (outcome == 1) {
            format_text(text_buffer, wc_south_american_league_write_outcome_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            news->set_text(text_buffer);
            club = &clubs[club_index];
        } else {
            if (outcome == -2) {
                here::format_qualification_news(club_index, this->field_3a, (s32)this->competition, -2, is_history, (s32)news);
            }
            return;
        }
        news->add_replacement(club->short_name, 2005, (s32)club);
    }
}

// fn_00920d10 exact
void League::count_host_nations()
{
    char unused[256];
    char unused_2[256];
    Nation *holder_nation_again;
    Club *holder;
    Continent *continent_again;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts;
    *(s8 *)&this->entry_list = 0;
    *(s8 *)((s32)this + 239) = 0;
    hosts = host_countries;
    s32 host_nation_id = -1;
    s32 second_host_id = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_south_american_league_source, 427);
    } else {
        s8 host_total = hosts->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&host_nation_id, (u32)&second_host_id, 1);
        s8 i = 0;
        if (host_total > 0) {
            while (1) {
                s32 host_id = (&host_nation_id)[i];
                if (host_id != -1) {
                    continent = nations[host_id].continent;
                    if (continent != 0) {
                        if (continent->id == SOUTH_AMERICA) {
                            *(s8 *)&this->entry_list += 1;
                        } else {
                            if (nations[host_id].continent != 0 && nations[host_id].continent->id == OCEANIA) {
                                *(s8 *)((s32)this + 239) += 1;
                            }
                        }
                    }
                    i++;
                    if (i >= host_total) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    if (holder != 0) {
        holder_nation = holder->nation;
        s32 second_host = second_host_id;
        s32 first_host = host_nation_id;
        if (holder_nation != 0) {
            holder_continent = holder_nation->continent;
            if (holder_continent != 0 && holder_continent->id == SOUTH_AMERICA) {
                s32 holder_nation_id = holder_nation->id;
                if (holder_nation_id != first_host && holder_nation_id != second_host) {
                    *(s8 *)&this->entry_list += 1;
                }
            }
        }
        holder_nation_again = holder->nation;
        if (holder_nation_again != 0) {
            continent_again = holder_nation_again->continent;
            if (continent_again != 0 && continent_again->id == OCEANIA) {
                s32 nation_id_again = holder_nation_again->id;
                if (nation_id_again != first_host && nation_id_again != second_host) {
                    *(s8 *)((s32)this + 239) += 1;
                }
            }
        }
    }
}

// fn_00920eb0 exact
u32 League::setup_entrant_table()
{
    u32 self = (u32)this;
    u32 scratch_0[1];
    u32 scratch_4[2];
    char scratch_c[256];
    char scratch_10c[256];
    Club *omitted;
    char *allocation;
    Nation *nation;
    Continent *region;
    Club *club;
    scratch_0[0] = 0xffffffffu;
    scratch_4[0] = 0xffffffffu;
    u8 found = 0;
    host_countries->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, (s16)(u16)(*(u16 *)(self + 0x40) + 2), (s32)scratch_0, (s32)scratch_4, 1);
    omitted = get_latest_placed_club(&competitions[(u32)FIFA_WORLD_CUP], 0);
    scratch_4[1] = (u32)omitted;
    *(u16 *)(self + 0x3e) = (u16)(10 - (s32)(s8)*(u8 *)(self + 0xee));
    allocation = (char *)allocate((u32)(s32)(s16)(u16)(10 - (s32)(s8)*(u8 *)(self + 0xee)) * 59);
    *(u32 *)(self + 0xb1) = (u32)allocation;
    if (!allocation) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_south_american_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x204);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    u32 total = nation_count;
    nation = nations;
    u32 scanned = 0;
    if ((s32)total > 0) {
        do {
            region = nation->continent;
            if (region) {
                u32 id = region->id;
                u32 target = SOUTH_AMERICA;
                if (id == target && (s16)(s8)found < (s16)*(u16 *)(self + 0x3e)) {
                    club = get_national_team(nation);
                    id = nation->id;
                    u32 a = scratch_0[0];
                    if (id != a && id != scratch_4[0] && (u32)club != scratch_4[1]) {
                        ((League *)self)->set_table_entry(found++, club, 0, 0);
                    }
                }
            }
            total = nation_count;
            ++scanned;
            nation++;
        } while ((s32)(s16)scanned < (s32)total);
    }
    return (u16)(s16)(s8)found == *(u16 *)(self + 0x3e);
}

// fn_00921040 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 WcSouthAmericanLeague::set_league_rules()
{
    char *objects;
    objects = (char *)competition_objects;
    if (objects != 0) {
        s32 other_competition = ((s32 *)objects)[(s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION];
        if (other_competition != 0) {
            this->other_host_count = *(s8 *)(other_competition + 238);
        }
    }
    this->field_3c = 2;
    this->field_c2 = 3;
    this->field_43 = 2;
    this->field_c6 = 2;
    this->field_be = 4 - this->other_host_count - this->host_count;
    this->field_c3 = 1;
    this->field_c4 = 10;
    this->field_ab = 0;
    this->field_db = 0;
    this->field_c5 = 1;
    this->field_c7 = 3;
    this->field_bf = 1;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_49 = 7;
    this->field_4a = 3;
    this->field_a7 = -1;
    Date start_date(25, 0, this->year, 5);
    this->field_b6 = start_date.day;
    this->field_b8 = 0;
    this->field_ba = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)&this->field_3a, 0);
    return 1;
}

// fn_00921160 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_wc_south_american_league(s32 date, NewsObject2 *news)
{
    s32 date_value;
    s32 unused = *(s32 *)(date + 4);
    Date today = *(Date *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&date_value = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&date_value, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&date_value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&date_value + 2) == draw_year && (s16)date_value == (s16)draw_day && this->is_stage_created == 0 && news != 0) {
        if (make_fixture_list() == 0) {
            REPORT_ERROR(wc_south_american_league_source, 635);
            return (s8)0;
        }
        s32 cleared = sort_table(0);
        if (cleared == 0) {
            REPORT_ERROR(wc_south_american_league_source, 642);
            return (s8)0;
        }
        this->is_stage_created = (NewsObject2 *)1;
        ((V5c_0 *)this)->call();
        competition_manager->clear_continent_competitions(&continents[SOUTH_AMERICA], 0);
        s16 i = 0;
        if (this->team_count > 0) {
            do {
                competition_manager->set_nation_competition(this->table_entries[i].club->nation, this->competition);
                i++;
            } while (i < this->team_count);
        }
    }
    return update_league_for_date((Date *)date, news);
}

// fn_00921390 exact
void WcSouthAmericanLeague::format_south_american_stage_name(char *out_text, s32 size, s32 name_id, s32 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_south_american_league_source, 686);
        return;
    }
    if (outcome == 7) {
        format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
        return;
    }
    format_text(out_text, stage_name_2_text_1);
}

// fn_00921470 exact
SLOT(35, V8c_0, s32, ());

void League::start_new_season_wc_south_american_league()
{
    char unused[256];
    char unused_2[256];
    this->season_recorded = 0;
    free_table(0);
    if (this->fixture_list != 0) {
        free_memory((s32)this->fixture_list);
        this->fixture_list = 0;
    }
    if (this->stats != 0) {
        this->stats->close_stats_season(1);
    }
    if (this->year < (u16)game_year) {
        do {
            this->year += 4;
        } while (this->year < (u16)game_year);
    }
    this->is_stage_created = 0;
    count_host_nations();
    if (((V8c_0 *)this)->call() == 0) {
        REPORT_ERROR(wc_south_american_league_source, 737);
        return;
    }
    if (setup_entrant_table() == 0) {
        REPORT_ERROR(wc_south_american_league_source, 744);
        return;
    }
}

// fn_00921590 exact
s32 WcSouthAmericanLeague::load_competition_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(wc_south_american_league_source, 767);
        return 0;
    }
    return 1;
}

// fn_00921630 plays
#pragma optimize("p", on)

s16 WcSouthAmericanLeague::get_elimination_code(Club *club)
{
    return (s8)(s32)this->history->get_club_stat(club, 18) < -this->host_count + 6 ? -2 : -3;
}

// fn_00921670 plays
#pragma optimize("p", on)

u32 WcSouthAmericanLeague::get_south_american_qualification_code(Club *club)
{
    s8 place = (s32)this->history->get_club_stat(club, 19);
    s8 rank = (s32)this->history->get_club_stat(club, 18);
    s32 place_limit = -this->host_count + 6;
    if (rank < place_limit) {
        return (u8)(place < place_limit) - 1;
    }
    return (u8)(place < place_limit);
}

// fn_009216d0 exact
struct T {
    s32 add_preset_match(s8, s16, s8, u16, s32, s8, s32, s8);  // fn_00922350
};
SLOT(23, V5c_0, void, ());

u32 League::add_preset_fixtures_wc_south_american_league()
{
    ((V5c_0 *)this)->call();
    this->is_stage_created = (NewsObject2 *)1;
    this->add_preset_match(-1, 28, 2, 2000, COLOMBIA, 0, BRAZIL, 0);
    this->add_preset_match(-1, 29, 2, 2000, ECUADOR, 2, VENEZUELA, 0);
    this->add_preset_match(-1, 29, 2, 2000, URUGUAY, 1, BOLIVIA, 0);
    this->add_preset_match(-1, 29, 2, 2000, PERU, 2, PARAGUAY, 0);
    this->add_preset_match(-1, 29, 2, 2000, ARGENTINA, 4, CHILE, 1);
    this->add_preset_match(-1, 26, 3, 2000, BOLIVIA, 1, COLOMBIA, 1);
    this->add_preset_match(-1, 26, 3, 2000, PARAGUAY, 1, URUGUAY, 0);
    this->add_preset_match(-1, 26, 3, 2000, VENEZUELA, 0, ARGENTINA, 4);
    this->add_preset_match(-1, 26, 3, 2000, CHILE, 1, PERU, 1);
    this->add_preset_match(-1, 26, 3, 2000, BRAZIL, 3, ECUADOR, 2);
    this->add_preset_match(-1, 3, 5, 2000, URUGUAY, 2, CHILE, 1);
    this->add_preset_match(-1, 3, 5, 2000, PARAGUAY, 3, ECUADOR, 1);
    this->add_preset_match(-1, 4, 5, 2000, ARGENTINA, 1, BOLIVIA, 0);
    this->add_preset_match(-1, 4, 5, 2000, PERU, 0, BRAZIL, 1);
    this->add_preset_match(-1, 4, 5, 2000, COLOMBIA, 3, VENEZUELA, 0);
    this->add_preset_match(-1, 28, 5, 2000, VENEZUELA, 4, BOLIVIA, 2);
    this->add_preset_match(-1, 28, 5, 2000, BRAZIL, 1, URUGUAY, 1);
    this->add_preset_match(-1, 29, 5, 2000, ECUADOR, 2, PERU, 1);
    this->add_preset_match(-1, 29, 5, 2000, CHILE, 3, PARAGUAY, 1);
    this->add_preset_match(-1, 29, 5, 2000, COLOMBIA, 1, ARGENTINA, 3);
    this->add_preset_match(-1, 18, 6, 2000, URUGUAY, 3, VENEZUELA, 1);
    this->add_preset_match(-1, 18, 6, 2000, PARAGUAY, 2, BRAZIL, 1);
    this->add_preset_match(-1, 19, 6, 2000, BOLIVIA, 1, CHILE, 0);
    this->add_preset_match(-1, 19, 6, 2000, ARGENTINA, 2, ECUADOR, 0);
    this->add_preset_match(-1, 19, 6, 2000, PERU, 0, COLOMBIA, 1);
    this->add_preset_match(-1, 25, 6, 2000, ECUADOR, 0, COLOMBIA, 0);
    this->add_preset_match(-1, 25, 6, 2000, VENEZUELA, 0, CHILE, 2);
    this->add_preset_match(-1, 26, 6, 2000, URUGUAY, 0, PERU, 0);
    this->add_preset_match(-1, 26, 6, 2000, BRAZIL, 3, ARGENTINA, 1);
    this->add_preset_match(-1, 27, 6, 2000, BOLIVIA, 0, PARAGUAY, 0);
    this->add_preset_match(-1, 15, 7, 2000, COLOMBIA, 1, URUGUAY, 0);
    this->add_preset_match(-1, 15, 7, 2000, CHILE, 3, BRAZIL, 0);
    this->add_preset_match(-1, 16, 7, 2000, ECUADOR, 2, BOLIVIA, 0);
    this->add_preset_match(-1, 16, 7, 2000, ARGENTINA, 1, PARAGUAY, 1);
    this->add_preset_match(-1, 16, 7, 2000, PERU, 1, VENEZUELA, 0);
    this->add_preset_match(-1, 2, 8, 2000, PARAGUAY, 3, VENEZUELA, 0);
    this->add_preset_match(-1, 2, 8, 2000, CHILE, 0, COLOMBIA, 1);
    this->add_preset_match(-1, 3, 8, 2000, URUGUAY, 4, ECUADOR, 0);
    this->add_preset_match(-1, 3, 8, 2000, PERU, 1, ARGENTINA, 2);
    this->add_preset_match(-1, 3, 8, 2000, BRAZIL, 5, BOLIVIA, 0);
    this->add_preset_match(-1, 7, 9, 2000, COLOMBIA, 0, PARAGUAY, 2);
    this->add_preset_match(-1, 8, 9, 2000, VENEZUELA, 0, BRAZIL, 6);
    this->add_preset_match(-1, 8, 9, 2000, BOLIVIA, 1, PERU, 0);
    this->add_preset_match(-1, 8, 9, 2000, ECUADOR, 1, CHILE, 0);
    this->add_preset_match(-1, 8, 9, 2000, ARGENTINA, 2, URUGUAY, 1);
    this->add_preset_match(-1, 15, 10, 2000, BRAZIL, 1, COLOMBIA, 0);
    this->add_preset_match(-1, 15, 10, 2000, BOLIVIA, 0, URUGUAY, 0);
    this->add_preset_match(-1, 15, 10, 2000, VENEZUELA, 1, ECUADOR, 2);
    this->add_preset_match(-1, 15, 10, 2000, PARAGUAY, 5, PERU, 1);
    this->add_preset_match(-1, 15, 10, 2000, CHILE, 0, ARGENTINA, 2);
    this->add_preset_match(-1, 27, 2, 2001, COLOMBIA, 2, BOLIVIA, 0);
    this->add_preset_match(-1, 27, 2, 2001, PERU, 3, CHILE, 1);
    this->add_preset_match(-1, 28, 2, 2001, ECUADOR, 1, BRAZIL, 0);
    this->add_preset_match(-1, 28, 2, 2001, URUGUAY, 0, PARAGUAY, 1);
    this->add_preset_match(-1, 28, 2, 2001, ARGENTINA, 5, VENEZUELA, 0);
    this->add_preset_match(-1, 24, 3, 2001, ECUADOR, 2, PARAGUAY, 1);
    this->add_preset_match(-1, 24, 3, 2001, VENEZUELA, 2, COLOMBIA, 2);
    this->add_preset_match(-1, 24, 3, 2001, CHILE, 0, URUGUAY, 1);
    this->add_preset_match(-1, 25, 3, 2001, BOLIVIA, 3, ARGENTINA, 3);
    this->add_preset_match(-1, 25, 3, 2001, BRAZIL, 1, PERU, 1);
    this->add_preset_match(-1, 2, 5, 2001, PARAGUAY, 1, CHILE, 0);
    this->add_preset_match(-1, 2, 5, 2001, PERU, 1, ECUADOR, 2);
    this->add_preset_match(-1, 3, 5, 2001, BOLIVIA, 5, VENEZUELA, 0);
    this->add_preset_match(-1, 3, 5, 2001, ARGENTINA, 3, COLOMBIA, 0);
    this->add_preset_match(-1, 1, 6, 2001, URUGUAY, 1, BRAZIL, 0);
    this->add_preset_match(-1, 14, 7, 2001, ECUADOR, 0, ARGENTINA, 2);
    this->add_preset_match(-1, 15, 7, 2001, VENEZUELA, 2, URUGUAY, 0);
    this->add_preset_match(-1, 15, 7, 2001, CHILE, 2, BOLIVIA, 2);
    this->add_preset_match(-1, 16, 7, 2001, BRAZIL, 2, PARAGUAY, 0);
    this->add_preset_match(-1, 17, 7, 2001, COLOMBIA, 0, PERU, 1);
    this->add_preset_match(-1, 5, 8, 2001, CHILE, 0, VENEZUELA, 2);
    this->add_preset_match(-1, 5, 8, 2001, PERU, 0, URUGUAY, 2);
    this->add_preset_match(-1, 6, 8, 2001, PARAGUAY, 5, BOLIVIA, 1);
    this->add_preset_match(-1, 6, 8, 2001, ARGENTINA, 2, BRAZIL, 1);
    this->add_preset_match(-1, 6, 8, 2001, COLOMBIA, 0, ECUADOR, 0);
    this->add_preset_match(-1, 6, 9, 2001, URUGUAY, -1, COLOMBIA, -1);
    this->add_preset_match(-1, 6, 9, 2001, BRAZIL, -1, CHILE, -1);
    this->add_preset_match(-1, 6, 9, 2001, BOLIVIA, -1, ECUADOR, -1);
    this->add_preset_match(-1, 6, 9, 2001, PARAGUAY, -1, ARGENTINA, -1);
    this->add_preset_match(-1, 6, 9, 2001, VENEZUELA, -1, PERU, -1);
    this->add_preset_match(-1, 7, 10, 2001, ARGENTINA, -1, PERU, -1);
    this->add_preset_match(-1, 7, 10, 2001, BOLIVIA, -1, BRAZIL, -1);
    this->add_preset_match(-1, 7, 10, 2001, ECUADOR, -1, URUGUAY, -1);
    this->add_preset_match(-1, 7, 10, 2001, COLOMBIA, -1, CHILE, -1);
    this->add_preset_match(-1, 7, 10, 2001, VENEZUELA, -1, PARAGUAY, -1);
    this->add_preset_match(-1, 14, 10, 2001, URUGUAY, -1, ARGENTINA, -1);
    this->add_preset_match(-1, 14, 10, 2001, BRAZIL, -1, VENEZUELA, -1);
    this->add_preset_match(-1, 14, 10, 2001, PARAGUAY, -1, COLOMBIA, -1);
    this->add_preset_match(-1, 14, 10, 2001, CHILE, -1, ECUADOR, -1);
    return ((T *)this)->add_preset_match(-1, 14, 10, 2001, PERU, -1, BOLIVIA, -1);
}

// fn_00922350 plays alone
#include "game.h"
struct T {
    s16 weekday();  // fn_0054a3f0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_0_4 {
    u16 field : 4;
};
struct Bits16_4_4 {
    u16 before : 4;
    u16 field : 4;
};
struct Bits16_8_4 {
    u16 before : 8;
    u16 field : 4;
};
struct Words2 {
    u32 at[2];
};
SLOT(1, V4_0, void, (s32, s32));
#pragma pack(1)
void before() {}

void League::add_preset_match(s8 group, s16 day, s8 month, u16 year, s32 home_nation, s8 home_goals, s32 away_nation, s8 away_goals)
{
    struct Frame {
        char fixture[84];
        char text[8];
        u8 unused[1036];
    } frame;
    s8 group_index;
    StadiumObject *stadiums_2;
    s16 day_of_week;
    s16 rule_flags;
    s16 value_2;
    s8 value_3;
    s16 comp_name_id;
    s16 comp_year;
    s32 comp_id;
    Competition *comp;
    if (group > (s32)this->current_stage || group != -1 && ((s32 *)this->child_stages)[group] == 0) {
        REPORT_ERROR(wc_south_american_league_source, 967);
        return;
    }
    if (year < 2000 || year > 2001 || group != -1) {
        REPORT_ERROR(wc_south_american_league_source, 974);
        return;
    }
    ((Bits16_0_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&this->substitutes_named)->field;
    ((Bits16_4_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&this->substitutes_allowed)->field;
    comp = this->competition;
    comp_id = comp->id;
    *(s32 *)&frame.fixture[20] = (s32)comp;
    comp_year = this->year;
    *(s32 *)frame.fixture = comp_id;
    comp_name_id = this->competition_name_id;
    *(s16 *)&frame.fixture[44] = comp_year;
    value_3 = this->fixture_priority;
    *(s16 *)&frame.fixture[50] = comp_name_id;
    value_2 = this->field_db;
    frame.fixture[58] = value_3;
    rule_flags = this->match_rule_flags;
    *(s16 *)&frame.fixture[54] = value_2;
    *(s16 *)&frame.fixture[56] = rule_flags;
    frame.fixture[67] = home_goals;
    ((Bits16_8_4 *)(s32)&frame.fixture[77])->field = 0;
    frame.fixture[68] = away_goals;
    *(s16 *)&frame.fixture[48] = 0;
    frame.fixture[69] = -1;
    frame.fixture[70] = -1;
    frame.fixture[71] = -1;
    frame.fixture[72] = -1;
    frame.fixture[73] = -1;
    frame.fixture[74] = -1;
    frame.fixture[75] = -1;
    frame.fixture[76] = -1;
    *(s32 *)&frame.fixture[8] = -1;
    frame.fixture[66] = -1;
    frame.fixture[61] = 0;
    frame.fixture[62] = 0;
    frame.fixture[59] = -1;
    frame.fixture[64] = 1;
    frame.fixture[65] = 1;
    Date date(day, month, year, -1);
    *(s16 *)&frame.fixture[42] = date.day;
    *(s16 *)&frame.fixture[40] = date.year;
    if (((T *)&date)->weekday() == 5) {
        frame.fixture[63] = 1;
    } else {
        day_of_week = (&date)->weekday();
        frame.fixture[63] = 2;
        if (day_of_week == 6) {
            frame.fixture[63] = 1;
        }
    }
    *(s16 *)&frame.fixture[38] = *(s16 *)&frame.fixture[42];
    *(s16 *)&frame.fixture[36] = *(s16 *)&frame.fixture[40];
    *(s16 *)&frame.fixture[52] = 0;
    *(s32 *)&frame.fixture[28] = (s32)get_national_team(&nations[home_nation]);
    *(s32 *)&frame.fixture[32] = (s32)get_national_team(&nations[away_nation]);
    *(s32 *)&frame.fixture[12] = *(s32 *)*(s32 *)&frame.fixture[28];
    stadiums_2 = stadium_manager;
    *(s32 *)&frame.fixture[16] = *(s32 *)*(s32 *)&frame.fixture[32];
    stadiums_2->assign_match_stadium(0, (MatchFixture *)(u32)frame.fixture, -1);
    *(Words2 *)(s32)frame.text = *(Words2 *)&game_start_date;
    if (date_earlier((u32)frame.text, (u32)&date) != 0) {
        frame.fixture[67] = -1;
        frame.fixture[68] = -1;
    }
    fixture_manager->schedule_fixture((MatchFixture *)frame.fixture, 1);
    if (frame.fixture[67] != -1) {
        ((V4_0 *)this)->call((u32)frame.fixture, 0);
        group_index = frame.fixture[66];
        if (group_index == -1) {
            sort_table(0);
            return;
        }
        ((League *)((s32 *)this->child_stages)[group_index])->sort_table(0);
    }
}
