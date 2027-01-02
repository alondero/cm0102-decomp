// usa_mls_all_stars.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090a130 exact
s32 compare_squad_ratings(s32 first, s32 second)
{
    return *(s16 *)(second + 4) - *(s16 *)(first + 4);
}

// fn_0090a150 exact alone
#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 usa_mls_all_stars_source[];  // g_00aa20a0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct T {
    s32 map_fixture_tree();  // fn_00518790
    s32 load_from_disk(u8);  // fn_0051fc00
    s32 pick_all_star_venue();  // fn_0090a540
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

struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct MlsAllStarsObject : CupObject {  // fn_0090a150_0090a330
    MlsAllStarsObject(s16, s32);
    virtual ~MlsAllStarsObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0090a760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_usa_mls_all_stars();  // fn_0090a900
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0090a400
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

MlsAllStarsObject::MlsAllStarsObject(s16 a1, s32 a2)
    : CupObject()
{
    s32 self = (s32)this;
    s32 v1;
    *(s16 *)(self + 64) = a1;
    *(s32 *)(self + 4) = a2;
    *(s8 *)(self + 171) = 0;
    *(s8 *)(self + 68) = -1;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 48) = -1;
    *(s8 *)(self + 66) = 1;
    *(s8 *)(self + 80) = -1;
    *(s8 *)(self + 177) = 0;
    if (((T *)self)->load_from_disk(1) == 0) {
        if (((T *)self)->pick_all_star_venue() < 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)usa_mls_all_stars_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 68);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
        } else {
            *(s32 *)(self + 163) = ((V3c_0 *)self)->call(-1, self + 60, self + 58, 0);
            if (((T *)self)->map_fixture_tree() < 0) {
                {
                    u8 file_name_2[256];
                    u8 file_type_2[256];
                    split_path((u32)usa_mls_all_stars_source, 0, 0, (s32)file_name_2, (s32)file_type_2);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_2, (s32)file_type_2, 82);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            } else {
                v1 = (u32)new CompetitionStatsObject(self);
                *(s32 *)(self + 8) = v1;
                if (v1 == 0) {
                    {
                        u8 file_name_3[256];
                        u8 file_type_3[256];
                        split_path((u32)usa_mls_all_stars_source, 0, 0, (s32)file_name_3, (s32)file_type_3);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_3, (s32)file_type_3, 89);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                }
            }
        }
    }
}

// fn_0090a310 exact
UsaMlsAllStars *UsaMlsAllStars::delete_this(u8 flags)
{
    UsaMlsAllStars *self = this;
    self->free_uefa_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0090a330 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_0090a330 : CupBase {
    virtual ~fn_0090a330();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0090a760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_usa_mls_all_stars();  // fn_0090a900
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0090a400
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_0090a330::~fn_0090a330()
{
    void *self = (void *)this;
    char *pointer;
    pointer = (char *)((Cup *)self)->entrants;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_table;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_ties;
    if (pointer != 0u) {
        for (s32 index = 0u; index < ((Cup *)self)->round_count; ++index) {
            pointer = (char *)((Cup *)self)->round_ties;
            pointer = (char *)((u32 *)pointer)[index];
            if (pointer != 0u) {
                free_memory((s32)pointer);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    pointer = (char *)((Cup *)self)->statistics;
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_0090a400 exact
RoundScheduleTable *UsaMlsAllStars::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(usa_mls_all_stars_source, 154);
        } else {
            set_round_day((s32)rounds, 0, 15, 5, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 2, 7, 0, 6, 1, this->year, 0);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->round_number = 0;
            rounds->draw_flags = 0;
            rounds->match_flags = 32;
            rounds->fixture_priority = 8;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->leg_count = 1;
            rounds->second_leg_gap_days = 0;
            rounds->appearance_money = 0;
            rounds->winner_prize = 0;
            rounds->loser_prize = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0090a540 exact
u32 UsaMlsAllStars::pick_all_star_venue()
{
    char unused[256];
    char unused_2[256];
    s32 conference;
    this->team_count = 2;
    CupEntrant *entrants = (CupEntrant *)allocate(12);
    this->entry_records = entrants;
    if (entrants == 0) {
        REPORT_ERROR(usa_mls_all_stars_source, 198);
        return -1;
    }
    if (this->year % 2 != 0) {
        entrants->club = &clubs[MLS_ALL_STARS_EAST];
        conference = 1043;
        this->entry_records->second_club = (s32)&clubs[MLS_ALL_STARS_WEST];
    } else {
        entrants->second_club = (s32)&clubs[MLS_ALL_STARS_EAST];
        conference = 1044;
        this->entry_records->club = &clubs[MLS_ALL_STARS_WEST];
    }
    s8 skip_count = random_below(6);
    for (s32 i = 0; i < club_count; i++) {
        if (clubs[i].division != 0 && clubs[i].division->id == AMERICAN_MAJOR_LEAGUE && get_conference_code(&clubs[i]) == conference) {
            if (skip_count == 0) {
                this->entry_records->club->stadium = clubs[i].stadium;
                this->entry_records->club->owns_stadium = 0;
                break;
            }
            skip_count--;
        }
    }
    *(s32 *)(this->entry_records->second_club + 83) = (s32)&nations[UNITED_STATES];
    this->entry_records->club->nation = (Nation *)*(s32 *)(this->entry_records->second_club + 83);
    this->entry_records->field_4 = 0;
    this->entry_records->field_5 = 0;
    this->entry_records->field_a = 0;
    this->entry_records->field_b = 0;
    return 1;
}

// fn_0090a760 exact
struct T {
    s32 pick_all_star_venue();  // fn_0090a540
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());

void UsaMlsAllStars::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    CupEntrant *table_a = this->entry_records;
    this->field_4c = 0;
    if (table_a != 0) {
        free_memory((s32)table_a);
        this->entry_records = 0;
    }
    s32 table_b = this->field_a3;
    if (table_b != 0) {
        free_memory(table_b);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 entry = ((s32 *)this->round_ties)[index];
            if (entry != 0) {
                free_memory(entry);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_all_star_venue() < 0) {
        REPORT_ERROR(usa_mls_all_stars_source, 307);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(usa_mls_all_stars_source, 314);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(usa_mls_all_stars_source, 321);
        return;
    }
}

// fn_0090a900 exact
struct T {
    s32 update_on_date(s32, s32);  // fn_0051f890
};

u32 Cup::update_for_date_usa_mls_all_stars(s32 date, s32 is_daily)
{
    s16 year = *(s16 *)(date + 2);
    Date squad_day(26, 6, year, 6);
    if (is_daily != 0 && squad_day.year == *(s16 *)(date + 2) && squad_day.day == *(s16 *)date) {
        pick_all_star_squads();
    }
    return ((T *)this)->update_on_date(date, is_daily);
}

// fn_0090a980 exact
extern "C" s32 *memset(s32 *, s32, u32);
struct Sq { u8 p[215]; s32 who[50]; };
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void Cup::pick_all_star_squads()
{
    Person *person[300];
    Person *person_2[300];
    s16 values[20];
    s32 east_left;
    s32 east_slots_left;
    Person *player;
    s32 east_offset;
    s32 *side;
    s32 teams_left;
    s32 slots_left;
    Person *person_3;
    s32 club_offset;
    s32 west_count = 0;
    s32 east_count = 0;
    s32 cup = ((s32 *)competition_objects)[AMERICAN_MAJOR_LEAGUE];
    side = (s32 *)*(s32 *)(cup + 12);
    s32 west_group = *side;
    s32 east_group = side[1];
    Date round_date;
    ((ClubRecords2 *)&round_date)->copy_date((Date *)(u32)&Date(this->round_table->match_day, (s16)(this->round_table->match_year_offset + this->season_year)));
    values[7] = 516;
    values[8] = 516;
    values[9] = 516;
    values[12] = 16;
    values[13] = 16;
    values[14] = 528;
    values[0] = 1;
    values[15] = 528;
    values[1] = 1;
    values[2] = 1;
    values[3] = 2052;
    values[4] = 132;
    values[5] = 4;
    values[6] = 4;
    values[10] = 2064;
    values[11] = 144;
    values[16] = 64;
    values[17] = 64;
    values[18] = 64;
    values[19] = 64;
    for (club_offset = 0, teams_left = 4; teams_left > 0; teams_left--, club_offset += 59) {
        for (s8 pass = 0; pass < 2; pass++) {
            if (pass == 0 || get_side_conference_code((Club *)*(s32 *)(*(s32 *)(west_group + 177) + club_offset)) == 1043) {
                for (s32 slot_offset = 0, slots_left = 50; slots_left > 0; slots_left--, slot_offset += 4) {
                    s32 *who = (s32 *)(slot_offset + 215);
                    if (pass != 0) {
                        side = (s32 *)*(s32 *)(*(s32 *)(west_group + 177) + club_offset);
                    } else {
                        side = (s32 *)*(s32 *)(*(s32 *)(cup + 177) + club_offset);
                    }
                    person_3 = (Person *)*(s32 *)((u8 *)side + slot_offset + 215);
                    if (person_3 != 0 && person_3->player != 0 && injury_manager->get_injury_state(person_3) != 2 && competition_manager->get_international_duty_team(person_3, &round_date, 0, 0, 0) == 0 && (s32)person_3->club == (s32)side) {
                        person_2[(s16)east_count++] = person_3;
                    }
                }
            }
        }
    }
    memset((s32 *)clubs[MLS_ALL_STARS_EAST].squad, 0, 200);
    here::sort_array((u32)person_2, (s16)east_count, 4, (u32)compare_people_by_ability);
    if ((s16)east_count > 127) {
        east_count = 127;
    } else {
        if ((s16)east_count < 30) REPORT_ERROR(usa_mls_all_stars_source, 476);
    }
    assign_players_to_positions((u32)person_2, east_count, (u32)values, 20, 0, (s32)clubs[MLS_ALL_STARS_EAST].squad, 2, 0, 0, 0, 0, 0, 0, 0, 0);
    for (east_offset = 0, east_left = 4; east_left > 0; east_left--, east_offset += 59) {
        for (s8 east_pass = 0; east_pass < 2; east_pass++) {
            if (east_pass == 0 || get_side_conference_code((Club *)*(s32 *)(*(s32 *)(west_group + 177) + east_offset)) == 1044) {
                for (s32 east_slot_offset = 0, east_slots_left = 50; east_slots_left > 0; east_slots_left--, east_slot_offset += 4) {
                    if (east_pass != 0) {
                        east_count = *(s32 *)(*(s32 *)(west_group + 177) + east_offset);
                    } else {
                        east_count = *(s32 *)(*(s32 *)(east_group + 177) + east_offset);
                    }
                    player = (Person *)*(s32 *)(east_count + east_slot_offset + 215);
                    if (player != 0 && player->player != 0 && injury_manager->get_injury_state(player) != 2 && competition_manager->get_international_duty_team(player, &round_date, 0, 0, 0) == 0 && (s32)player->club == east_count) {
                        person[(s16)west_count++] = player;
                    }
                }
            }
        }
    }
    memset((s32 *)clubs[MLS_ALL_STARS_WEST].squad, 0, 200);
    here::sort_array((u32)person, (s16)west_count, 4, (u32)compare_people_by_ability);
    if ((s16)west_count > 127) {
        west_count = 127;
    } else {
        if ((s16)west_count < 30) REPORT_ERROR(usa_mls_all_stars_source, 545);
    }
    assign_players_to_positions((u32)person, west_count, (u32)values, 20, 0, (s32)clubs[MLS_ALL_STARS_WEST].squad, 2, 0, 0, 0, 0, 0, 0, 0, 0);
}
