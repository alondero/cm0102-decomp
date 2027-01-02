// fra_lower.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005bd5d0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 FraLower::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x7a120;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_005bd600 plays
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct FrenchLowerDivisionObject : LeagueObject {  // fn_005bd600_005bd870
    FrenchLowerDivisionObject(s16);
    virtual ~FrenchLowerDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005bd920
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void default_zero_b();  // fn_005b9430
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005ba0a0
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
void before() {}

FrenchLowerDivisionObject::FrenchLowerDivisionObject(s16 year)
    : LeagueObject()
{
    League *self = (League *)this;
    char text[164];
    u8 frame[4];
    Club *clubs_2;
    Competition *division;
    Nation *nation;
    Competition *competitions_2;
    self->year = year;
    s32 division_id = FRENCH_LOWER_DIVISION;
    competitions_2 = competitions;
    s32 left_button_down_2 = 0;
    s16 count = 0;
    s16 count_2 = 0;
    s32 division_offset = division_id * 27;
    self->stage = 0;
    Competition *competition_2 = (Competition *)(division_offset * 4 + (s32)competitions_2 - division_id);
    self->rule_book_index = -1;
    self->competition = competition_2;
    self->group_index = -1;
    self->current_stage = (Club *)-1;
    if (((FraCup *)self)->set_up_rules() == 0) {
        REPORT_ERROR(fra_lower_source, 64);
        return;
    }
    clubs_2 = clubs;
    s32 club_limit = club_count - nation_count * 2;
    for (s32 i = 0; i < club_limit; i++) {
        division = clubs_2->division;
        if ((s32)division != left_button_down_2 && division->id == FRENCH_NATIONAL) {
            *(s32 *)((u32)((u8 *)&text + 4) + count_2++ * 4) = (s32)clubs_2;
            if (count_2 == 40) {
                break;
            }
        } else {
            nation = clubs_2->nation;
            if ((s32)nation != left_button_down_2) {
                if (nation->id == FRANCE) {
                    left_button_down_2 = 0;
                    if (clubs_2->reserve_division == 0) {
                        if (division != 0 && division->id == A_LOWER_DIVISION && count < 20) {
                            s16 next_club_count = count_2 + 1;
                            count++;
                            *(s32 *)((u32)((u8 *)&text + 4) + count_2 * 4) = (s32)clubs_2;
                            count_2 = next_club_count;
                            if (next_club_count != 40) {
                                count_2 = next_club_count;
                            } else {
                                break;
                            }
                        }
                    } else {
                        left_button_down_2 = 0;
                    }
                } else {
                    left_button_down_2 = 0;
                }
            }
        }
        clubs_2++;
    }
    shuffle_pointers((char *)((u8 *)&text + 4), count_2);
    s32 count_3 = 0;
    s32 club_list = (u32)((u8 *)&text + 4);
    while (1) {
        if (self->fill_league_clubs_flagged(club_list) == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(fra_lower_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 98);
                show_message(error_title, message_text, left_button_down_2);
                left_button_down = left_button_down_2;
            }
            return;
        }
        if (self->make_fixture_list() == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(fra_lower_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 105);
                show_message(error_title, message_text, left_button_down_2);
                left_button_down = left_button_down_2;
            }
            return;
        }
        self->free_table((NewsObject2 *)left_button_down_2);
        count_3++;
        club_list += 80;
        if (count_3 >= 2) {
            break;
        }
    }
}

// fn_005bd850 exact
FraLower *FraLower::delete_this(u32 flags)
{
    FraLower *self = this;
    self->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005bd870 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_005bd870 : LeagueBase {
    virtual ~fn_005bd870();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005bd920
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void default_zero_b();  // fn_005b9430
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005ba0a0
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

fn_005bd870::~fn_005bd870()
{
    u8 *pointer = (u8 *)this;
    char *block;
    ((League *)pointer)->free_table((NewsObject2 *)0);
    block = (char *)*(u32 *)(pointer + 186);
    if (block != 0) {
        free_memory((s32)block);
        *(u32 *)(pointer + 186) = 0;
    }
    s32 count = *(s32 *)(pointer + 48);
    s32 index = 0;
    if (count >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)(pointer + 12))[(u32)index];
            if (element != 0) {
                ((V0_0 *)element)->call(1);
            }
            count = *(s32 *)(pointer + 48);
            index++;
        } while (index <= count);
    }
    block = (char *)*(u32 *)(pointer + 12);
    if (block != 0) {
        free_memory((s32)block);
        *(u32 *)(pointer + 12) = 0;
    }
}

// fn_005bd920 exact
s32 FraLower::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)start_round = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(fra_lower_source, 169);
        } else {
            set_round_date((s32)rounds, 0, 31, 6, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 7, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 13, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 18, 7, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 21, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 27, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 3, 8, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 7, 8, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 11, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 25, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 1, 9, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 8, 9, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 16, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 23, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 6, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 9, 10, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 12, 10, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 20, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 4, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 26, 0, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 2, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 16, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 26, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 24, 2, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 28, 2, 1, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 21, 3, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 28, 3, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 5, 4, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 36, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 36, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 36, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 37, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 37, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 37, 1, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005be230 exact
u32 League::fill_league_clubs_flagged(s32 club_list)
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 20;
    allocate_2 = (char *)allocate(1180);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_lower_source, 373);
        return 0;
    }
    for (s16 index = 0; index < this->team_count; index++) {
        club = (Club *)((s32 *)club_list)[index];
        if (club->division->id == FRENCH_NATIONAL) {
            set_table_entry(count++, club, 1, 0);
        } else {
            set_table_entry(count++, club, 0, 0);
        }
    }
    return count == this->team_count;
}
