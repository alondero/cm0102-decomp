// game.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005cdde0 exact
inline s16 clampv(s16 v) { if (v < 1) return 1; if (v > 0x2710) return 0x2710; return v; }

void ManagerManager::adjust_club_rating(Club *club, s16 delta)
{
    if (club != 0) {
        this->club_records[club->id].confidence_rating += delta;
        s32 slot = (s32)&this->club_records[club->id].confidence_rating;
        s16 rating = *(s16 *)slot; *(s16 *)slot = rating < 1 ? 1 : rating > 0x2710 ? 0x2710 : rating;
    }
}

// fn_005cde40 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 add_weeks_to_date(s32, s32);  // fn_0054c770
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s32 get_available_memory_megabytes();  // fn_007a1710
}

s8 check_newest_managers(ClubRecords2 *last_date)
{
    u8 text[8];
    char next_date_copy[16];
    Date *new_date;
    Date *next_date;
    s8 found_any;
    s32 step;
    Person *same_manager;
    Person *manager;
    Person *person;
    Club *has_waiting_news_2;
    s32 other;
    Person *other_person;
    s8 any_hired;
    s32 index;
    Person *candidate;
    Person *person_2;
    s32 count;
    Person *base;
    Person *holiday_value;
    s32 packed_date;
    any_hired = 0;
    found_any = 0;
    if (count_human_managers(0) == 0 && is_left_click_pending != 0) {
        open_job_info_screen();
        screens.run_screen_loop();
        return 1;
    }
    *(Words2 *)text = *(Words2 *)&game_date;
    packed_date = *(s32 *)text;
    if ((*(s16 *)&text[2] != *(s16 *)((s32)last_date + 2) || (s16)packed_date != *(s16 *)last_date) && get_free_disk_megabytes(0) >= 25 && here::get_available_memory_megabytes() >= 25) {
        for (index = 0; index < 16; index++) {
            count = person_count;
            *(s8 *)((u32)next_date_copy + index) = 0;
            base = persons;
            person_2 = &base[count - index - 1];
            candidate = person_2;
            if (person_2->classification != 0 && news_manager->has_waiting_news(candidate, 1) != 0) {
                holiday_value = human_managers->get_holiday_value(candidate);
                if (holiday_value == 0 && is_news_auto_answer_forced == (s16)(s32)holiday_value) {
                    open_news_page(candidate, 1);
                    any_hired = 1;
                    *(s8 *)((u32)next_date_copy + index) = 1;
                }
            }
        }
        if (any_hired != 0) {
            for (other = 0; other < 16; other++) {
                other_person = (Person *)((s32)&persons[person_count] - other * 110 - 110);
                if (*(s8 *)((u32)next_date_copy + other) == 0 && other_person->classification != 0) {
                    if (other_person->club == 0 && other_person->national_job_nation == 0) {
                        open_news_page(other_person, 0);
                    } else {
                        open_club_screen_for_person(other_person, 0, 0, 0, 0);
                    }
                }
            }
            next_date = (Date *)((T *)&game_date)->add_weeks_to_date((u32)text, 1);
            ((T *)last_date)->copy_date((u32)next_date_copy, (s32)next_date);
        } else {
            return 0;
        }
    } else {
        step = 0;
        while (step < 16) {
            person = persons;
            manager = &person[person_count - step - 1];
            same_manager = manager;
            if (manager->classification != 0) {
                found_any = 1;
                if ((same_manager->club != 0 || same_manager->national_job_nation != 0)
                    && (has_waiting_news_2 = (Club *)news_manager->has_waiting_news(same_manager, 0)) == 0) {
                    open_club_screen_for_person(same_manager, (s32)has_waiting_news_2, has_waiting_news_2, has_waiting_news_2, has_waiting_news_2);
                } else {
                    open_news_page(same_manager, 0);
                }
            }
            step++;
        }
        if ((s8)found_any == 0) {
            open_manager_status_screen();
        }
        new_date = (Date *)((T *)&game_date)->add_weeks_to_date((u32)next_date_copy, 1);
        ((T *)last_date)->copy_date((u32)text, (s32)new_date);
    }
    screens.run_screen_loop();
    return 1;
}

// fn_005ce060 exact
struct T {
    u32 run_fixture_day();  // fn_005aaf00
};
SLOT(5, V14_0, u32, (u32, s32));

u32 update_all_competitions(s8 flag)
{
    char *table;
    u32(__fastcall *method)(u32, u32, s32);
    FixMan *receiver_1;
    u32 count = competition_count;
    u32 index = 0;
    if ((s32)count > 0) {
        do {
            table = (char *)competition_objects;
            u32 receiver = ((u32 *)table)[index];
            if (receiver != 0) {
                VirtualTable *vtable = (VirtualTable *)*(u32 *)receiver;
                method = (u32 (__fastcall *)(u32, u32, s32))vtable->field_14;
                ((V14_0 *)receiver)->call((u32)&game_date, (s32)flag);
            }
            count = competition_count;
            index += 1u;
        } while ((s32)index < (s32)count);
    }
    if (flag != 0) {
        receiver_1 = fixture_manager;
        return ((T *)receiver_1)->run_fixture_day();
    }
    return count;
}

// fn_005ce0b0 plays
void drift_ai_squad_players()
{
    Club *end;
    Club *club;
    s32 index;
    Person *player;
    Club *next_slot;
    Club *squad;
    s32 result;
    s8 score;
    s8 roll;
    s32 random_roll;
    s8 wage_value;
    Club *player_contract;
    s32 leader_total;
    s32 player_count_2;
    s32 leadership;
    Person *person;
    Club *slot;
    s32 weighted_total;
    Club *contract;
    s32 left;
    club = clubs;
    end = &club[club_count];
    if ((u32)club < (u32)end) {
        squad = (Club *)club->squad;
        do {
            if (is_national_team(club) == 0 && random_below(7) == 0) {
                leader_total = 0;
                player_count_2 = 0;
                weighted_total = 0;
                slot = squad;
                for (left = 50; left != 0; left--) {
                    person = (Person *)slot->id;
                    if (person != 0 && person->id < person_count && person->club == club && person->player != 0) {
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
                        if (contract != 0) {
                            leadership = person->player->leadership;
                            leader_total += leadership;
                            weighted_total += contract->short_name[12] * leadership;
                            player_count_2++;
                        }
                    }
                    slot = (Club *)slot->name;
                }
                if (player_count_2 < 16) {
                    leader_total = leader_total - player_count_2 * 10 + 160;
                }
                index = 0;
                next_slot = squad;
                while (index < 50) {
                    if (leader_total == 0) {
                        break;
                    }
                    player = (Person *)next_slot->id;
                    if (player != 0 && player->id < person_count && player->club == club && player->player != 0) {
                        player_contract = (Club *)contract_manager_2->find_contract_with_club(player, club);
                        if (player_contract == 0) {
                            wage_value = (s32)player_contract;
                        } else {
                            wage_value = player_contract->short_name[12];
                        }
                        roll = random_below(weighted_total * 2 / (player->player->leadership + leader_total));
                        score = roll + random_below(wage_value / 12);
                        if (score < 0) {
                            random_roll = random_below(score);
                            if (random_roll < random_below(-5)) {
                                adjust_player_morale(player, -1, 1);
                            }
                        } else if (score > 0) {
                            result = random_below(score);
                            if (result > random_below(5)) {
                                adjust_player_morale(player, 1, 1);
                            }
                        }
                    }
                    index++;
                    next_slot = (Club *)next_slot->name;
                }
            }
            club++;
            squad++;
        } while ((u32)club < (u32)end);
    }
}

// fn_005ce2d0 plays alone
#include "match.h"
#include "records.h"
#include "never_set.h"
#include "classes.h"
void before() {}
// number 0x00800000

struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits1_4 {
    u8 before : 1;
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 ability_change_by_rating_step[];
extern "C" s8 ability_ranking_pending;
extern "C" u8 source_file_path_2[];
extern "C" s32 EUROPE;
extern "C" s32 awol_manager;
extern "C" s32 competition_objects;
extern "C" u8 person_count[];
extern "C" s32 player_count;
extern "C" u8 persons[];
extern "C" s32 players;
extern "C" u8 message_text[];
extern "C" s32 discipline_manager;
extern "C" s32 dispute_manager;
extern "C" s32 finance_manager;
extern "C" u8 game_date[];
extern "C" u8 game_year[];
extern "C" s32 game_date_second_word;
extern "C" s32 person_contract_index;
extern "C" s32 club_season_states;
extern "C" s32 sorted_current_abilities;
extern "C" s32 sorted_player_pointers;
extern "C" s32 injury_manager;
extern "C" u8 left_button_down[];
extern "C" s32 media_manager;
extern "C" s32 competition_manager;
extern "C" s32 news_manager;
extern "C" s32 player_regen;
extern "C" s32 player_stats;
extern "C" u8 game_start_date[];
extern "C" s32 random_seed;
extern "C" s32 training_manager;
extern "C" s32 all_transfers;
void refine_player_attributes(s32);  // fn_00538bc0
void balance_staff_attributes(s32);  // fn_00539490
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void get_linked_club(s32, s32, s32);  // fn_00540a50
s8 scale_staff_attribute(s32, s32);  // fn_00544410
s32 has_contract_status_flags(s32, s32);  // fn_00544520
void adjust_player_morale(s32, s32, s32);  // fn_00544710
s16 get_club_standing_for_person(s32, s32);  // fn_00545e90
s32 get_club_default_lookup(s32, s32);  // fn_00547770
s32 does_club_favour_person(s32, s32);  // fn_00547790
s32 does_club_dislike_person(s32, s32);  // fn_005477d0
s32 is_favourite_person_of(s32, s32);  // fn_00547810
s32 is_disliked_person_of(s32, s32);  // fn_00547840
void add_disliked_person(s32, s32, s32);  // fn_00547af0
s8 count_disliked_people_at_club(s32, s32);  // fn_00547c90
s8 count_favourite_people_at_club(s32, s32);  // fn_00547ce0
s32 is_disliked_club(s32, s32);  // fn_00547d30
s32 is_favourite_club(s32, s32);  // fn_00547d60
void add_favourite_club(s32, s32, s32);  // fn_00547d90
void add_disliked_club(s32, s32, s32);  // fn_00547e70
void remove_favourite_club(s32, s32);  // fn_00547f50
void fade_personal_opinions(s32);  // fn_00547f90
void list_disliked_people(s32, s32, s32);  // fn_005480f0
s32 find_closest_teammate(s32, s32);  // fn_00548da0
void post_coach_report_news(s32, s32, s32, s32);  // fn_00588cd0
void post_manager_praise_news(s32, s32);  // fn_00589300
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
double raise_to_power(double, double);  // fn_005d5a20
s8 add_within_limits(s32, s32, s32, s32);  // fn_005d61d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
s32 rate_player_for_selection(s32, s32, s32, s32, s32, s32);  // fn_006e6340
s16 estimate_player_ability(s32, s32, s32, s32, s32);  // fn_006e86d0
s32 calculate_scouting_value(s32, s32, s32);  // fn_007bca90
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" double pow(double, double);
void compare_first_shorts();  // fn_005d6200
void compare_by_two_shorts();  // fn_005d6220
struct T {
    s8 is_person_awol(s32, s32);  // fn_00418f60
    void send_person_awol(s32, s32, s32);  // fn_00419840
    void record_discipline_offence(s32, s32);  // fn_0041add0
    s32 get_first_match_date(s32);  // fn_0048f340
    s32 find_club_record(s32);  // fn_004a4850
    s8 get_player_happiness_level(s32, s32);  // fn_004ca470
    s32 find_offer(s32, s32);  // fn_004cc9e0
    s32 offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_second_contract(s32);  // fn_004cf6d0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    void post_no_contract_news(s32);  // fn_004d9840
    void post_contract_terms_news(s32);  // fn_004d9f80
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 check_player_suspended(s32, s32, s32, s32);  // fn_0055d270
    s8 is_in_dispute(s32, s32);  // fn_00569e30
    s32 get_dispute_club(s32);  // fn_0056a030
    void remove_dispute(s32);  // fn_0056a090
    void post_dispute_news(s32, s32, s32, s32, s32);  // fn_0056a3b0
    s8 get_wealth_rating();  // fn_005986b0
    s32 get_club_finances(s32);  // fn_005a0590
    s8 get_byte_3d();  // fn_005d5a30
    s8 get_byte_3e();  // fn_005d5a40
    s32 get_complaints();  // fn_005d5a50
    double get_average_rating(s32);  // fn_005d5a60
    s32 get_shortlist_manager();  // fn_005d5ab0
    s32 get_person_training_record(s32);  // fn_005d5ac0
    void add_player_fatigue(s32, s16, s16);  // fn_0062bd10
    void recover_from_jadedness(s32);  // fn_0062c2f0
    s16 get_jadedness(s32);  // fn_0062c3d0
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_condition(s32, s32);  // fn_0062c510
    s32 get_current_injury(s32);  // fn_0062ed70
    void report_player_grievance(s32, s32, s32, s32, s32);  // fn_0072c1f0
    s8 has_media_entry(s32);  // fn_00735840
    void add_player_praise_news(s32, s32, s8, s32);  // fn_00744240
    void add_player_plea_news(s32, s32);  // fn_0075a640
    s32 is_major_international_tournament(s32);  // fn_0076d940
    s32 get_nation_competition(s32);  // fn_007751e0
    s32 get_international_duty_team(s32, s32, s32, s32, s32);  // fn_007757d0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    s8 get_recent_form_rating(s32);  // fn_007c1950
    double get_last_rating(s32);  // fn_007c1a60
    double get_weighted_stat(s32, s8, s8, float);  // fn_007c1e30
    s16 count_club_appearances(s32, s32);  // fn_007c3a40
    void add_language_record(s32, s8, s8, s32);  // fn_007c6a30
    void improve_language(s32, s8, s8, s32);  // fn_007c6ca0
    void alert_clubs_to_player(s32, s32);  // fn_00842c00
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s8 rate_contract_happiness(s32);  // fn_00866620
    s32 wants_to_leave();  // fn_00866f60
    void clear_complaint(s32);  // fn_008674e0
    void add_concern(s32);  // fn_00867560
    void clear_concern(s32);  // fn_008676d0
    s32 get_concerns();  // fn_008676f0
    void add_complaint(s32, s32);  // fn_00867700
    s32 get_player_schedule(s32);  // fn_008b39f0
    s32 is_learning_fast(s32);  // fn_008b4db0
    s32 is_player_listed(s32);  // fn_008c1870
    s32 find_offers_for_player(s32, s32, s32);  // fn_008c5cf0
    s32 find_club_exchange_offers(s32, s32);  // fn_008c5e40
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
};

#pragma optimize("p", on)
void update_all_persons_daily()  // fn_005ce2d0
{
    u8 whole_frame[2112];
    s32 i;
    s16 potential_ability_cap;
    s32 sorted_player;
    u32 person;
    s32 club;
    s32 contract;
    s32 result;
    s32 player;
    s32 person_contract;
    s32 result_2;
    s32 result_3;
    s32 jaded_current_ability;
    s32 player_2;
    s8 lowered_ability_change;
    s32 adjusted_ability_change;
    s32 base_ability_change;
    s32 ability_change_index;
    float result_4;
    double number;
    s8 age;
    s32 decline_age;
    float number_2;
    double number_3;
    double average_rating;
    double number_4;
    float number_5;
    double number_6;
    float weighted_stat;
    float number_7;
    double number_8;
    double number_9;
    float weighted_stat_2;
    float weighted_stat_3;
    float number_10;
    float number_11;
    double number_12;
    s32 scaled_ability_change;
    float number_13;
    float number_14;
    double number_15;
    float number_16;
    double number_17;
    s32 club_2;
    s8 training_facilities;
    s32 manager_non_player;
    s32 club_manager_person;
    double number_18;
    s8 result_5;
    s32 coaching_staff_person;
    s32 coach_person;
    s8 count;
    s32 staff_index_byte;
    s32 staff_loop_club;
    double number_19;
    double number_20;
    s32 coaching_club_division;
    s8 boosted_ability_change;
    s32 person_2;
    s8 veteran_age;
    s8 pace_over_32;
    s8 acceleration_over_32;
    s16 limit;
    s8 strength_over_34;
    s8 stamina_over_34;
    s8 acceleration_over_34;
    s8 jumping_over_34;
    s16 limit_2;
    s8 strength_over_37;
    s8 stamina_over_37;
    s8 result_6;
    s8 jumping_over_37;
    s16 result_7;
    s16 limit_3;
    s16 limit_4;
    s32 limit_5;
    s32 result_8;
    s32 result_9;
    s32 limit_6;
    s16 limit_7;
    s16 attribute_table_change;
    s32 attribute_change_index;
    s32 result_10;
    s8 result_11;
    s8 result_12;
    s8 result_13;
    s32 result_14;
    s32 limit_8;
    s32 limit_9;
    s32 club_3;
    s32 news_club;
    s8 training_level_times_16;
    s32 training_person;
    s8 result_15;
    double number_21;
    double number_22;
    s8 positioning_rating;
    s32 result_16;
    double number_23;
    double number_24;
    s8 vision_rating;
    float number_25;
    s16 potential_limit;
    double result_17;
    s32 contract_2;
    s32 club_4;
    s32 current_injury;
    s32 news_injury_manager;
    s16 new_current_ability;
    s16 ability_before;
    s16 pulled_back_ability;
    s16 ability_over_ceiling;
    s16 division_ability_ceiling;
    s32 ability_cap_club;
    s16 ability_after;
    s32 club_division_record;
    s32 ability_cap_division_club;
    s32 ability_cap_reputation_club;
    s32 jaded_injury_manager;
    s8 hurt_by_injury;
    s32 floored_ability_change;
    s8 veteran_professionalism;
    s32 capped_ability_change;
    s32 result_18;
    s8 limit_10;
    s32 staff;
    s8 coach_discipline;
    s32 staff_2;
    s32 trained_player;
    s32 injury_check_manager;
    s16 jadedness;
    s16 jadedness_2;
    s32 staff_jadedness_threshold;
    double number_26;
    float number_27;
    s32 ageing_world_reputation;
    double number_28;
    float number_29;
    double number_30;
    s8 new_sportsmanship;
    s32 sportsmanship_address;
    s8 new_temperament;
    s32 temperament_address;
    s8 new_professionalism;
    s32 professionalism_address;
    s16 professionalism_player_reputation;
    s32 professionalism_player;
    s32 club_5;
    s32 saved_club;
    s8 new_pressure;
    s32 pressure_address;
    s32 pressure_down_player;
    s32 pressure_up_player;
    s8 new_determination;
    s32 determination_address;
    s32 loyalty_address;
    s8 new_ambition;
    s8 ambition_change_age;
    s8 age_copy;
    s32 count_2;
    s32 player_cursor;
    s32 memory;
    s32 memory_2;
    s32 count_3;
    s32 player_ability_cursor;
    s32 next_ability_cursor;
    s32 players_base;
    s32 staff_third_review_day_unwrapped;
    s16 staff_second_review_day;
    s16 staff_first_review_day;
    s32 today_date_word;
    s32 tired_condition;
    s32 fatigue_amount;
    s32 fitness_divisor;
    s8 result_19;
    s32 result_20;
    s32 current_injury_2;
    s32 fatigue_injury_manager;
    s32 limit_11;
    s32 contract_3;
    TrainingManager *player_schedule;
    s16 new_non_player_world;
    s16 lowered_non_player_world_copy;
    s32 lowered_non_player_world;
    s32 half_decline;
    s32 reputation_decline_copy;
    s32 halved_reputation_decline;
    s16 reputation_decline;
    s32 limit_12;
    s32 result_21;
    s32 world_reputation_non_player;
    s32 non_player_world_floor;
    s16 new_non_player_home;
    s16 lowered_non_player_home_copy;
    s32 lowered_non_player_home;
    s32 home_reputation_non_player;
    s32 non_player_home_floor;
    s16 new_non_player_current;
    s16 lowered_non_player_current_copy;
    s32 lowered_non_player_current;
    s32 reputation_non_player;
    s32 non_player_current_floor;
    s32 days_since_joined;
    s16 new_world_reputation;
    s16 world_reputation_floor_copy;
    s32 world_reputation_floor;
    s32 lowered_world_reputation;
    s32 reputation_drop;
    s32 result_22;
    double number_31;
    double number_32;
    s16 lowered_current_reputation;
    double number_33;
    double number_34;
    s32 days_before_decline;
    s16 potential_ability_limit;
    s32 non_player_record;
    s16 old_age_lowered_ability;
    s16 lowered_ability;
    s16 slightly_lowered_ability;
    s8 non_player_language_progress;
    s8 non_player_status_byte;
    s32 awol_player_record;
    s8 abroad_mood;
    s32 abroad_small_drop_mood;
    s32 abroad_big_drop_mood;
    s32 homesick_days_at_club;
    s32 homesick_days_copy;
    s8 homesick_mood;
    s32 homesick_new_mood;
    s32 homesick_complaints;
    s32 person_nation;
    s32 closest_teammate;
    s32 person_nation_continent;
    s32 club_nation;
    s8 language_progress;
    s8 language_status_byte;
    s8 complaint_cleared_mood;
    s32 complaint_cleared_new_mood;
    s8 complaint_800000_mood;
    s32 complaint_800000_new_mood;
    s8 complaint_10000_mood;
    s32 complaint_10000_new_mood;
    s8 second_disliked_mood;
    s32 second_disliked_new_mood;
    s32 result_23;
    s32 result_24;
    s32 employer_club;
    s8 count_4;
    s32 second_own_club;
    s32 unused;
    s32 second_disliked_club;
    s32 unused_2;
    s8 disliked_listed_mood;
    s32 disliked_listed_new_mood;
    s8 limit_13;
    s32 second_disliked_person;
    s8 second_disliked_count;
    s8 count_5;
    s32 own_club;
    s32 unused_3;
    s32 listed_disliked_club;
    s32 unused_4;
    s32 listed_disliked_person;
    s8 disliked_count;
    s32 result_25;
    s8 upset_by_people_or_club;
    s8 liked_teammates_mood;
    s8 result_26;
    s32 liked_teammates_new_mood;
    s8 favourite_people_count;
    s8 third_favourite_mood;
    s8 result_27;
    s32 third_favourite_new_mood;
    s32 third_favourite_club;
    s32 unused_5;
    s32 third_favourite_person;
    s8 second_favourite_mood;
    s8 result_28;
    s32 second_favourite_new_mood;
    s32 second_favourite_club;
    s32 unused_6;
    s32 second_favourite_person;
    s8 first_favourite_mood;
    s8 result_29;
    s32 first_favourite_new_mood;
    s32 first_favourite_club;
    s32 unused_7;
    s32 first_favourite_person;
    s32 person_preferences;
    s8 disliked_teammates_mood;
    s8 result_30;
    s32 disliked_teammates_new_mood;
    s8 disliked_people_count;
    s8 disliked_by_manager_mood;
    s8 result_31;
    s32 disliked_by_manager_new_mood;
    s8 liked_by_manager_mood;
    s8 result_32;
    s32 liked_by_manager_new_mood;
    s8 disliked_club_mood;
    s8 result_33;
    s32 disliked_club_new_mood;
    s8 favourite_club_mood;
    s8 result_34;
    s32 favourite_club_new_mood;
    s32 plea_player_record;
    s32 contract_status_flags;
    s8 transfer_complaint_ambition;
    s8 released_complaint_ambition;
    s32 restless_contract;
    s8 restless_mood;
    s32 restless_new_mood;
    s32 restless_after_days;
    s32 restless_after_days_copy;
    s8 club_season_state_byte;
    s32 club_season_state_address;
    s32 season_states_address;
    s32 days_settled;
    s32 days_left_on_contract;
    s32 days_on_contract;
    s32 current_day_of_year;
    s32 current_year;
    s32 club_season_state_entry;
    double number_35;
    double number_36;
    s32 bigger_club_player;
    s8 bigger_club_age;
    s32 result_35;
    s8 less;
    s8 expiring_mood;
    s32 expiring_new_mood;
    s32 offers;
    s32 second_contract;
    s8 waiting_mood;
    s32 waiting_new_mood;
    s32 weekly_news_person_id;
    s8 offered_mood;
    s32 late_offered_new_mood;
    s32 offered_new_mood;
    s32 offer_day_person_id;
    s32 shortlist_slot;
    u32 offer_slot_status_index;
    s8 unrenewed_mood;
    s32 unrenewed_new_mood;
    u8 renewal_slot_status;
    s32 expiry_date_address;
    s8 goalkeeper_rating;
    s8 content_mood;
    s32 content_new_mood;
    s32 terms_news_person_id;
    s32 renewal_complaints;
    u8 offer_slot_status;
    s8 renewal_loyalty;
    s8 renewal_ambition;
    s8 result_36;
    s8 may_offer_new_contract;
    s32 current_injury_manager;
    s8 settled_mood;
    s32 settled_new_mood;
    s16 club_standing;
    s32 settled_standing_score;
    s8 settled_age;
    s32 settled_days_at_club;
    u8 international_caps;
    s8 ambition_mood;
    s32 ambition_new_mood;
    s32 club_standing_2;
    s32 ambition_days_at_club;
    u8 ambition_international_goals;
    s32 ambitious_player_record;
    s8 unhappy_role_mood;
    s32 unhappy_role_new_mood;
    s8 unhappy_role_age;
    s32 unhappy_role_player;
    s32 unhappy_role_complaints;
    s8 no_contract_mood;
    s32 no_contract_new_mood;
    s32 rejoin_date_second_word;
    s32 move_date_address;
    s32 rejoin_date_first_word;
    double number_37;
    double number_38;
    s32 reputation_divisor;
    s16 player_reputation;
    s32 injury_manager_check;
    s8 job_for_listing;
    s32 club_finances;
    s32 adjusted_player_value;
    double number_39;
    double number_40;
    double number_41;
    double number_42;
    s32 player_value;
    double number_43;
    double number_44;
    s32 person_value_address;
    s32 squad_status;
    s8 count_6;
    s8 age_for_demand;
    s8 loyalty_for_demand;
    s8 ambition_for_demand;
    s32 complaint_flags_for_demand;
    double number_45;
    float number_46;
    float weighted_stat_4;
    double number_47;
    s8 club_state_for_rating;
    float number_48;
    double number_49;
    PlayerStats2 *complaint_player_stats;
    float weighted_stat_5;
    s32 result_37;
    double number_50;
    float number_51;
    double number_52;
    double number_53;
    float number_54;
    float last_rating;
    s32 result_38;
    double number_55;
    double number_56;
    double number_57;
    double number_58;
    float weighted_stat_6;
    float weighted_stat_7;
    double number_59;
    float weighted_stat_8;
    float number_60;
    double number_61;
    PlayerStats2 *interest_player_stats;
    double number_62;
    float weighted_stat_9;
    float weighted_stat_10;
    float weighted_stat_11;
    s32 is_later_date_after;
    s32 nation_competition_object_later;
    Competition *nation_competition;
    s32 later_date_address;
    s32 is_soon_date_earlier;
    s32 nation_competition_object;
    s32 soon_date_address;
    s8 result_39;
    double number_63;
    float weighted_stat_12;
    float number_64;
    double number_65;
    PlayerStats2 *periodic_player_stats;
    float number_66;
    float weighted_stat_13;
    double last_rating_2;
    float club_appearance_count;
    s16 result_40;
    s8 happiness_for_manager_check;
    s32 result_41;
    s8 mood_before_pressure_drop;
    s32 pressure_drop_mood;
    s32 result_42;
    s8 mood_before_twenty_seven_drop;
    s32 twenty_seven_drop_mood;
    s32 result_43;
    s32 result_44;
    s8 contract_happiness;
    s8 mood_before_temper_drop;
    s32 temper_drop_mood;
    s8 mood_before_wage_drop;
    s32 wage_drop_mood;
    s32 result_45;
    s32 result_46;
    s32 result_47;
    Row80 *club_finances_2;
    s32 complaint_flags_at_finances;
    s32 result_48;
    s8 pressure_bonus;
    s8 pressure_for_club_concern;
    s32 result_49;
    s8 club_state_for_concern;
    s8 mood_before_club_boost;
    s32 club_boost_mood;
    s8 mood_before_squad_boost;
    s32 squad_boost_mood;
    s32 result_50;
    s16 ambition_for_second_complaint;
    s32 result_51;
    s8 club_state_for_second_complaint;
    s32 result_52;
    s16 ambition_for_unsettled;
    s32 result_53;
    s8 club_state_for_unsettled;
    s32 complaint_flags;
    s8 concern_clear_score;
    s8 limit_14;
    s8 pressure_for_concern;
    s32 professionalism_for_concern;
    s32 loyalty_for_wait;
    s8 squad_status_for_wait;
    s8 count_7;
    s8 ambition_for_threshold;
    s8 professionalism_for_threshold;
    s8 current_morale;
    s8 morale_target;
    u8 club_record_byte;
    s32 club_record;
    s32 division_comp_stats;
    s32 division_object;
    s32 morale_division;
    s32 result_54;
    u8 result_55;
    u8 contract_byte_value;
    s32 contract_index_table;
    s32 contract_row_offset;
    s32 person_id;
    s8 result_56;
    s32 dispute_manager_remove;
    s32 dispute_manager_check;
    TrainingManager *player_schedule_2;
    s8 result_57;
    s32 staff_3;
    s32 assistant_manager;
    s32 dropped_player_record;
    double number_67;
    PlayerStats2 *dropped_player_stats;
    s32 result_58;
    float weighted_stat_14;
    float weighted_stat_15;
    s32 chairman_non_player;
    s32 chairman;
    s16 chairman_patience;
    s32 contract_byte_address_player_job;
    s32 limit_15;
    s16 pressure_for_limit;
    s32 result_59;
    s32 roll_for_result;
    s32 limit_16;
    s32 roll_for_limit;
    s32 limit_scratch;
    double number_68;
    double number_69;
    s8 uncontracted_professionalism;
    s32 varying_person_id;
    s32 saved_person_id;
    s8 contracted_professionalism;
    s32 contracted_ability_gap;
    s32 uncontracted_ability_gap;
    s32 contract_byte_address_bit_twenty_three;
    s32 complaint_row_offset;
    s32 result_60;
    s32 contract_byte_address_bit_twenty_four;
    s32 result_61;
    s32 contract_byte_address_concern_thirty_two;
    s32 result_62;
    s32 contract_byte_address_concern_eight;
    s32 result_63;
    s32 contract_byte_address_bit_twenty_two;
    s32 result_64;
    s32 contract_byte_address_bit_twenty_one;
    s32 result_65;
    s32 contract_byte_address_bit_nineteen;
    s32 result_66;
    s32 contract_byte_address_bit_eighteen;
    s32 result_67;
    s32 contract_byte_address_bit_seventeen;
    s32 result_68;
    s32 result_69;
    s32 contract_byte_address_bit_sixteen;
    s32 result_70;
    s32 contract_byte_address_bit_fifteen;
    s32 result_71;
    s32 contract_byte_address_bit_fourteen;
    s32 result_72;
    s32 contract_byte_address_bit_thirteen;
    s32 result_73;
    s32 contract_byte_address_bit_twelve;
    s32 result_74;
    s32 contract_byte_address_bit_eleven;
    s32 result_75;
    s32 contract_byte_address_bit_ten;
    s32 result_76;
    s32 contract_byte_address_bit_nine;
    s32 result_77;
    s32 contract_byte_address_bit_eight;
    s32 result_78;
    s32 contract_byte_address_bit_seven;
    s32 result_79;
    s32 contract_byte_address_bit_six;
    s32 result_80;
    s32 contract_byte_address_bit_five;
    s32 result_81;
    s32 result_82;
    s32 contract_byte_address_bit_three;
    s32 result_83;
    s32 contract_byte_address_bit_one;
    s32 result_84;
    s32 contract_byte_address_bit_zero;
    s32 result_85;
    s32 result_86;
    s32 contract_byte_address_youngster;
    s8 limit_17;
    s8 count_8;
    double number_70;
    s8 youngster_age;
    s32 contract_byte_address_form;
    s8 recent_form_rating;
    s8 squad_status_for_veteran;
    s32 contract_byte_address_transfer;
    s32 contract_byte_address_rested;
    s32 jadedness_threshold;
    s32 club_division;
    s32 competition_object_table;
    s32 third_review_day_unwrapped;
    s16 second_review_day;
    s16 first_review_day;
    s32 current_day;
    s32 club_6;
    s8 job_at_club;
    u32 last_person_address;
    s32 person_total;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 1) = 0;
    List unused_8;
    NEVER_SET(*(s32 *)(*(u8 (*)[28])(whole_frame + 24)), 0);
    person_total = *(s32 *)person_count;
    person = *(s32 *)persons;
    *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6) = person;
    last_person_address = person + person_total * 110 - 110;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 16) = last_person_address;
    if (person < last_person_address) {
        do {
            if (*(s32 *)(person + 26) != 0) {
                person_id = *(s32 *)person;
                saved_person_id = *(s32 *)person;
                varying_person_id = *(s32 *)person;
                contract_row_offset = person_id * 79;
                if ((s8)(*(s8 *)(contract_row_offset + person_contract_index + 11) & 48) != 32) {
                    player = *(s32 *)(person + 97);
                    contract = ((T *)*(s32 *)&contract_manager_2)->find_contract(person);
                    *(s32 *)&found_contract = contract;
                    if (contract != 0) {
                        club = *(s32 *)&clubs + (s32)((StaffContracts *)contract)->club_index * 581;
                        if (club != 0) {
                            goto go_on;
                        }
                    } else {
                        club = 0;
                    }
                    job_at_club = *(s8 *)(person + 61);
                    if (job_at_club == 5 || job_at_club == 12) {
                        club = *(s32 *)(person + 57);
                    }
                    go_on:;
                    club_6 = *(s32 *)(person + 57);
                    if (club_6 != 0) {
                        get_linked_club(club_6, (u32)(*(u8 (*)[28])(whole_frame + 24)), 1);
                    } else {
                        *(s32 *)(*(u8 (*)[28])(whole_frame + 24)) = 0;
                    }
                    if (club != 0) {
                        if (*(s32 *)(club + 83) == 0) {
                            club = 0;
                            contract_3 = 0;
                        } else {
                            contract_3 = ((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, club);
                        }
                    } else {
                        contract_3 = 0;
                    }
                    *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) = contract_3;
                    if (player != 0) {
                        ((T *)injury_manager)->recover_from_jadedness(person_id);
                        first_review_day = *(s32 *)person % 365;
                        second_review_day = (first_review_day + 120) % 365;
                        third_review_day_unwrapped = second_review_day + 120;
                        current_day = *(s32 *)game_date;
                        if ((s16)current_day != first_review_day && (s16)current_day != second_review_day && (s16)current_day != (s16)(third_review_day_unwrapped % 365)) {
                            if (contract_3 != 0 && club != 0) {
                                club_division = *(s32 *)(club + 87);
                                if (club_division != 0) {
                                    competition_object_table = competition_objects;
                                    if (competition_object_table != 0 && *(s32 *)(competition_object_table + *(s32 *)club_division * 4) != 0) {
                                        goto go_on_3;
                                    }
                                }
                            }
                            if (*(s16 *)(player + 11) < 0x128e) {
                                if (varying_person_id % 7 + *(s16 *)game_date != 0) {
                                    goto go_on_64;
                                }
                            }
                        } else {
                            go_on_3:;
                            varying_person_id = saved_person_id;
                        }
                        closest_teammate = find_closest_teammate(person, club);
                        employer_club = *(s32 *)(person + 57);
                        if (*(u8 *)(contract_row_offset + person_contract_index + 10) < 50) {
                            if (random_below(200) == 0) {
                                jadedness_threshold = -random_below(0x1388) - 1000;
                                if (((T *)injury_manager)->get_jadedness(varying_person_id) < jadedness_threshold) {
                                    contract_byte_address_rested = contract_row_offset + person_contract_index + 10;
                                    *(s8 *)contract_byte_address_rested += random_below((s32)(20.0 - (double)((T *)injury_manager)->get_jadedness(*(s32 *)person) * 0.02));
                                }
                            }
                            if (contract_3 != 0) {
                                if ((*(s32 *)(contract_3 + 69) & 0x100000) != 0 && random_below(*(s8 *)(person + 90) + 5) == 0) {
                                    contract_byte_address_transfer = contract_row_offset + person_contract_index + 10;
                                    *(s8 *)contract_byte_address_transfer += random_below(5);
                                }
                                if (club != 0 && *(s8 *)(person + 24) > 23) {
                                    squad_status_for_veteran = *(s8 *)(contract_3 + 79) & 240;
                                    if (squad_status_for_veteran == 96 || squad_status_for_veteran == 80) {
                                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                            *(s8 *)(contract_3 + 79) = ((Bits0_4 *)(contract_3 + 79))->field;
                                        } else {
                                            *(s8 *)(contract_3 + 79) = ((Bits0_4 *)(contract_3 + 79))->field | 64;
                                        }
                                    }
                                }
                            }
                            if (*(u8 *)(contract_row_offset + person_contract_index + 10) < 15 && random_below(20) == 0 && random_below(*(s8 *)(person + 91)) == 0) {
                                recent_form_rating = ((T *)player_stats)->get_recent_form_rating(player);
                                if (recent_form_rating > random_below(20) + 35) {
                                    contract_byte_address_form = contract_row_offset + person_contract_index + 10;
                                    *(s8 *)contract_byte_address_form += random_below(20);
                                }
                            }
                            if (*(u8 *)(contract_row_offset + person_contract_index + 10) < (s8)(s32)((double)*(s16 *)(player + 5) * 0.15)) {
                                if (contract_3 != 0 && has_contract_status_flags(person, 0) == 0 && (*(s32 *)(contract_3 + 69) & 0x30321) != 0) {
                                    contracted_professionalism = *(s8 *)(person + 91);
                                    contracted_ability_gap = *(s16 *)(player + 5) - *(u8 *)(contract_row_offset + person_contract_index + 10);
                                    if (contracted_ability_gap < contracted_professionalism + 80) {
                                        number_68 = (double)(*(s8 *)(person + 89) + contracted_professionalism * 2 + varying_person_id % 20 + 10) * 2.5;
                                        goto go_on_5;
                                    }
                                    if (contracted_ability_gap > contracted_professionalism + 125) {
                                        limit_scratch = (u16)contracted_professionalism;
                                        limit_15 = (u16)*(s8 *)(person + 89) + varying_person_id % 15 + limit_scratch + 5;
                                        goto go_on_7;
                                    }
                                    number_69 = (((double)(contracted_professionalism * 2) + (double)*(s8 *)(person + 89)) + (double)(varying_person_id % 20)) + 5.0;
                                } else {
                                    uncontracted_professionalism = *(s8 *)(person + 91);
                                    uncontracted_ability_gap = *(s16 *)(player + 5) - *(u8 *)(contract_row_offset + person_contract_index + 10);
                                    if (uncontracted_ability_gap < uncontracted_professionalism + 80) {
                                        number_68 = (double)(varying_person_id % 20 + *(s8 *)(person + 88) + uncontracted_professionalism + *(s8 *)(person + 90) + 10) * 2.5;
                                        goto go_on_5;
                                    }
                                    if (uncontracted_ability_gap > uncontracted_professionalism + 140) {
                                        limit_scratch = varying_person_id % 15;
                                        limit_15 = (u16)*(s8 *)(person + 90) + (u16)*(s8 *)(person + 88) + limit_scratch + (u16)uncontracted_professionalism + 5;
                                        goto go_on_7;
                                    }
                                    number_69 = (double)(varying_person_id % 20 + *(s8 *)(person + 88) + uncontracted_professionalism + *(s8 *)(person + 90) + 5);
                                }
                                number_68 = number_69 + number_69;
                                go_on_5:;
                                limit_15 = (s32)(s64)number_68;
                                limit_scratch = (s32)((s64)number_68 >> 32);
                                go_on_7:;
                                result_59 = closest_teammate;
                                if (closest_teammate != 0) {
                                    NEVER_SET(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10), 0);
                                    if (contract_3 != 0 && (*(s32 *)(contract_3 + 69) & 0x20020) != 0) {
                                        result_59 = (s32)((Person *)closest_teammate)->nation;
                                        if (result_59 == *(s32 *)(person + 26)) {
                                            limit_16 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) + (u16)*(s8 *)(person + 89);
                                            goto go_on_8;
                                        }
                                    }
                                    result_59 = (s32)((double)*(s8 *)(person + 89) * 0.25);
                                    limit_16 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) += result_59;
                                    if ((s16)limit_16 < 1) {
                                        limit_16 = 1;
                                        go_on_8:;
                                        *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) = limit_16;
                                    }
                                    if (*(s8 *)(person + 24) > 23 || *(s16 *)(player + 11) > 0x109a) {
                                        *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10) = random_below((s16)limit_16);
                                        roll_for_result = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10);
                                        roll_for_limit = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10);
                                        result_59 = roll_for_result;
                                        limit_16 = roll_for_limit;
                                    }
                                    limit_15 += limit_16;
                                }
                                if (contract_3 != 0) {
                                    if (*(s16 *)(player + 13) < 3750) {
                                        youngster_age = *(s8 *)(person + 24);
                                        if (youngster_age < 19) {
                                            result_59 = (s32)((double)*(s8 *)(person + 90) * 0.25 + 3.0);
                                            count_8 = result_59;
                                            if (youngster_age < 17) {
                                                count_8 -= 3;
                                            } else if (youngster_age == 17) {
                                                count_8--;
                                            }
                                            if (club != 0) {
                                                result_59 = *(s32 *)(club + 83);
                                                if (result_59 != 0) {
                                                    number_70 = ((double)*(s8 *)(result_59 + 133) * 0.2 + 0.6) * (double)*(s16 *)(club + 128);
                                                    if (number_70 > 7750.0) {
                                                        count_8 -= 2;
                                                    } else if (number_70 > 5750.0) {
                                                        count_8--;
                                                    } else if (number_70 < 3750.0) {
                                                        count_8++;
                                                    }
                                                }
                                            }
                                            if (count_8 < 0) {
                                                count_8 = 0;
                                            }
                                            if (*(s8 *)(contract_3 + 63) > count_8) {
                                                limit_17 = 7 - count_8;
                                                if (limit_17 < 2) {
                                                    limit_17 = 2;
                                                }
                                                contract_byte_address_youngster = contract_row_offset + person_contract_index + 10;
                                                result_59 = random_below(limit_17);
                                                *(s8 *)contract_byte_address_youngster += result_59;
                                            }
                                        }
                                    }
                                    if ((*(s32 *)(contract_3 + 69) & 0x40000) != 0) {
                                        pressure_for_limit = *(s8 *)(person + 90);
                                        if ((s16)limit_15 > (s16)(25 - pressure_for_limit)) {
                                            limit_15 = limit_15 + (u16)pressure_for_limit - 25;
                                            if ((s16)limit_15 < 1) {
                                                limit_15 = 1;
                                            }
                                        }
                                    }
                                }
                                if (*(s8 *)(player + 15) > 14) {
                                    limit_15 = limit_15 * 2 + 10;
                                } else if (*(s8 *)(player + 17) > 14) {
                                    limit_15 = (s32)((double)(s16)limit_15 * 1.25 + 5.0);
                                }
                                if (contract_3 != 0 && *(s32 *)(contract_3 + 69) != 0) {
                                    result_86 = random_below(*(s8 *)(player + 69));
                                    if (result_86 == 0) {
                                        if (has_contract_status_flags(person, result_86) == 0 && ((Bits0_1 *)(contract_3 + 69))->field != 0) {
                                            result_85 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_85 < random_below(20)) {
                                                contract_byte_address_bit_zero = contract_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_zero += random_below(5);
                                            }
                                        }
                                        complaint_row_offset = person_id * 79;
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 2) != 0) {
                                            result_84 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_84 < random_below(75)) {
                                                contract_byte_address_bit_one = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_one += random_below(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 8) != 0) {
                                            result_83 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_83 < random_below(300)) {
                                                contract_byte_address_bit_three = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_three += random_below(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 32) != 0) {
                                            if (closest_teammate != 0 && (s32)((Person *)closest_teammate)->nation == *(s32 *)(person + 26)) {
                                                result_82 = random_below(*(s8 *)(person + 89) * 5 + *(s8 *)(contract_3 + 68) + 200);
                                                if (result_82 < random_below(100)) {
                                                    contract_byte_address_bit_five = complaint_row_offset + person_contract_index + 10;
                                                    *(s8 *)contract_byte_address_bit_five += random_below(5);
                                                }
                                            } else {
                                                result_81 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                                if (result_81 < random_below(200)) {
                                                    contract_byte_address_bit_five = complaint_row_offset + person_contract_index + 10;
                                                    *(s8 *)contract_byte_address_bit_five += random_below(5);
                                                }
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 64) != 0) {
                                            result_80 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_80 < random_below(100)) {
                                                contract_byte_address_bit_six = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_six += random_below(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 128) != 0) {
                                            result_79 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_79 < random_below(40)) {
                                                contract_byte_address_bit_seven = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_seven += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 256) != 0) {
                                            result_78 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_78 < random_below(50)) {
                                                contract_byte_address_bit_eight = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_eight += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 512) != 0) {
                                            result_77 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_77 < random_below(100)) {
                                                contract_byte_address_bit_nine = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_nine += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 1024) != 0) {
                                            result_76 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_76 < random_below(20)) {
                                                contract_byte_address_bit_ten = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_ten += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 2048) != 0) {
                                            result_75 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_75 < random_below(20)) {
                                                contract_byte_address_bit_eleven = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_eleven += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x1000) != 0) {
                                            result_74 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_74 < random_below(20)) {
                                                contract_byte_address_bit_twelve = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_twelve += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x2000) != 0) {
                                            result_73 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_73 < random_below(400)) {
                                                contract_byte_address_bit_thirteen = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_thirteen += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x4000) != 0) {
                                            result_72 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_72 < random_below(100)) {
                                                contract_byte_address_bit_fourteen = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_fourteen += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x8000) != 0) {
                                            result_71 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_71 < random_below(50)) {
                                                contract_byte_address_bit_fifteen = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_fifteen += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x10000) != 0) {
                                            result_70 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_70 < random_below(10)) {
                                                contract_byte_address_bit_sixteen = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_sixteen += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x20000) != 0) {
                                            if (closest_teammate != 0 && (s32)((Person *)closest_teammate)->nation == *(s32 *)(person + 26)) {
                                                result_69 = random_below(*(s8 *)(person + 89) * 5 + *(s8 *)(contract_3 + 68) + 200);
                                                if (result_69 < random_below(100)) {
                                                    contract_byte_address_bit_seventeen = complaint_row_offset + person_contract_index + 10;
                                                    *(s8 *)contract_byte_address_bit_seventeen += random_below(5);
                                                }
                                            } else {
                                                result_68 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                                if (result_68 < random_below(100)) {
                                                    contract_byte_address_bit_seventeen = complaint_row_offset + person_contract_index + 10;
                                                    *(s8 *)contract_byte_address_bit_seventeen += random_below(5);
                                                }
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x40000) != 0) {
                                            result_67 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_67 < random_below(75)) {
                                                contract_byte_address_bit_eighteen = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_eighteen += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x80000) != 0) {
                                            result_66 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_66 < random_below(75)) {
                                                contract_byte_address_bit_nineteen = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_nineteen += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x200000) != 0) {
                                            result_65 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_65 < random_below(20)) {
                                                contract_byte_address_bit_twenty_one = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_twenty_one += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x400000) != 0) {
                                            result_64 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_64 < random_below(20)) {
                                                contract_byte_address_bit_twenty_two = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_twenty_two += random_below(5);
                                            }
                                        }
                                        if ((s8)(((T *)contract_3)->get_concerns() & 8) != 0) {
                                            result_63 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_63 < random_below(20)) {
                                                contract_byte_address_concern_eight = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_concern_eight += random_below(5);
                                            }
                                        }
                                        if ((s8)(((T *)contract_3)->get_concerns() & 32) != 0) {
                                            result_62 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_62 < random_below(10)) {
                                                contract_byte_address_concern_thirty_two = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_concern_thirty_two += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x1000000) != 0) {
                                            result_61 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_61 < random_below(20)) {
                                                contract_byte_address_bit_twenty_four = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_twenty_four += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x800000) != 0 && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0) {
                                            result_60 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_60 < random_below(100)) {
                                                contract_byte_address_bit_twenty_three = complaint_row_offset + person_contract_index + 10;
                                                *(s8 *)contract_byte_address_bit_twenty_three += random_below(5);
                                            }
                                        }
                                    }
                                }
                                if (*(s8 *)(person + 61) == 11 && random_below((s16)limit_15) == 0) {
                                    contract_byte_address_player_job = contract_row_offset + person_contract_index + 10;
                                    *(s8 *)contract_byte_address_player_job += random_below(8);
                                    weighted_stat_15 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 1, 6.5);
                                    weighted_stat_14 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 17, 6.5);
                                    if (club != 0) {
                                        chairman = *(s32 *)(club + 191);
                                        if (chairman != 0 && *(s32 *)(chairman + 105) != 0) {
                                            chairman_non_player = *(s32 *)(chairman + 105);
                                            chairman_patience = *(s8 *)(chairman_non_player + 29);
                                            if (random_below((s32)weighted_stat_15) > (s16)(chairman_patience + 10) && weighted_stat_14 < 6.65 && random_below((s16)(chairman_patience - *(s8 *)(chairman_non_player + 22) * 2 + 45)) == 0) {
                                                add_disliked_person(*(s32 *)(club + 191), person, 1);
                                            }
                                        }
                                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && ((T *)injury_manager)->get_injury_state(person) != 2 && club == *(s32 *)(person + 57) && *(s16 *)game_date % 14 + *(s32 *)person == 0 && ((T *)awol_manager)->is_person_awol(person, 0) == 0 && has_contract_status_flags(person, 0) == 0) {
                                            result_58 = *(u8 *)(contract_row_offset + person_contract_index + 10);
                                            if (result_58 > random_below(11) && weighted_stat_15 > 1.0) {
                                                dropped_player_stats = (PlayerStats2 *)player_stats;
                                                if (dropped_player_stats->rating_count != 0.0) {
                                                    number_67 = dropped_player_stats->rating_total / dropped_player_stats->rating_count;
                                                } else {
                                                    number_67 = 6.8;
                                                }
                                                if (weighted_stat_14 < (double)result_58 * 0.013333333333333334 + number_67 && contract_3 != 0 && *(s8 *)(contract_3 + 61) > 0) {
                                                    dropped_player_record = *(s32 *)(person + 97);
                                                    if (dropped_player_record != 0 && *(s16 *)(dropped_player_record + 11) > 2750) {
                                                        assistant_manager = *(s32 *)(club + 211);
                                                        if (assistant_manager != 0) {
                                                            staff_3 = *(s32 *)(assistant_manager + 105);
                                                            if (staff_3 != 0) {
                                                                result_57 = scale_staff_attribute(staff_3, *(s8 *)(staff_3 + 23));
                                                                if (result_57 > random_below(25) && *(s16 *)(*(s32 *)(*(s32 *)(club + 211) + 105) + 4) > random_below(400)) {
                                                                    player_schedule_2 = (TrainingManager *)(((T *)training_manager)->get_player_schedule(person));
                                                                    if (player_schedule_2 != 0 && player_schedule_2->schedule_type != 0) {
                                                                        post_coach_report_news(person, *(s32 *)(club + 211), club, 0);
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                        dispute_manager_check = dispute_manager;
                        if (dispute_manager_check != 0 && ((T *)dispute_manager_check)->is_in_dispute(person, 0) != 0) {
                            dispute_manager_remove = dispute_manager;
                            if (club == 0) {
                                ((T *)dispute_manager_remove)->remove_dispute(person);
                            } else if (*(s32 *)club != ((T *)dispute_manager_remove)->get_dispute_club(person)) {
                                ((T *)dispute_manager)->remove_dispute(person);
                            } else if (contract_3 != 0 && ((T *)contract_3)->get_concerns() == 0 && *(s32 *)(contract_3 + 69) == 0 && *(s8 *)(contract_3 + 68) > 0) {
                                ((T *)dispute_manager)->remove_dispute(person);
                                ((T *)dispute_manager)->post_dispute_news(person, club, 3, 0, 0);
                            }
                        }
                        if (*(s8 *)(contract_row_offset + person_contract_index + 10) != 0 && ((T *)injury_manager)->get_injury_state(person) != 2) {
                            result_56 = random_below(*(s8 *)(player + 69) + 5);
                            if (result_56 > random_below(40)) {
                                result_55 = random_below(result_56 / 5 + 2);
                                contract_index_table = person_contract_index;
                                contract_byte_value = *(u8 *)(contract_row_offset + contract_index_table + 10);
                                if (result_55 > contract_byte_value) {
                                    result_55 = contract_byte_value;
                                }
                                *(s8 *)(contract_row_offset + contract_index_table + 10) = contract_byte_value - result_55;
                            }
                        }
                        if (contract_3 != 0 && club != 0 && (s8)(*(s8 *)(contract_3 + 78) & 8) != 0 && *(s32 *)(contract_3 + 69) == 0) {
                            result_54 = ((T *)contract_3)->wants_to_leave();
                            if (result_54 == 0 && is_managed_by_human(club, result_54, 1, result_54, result_54) == 0 && (s8)(*(s8 *)(contract_3 + 79) & 240) != 112) {
                                *(s8 *)(contract_3 + 78) = *(s8 *)(contract_3 + 78) & 247;
                            }
                        }
                        if (random_below(10) == 0) {
                            morale_target = 10;
                            morale_target = 10;
                            if (club != 0) {
                                morale_division = *(s32 *)(club + 87);
                                if (morale_division != 0) {
                                    division_object = *(s32 *)(competition_objects + *(s32 *)morale_division * 4);
                                    if (division_object != 0) {
                                        division_comp_stats = *(s32 *)(division_object + 8);
                                        if (division_comp_stats != 0) {
                                            club_record = ((T *)division_comp_stats)->find_club_record(club);
                                            if (club_record != 0) {
                                                club_record_byte = *(u8 *)(club_record + 4);
                                                if (club_record_byte < 10) {
                                                    morale_target = random_below(-club_record_byte + 10) + 10;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (does_club_favour_person(person, club) != 0) {
                                morale_target += 3;
                            } else if (does_club_dislike_person(person, club) != 0) {
                                morale_target -= 3;
                            }
                            current_morale = *(s8 *)(player + 69);
                            if (current_morale != morale_target) {
                                adjust_player_morale(person, (s8)((current_morale + morale_target) / 2 - current_morale), 1);
                            }
                        }
                        if (contract_3 != 0) {
                            ambition_for_threshold = *(s8 *)(person + 87);
                            if (ambition_for_threshold == 20) {
                                count_7 = -2;
                            } else if (ambition_for_threshold > 15) {
                                count_7 = -3;
                            } else if (ambition_for_threshold == 1) {
                                count_7 = -8;
                            } else {
                                count_7 = ambition_for_threshold >= 6 ? -4 : -5;
                            }
                            professionalism_for_threshold = *(s8 *)(person + 91);
                            if (professionalism_for_threshold == 20) {
                                count_7 -= 3;
                            } else if (professionalism_for_threshold > 15) {
                                count_7 -= 2;
                            } else if (professionalism_for_threshold > 10) {
                                count_7--;
                            }
                            if ((s8)(((T *)contract_3)->get_concerns() & 16) != 0) {
                                if (club == 0 || *(s8 *)(club_season_states + *(s32 *)club * 6 + 4) > count_7) {
                                    ((T *)contract_3)->clear_concern(16);
                                }
                            } else if (club != 0) {
                                loyalty_for_wait = *(s8 *)(person + 89);
                                if (((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) > loyalty_for_wait + 90 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 4) < count_7) {
                                    squad_status_for_wait = *(s8 *)(contract_3 + 79) & 240;
                                    if (squad_status_for_wait == 16 || squad_status_for_wait == 32 || squad_status_for_wait == 48) {
                                        professionalism_for_concern = *(s8 *)(person + 91);
                                        if (loyalty_for_wait + professionalism_for_concern < 20 && random_below(professionalism_for_concern + 5) == 0) {
                                            ((T *)contract_3)->add_concern(16);
                                        }
                                    }
                                }
                            }
                            if ((((T *)contract_3)->get_concerns() & 0x1000) != 0 && random_below(10) == 0) {
                                ((T *)contract_3)->clear_concern(0x1000);
                            }
                            pressure_for_concern = *(s8 *)(person + 90);
                            if (pressure_for_concern > 15) {
                                limit_14 = 0;
                            } else if (pressure_for_concern > 10) {
                                limit_14 = 1;
                            } else if (pressure_for_concern > 5) {
                                limit_14 = 2;
                            } else {
                                limit_14 = pressure_for_concern > 1 ? 3 : 5;
                            }
                            if ((((T *)contract_3)->get_concerns() & 512) != 0) {
                                concern_clear_score = *(s8 *)(contract_3 + 63);
                                if (concern_clear_score > (s16)(random_below(limit_14) + 1)) {
                                    ((T *)contract_3)->clear_concern(512);
                                }
                            }
                            complaint_flags = *(s32 *)(contract_3 + 69);
                            if (club == 0) {
                                if ((complaint_flags & 0x40000000) != 0) {
                                    ((T *)contract_3)->clear_complaint(0x40000000);
                                    goto go_on_13;
                                }
                            } else if ((complaint_flags & 0x40000000) != 0 && (*(s16 *)game_date + *(s32 *)person) % 7 == 0) {
                                club_state_for_unsettled = *(s8 *)(club_season_states + *(s32 *)club * 6 + 4);
                                if (club_state_for_unsettled > 2) {
                                    if (random_below(*(s8 *)(person + 90) + 4) != 0) {
                                        ((T *)contract_3)->clear_complaint(0x40000000);
                                    }
                                } else {
                                    ambition_for_unsettled = *(s8 *)(person + 87);
                                    if (club_state_for_unsettled > 0) {
                                        result_53 = random_below((s16)(ambition_for_unsettled + 5));
                                        if (random_below(*(s8 *)(person + 90) + 4) > result_53) {
                                            ((T *)contract_3)->clear_complaint(0x40000000);
                                        }
                                    } else {
                                        result_52 = random_below((s16)(ambition_for_unsettled + 25));
                                        if (!(random_below(*(s8 *)(person + 90) + 4) <= result_52)) {
                                            ((T *)contract_3)->clear_complaint(0x40000000);
                                        }
                                    }
                                }
                            }
                            if (club != 0) {
                                if ((*(s32 *)(contract_3 + 69) & 0x20000000) != 0 && (*(s16 *)game_date + *(s32 *)person) % 7 == 0) {
                                    club_state_for_second_complaint = *(s8 *)(club_season_states + *(s32 *)club * 6 + 4);
                                    if (club_state_for_second_complaint > 2) {
                                        if (random_below(*(s8 *)(person + 90)) != 0) {
                                            goto go_on_14;
                                        }
                                    } else {
                                        ambition_for_second_complaint = *(s8 *)(person + 87);
                                        if (club_state_for_second_complaint > 0) {
                                            result_51 = random_below((s16)(ambition_for_second_complaint + 5));
                                            if (random_below(*(s8 *)(person + 90)) > result_51) {
                                                goto go_on_14;
                                            }
                                        } else {
                                            result_50 = random_below((s16)(ambition_for_second_complaint + 25));
                                            if (random_below(*(s8 *)(person + 90)) > result_50) {
                                                goto go_on_14;
                                            }
                                        }
                                    }
                                }
                            } else {
                                go_on_13:;
                                if ((*(s32 *)(contract_3 + 69) & 0x20000000) != 0) {
                                    go_on_14:;
                                    ((T *)contract_3)->clear_complaint(0x20000000);
                                }
                            }
                            if ((*(s32 *)(contract_3 + 69) & 0x80000000u) != 0 && (random_below(*(s8 *)(person + 90)) != 0 && random_below(15) == 0 || *(s8 *)(contract_3 + 63) > 2 && *(s16 *)game_date % 10 + *(s32 *)person == 0 && *(s8 *)(contract_3 + 61) > 0 && random_below(*(s8 *)(person + 90)) != 0)) {
                                ((T *)contract_3)->clear_complaint(0x80000000u);
                            }
                            if (club != 0) {
                                if (*(s32 *)(contract_3 + 69) == 0) {
                                    if (has_contract_status_flags(person, 0) == 0 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 5) == 0 && *(s8 *)(person + 91) > 14) {
                                        mood_before_squad_boost = *(s8 *)(contract_3 + 68);
                                        squad_boost_mood = mood_before_squad_boost + 5;
                                        if (squad_boost_mood > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (squad_boost_mood < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = mood_before_squad_boost + 5;
                                        }
                                    }
                                } else {
                                    goto go_on_16;
                                }
                            }
                            if (*(s32 *)(contract_3 + 69) == 0 && club != 0 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 4) > 2 && *(s8 *)(person + 89) > 10) {
                                mood_before_club_boost = *(s8 *)(contract_3 + 68);
                                club_boost_mood = mood_before_club_boost + 5;
                                if (club_boost_mood > 100) {
                                    *(s8 *)(contract_3 + 68) = 100;
                                } else if (club_boost_mood < -100) {
                                    *(s8 *)(contract_3 + 68) = -100;
                                } else {
                                    *(s8 *)(contract_3 + 68) = mood_before_club_boost + 5;
                                }
                            }
                            go_on_16:;
                            if ((s8)(((T *)contract_3)->get_concerns() & 4) != 0) {
                                if (club == 0) {
                                    ((T *)contract_3)->clear_concern(4);
                                } else {
                                    club_state_for_concern = *(s8 *)(club_season_states + *(s32 *)club * 6 + 5);
                                    if (club_state_for_concern < 3) {
                                        ((T *)contract_3)->clear_concern(4);
                                    } else {
                                        result_49 = random_below(club_state_for_concern + 1);
                                        if (random_below(*(s8 *)(person + 90)) > result_49) {
                                            ((T *)contract_3)->clear_concern(4);
                                        }
                                    }
                                }
                            } else if (club != 0) {
                                pressure_for_club_concern = *(s8 *)(person + 90);
                                if (pressure_for_club_concern == 20) {
                                    pressure_bonus = 5;
                                } else if (pressure_for_club_concern > 15) {
                                    pressure_bonus = 3;
                                } else if (pressure_for_club_concern > 10) {
                                    pressure_bonus = 2;
                                } else {
                                    pressure_bonus = pressure_for_club_concern > 5;
                                }
                                if (*(s8 *)(person + 87) > 10 && *(s8 *)(person + 91) > 10 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 5) > pressure_bonus + 7 && random_below(pressure_for_club_concern + pressure_bonus + 1) == 0) {
                                    ((T *)contract_3)->add_concern(4);
                                }
                            }
                            if ((*(s32 *)(contract_3 + 69) & 0x400000) != 0) {
                                if (club == 0) {
                                    ((T *)contract_3)->clear_complaint(0x400000);
                                    goto go_on_31;
                                }
                            } else if (club == 0) {
                                goto go_on_31;
                            }
                        } else if (club == 0) {
                            goto go_on_31;
                        }
                        if (((T *)injury_manager)->get_current_injury(person) == 0 || ((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->days_remaining <= 30) {
                            if (contract_3 != 0) {
                                if (((Bits0_4 *)(*(s32 *)person * 79 + person_contract_index + 11))->field == 0 && (*(s16 *)(player + 11) > 0x1676 && *(s32 *)(contract_3 + 69) != 0 || ((Bits0_1 *)(contract_3 + 78))->field != 0) && random_below(20) == 0) {
                                    if (((Bits0_1 *)(contract_3 + 78))->field != 0) {
                                        ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                    } else {
                                        ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 0);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x80000) != 0) {
                                    result_48 = random_below(*(s8 *)(person + 90));
                                    if (result_48 > random_below(100)) {
                                        ((T *)contract_3)->clear_complaint(0x80000);
                                    }
                                }
                                club_finances_2 = (Row80 *)(((T *)finance_manager)->get_club_finances(club));
                                complaint_flags_at_finances = *(s32 *)(contract_3 + 69);
                                if ((complaint_flags_at_finances & 0x1000000) != 0) {
                                    if (club_finances_2 == 0 || ((T *)(u32)game_date)->get_days_since(*(s32 *)(contract_3 + 37), *(s32 *)(contract_3 + 41)) < 30 || *(s16 *)(player + 13) < 0x1388 || *(s16 *)(player + 5) < *(s8 *)(person + 87) + 100 || *(s8 *)(person + 24) > 32) {
                                        ((T *)contract_3)->clear_complaint(0x1000000);
                                    }
                                } else if (*(s8 *)(person + 89) < 15 && *(s8 *)(person + 87) > 15 && (*(s8 *)(player + 21) == 20 || *(s8 *)(player + 20) == 20) && (s8)(complaint_flags_at_finances & 1) == 0 && has_contract_status_flags(person, club) == 0 && *(s16 *)(player + 5) > *(s8 *)(person + 87) + 105 && *(s16 *)(player + 13) > 0x1482 && *(s32 *)person % 7 + *(s16 *)game_date == 0 && random_below(*(s8 *)(person + 91) + *(s8 *)(person + 89) + 10) == 0 && (s32)((double)club_finances_2->field_10 * 0.9) > *(s32 *)(contract_3 + 12)) {
                                    ((T *)contract_3)->add_complaint(0x1000000, 0);
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x100000) != 0) {
                                    if (*(s8 *)(person + 24) < 24) {
                                        if (*(s8 *)(contract_3 + 62) > -*(s8 *)(person + 90) + 21) {
                                            result_47 = random_below(*(s8 *)(person + 87));
                                            if (result_47 > random_below(20)) {
                                                ((T *)contract_3)->clear_complaint(0x100000);
                                            }
                                        }
                                    } else if (*(u8 *)(contract_3 + 63) >= random_below(4)) {
                                        result_46 = random_below(*(s8 *)(person + 87));
                                        if (!(result_46 <= random_below(100))) {
                                            ((T *)contract_3)->clear_complaint(0x100000);
                                        }
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x200000) != 0) {
                                    result_45 = random_below(*(s8 *)(person + 87));
                                    if (result_45 > random_below(50)) {
                                        ((T *)contract_3)->clear_complaint(0x200000);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x2000000) != 0) {
                                    if (random_below(*(s8 *)(person + 87) + 15) != 0 && *(s8 *)(contract_3 + 62) <= 1) {
                                        mood_before_wage_drop = *(s8 *)(contract_3 + 68);
                                        wage_drop_mood = mood_before_wage_drop - 5;
                                        if (wage_drop_mood > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (wage_drop_mood < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = mood_before_wage_drop - 5;
                                        }
                                    } else {
                                        ((T *)contract_3)->clear_complaint(0x2000000);
                                        if ((s8)(((T *)contract_3)->get_concerns() & 64) != 0) {
                                            ((T *)contract_3)->clear_concern(64);
                                        }
                                    }
                                }
                                if ((s8)(((T *)contract_3)->get_concerns() & 64) != 0 && (random_below(*(s8 *)(person + 87) + 5) == 0 || *(s8 *)(contract_3 + 62) > 0)) {
                                    ((T *)contract_3)->clear_concern(64);
                                }
                                if ((((T *)contract_3)->get_concerns() & 256) != 0 && random_below(*(s8 *)(person + 87) + 5) == 0) {
                                    ((T *)contract_3)->clear_concern(256);
                                }
                                if ((s8)(((T *)contract_3)->get_concerns() & 128) != 0) {
                                    if (random_below(*(s8 *)(person + 87) + 5) == 0) {
                                        ((T *)contract_3)->clear_concern(128);
                                    } else if (*(s8 *)(person + 93) < 6) {
                                        mood_before_temper_drop = *(s8 *)(contract_3 + 68);
                                        temper_drop_mood = mood_before_temper_drop - 5;
                                        if (temper_drop_mood > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (temper_drop_mood < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = mood_before_temper_drop - 5;
                                        }
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x4000000) != 0 && ((*(s16 *)game_date + *(s32 *)person) % 10 == 0 || random_below(*(s8 *)(person + 87)) == 0)) {
                                    ((T *)contract_3)->clear_complaint(0x4000000);
                                }
                                if (*(s8 *)(person + 61) == 11 && (s8)(*(s8 *)(contract_3 + 69) & 16) != 0 && has_contract_status_flags(person, club) == 0 && employer_club == club && *(s8 *)(contract_3 + 63) == 0 && *(s8 *)(contract_3 + 62) > 1) {
                                    contract_happiness = *(s8 *)(contract_3 + 61);
                                    if (contract_happiness < -(*(s8 *)(person + 89) * 2) - random_below(100) + 20 && *(s8 *)(person + 87) > random_below(10) && *(s8 *)(person + 91) < random_below(5) + 5 && *(s8 *)(person + 93) < random_below(5) + 5 && *(s16 *)(*(s32 *)(person + 97) + 11) > random_below(3000) + 1500 && *(s8 *)(person + 24) > 19 && (*(s16 *)game_date + *(s32 *)person + 8) % 14 == 0) {
                                        result_44 = random_below(*(s8 *)(person + 91));
                                        if (result_44 == 0) {
                                            ((T *)media_manager)->report_player_grievance(person, club, 35, result_44, result_44);
                                        }
                                    }
                                }
                                if ((s8)(((T *)contract_3)->get_concerns() & 32) != 0) {
                                    result_43 = random_below(*(s8 *)(person + 92));
                                    if (result_43 >= random_below(50)) {
                                        ((T *)contract_3)->clear_concern(32);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x8000000) != 0) {
                                    mood_before_twenty_seven_drop = *(s8 *)(contract_3 + 68);
                                    twenty_seven_drop_mood = mood_before_twenty_seven_drop - 5;
                                    if (twenty_seven_drop_mood > 100) {
                                        *(s8 *)(contract_3 + 68) = 100;
                                    } else if (twenty_seven_drop_mood < -100) {
                                        *(s8 *)(contract_3 + 68) = -100;
                                    } else {
                                        *(s8 *)(contract_3 + 68) = mood_before_twenty_seven_drop - 5;
                                    }
                                    result_42 = random_below(*(s8 *)(person + 89));
                                    if (result_42 >= random_below(75)) {
                                        ((T *)contract_3)->clear_complaint(0x8000000);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x40000) != 0) {
                                    if (*(s8 *)(person + 90) < 6) {
                                        mood_before_pressure_drop = *(s8 *)(contract_3 + 68);
                                        pressure_drop_mood = mood_before_pressure_drop - 5;
                                        if (pressure_drop_mood > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (pressure_drop_mood < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = mood_before_pressure_drop - 5;
                                        }
                                    }
                                    result_41 = random_below(*(s8 *)(person + 90));
                                    if (result_41 >= random_below(50)) {
                                        ((T *)contract_3)->clear_complaint(0x40000);
                                    }
                                } else if (*(s32 *)(person + 97) != 0) {
                                    if (club != 0 && *(s32 *)(club + 207) != 0 && employer_club == club && *(s8 *)(person + 34) == 0 && *(s8 *)(person + 24) < 22 && get_club_default_lookup(club, (u32)game_date) != 0 && ((T *)injury_manager)->get_injury_state(person) == 0) {
                                        happiness_for_manager_check = *(s8 *)(contract_3 + 61);
                                        if (happiness_for_manager_check > random_below(40) - 20) {
                                            if (*(s16 *)(club + 128) <= random_below(2000) + 0x1770) {
                                                result_40 = estimate_player_ability(*(s32 *)(club + 207), person, club, 1, *(s16 *)(*(s32 *)(person + 97) + 11) / 2 + (u16)(*(s16 *)(*(s32 *)(person + 97) + 7) * 25));
                                                if (result_40 <= random_below(20) + 130) {
                                                    goto go_on_19;
                                                }
                                            }
                                            if ((*(s16 *)game_date + *(s32 *)person + 5) % 14 == 9) {
                                                periodic_player_stats = (PlayerStats2 *)player_stats;
                                                if (periodic_player_stats->rating_count != 0.0) {
                                                    number_65 = periodic_player_stats->rating_total / periodic_player_stats->rating_count;
                                                } else {
                                                    number_65 = 6.8;
                                                }
                                                number_64 = number_65;
                                                club_appearance_count = (double)((T *)(s32)periodic_player_stats)->count_club_appearances(person, club);
                                                weighted_stat_13 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 1, 6.5);
                                                weighted_stat_12 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 17, 6.5);
                                                number_66 = (double)((T *)player_stats)->get_recent_form_rating(*(s32 *)(person + 97)) * 0.2;
                                                last_rating_2 = ((T *)player_stats)->get_last_rating(*(s32 *)(person + 97));
                                                if (club_appearance_count < 100.0) {
                                                    if (last_rating_2 >= 7.0 && (double)(random_below(5) + 3) < weighted_stat_13 && number_66 > number_64 + 0.7) {
                                                        number_63 = weighted_stat_12;
                                                        if ((double)random_below(6) * 0.1 + number_64 < number_63 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 4) > -2) {
                                                            ((T *)media_manager)->add_player_praise_news(person, club, 43, 0);
                                                        }
                                                    }
                                                }
                                                goto go_on_22;
                                            }
                                        }
                                    }
                                    go_on_19:;
                                    if (*(s32 *)(person + 97) != 0) {
                                        if (employer_club == club && (*(s16 *)game_date + *(s32 *)person + 5) % 30 == 13) {
                                            result_39 = *(s8 *)(contract_3 + 61);
                                            if (result_39 > random_below(40) && *(s32 *)(person + 36) != 0 && ((T *)injury_manager)->get_injury_state(person) != 2 && (*(u8 *)(person + 34) < random_below(10) + 10 || *(s16 *)(*(s32 *)(person + 97) + 13) < random_below(2000) + 0x1388)) {
                                                nation_competition = (Competition *)(((T *)competition_manager)->get_nation_competition(*(s32 *)(*(s32 *)(person + 36) + 83)));
                                                if (((T *)competition_manager)->is_major_international_tournament((s32)nation_competition) != 0 && *(s16 *)(*(s32 *)(person + 97) + 11) > (s16)(random_below(3500) + 0x1388)) {
                                                    {
                                                        Date result_87 = ((T *)(u32)game_date)->add_days_to_date(10);
                                                        soon_date_address = (u32)&result_87;
                                                        nation_competition_object = *(s32 *)(competition_objects + nation_competition->id * 4);
                                                        is_soon_date_earlier = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 76)) = *(Words2 *)soon_date_address))))))))))))))))))))))))))))), date_earlier((u32)(*(u8 (*)[8])(whole_frame + 76)), ((T *)nation_competition_object)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 156)))));
                                                    }
                                                    if (is_soon_date_earlier != 0) {
                                                        {
                                                            Date result_88 = ((T *)(u32)game_date)->add_days_to_date(100);
                                                            later_date_address = (u32)&result_88;
                                                            nation_competition_object_later = *(s32 *)(competition_objects + nation_competition->id * 4);
                                                            is_later_date_after = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 68)) = *(Words2 *)later_date_address))))))))))))))))))))))))))))), date_later((u32)(*(u8 (*)[8])(whole_frame + 68)), ((T *)nation_competition_object_later)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 108)))));
                                                        }
                                                        if (is_later_date_after != 0) {
                                                            interest_player_stats = (PlayerStats2 *)player_stats;
                                                            if (interest_player_stats->rating_count != 0.0) {
                                                                number_61 = interest_player_stats->rating_total / interest_player_stats->rating_count;
                                                            } else {
                                                                number_61 = 6.8;
                                                            }
                                                            number_60 = number_61;
                                                            weighted_stat_10 = ((T *)(s32)interest_player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 1, 6.5);
                                                            weighted_stat_11 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 5, 1, 6.5);
                                                            weighted_stat_9 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 17, 6.5);
                                                            weighted_stat_8 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 5, 17, 6.5);
                                                            if ((double)(random_below(4) + 2) < weighted_stat_11 && (double)(random_below(10) + 5) < weighted_stat_10) {
                                                                number_62 = weighted_stat_9;
                                                                if (((double)random_below(6) * 0.1 + number_60) + 0.5 < number_62) {
                                                                    number_59 = weighted_stat_8;
                                                                    if (((double)random_below(6) * 0.1 + number_60) + 0.5 < number_59) {
                                                                        ((T *)media_manager)->add_player_praise_news(person, *(s32 *)(person + 36), 51, 0);
                                                                    }
                                                                }
                                                            }
                                                            goto go_on_22;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (*(s32 *)(person + 97) != 0 && employer_club == club) {
                                            if (club != 0 && *(s32 *)(club + 207) != 0 && *(s8 *)(contract_3 + 61) > 45 && ((T *)injury_manager)->get_injury_state(person) != 2 && *(s8 *)(contract_3 + 63) > 1 && (*(s16 *)game_date + *(s32 *)person) % 5 == 3 && get_club_default_lookup(club, (u32)game_date) != 0 && (random_below(*(s8 *)(person + 91) / 2) == 0 || ((T *)media_manager)->has_media_entry(person) != 0)) {
                                                complaint_player_stats = (PlayerStats2 *)player_stats;
                                                if (complaint_player_stats->rating_count != 0.0) {
                                                    number_49 = complaint_player_stats->rating_total / complaint_player_stats->rating_count;
                                                } else {
                                                    number_49 = 6.8;
                                                }
                                                number_48 = number_49;
                                                weighted_stat_5 = ((T *)(s32)complaint_player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 1, 6.5);
                                                weighted_stat_4 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 17, 6.5);
                                                number_51 = (double)((T *)player_stats)->get_recent_form_rating(*(s32 *)(person + 97)) * 0.2;
                                                if (weighted_stat_5 > 1.0) {
                                                    *(double *)((*(u8 (*)[28])(whole_frame + 24)) + 8) = weighted_stat_5;
                                                } else {
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 8) = 0;
                                                    *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 12) = 0x3ff00000;
                                                }
                                                number_54 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 2, 6.5) / *(double *)((*(u8 (*)[28])(whole_frame + 24)) + 8);
                                                weighted_stat_6 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 2, 6.5);
                                                weighted_stat_7 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 5, 6.5);
                                                last_rating = ((T *)player_stats)->get_last_rating(*(s32 *)(person + 97));
                                                club_state_for_rating = *(s8 *)(club_season_states + *(s32 *)club * 6 + 4);
                                                number_47 = (double)club_state_for_rating * 0.025;
                                                if (number_47 > 0.2) {
                                                    number_47 = 0.20000000298023224;
                                                } else if (number_47 < -0.2) {
                                                    number_47 = -0.20000000298023224;
                                                }
                                                number_46 = number_47 + weighted_stat_4;
                                                if (*(s8 *)(person + 61) == 11 && weighted_stat_5 > 1.0 && number_47 + number_51 < number_48 - 0.35 && weighted_stat_6 < 10.0 && weighted_stat_7 < 10.0 && (double)weighted_stat_7 + weighted_stat_6 < 15.0 && club_state_for_rating < 0) {
                                                    number_58 = number_46;
                                                    if (((double)random_below(5) * 0.1 + (number_48 - 0.3) <= number_58 || (double)(random_below(10) + 5) >= weighted_stat_5) && (number_46 >= number_48 + 0.1 || number_51 >= number_48 - 0.7 || (double)(random_below(10) + 5) >= weighted_stat_5)) {
                                                        if (number_51 < number_46) {
                                                            number_57 = number_51;
                                                        } else {
                                                            number_57 = number_46;
                                                        }
                                                        if (number_57 >= ((double)(*(s16 *)(player + 11) - *(s16 *)(club + 128)) * 0.00014285714285714287 + number_48) + 0.1 || number_46 >= number_48 + 0.35 || (double)(random_below(15) + 5) >= weighted_stat_5 || last_rating > 6.0) {
                                                            goto go_on_22;
                                                        }
                                                    }
                                                    if (((T *)all_transfers)->get_agreed_future_move(person, 0) != 0) {
                                                        number_55 = number_51;
                                                        number_56 = number_48;
                                                        if (number_56 - (double)random_below(5) * 0.1 > number_55) {
                                                            ((T *)media_manager)->report_player_grievance(person, club, 12, 0, 0);
                                                            goto go_on_22;
                                                        }
                                                    }
                                                    if (((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) < -*(s8 *)(person + 90) + 180 && random_below(10) != 0) {
                                                        ((T *)media_manager)->report_player_grievance(person, club, 2, 0, 0);
                                                        goto go_on_22;
                                                    }
                                                    if (number_51 < number_48 + 0.3 && number_46 > number_51 + 0.3) {
                                                        result_38 = random_below(*(u8 *)(*(s32 *)person * 79 + person_contract_index + 10) + 20);
                                                        if (result_38 > random_below(50)) {
                                                            ((T *)media_manager)->report_player_grievance(person, club, 13, 0, 0);
                                                            goto go_on_22;
                                                        }
                                                    }
                                                    ((T *)media_manager)->report_player_grievance(person, club, 0, 0, 0);
                                                    goto go_on_22;
                                                }
                                                if (number_51 > (number_48 + 0.35) - number_47 && last_rating >= 7.0) {
                                                    if (weighted_stat_5 > 10.0 && random_below(10) == 0 && (number_46 > number_48 + 0.4 || number_51 > number_48 + 1.1)) {
                                                        if (is_favourite_person_of(*(s32 *)(club + 207), person) != 0 && random_below(-(*(s8 *)(person + 89) * 4) + 100) == 0) {
                                                            post_manager_praise_news(person, club);
                                                        }
                                                        goto go_on_22;
                                                    }
                                                    if ((double)(random_below(5) + 3) >= weighted_stat_5 || number_46 <= number_48 + 1.6) {
                                                        number_53 = number_54;
                                                        if ((double)random_below(4) * 0.1 + 0.55 >= number_53 || number_51 <= number_48 + 0.1 || (double)(random_below(20) + 4) >= weighted_stat_5) {
                                                            if ((double)(random_below(20) + 10) < weighted_stat_5) {
                                                                number_52 = number_46;
                                                                if (((double)random_below(10) * 0.1 + number_48) + 0.8 < number_52) {
                                                                    ((T *)media_manager)->add_player_praise_news(person, club, 43, 0);
                                                                    goto go_on_22;
                                                                }
                                                            }
                                                            if ((double)(random_below(20) + 10) < weighted_stat_5) {
                                                                number_50 = ((double)number_51 + number_46) * 0.5;
                                                                if (((double)random_below(10) * 0.1 + number_48) + 0.8 < number_50) {
                                                                    result_37 = random_below(*(s16 *)(club + 128) * 2);
                                                                    if (random_below(*(s16 *)(*(s32 *)(person + 97) + 11)) > result_37) {
                                                                        ((T *)media_manager)->add_player_praise_news(person, club, 43, 0);
                                                                        goto go_on_22;
                                                                    }
                                                                }
                                                            }
                                                            if ((double)(random_below(20) + 10) < weighted_stat_5) {
                                                                number_45 = number_46;
                                                                if (!(((double)random_below(16) * 0.1 + number_48) + 0.3 >= number_45 || (u8)(*(s8 *)(*(s32 *)person * 79 + person_contract_index + 11) & 15) <= random_below(2))) {
                                                                    ((T *)media_manager)->add_player_praise_news(person, club, 43, 0);
                                                                }
                                                            }
                                                        } else {
                                                            ((T *)media_manager)->add_player_praise_news(person, club, 43, 0);
                                                        }
                                                    } else {
                                                        ((T *)media_manager)->add_player_praise_news(person, club, 43, 0);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                go_on_22:;
                                if (((T *)contract_3)->wants_to_leave() != 0 || *(s8 *)(contract_3 + 68) < -25 || (s8)(((T *)contract_3)->get_concerns() & 8) != 0) {
                                    if (club != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                        player_value = ((T *)*(s32 *)&contract_manager_2)->calculate_player_value(person, club, 0, -1, 1);
                                    } else {
                                        player_value = ((T *)*(s32 *)&contract_manager_2)->calculate_player_value(person, club, 0, -1, 0);
                                    }
                                    complaint_flags_for_demand = *(s32 *)(contract_3 + 69);
                                    count_6 = 0;
                                    if (complaint_flags_for_demand != 0) {
                                        count_6 = 5;
                                    }
                                    if ((complaint_flags_for_demand & 257) != 0) {
                                        count_6 += 5;
                                    }
                                    ambition_for_demand = *(s8 *)(person + 87);
                                    if (ambition_for_demand == 20) {
                                        count_6 += 2;
                                    } else if (ambition_for_demand > 15) {
                                        count_6++;
                                    }
                                    loyalty_for_demand = *(s8 *)(person + 89);
                                    if (loyalty_for_demand == 1) {
                                        count_6 += 3;
                                    } else if (loyalty_for_demand < 5) {
                                        count_6++;
                                    } else if (loyalty_for_demand == 20) {
                                        count_6 -= 3;
                                    } else if (loyalty_for_demand > 15) {
                                        count_6--;
                                    }
                                    if (is_favourite_club(person, club) != 0) {
                                        count_6 -= 2;
                                    } else if (is_disliked_club(person, club) != 0) {
                                        count_6 += 2;
                                    }
                                    age_for_demand = *(s8 *)(person + 24);
                                    if (age_for_demand < 20) {
                                        count_6 -= 4;
                                    } else if (age_for_demand < 23) {
                                        count_6 -= 2;
                                    }
                                    if (count_6 > 10) {
                                        number_44 = 0.8999999761581421;
                                    } else if (count_6 > 8) {
                                        number_44 = 0.949999988079071;
                                    } else if (count_6 > 5) {
                                        number_44 = 1.0;
                                    } else if (count_6 > 3) {
                                        number_44 = 1.100000023841858;
                                    } else if (count_6 > 1) {
                                        number_44 = 1.25;
                                    } else if (count_6 == 0) {
                                        number_44 = 1.75;
                                    } else if (count_6 < -2) {
                                        number_44 = 2.5;
                                    } else if (count_6 < 0) {
                                        number_44 = 2.0;
                                    } else {
                                        number_44 = 1.5;
                                    }
                                    if (player_value < 0x7a120) {
                                        number_41 = (double)player_value * 4.0;
                                    } else {
                                        number_42 = (double)player_value;
                                        if (player_value < 0x2625a0) {
                                            number_43 = number_42 - 500000.0;
                                            number_41 = (number_43 + number_43) + 2000000.0;
                                        } else {
                                            number_41 = (number_42 - 2500000.0) * 1.25 + 6000000.0;
                                        }
                                    }
                                    adjusted_player_value = (s32)(number_44 * (double)(s32)number_41);
                                    if (club != 0 && *(s16 *)(club + 128) > 0x1676 && *(s8 *)(contract_3 + 61) > 0) {
                                        squad_status = (s8)((Bits4_4 *)(contract_3 + 79))->field;
                                        switch (squad_status) {
                                        default:
                                            number_40 = (double)adjusted_player_value;
                                            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                                number_39 = number_40 * 1.05;
                                                goto go_on_23;
                                            }
                                            break;
                                        case 3:
                                            number_40 = (double)adjusted_player_value;
                                            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                                number_39 = number_40 * 1.15;
                                                goto go_on_23;
                                            }
                                            break;
                                        case 2:
                                            number_40 = (double)adjusted_player_value;
                                            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                                number_39 = number_40 * 1.15;
                                                goto go_on_23;
                                            }
                                            goto otherwise_2;
                                        case 1:
                                            is_managed_by_human(club, 0, 1, 0, 0);
                                            number_40 = (double)adjusted_player_value;
                                            goto otherwise_2;
                                        }
                                        number_39 = number_40 * 1.1;
                                        goto go_on_23;
                                        otherwise_2:;
                                        number_39 = number_40 * 1.2;
                                        go_on_23:;
                                        adjusted_player_value = (s32)number_39;
                                    }
                                    person_value_address = person + 82;
                                    if ((s8)(((T *)contract_3)->get_concerns() & 8) != 0) {
                                        if ((*(s32 *)person_value_address < 0x3d090 || *(s32 *)person_value_address < adjusted_player_value) && random_below(*(s8 *)(person + 91)) != 0) {
                                            ((T *)contract_3)->clear_concern(8);
                                        }
                                    } else if (*(s32 *)person_value_address > 0x3d090 && *(s32 *)person_value_address > adjusted_player_value && random_below(*(s8 *)(person + 93) + 5) == 0) {
                                        ((T *)contract_3)->add_concern(8);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x400000) != 0) {
                                    if (club != 0) {
                                        club_finances = ((T *)finance_manager)->get_club_finances(club);
                                        if (!(club_finances == 0 || ((T *)club_finances)->get_wealth_rating() < 0)) {
                                            ((T *)contract_3)->clear_complaint(0x400000);
                                        }
                                    } else {
                                        ((T *)contract_3)->clear_complaint(0x400000);
                                    }
                                }
                                if (*(s8 *)(contract_3 + 73) == 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                    job_for_listing = *(s8 *)(person + 61);
                                    if (job_for_listing != 12 && job_for_listing != 8 && job_for_listing != 6 && job_for_listing != 9) {
                                        injury_manager_check = injury_manager;
                                        if (injury_manager_check != 0 && ((T *)injury_manager_check)->get_injury_state(person) == 2 && ((T *)injury_manager)->get_current_injury(person) != 0 && ((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->days_remaining > 14) {
                                            ((T *)contract_3)->clear_complaint(16);
                                            goto go_on_31;
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 79) & 240) == 0 && *(s32 *)(club + 207) != 0 && ((T *)all_transfers)->is_player_listed(person) == 0 && has_contract_status_flags(person, club) == 0) {
                                            player_reputation = *(s16 *)(player + 11);
                                            if (player_reputation < 1) {
                                                reputation_divisor = 1;
                                            } else {
                                                reputation_divisor = player_reputation;
                                            }
                                            number_38 = pow((double)*(s16 *)(club + 128) / (double)reputation_divisor, 6.0);
                                            if (number_38 >= 6.0) {
                                                number_38 = 6.0;
                                            }
                                            number_37 = number_38 * 50.0 + 10.0;
                                            if (number_37 >= 120.0) {
                                                number_37 = 120.0;
                                            }
                                            {
                                                Date result_89 = ((T *)(*(s32 *)(club + 207) + 62))->add_days_to_date((s16)(s32)((double)(*(s32 *)person % 33) + number_37));
                                                move_date_address = (u32)&result_89;
                                                rejoin_date_first_word = *(s32 *)move_date_address;
                                                rejoin_date_second_word = *(s32 *)(move_date_address + 4);
                                                *(Date *)(s32 *)move_date_address;
                                                *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 20) = rejoin_date_first_word;
                                                *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 24) = rejoin_date_second_word;
                                                if (date_later((u32)((*(u8 (*)[28])(whole_frame + 24)) + 20), (u32)game_date) == 0) {
                                                    no_contract_mood = *(s8 *)(contract_3 + 68);
                                                    no_contract_new_mood = no_contract_mood - 20;
                                                    if (no_contract_new_mood > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                    } else if (no_contract_new_mood < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = no_contract_mood - 20;
                                                    }
                                                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                                        ((T *)*(s32 *)&contract_manager_2)->post_no_contract_news(contract_3);
                                                    }
                                                }
                                            }
                                            goto go_on_31;
                                        }
                                        if (has_contract_status_flags(person, 0) == 0 && *(s8 *)(person + 61) == 11 && (s8)(*(s8 *)(contract_3 + 79) & 240) == 112) {
                                            unhappy_role_complaints = *(s32 *)(contract_3 + 69);
                                            if ((s8)(unhappy_role_complaints & 16) == 0 && (s8)(unhappy_role_complaints & 4) == 0 && random_below(20) == 0) {
                                                unhappy_role_player = *(s32 *)(person + 97);
                                                if (unhappy_role_player != 0) {
                                                    unhappy_role_age = *(s8 *)(person + 24);
                                                    if (unhappy_role_age > 21 && (*(s8 *)(unhappy_role_player + 15) != 20 || unhappy_role_age > (s8)(*(s32 *)person % 4 + 24))) {
                                                        unhappy_role_mood = *(s8 *)(contract_3 + 68);
                                                        unhappy_role_new_mood = unhappy_role_mood - 50;
                                                        if (unhappy_role_new_mood > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                        } else if (unhappy_role_new_mood < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                        } else {
                                                            *(s8 *)(contract_3 + 68) = unhappy_role_mood - 50;
                                                        }
                                                        ((T *)contract_3)->add_complaint(16, 0);
                                                        ambitious_player_record = *(s32 *)(person + 97);
                                                        if (ambitious_player_record != 0 && *(s16 *)(ambitious_player_record + 11) > 0x1482 && *(s8 *)(person + 87) > 5 && *(s8 *)(person + 93) < 15 && *(s8 *)(person + 92) < 15 && *(s8 *)(person + 91) < 10 && random_below(4) != 0) {
                                                            if (random_below(10) != 0) {
                                                                add_disliked_person(person, *(s32 *)(club + 207), 1);
                                                            } else {
                                                                add_disliked_club(person, club, 1);
                                                            }
                                                        }
                                                        goto go_on_31;
                                                    }
                                                }
                                            }
                                        }
                                        if (((Bits0_1 *)(contract_3 + 69))->field == 0 && (*(s8 *)(contract_3 + 68) + *(s8 *)(player + 69) * 10 - 100 < 25 || *(s32 *)(person + 36) != 0 && *(s8 *)(person + 40) == 11) && random_below(50) == 0) {
                                            ambition_days_at_club = (u16)*(s16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 39) * 365 - *(s16 *)(contract_3 + 37);
                                            if (ambition_days_at_club >= 0) {
                                                if (ambition_days_at_club > 650) {
                                                    ambition_days_at_club = 650;
                                                } else if (ambition_days_at_club < 120) {
                                                    goto go_on_25;
                                                }
                                                if (*(s32 *)(person + 36) != 0) {
                                                    ambition_international_goals = *(u8 *)(person + 34);
                                                    if (ambition_international_goals != 0 && *(s8 *)(person + 40) == 11 && *(s16 *)(club + 128) < 0x157c) {
                                                        ambition_days_at_club = ambition_days_at_club + ambition_international_goals * 10 + 200;
                                                    }
                                                }
                                                go_on_25:;
                                                if (ambition_days_at_club >= 250) {
                                                    club_standing_2 = *(s16 *)(player + 11) + ambition_days_at_club * 2 - *(s8 *)(player + 69) * 50 - *(s8 *)(person + 89) * 100 - 1100;
                                                    if (club_standing_2 > 0x2328) {
                                                        club_standing_2 = 0x2328;
                                                    }
                                                    if (club_standing_2 > *(s16 *)(club + 128) && club_standing_2 > get_club_standing_for_person(club, person) && *(s8 *)(person + 24) < 31) {
                                                        ambition_mood = *(s8 *)(contract_3 + 68);
                                                        ambition_new_mood = ambition_mood - 50;
                                                        if (ambition_new_mood > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                        } else if (ambition_new_mood < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                        } else {
                                                            *(s8 *)(contract_3 + 68) = ambition_mood - 50;
                                                        }
                                                        ((T *)contract_3)->add_complaint(1, 0);
                                                        ((T *)contract_3)->clear_complaint(2);
                                                    }
                                                }
                                            }
                                            goto go_on_31;
                                        }
                                        if (((Bits0_1 *)(contract_3 + 69))->field != 0) {
                                            if (random_below(50) == 0 || *(s8 *)(person + 24) > 31) {
                                                settled_days_at_club = *(u16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 39) * 365 - *(s16 *)(contract_3 + 37);
                                                if (settled_days_at_club < 0) {
                                                    settled_days_at_club = 0;
                                                } else if (settled_days_at_club > 650) {
                                                    settled_days_at_club = 650;
                                                }
                                                if (*(s32 *)(person + 36) != 0) {
                                                    international_caps = *(u8 *)(person + 34);
                                                    if (international_caps != 0 && *(s8 *)(person + 40) == 11 && *(s16 *)(club + 128) < 0x157c) {
                                                        settled_days_at_club = settled_days_at_club + international_caps * 10 + 200;
                                                    }
                                                }
                                                settled_standing_score = *(s16 *)(player + 11) + settled_days_at_club * 2 - *(s8 *)(player + 69) * 50 - *(s8 *)(person + 89) * 100 - 1100;
                                                settled_age = *(s8 *)(person + 24);
                                                if (settled_age > 31) {
                                                    settled_standing_score = settled_standing_score - settled_age * 150 + 0x122a;
                                                }
                                                club_standing = get_club_standing_for_person(club, person);
                                                if (random_below(400) + settled_standing_score + 200 < club_standing) {
                                                    settled_mood = *(s8 *)(contract_3 + 68);
                                                    settled_new_mood = settled_mood + 50;
                                                    if (settled_new_mood > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                        ((T *)contract_3)->clear_complaint(1);
                                                    } else if (settled_new_mood < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                        ((T *)contract_3)->clear_complaint(1);
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = settled_mood + 50;
                                                        ((T *)contract_3)->clear_complaint(1);
                                                    }
                                                }
                                                goto go_on_31;
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 2) != 0 && ((T *)(u32)game_date)->get_days_since(*(s32 *)(contract_3 + 37), *(s32 *)(contract_3 + 41)) < 60) {
                                            ((T *)contract_3)->clear_complaint(2);
                                            goto go_on_31;
                                        }
                                        *(Words2 *)(*(u8 (*)[8])(whole_frame + 52)) = *(Words2 *)(u32)&(((T *)(u32)game_start_date)->add_days_to_date((s16)(*(s8 *)(person + 89) * 2 + 5)));
                                        if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 52)), (u32)game_date) != 0) {
                                            *(Words2 *)(*(u8 (*)[8])(whole_frame + 60)) = *(Words2 *)(u32)&(((T *)(contract_3 + 37))->add_days_to_date((s16)(*(s8 *)(person + 89) * 20 + 250)));
                                            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 60)), (u32)game_date) != 0 && (s8)(~*(s32 *)(contract_3 + 69) & 1) != 0 && has_contract_status_flags(person, 0) == 0 && (s8)(*(s8 *)(contract_3 + 79) & 240) != 112 && random_below(50) == 0) {
                                                current_injury_manager = injury_manager;
                                                if ((current_injury_manager == 0 || ((T *)current_injury_manager)->get_current_injury(person) == 0 || ((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->days_remaining <= 60) && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0 && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                    may_offer_new_contract = 1;
                                                } else {
                                                    may_offer_new_contract = 0;
                                                }
                                            } else {
                                                may_offer_new_contract = 0;
                                            }
                                        } else {
                                            may_offer_new_contract = 0;
                                        }
                                        if (may_offer_new_contract != 0) {
                                            shortlist_slot = ((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(club, person, 0, 0);
                                            result_36 = ((T *)contract_3)->rate_contract_happiness(person);
                                            switch (result_36) {
                                            case 3:
                                                if (shortlist_slot != 0) {
                                                    renewal_complaints = *(s32 *)(contract_3 + 69);
                                                    if ((s8)(renewal_complaints & 2) == 0) {
                                                        if (((T *)(u32)game_date)->get_days_since(*(s32 *)(contract_3 + 37), *(s32 *)(contract_3 + 41)) >= *(s8 *)(person + 89) * 10 + 250 && *(s8 *)(contract_3 + 68) < -25 && ((T *)(contract_3 + 45))->get_days_since(*(s32 *)game_date, game_date_second_word) < 565) {
                                                            renewal_ambition = *(s8 *)(person + 87);
                                                            if (renewal_ambition > 10) {
                                                                renewal_loyalty = *(s8 *)(person + 89);
                                                                if (renewal_loyalty < 10 && *(s8 *)(contract_3 + 61) > 75 && (s16)(renewal_ambition * 25 + *(s8 *)(person + 90) * 10 + *(s16 *)(player + 13) - renewal_loyalty * 50) > 0x1964) {
                                                                    if (is_managed_by_human(*(s32 *)&clubs + *(s32 *)(contract_3 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                        offer_slot_status = ((Bits1_4 *)(shortlist_slot + 36))->field;
                                                                        if (offer_slot_status != 1) {
                                                                            if (offer_slot_status <= 1 || offer_slot_status > 3 || ((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 0) != 0) {
                                                                                contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                                goto go_on_31;
                                                                            }
                                                                        } else {
                                                                            if (((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, (s8)(*(s32 *)(shortlist_slot + 15) == *(s32 *)person)) == 0) {
                                                                                if (*(s32 *)(contract_3 + 69) == 0) {
                                                                                    ((T *)contract_3)->add_complaint(2, 0);
                                                                                    goto go_on_31;
                                                                                }
                                                                                goto otherwise_3;
                                                                            }
                                                                            contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                            goto go_on_31;
                                                                        }
                                                                    }
                                                                } else {
                                                                    contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                    goto go_on_31;
                                                                }
                                                            } else {
                                                                contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                goto go_on_31;
                                                            }
                                                        } else {
                                                            contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                            goto go_on_31;
                                                        }
                                                    } else {
                                                        terms_news_person_id = *(s32 *)person;
                                                        if ((s8)(*(s32 *)game_date + terms_news_person_id & 7) == 0 && renewal_complaints == 2 && ((T *)*(s32 *)&contract_manager_2)->find_offer(terms_news_person_id, *(s32 *)(contract_3 + 4)) == 0) {
                                                            ((T *)*(s32 *)&contract_manager_2)->post_contract_terms_news(contract_3);
                                                            if (*(s16 *)(player + 11) > 0x1482 && *(s8 *)(person + 87) > 5 && *(s8 *)(person + 93) < 10 && *(s8 *)(person + 92) < 15 && *(s8 *)(person + 91) < 10 && random_below(14) == 0) {
                                                                if (random_below(10) != 0) {
                                                                    add_disliked_person(person, *(s32 *)(club + 207), 1);
                                                                } else {
                                                                    add_disliked_club(person, club, 1);
                                                                }
                                                            }
                                                        }
                                                        goto go_on_31;
                                                    }
                                                } else {
                                                    contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                    goto go_on_31;
                                                }
                                                break;
                                            case 2:
                                                if ((s8)(*(s8 *)(contract_3 + 69) & 2) != 0) {
                                                    content_mood = *(s8 *)(contract_3 + 68);
                                                    content_new_mood = content_mood + 10;
                                                    if (content_new_mood > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                        ((T *)contract_3)->clear_complaint(2);
                                                    } else if (content_new_mood < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                        ((T *)contract_3)->clear_complaint(2);
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = content_mood + 10;
                                                        ((T *)contract_3)->clear_complaint(2);
                                                    }
                                                }
                                                goto go_on_31;
                                            case 1:
                                                if (shortlist_slot != 0) {
                                                    if ((s8)(*(s8 *)(contract_3 + 69) & 2) == 0) {
                                                        if (((T *)(u32)game_date)->get_days_since(*(s32 *)(contract_3 + 37), *(s32 *)(contract_3 + 41)) >= *(s8 *)(person + 89) * 10 + 250) {
                                                            expiry_date_address = contract_3 + 45;
                                                            if (((T *)expiry_date_address)->get_days_since(*(s32 *)game_date, game_date_second_word) > 180 && ((T *)*(s32 *)&contract_manager_2)->get_player_happiness_level(person, contract_3) == 7) {
                                                                goto otherwise_3;
                                                            }
                                                            goalkeeper_rating = *(s8 *)(*(s32 *)(person + 97) + 15);
                                                            if (goalkeeper_rating == 20) {
                                                                if (*(s8 *)(person + 24) <= 34) {
                                                                    if (goalkeeper_rating == goalkeeper_rating) {
                                                                        goto go_on_28;
                                                                    } else if (*(s8 *)(person + 24) <= 31) {
                                                                        goto go_on_28;
                                                                    }
                                                                }
                                                            } else if (*(s8 *)(person + 24) <= 31) {
                                                                goto go_on_28;
                                                            }
                                                            less = -(*(s8 *)(person + 91) + *(s8 *)(person + 89));
                                                            if (*(s8 *)(contract_3 + 68) > less && ((T *)expiry_date_address)->get_days_since(*(s32 *)game_date, game_date_second_word) > *(s8 *)(person + 89) * 5 + 150) {
                                                                goto go_on_31;
                                                            }
                                                            go_on_28:;
                                                            if (*(s8 *)(person + 24) < 21 && *(s8 *)(contract_3 + 61) < (s8)(*(s8 *)(person + 89) * 2 + 15) && ((T *)expiry_date_address)->get_days_since(*(s32 *)game_date, game_date_second_word) > -(*(s8 *)(person + 89) * 10) + 250) {
                                                                goto go_on_31;
                                                            }
                                                            if (is_managed_by_human(*(s32 *)&clubs + *(s32 *)(contract_3 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                renewal_slot_status = ((Bits1_4 *)(shortlist_slot + 36))->field;
                                                                if (renewal_slot_status != 1) {
                                                                    if (renewal_slot_status <= 1 || renewal_slot_status > 6 || ((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 0) != 0) {
                                                                        goto go_on_31;
                                                                    }
                                                                } else if (((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, (s8)(*(s32 *)(shortlist_slot + 15) == *(s32 *)person)) != 0) {
                                                                    goto go_on_31;
                                                                }
                                                            } else {
                                                                if (*(s32 *)(contract_3 + 69) != 0) {
                                                                    unrenewed_mood = *(s8 *)(contract_3 + 68);
                                                                    unrenewed_new_mood = unrenewed_mood - 5;
                                                                    if (unrenewed_new_mood > 100) {
                                                                        *(s8 *)(contract_3 + 68) = 100;
                                                                        goto go_on_31;
                                                                    }
                                                                    if (unrenewed_new_mood < -100) {
                                                                        *(s8 *)(contract_3 + 68) = -100;
                                                                        goto go_on_31;
                                                                    }
                                                                    *(s8 *)(contract_3 + 68) = unrenewed_mood - 5;
                                                                    goto go_on_31;
                                                                }
                                                                ((T *)contract_3)->add_complaint(2, 0);
                                                                goto go_on_31;
                                                            }
                                                        } else {
                                                            goto go_on_31;
                                                        }
                                                    } else {
                                                        if (is_managed_by_human(*(s32 *)&clubs + *(s32 *)(contract_3 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            offer_day_person_id = *(s32 *)person;
                                                            if ((*(s16 *)game_date + offer_day_person_id) % 45 == 0) {
                                                                offer_slot_status_index = (u8)((u8)*(s8 *)(shortlist_slot + 36) >> 1 & 15) - 1;
                                                                switch ((s32)offer_slot_status_index) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                    if (((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, (s8)(*(s32 *)(shortlist_slot + 15) == offer_day_person_id)) != 0) {
                                                                        offered_mood = *(s8 *)(contract_3 + 68);
                                                                        offered_new_mood = offered_mood + 15;
                                                                        if (offered_new_mood > 100) {
                                                                            *(s8 *)(contract_3 + 68) = 100;
                                                                            goto skip;
                                                                        }
                                                                        if (offered_new_mood < -100) {
                                                                            *(s8 *)(contract_3 + 68) = -100;
                                                                            goto skip;
                                                                        }
                                                                    } else {
                                                                        goto skip;
                                                                    }
                                                                    break;
                                                                case 3:
                                                                case 4:
                                                                case 5:
                                                                    if (((T *)*(s32 *)&contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 0) != 0) {
                                                                        offered_mood = *(s8 *)(contract_3 + 68);
                                                                        late_offered_new_mood = offered_mood + 15;
                                                                        if (late_offered_new_mood > 100) {
                                                                            *(s8 *)(contract_3 + 68) = 100;
                                                                            goto skip;
                                                                        }
                                                                        if (late_offered_new_mood < -100) {
                                                                            *(s8 *)(contract_3 + 68) = -100;
                                                                            goto skip;
                                                                        }
                                                                    } else {
                                                                        goto skip;
                                                                    }
                                                                    break;
                                                                default:
                                                                    goto skip;
                                                                }
                                                                *(s8 *)(contract_3 + 68) = offered_mood + 15;
                                                            }
                                                            skip:;
                                                        }
                                                        weekly_news_person_id = *(s32 *)person;
                                                        if ((s8)(weekly_news_person_id & 7) == 0 && *(s32 *)(contract_3 + 69) == 2 && ((T *)*(s32 *)&contract_manager_2)->find_offer(weekly_news_person_id, *(s32 *)(contract_3 + 4)) == 0) {
                                                            ((T *)*(s32 *)&contract_manager_2)->post_contract_terms_news(contract_3);
                                                            if (*(s16 *)(player + 11) > 0x1482 && *(s8 *)(person + 87) > 5 && *(s8 *)(person + 93) < 15 && *(s8 *)(person + 92) < 15 && *(s8 *)(person + 91) < 10 && random_below(14) == 0) {
                                                                if (random_below(10) != 0) {
                                                                    add_disliked_person(person, *(s32 *)(club + 207), 1);
                                                                } else {
                                                                    add_disliked_club(person, club, 1);
                                                                }
                                                            }
                                                        }
                                                        waiting_mood = *(s8 *)(contract_3 + 68);
                                                        waiting_new_mood = waiting_mood - 10;
                                                        if (waiting_new_mood > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                            goto go_on_31;
                                                        }
                                                        if (waiting_new_mood < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                            goto go_on_31;
                                                        }
                                                        *(s8 *)(contract_3 + 68) = waiting_mood - 10;
                                                        goto go_on_31;
                                                    }
                                                } else {
                                                    contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                    goto go_on_31;
                                                }
                                                break;
                                            default:
                                                goto go_on_31;
                                            }
                                            if (*(s32 *)(contract_3 + 69) == 0) {
                                                ((T *)contract_3)->add_complaint(2, 0);
                                                goto go_on_31;
                                            }
                                            otherwise_3:;
                                            unrenewed_mood = *(s8 *)(contract_3 + 68);
                                            unrenewed_new_mood = unrenewed_mood - 5;
                                            if (unrenewed_new_mood > 100) {
                                                *(s8 *)(contract_3 + 68) = 100;
                                                goto go_on_31;
                                            }
                                            if (unrenewed_new_mood < -100) {
                                                *(s8 *)(contract_3 + 68) = -100;
                                                goto go_on_31;
                                            }
                                            *(s8 *)(contract_3 + 68) = unrenewed_mood - 5;
                                            goto go_on_31;
                                        }
                                        if (((Bits0_6 *)(contract_3 + 53))->field == 1) {
                                            second_contract = ((T *)*(s32 *)&contract_manager_2)->find_second_contract(person);
                                            if (second_contract == 0) {
                                                offers = ((T *)all_transfers)->find_offers_for_player(person, second_contract, second_contract);
                                                if (offers == 0 && ((T *)all_transfers)->find_club_exchange_offers(person, offers) == 0 && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                    result_35 = (u16)*(s16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 47) * 365 - *(s16 *)(contract_3 + 45);
                                                    if (result_35 > random_below(100)) {
                                                        if ((s8)(*(s8 *)(contract_3 + 69) & 2) == 0) {
                                                            ((T *)contract_3)->add_complaint(2, 0);
                                                        }
                                                        expiring_mood = *(s8 *)(contract_3 + 68);
                                                        less = -result_35;
                                                        expiring_new_mood = less + expiring_mood;
                                                        if (expiring_new_mood > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                            goto go_on_31;
                                                        }
                                                        if (expiring_new_mood < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                            goto go_on_31;
                                                        }
                                                        *(s8 *)(contract_3 + 68) = expiring_mood + less;
                                                        goto go_on_31;
                                                    }
                                                    contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                    goto go_on_31;
                                                }
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 256) == 0 && *(s8 *)(person + 89) < 17) {
                                            bigger_club_age = *(s8 *)(person + 24);
                                            if (bigger_club_age > 25 && (bigger_club_age < 32 || *(s32 *)(club + 83) != *(s32 *)(person + 26)) && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                bigger_club_player = *(s32 *)(person + 97);
                                                if (*(s16 *)(bigger_club_player + 13) > 0x109a) {
                                                    number_36 = (double)*(s16 *)(bigger_club_player + 11);
                                                    if ((double)random_below(2000) + (double)*(s16 *)(club + 128) * 0.5 < number_36) {
                                                        number_35 = (double)*(s16 *)(*(s32 *)(person + 97) + 13);
                                                        if ((double)random_below(1000) + (double)*(s16 *)(club + 128) * 0.25 < number_35 && random_below(50) == 0) {
                                                            current_year = (u16)*(s16 *)game_year;
                                                            current_day_of_year = *(s16 *)game_date;
                                                            days_settled = current_year * 365 + current_day_of_year - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                                                            days_on_contract = current_year * 365 + current_day_of_year - *(u16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 39) * 365 - *(s16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 37);
                                                            if (days_on_contract < random_below(150) + 250) {
                                                                days_settled = days_on_contract;
                                                            }
                                                            days_left_on_contract = *(u16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 47) * 365 + *(s16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 45) - *(u16 *)game_year * 365 - *(s16 *)game_date;
                                                            if (is_foreign_player(person, *(s32 *)(club + 83), 1) != 0 && days_left_on_contract < 300) {
                                                                days_settled = days_settled + days_left_on_contract + 400;
                                                            } else if (days_left_on_contract > 600) {
                                                                days_settled = days_settled - days_left_on_contract * 10 + 0x1770;
                                                            }
                                                            restless_after_days = (s32)((((double)(*(s8 *)(person + 89) * 150 + 2200) - (double)*(s16 *)(player + 11) * 0.13333333333333333) + pow((double)((*(s32 *)person + random_seed) % 31), 2.0)) - pow((double)((*(s32 *)person + random_seed) % 26), 2.0));
                                                            restless_after_days_copy = restless_after_days;
                                                            if (is_favourite_club(person, club) != 0) {
                                                                restless_after_days = (s32)(((double)(*(s32 *)person % 6) * 0.5555555555555556 + 1.25) * (double)restless_after_days);
                                                                restless_after_days_copy = restless_after_days;
                                                                if (days_left_on_contract > 300) {
                                                                    restless_after_days = (s32)(((double)(*(s32 *)person % 7) * 0.5555555555555556 + 1.25) * (double)restless_after_days);
                                                                    restless_after_days_copy = restless_after_days;
                                                                }
                                                            }
                                                            season_states_address = club_season_states;
                                                            club_season_state_address = *(s32 *)club * 6 + season_states_address;
                                                            club_season_state_entry = club_season_state_address;
                                                            club_season_state_byte = *(s8 *)(club_season_state_address + 4);
                                                            if (club_season_state_byte >= 0) {
                                                                restless_after_days += (*(s8 *)(person + 89) + 30) * (club_season_state_byte + 1);
                                                                restless_after_days_copy = restless_after_days;
                                                            }
                                                            if (*(s32 *)club_season_state_entry != -1 || *(s32 *)(club + 475) != -1) {
                                                                restless_after_days_copy = restless_after_days + *(s8 *)(person + 89) * 50 + 500;
                                                                restless_after_days = restless_after_days_copy;
                                                            }
                                                            if (is_foreign_player(person, *(s32 *)(club + 83), 1) != 0) {
                                                                restless_after_days = (s32)((0.75 - (double)((*(s32 *)person + *(s32 *)club) % 11) * 0.05) * (double)restless_after_days_copy);
                                                            }
                                                            if (days_settled > 700 && days_settled >= restless_after_days) {
                                                                restless_contract = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                restless_mood = *(s8 *)(restless_contract + 68);
                                                                restless_new_mood = restless_mood - 20;
                                                                if (restless_new_mood > 100) {
                                                                    *(s8 *)(restless_contract + 68) = 100;
                                                                } else if (restless_new_mood < -100) {
                                                                    *(s8 *)(restless_contract + 68) = -100;
                                                                } else {
                                                                    *(s8 *)(restless_contract + 68) = restless_mood - 20;
                                                                }
                                                                ((T *)restless_contract)->add_complaint(256, 0);
                                                            }
                                                            contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                            goto go_on_31;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                        if (club != 0 && random_below(50) == 0 && random_below(*(s8 *)(person + 91) * *(s8 *)(person + 91)) == 0) {
                                            if (is_favourite_club(person, club) != 0) {
                                                result_34 = random_below(100);
                                                favourite_club_mood = *(s8 *)(contract_3 + 68);
                                                favourite_club_new_mood = result_34 + favourite_club_mood;
                                                if (favourite_club_new_mood > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                    upset_by_people_or_club = 0;
                                                } else if (favourite_club_new_mood < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                    upset_by_people_or_club = 0;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_34 + favourite_club_mood;
                                                    upset_by_people_or_club = 0;
                                                }
                                            } else {
                                                upset_by_people_or_club = 0;
                                                if (is_disliked_club(person, club) != 0) {
                                                    result_33 = random_below(-100);
                                                    disliked_club_mood = *(s8 *)(contract_3 + 68);
                                                    disliked_club_new_mood = result_33 + disliked_club_mood;
                                                    if (disliked_club_new_mood > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                    } else if (disliked_club_new_mood < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = result_33 + disliked_club_mood;
                                                    }
                                                    if (*(s8 *)(contract_3 + 68) < -50) {
                                                        ((T *)contract_3)->add_complaint(64, 0);
                                                    }
                                                    upset_by_people_or_club = 1;
                                                }
                                            }
                                            if (is_favourite_person_of(*(s32 *)(club + 207), person) != 0) {
                                                result_32 = random_below(75);
                                                liked_by_manager_mood = *(s8 *)(contract_3 + 68);
                                                liked_by_manager_new_mood = result_32 + liked_by_manager_mood;
                                                if (liked_by_manager_new_mood > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (liked_by_manager_new_mood < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_32 + liked_by_manager_mood;
                                                }
                                            } else if (is_disliked_person_of(*(s32 *)(club + 207), person) != 0) {
                                                result_31 = random_below(-75);
                                                disliked_by_manager_mood = *(s8 *)(contract_3 + 68);
                                                disliked_by_manager_new_mood = result_31 + disliked_by_manager_mood;
                                                if (disliked_by_manager_new_mood > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (disliked_by_manager_new_mood < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_31 + disliked_by_manager_mood;
                                                }
                                                if (*(s8 *)(contract_3 + 68) < -50) {
                                                    ((T *)contract_3)->add_complaint(8, 0);
                                                }
                                                upset_by_people_or_club = 1;
                                            }
                                            disliked_people_count = count_disliked_people_at_club(person, club);
                                            if (disliked_people_count != 0) {
                                                result_30 = random_below(-(disliked_people_count * 25));
                                                disliked_teammates_mood = *(s8 *)(contract_3 + 68);
                                                disliked_teammates_new_mood = result_30 + disliked_teammates_mood;
                                                if (disliked_teammates_new_mood > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (disliked_teammates_new_mood < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_30 + disliked_teammates_mood;
                                                }
                                                person_preferences = *(s32 *)(person + 101);
                                                upset_by_people_or_club = 1;
                                                upset_by_people_or_club = 1;
                                                if (person_preferences != 0) {
                                                    first_favourite_person = *(s32 *)(person_preferences + 40);
                                                    if (first_favourite_person != 0) {
                                                        first_favourite_club = club_of(first_favourite_person);
                                                        if (first_favourite_club == club && has_contract_status_flags(*(s32 *)(*(s32 *)(person + 101) + 40), club) != 0) {
                                                            result_29 = random_below(*(s8 *)(person + 89) + 10);
                                                            first_favourite_mood = *(s8 *)(contract_3 + 68);
                                                            first_favourite_new_mood = result_29 + first_favourite_mood;
                                                            if (first_favourite_new_mood > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                            } else if (first_favourite_new_mood < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(contract_3 + 68) = result_29 + first_favourite_mood;
                                                            }
                                                            upset_by_people_or_club = 1;
                                                            if (*(s8 *)(contract_3 + 68) > 50) {
                                                                upset_by_people_or_club = 0;
                                                            }
                                                        }
                                                    }
                                                    second_favourite_person = *(s32 *)(*(s32 *)(person + 101) + 44);
                                                    if (second_favourite_person != 0) {
                                                        second_favourite_club = club_of(second_favourite_person);
                                                        if (second_favourite_club == club && has_contract_status_flags(*(s32 *)(*(s32 *)(person + 101) + 44), club) != 0) {
                                                            result_28 = random_below(*(s8 *)(person + 89) + 10);
                                                            second_favourite_mood = *(s8 *)(contract_3 + 68);
                                                            second_favourite_new_mood = result_28 + second_favourite_mood;
                                                            if (second_favourite_new_mood > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                            } else if (second_favourite_new_mood < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(contract_3 + 68) = result_28 + second_favourite_mood;
                                                            }
                                                            if (*(s8 *)(contract_3 + 68) > 50) {
                                                                upset_by_people_or_club = 0;
                                                            }
                                                        }
                                                    }
                                                    third_favourite_person = *(s32 *)(*(s32 *)(person + 101) + 48);
                                                    if (third_favourite_person != 0) {
                                                        third_favourite_club = club_of(third_favourite_person);
                                                        if (third_favourite_club == club && has_contract_status_flags(*(s32 *)(*(s32 *)(person + 101) + 48), club) != 0) {
                                                            result_27 = random_below(*(s8 *)(person + 89) + 10);
                                                            third_favourite_mood = *(s8 *)(contract_3 + 68);
                                                            third_favourite_new_mood = result_27 + third_favourite_mood;
                                                            if (third_favourite_new_mood > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                            } else if (third_favourite_new_mood < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(contract_3 + 68) = result_27 + third_favourite_mood;
                                                            }
                                                            if (*(s8 *)(contract_3 + 68) > 50) {
                                                                upset_by_people_or_club = 0;
                                                            }
                                                        }
                                                    }
                                                }
                                                if (*(s8 *)(contract_3 + 68) < -50) {
                                                    ((T *)contract_3)->add_complaint(64, 0);
                                                }
                                            }
                                            favourite_people_count = count_favourite_people_at_club(person, club);
                                            if (favourite_people_count != 0) {
                                                result_26 = random_below(favourite_people_count * 25);
                                                liked_teammates_mood = *(s8 *)(contract_3 + 68);
                                                liked_teammates_new_mood = result_26 + liked_teammates_mood;
                                                if (liked_teammates_new_mood > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (liked_teammates_new_mood < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_26 + liked_teammates_mood;
                                                }
                                            }
                                            if (upset_by_people_or_club == 0) {
                                                ((T *)contract_3)->clear_complaint(64);
                                                ((T *)contract_3)->clear_complaint(8);
                                            }
                                        }
                                    } else {
                                        ((T *)contract_3)->clear_complaint(16);
                                        ((T *)contract_3)->clear_complaint(2);
                                    }
                                } else {
                                    ((T *)contract_3)->clear_complaint(16);
                                    ((T *)contract_3)->clear_complaint(2);
                                }
                            } else {
                                goto go_on_41;
                            }
                        }
                        go_on_31:;
                        if (contract_3 != 0) {
                            if (club != 0) {
                                if ((s8)(*(s8 *)(contract_3 + 69) & 16) != 0 && *(s32 *)(*(u8 (*)[28])(whole_frame + 24)) == 0) {
                                    released_complaint_ambition = *(s8 *)(person + 87);
                                    if (released_complaint_ambition > 15 && *(s8 *)(person + 93) < 6 && *(s8 *)(contract_3 + 63) > 3 || released_complaint_ambition > 10 && *(s8 *)(person + 93) < 10 && *(s8 *)(contract_3 + 63) > 2 || *(s8 *)(contract_3 + 63) > 1) {
                                        ((T *)contract_3)->clear_complaint(16);
                                    }
                                }
                                if ((s8)(*(s8 *)(contract_3 + 69) & 4) != 0 && *(s32 *)(*(u8 (*)[28])(whole_frame + 24)) == 0) {
                                    transfer_complaint_ambition = *(s8 *)(person + 87);
                                    if (transfer_complaint_ambition > 15 && *(s8 *)(person + 93) < 6 && *(s8 *)(contract_3 + 63) > 3 || transfer_complaint_ambition > 10 && *(s8 *)(person + 93) < 10 && *(s8 *)(contract_3 + 63) > 2 || *(s8 *)(contract_3 + 63) > 1) {
                                        ((T *)contract_3)->clear_complaint(4);
                                    }
                                }
                                if ((s8)(*(s8 *)(contract_3 + 69) & 16) != 0) {
                                    contract_status_flags = has_contract_status_flags(person, 0);
                                    if (contract_status_flags == 0 && ((T *)all_transfers)->get_agreed_future_move(person, contract_status_flags) == 0 && *(s8 *)(contract_3 + 68) < -25 && *(s8 *)(contract_3 + 63) < 2 && *(s8 *)(person + 90) < 6 && random_below(*(s8 *)(person + 91) + 5) == 0) {
                                        plea_player_record = *(s32 *)(person + 97);
                                        if (plea_player_record != 0 && *(s16 *)(plea_player_record + 11) > 0x109a && *(s16 *)game_date % 7 + *(s32 *)person == 0) {
                                            ((T *)media_manager)->add_player_plea_news(person, 0);
                                            ((T *)contract_3)->add_concern(512);
                                        }
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x20000) != 0) {
                                    if (*(s8 *)(*(s32 *)(person + 26) + 117) == *(s8 *)(*(s32 *)(club + 83) + 117)) {
                                        ((T *)contract_3)->clear_complaint(0x20000);
                                    } else if (*(s8 *)(person + 61) == 11 && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0 && employer_club == club && *(s16 *)(*(s32 *)(person + 97) + 11) > 0x109a && (*(s16 *)game_date + *(s32 *)person) % 12 == 4 && *(s8 *)(person + 91) < random_below(5) + 5 && *(s8 *)(person + 89) < random_below(5) + 5) {
                                        if (((T *)media_manager)->has_media_entry(person) != 0) {
                                            result_25 = random_below(*(s8 *)(person + 91));
                                            if (!(result_25 < random_below(6))) {
                                                if (random_below(*(s8 *)(person + 91) + 5) == 0) {
                                                    ((T *)media_manager)->report_player_grievance(person, club, 1, 0, 0);
                                                }
                                            } else {
                                                ((T *)media_manager)->report_player_grievance(person, club, 1, 0, 0);
                                            }
                                        } else if (random_below(*(s8 *)(person + 91) + 5) == 0) {
                                            ((T *)media_manager)->report_player_grievance(person, club, 1, 0, 0);
                                        }
                                    }
                                }
                                if ((s8)(((T *)contract_3)->get_concerns() & 1) != 0) {
                                    list_disliked_people(person, (u32)(*(u8 (*)[200])(whole_frame + 164)), (u32)&(*(s8 *)(whole_frame + 1)));
                                    disliked_count = *&(*(s8 *)(whole_frame + 1));
                                    if (disliked_count != 0) {
                                        limit_13 = *(s8 *)(person + 93) - *(s8 *)(person + 91) + 25;
                                        count_5 = 0;
                                        if (disliked_count > 0) {
                                            do {
                                                listed_disliked_person = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 164)) + count_5 * 4);
                                                if (listed_disliked_person != 0) {
                                                    listed_disliked_club = club_unless_5(listed_disliked_person);
                                                    own_club = club_unless_5(person);
                                                    if (listed_disliked_club == own_club) {
                                                        if (random_below(limit_13) != 0) {
                                                            disliked_listed_mood = *(s8 *)(contract_3 + 68);
                                                            disliked_listed_new_mood = disliked_listed_mood - 5;
                                                            if (disliked_listed_new_mood > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                                goto go_on_34;
                                                            }
                                                            if (disliked_listed_new_mood < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                                goto go_on_34;
                                                            }
                                                            *(s8 *)(contract_3 + 68) = disliked_listed_mood - 5;
                                                            goto go_on_34;
                                                        }
                                                        break;
                                                    }
                                                }
                                                count_5++;
                                            } while (count_5 < *&(*(s8 *)(whole_frame + 1)));
                                        }
                                    }
                                    ((T *)contract_3)->clear_concern(1);
                                }
                                go_on_34:;
                                if ((*(s32 *)(contract_3 + 69) & 2048) != 0) {
                                    list_disliked_people(person, (u32)(*(u8 (*)[200])(whole_frame + 364)), (u32)(*(u8 (*)[22])(whole_frame + 2)));
                                    second_disliked_count = *(s8 *)(*(u8 (*)[22])(whole_frame + 2));
                                    if (second_disliked_count != 0) {
                                        count_4 = 0;
                                        if (second_disliked_count > 0) {
                                            do {
                                                second_disliked_person = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 364)) + count_4 * 4);
                                                if (second_disliked_person != 0) {
                                                    second_disliked_club = club_unless_5(second_disliked_person);
                                                    second_own_club = club_unless_5(person);
                                                    if (second_disliked_club == second_own_club) {
                                                        second_disliked_mood = *(s8 *)(contract_3 + 68);
                                                        second_disliked_new_mood = second_disliked_mood - 5;
                                                        if (second_disliked_new_mood > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                            goto go_on_35;
                                                        }
                                                        if (second_disliked_new_mood < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                            goto go_on_35;
                                                        }
                                                        *(s8 *)(contract_3 + 68) = second_disliked_mood - 5;
                                                        goto go_on_35;
                                                    }
                                                }
                                                count_4++;
                                            } while (count_4 < *(s8 *)(*(u8 (*)[22])(whole_frame + 2)));
                                        }
                                    }
                                    ((T *)contract_3)->clear_complaint(2048);
                                }
                                go_on_35:;
                                if (*(s8 *)(person + 61) == 11 && *(s8 *)(person + 24) > 23 && employer_club == club) {
                                    if (*(s32 *)(club + 87) != 0 && *(s8 *)(contract_3 + 62) > 2 && *(s16 *)(player + 11) > random_below(*(s8 *)(person + 93) * 25 - *(s8 *)(person + 87) * 50 + 3250) + 4000 && ((T *)injury_manager)->get_injury_state(person) != 2) {
                                        result_24 = ((T *)discipline_manager)->check_player_suspended(person, *(s32 *)(club + 87), 1, 0);
                                        if (result_24 == 0 && ((T *)all_transfers)->get_agreed_future_move(person, result_24) != 0 && (((T *)*(s32 *)&contract_manager_2)->get_player_happiness_level(person, contract_3) == 1 || ((T *)*(s32 *)&contract_manager_2)->get_player_happiness_level(person, contract_3) == 2 || ((T *)*(s32 *)&contract_manager_2)->get_player_happiness_level(person, contract_3) == 3) && has_contract_status_flags(person, club) == 0 && *(s8 *)(person + 87) > 10 && (*(s16 *)game_date + *(s32 *)person) % 14 == 5) {
                                            if (((T *)media_manager)->has_media_entry(person) != 0) {
                                                result_23 = random_below(*(s8 *)(person + 91));
                                                if (!(result_23 < random_below(6))) {
                                                    if (random_below(*(s8 *)(person + 91)) == 0) {
                                                        ((T *)media_manager)->report_player_grievance(person, club, 3, 0, 0);
                                                    }
                                                } else {
                                                    ((T *)media_manager)->report_player_grievance(person, club, 3, 0, 0);
                                                }
                                            } else if (random_below(*(s8 *)(person + 91)) == 0) {
                                                ((T *)media_manager)->report_player_grievance(person, club, 3, 0, 0);
                                            }
                                        }
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 512) != 0 && random_below(-*(s8 *)(person + 91) - *(s8 *)(person + 89) + 50) == 0) {
                                    ((T *)contract_3)->clear_complaint(512);
                                }
                                if ((*(s32 *)(contract_3 + 69) & 1024) != 0 && random_below(-*(s8 *)(person + 91) - *(s8 *)(person + 89) + 40) == 0) {
                                    ((T *)contract_3)->clear_complaint(1024);
                                }
                                if ((s8)(*(s8 *)(contract_3 + 69) & 128) != 0 && random_below(-*(s8 *)(person + 91) - *(s8 *)(person + 89) + 105) == 0) {
                                    ((T *)contract_3)->clear_complaint(128);
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x10000) != 0) {
                                    complaint_10000_mood = *(s8 *)(contract_3 + 68);
                                    complaint_10000_new_mood = complaint_10000_mood - 5;
                                    if (complaint_10000_new_mood > 100) {
                                        *(s8 *)(contract_3 + 68) = 100;
                                    } else if (complaint_10000_new_mood < -100) {
                                        *(s8 *)(contract_3 + 68) = -100;
                                    } else {
                                        *(s8 *)(contract_3 + 68) = complaint_10000_mood - 5;
                                    }
                                    if (has_contract_status_flags(person, 0) != 0 || (*(s32 *)(contract_3 + 69) & 1) == 0x10000 && random_below(*(s8 *)(person + 93)) == 0) {
                                        ((T *)contract_3)->clear_complaint(0x10000);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x800000) != 0) {
                                    complaint_800000_mood = *(s8 *)(contract_3 + 68);
                                    complaint_800000_new_mood = complaint_800000_mood - 5;
                                    if (complaint_800000_new_mood > 100) {
                                        *(s8 *)(contract_3 + 68) = 100;
                                    } else if (complaint_800000_new_mood < -100) {
                                        *(s8 *)(contract_3 + 68) = -100;
                                    } else {
                                        *(s8 *)(contract_3 + 68) = complaint_800000_mood - 5;
                                    }
                                    if (((T *)all_transfers)->get_agreed_future_move(person, 0) != 0) {
                                        ((T *)contract_3)->clear_complaint(0x800000);
                                    } else if (*(s32 *)person % 14 == 0 && random_below(*(s8 *)(person + 93) + 5) == 0) {
                                        ((T *)contract_3)->clear_complaint(0x800000);
                                    } else if (((T *)all_transfers)->get_agreed_future_move(person, 0) == 0) {
                                        ((T *)contract_3)->clear_complaint(0x800000);
                                        complaint_cleared_mood = *(s8 *)(contract_3 + 68);
                                        complaint_cleared_new_mood = complaint_cleared_mood + 15;
                                        if (complaint_cleared_new_mood > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (complaint_cleared_new_mood < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = complaint_cleared_mood + 15;
                                        }
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x4000) != 0 && random_below(-*(s8 *)(person + 91) - *(s8 *)(person + 89) + 100) == 0) {
                                    ((T *)contract_3)->clear_complaint(0x4000);
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x8000) != 0 && ((T *)training_manager)->is_learning_fast(person) == 0) {
                                    ((T *)contract_3)->clear_complaint(0x8000);
                                }
                                if ((s8)((Bits0_4 *)(contract_3 + 79))->field < 10 && random_below((s32)(100.0 - (double)*(s8 *)(person + 86) * 3.5)) == 0) {
                                    language_status_byte = *(s8 *)(contract_3 + 79);
                                    if ((u8)(language_status_byte & 15) < 10) {
                                        ((Bits0_4 *)(contract_3 + 79))->field = language_status_byte + 1;
                                    }
                                    language_progress = ((Bits0_4 *)(contract_3 + 79))->field;
                                    if (language_progress == 1) {
                                        ((T *)player_stats)->add_language_record(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                                    } else if (language_progress <= 10) {
                                        ((T *)player_stats)->improve_language(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                                    }
                                } else {
                                    club_nation = *(s32 *)(club + 83);
                                    if (club_nation != *(s32 *)(person + 26) && club_nation != *(s32 *)(person + 30) && *(s8 *)(person + 86) < 10 && random_below(30) == 0) {
                                        homesick_days_at_club = (u16)*(s16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 39) * 365 - *(s16 *)(contract_3 + 37);
                                        if (*(s16 *)(player + 13) > 0x1b58) {
                                            person_nation = *(s32 *)(person + 26);
                                            if (*(s32 *)(*(s32 *)(club + 83) + 113) == *(s32 *)(person_nation + 113)) {
                                                goto go_on_38;
                                            }
                                        }
                                        person_nation = *(s32 *)(person + 26);
                                        person_nation_continent = *(s32 *)(person_nation + 113);
                                        homesick_days_copy = homesick_days_at_club;
                                        if (person_nation_continent != 0) {
                                            homesick_days_copy = homesick_days_at_club;
                                            if (*(s32 *)person_nation_continent != EUROPE) {
                                                go_on_38:;
                                                homesick_days_at_club = homesick_days_at_club / 2;
                                                homesick_days_copy = homesick_days_at_club;
                                            }
                                        }
                                        if (closest_teammate != 0 && (s32)((Person *)closest_teammate)->nation == person_nation) {
                                            homesick_days_at_club = (s32)((double)homesick_days_at_club * 0.8);
                                            homesick_days_copy = homesick_days_at_club;
                                        }
                                        if (*(s8 *)(person_nation + 117) != *(s8 *)(*(s32 *)(club + 83) + 117) && homesick_days_copy > *(s8 *)(person + 86) * 20 + *(s8 *)(person + 91) * 50 + *(s8 *)(person + 89) * 50 + *(s32 *)person % 200 - *(s8 *)(person + 24) * 20 + 800) {
                                            homesick_complaints = *(s32 *)(contract_3 + 69);
                                            if ((homesick_complaints & 0x20000) == 0 && (s8)(homesick_complaints & 32) == 0) {
                                                homesick_mood = *(s8 *)(contract_3 + 68);
                                                homesick_new_mood = homesick_mood - 5;
                                                if (homesick_new_mood > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                    ((T *)contract_3)->add_complaint(0x20000, 0);
                                                } else if (homesick_new_mood < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                    ((T *)contract_3)->add_complaint(0x20000, 0);
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = homesick_mood - 5;
                                                    ((T *)contract_3)->add_complaint(0x20000, 0);
                                                }
                                            }
                                        } else if (homesick_days_copy > 50 && homesick_days_copy < 500) {
                                            abroad_mood = *(s8 *)(contract_3 + 68);
                                            if (((double)((u8)(*(s8 *)(contract_3 + 79) & 15) * (u8)(*(s8 *)(contract_3 + 79) & 15) * 15) + (double)abroad_mood * 1.5) - (double)homesick_days_at_club < -150.0) {
                                                if ((s8)(*(s8 *)(contract_3 + 69) & 32) == 0) {
                                                    abroad_big_drop_mood = abroad_mood - 50;
                                                    if (abroad_big_drop_mood > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                        ((T *)contract_3)->add_complaint(32, 0);
                                                        goto go_on_41;
                                                    }
                                                    if (abroad_big_drop_mood < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                        ((T *)contract_3)->add_complaint(32, 0);
                                                        goto go_on_41;
                                                    }
                                                    *(s8 *)(contract_3 + 68) = abroad_mood - 50;
                                                    ((T *)contract_3)->add_complaint(32, 0);
                                                    goto go_on_41;
                                                }
                                                abroad_small_drop_mood = abroad_mood - 10;
                                                if (abroad_small_drop_mood > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (abroad_small_drop_mood < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = abroad_mood - 10;
                                                }
                                                if (((T *)awol_manager)->is_person_awol(person, 0) == 0 && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0 && *(s8 *)(person + 89) < 5 && random_below(12) == 0 && random_below(*(s8 *)(person + 90)) == 0) {
                                                    awol_player_record = *(s32 *)(person + 97);
                                                    if (awol_player_record != 0 && *(s16 *)(awol_player_record + 11) > 3250 && *(s8 *)(contract_3 + 68) < -50) {
                                                        ((T *)awol_manager)->send_person_awol(person, 0, 0);
                                                    }
                                                }
                                            } else if ((s8)((Bits0_4 *)(contract_3 + 79))->field >= 4 && (s8)(*(s8 *)(contract_3 + 69) & 32) != 0 && ((T *)awol_manager)->is_person_awol(person, 0) == 0) {
                                                ((T *)contract_3)->clear_complaint(32);
                                            }
                                        } else if ((s8)((Bits0_4 *)(contract_3 + 79))->field >= 4 && (s8)(*(s8 *)(contract_3 + 69) & 32) != 0 && ((T *)awol_manager)->is_person_awol(person, 0) == 0) {
                                            ((T *)contract_3)->clear_complaint(32);
                                        }
                                    }
                                }
                            } else {
                                goto go_on_42;
                            }
                        }
                    } else if (*(s32 *)(person + 105) != 0) {
                        if (contract_3 != 0 && (s8)((Bits0_4 *)(contract_3 + 79))->field < 10 && random_below((s32)(100.0 - (double)*(s8 *)(person + 86) * 3.5)) == 0) {
                            non_player_status_byte = *(s8 *)(contract_3 + 79);
                            if ((u8)(non_player_status_byte & 15) < 10) {
                                ((Bits0_4 *)(contract_3 + 79))->field = non_player_status_byte + 1;
                            }
                            non_player_language_progress = ((Bits0_4 *)(contract_3 + 79))->field;
                            if (non_player_language_progress == 1) {
                                ((T *)player_stats)->add_language_record(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                            } else if (non_player_language_progress <= 10) {
                                ((T *)player_stats)->improve_language(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                            }
                        }
                        if (club != 0) {
                            if (*(s8 *)(person + 61) != 5) {
                                *(s16 *)(*(s32 *)(person + 105) + 10) = (s32)((double)(s16)((*(s16 *)(club + 128) + *(s16 *)(*(s32 *)(person + 105) + 4) * 50) / 2) * 0.05 + (double)*(s16 *)(*(s32 *)(person + 105) + 10) * 0.95);
                                if (*(s8 *)(person + 24) < 40) {
                                    if (random_below(4) != 0) {
                                        slightly_lowered_ability = *(s16 *)(*(s32 *)(person + 105) + 4) - random_below(3);
                                        *(s16 *)(*(s32 *)(person + 105) + 4) = slightly_lowered_ability + random_below(6);
                                    } else {
                                        lowered_ability = *(s16 *)(*(s32 *)(person + 105) + 4) - random_below(6);
                                        *(s16 *)(*(s32 *)(person + 105) + 4) = lowered_ability + random_below(6);
                                    }
                                    non_player_record = *(s32 *)(person + 105);
                                    potential_ability_limit = *(s16 *)(non_player_record + 6);
                                    if (*(s16 *)(non_player_record + 4) > potential_ability_limit) {
                                        *(s16 *)(non_player_record + 4) = potential_ability_limit;
                                        balance_staff_attributes(person);
                                    } else {
                                        balance_staff_attributes(person);
                                    }
                                } else if (random_below(20) == 0) {
                                    old_age_lowered_ability = *(s16 *)(*(s32 *)(person + 105) + 4) - random_below(6);
                                    *(s16 *)(*(s32 *)(person + 105) + 4) = old_age_lowered_ability + random_below(6);
                                    non_player_record = *(s32 *)(person + 105);
                                    potential_ability_limit = *(s16 *)(non_player_record + 6);
                                    if (!(*(s16 *)(non_player_record + 4) <= potential_ability_limit)) {
                                        *(s16 *)(non_player_record + 4) = potential_ability_limit;
                                        balance_staff_attributes(person);
                                    } else {
                                        balance_staff_attributes(person);
                                    }
                                }
                            }
                        } else {
                            goto go_on_42;
                        }
                    }
                    go_on_41:;
                    if (club == 0) {
                        go_on_42:;
                        days_since_joined = *(u16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                        days_before_decline = *(u8 *)(person + 34) * 2 + 60;
                        if (days_since_joined > days_before_decline) {
                            if (player != 0 && days_since_joined < 525) {
                                result_22 = random_below(days_since_joined - days_before_decline);
                                if (*(u8 *)(person + 34) > random_below(30)) {
                                    result_22 = (s16)result_22 / 2;
                                }
                                if ((s16)result_22 > 0) {
                                    reputation_drop = (s16)result_22;
                                    number_33 = (double)*(s16 *)(player + 5) * 12.5;
                                    number_34 = (double)(*(s16 *)(player + 11) - reputation_drop);
                                    if (number_33 <= number_34) {
                                        number_33 = number_34;
                                    }
                                    lowered_current_reputation = (s32)number_33;
                                    *(s16 *)(player + 11) = lowered_current_reputation;
                                    number_31 = (double)*(s16 *)(player + 5) * 12.5;
                                    number_32 = (double)(lowered_current_reputation - reputation_drop);
                                    if (number_31 <= number_32) {
                                        number_31 = number_32;
                                    }
                                    *(s16 *)(player + 9) = (s32)number_31;
                                    lowered_world_reputation = *(s16 *)(player + 11) - reputation_drop;
                                    new_world_reputation = lowered_world_reputation;
                                    world_reputation_floor = *(s16 *)(player + 5) * 5;
                                    world_reputation_floor_copy = world_reputation_floor;
                                    if (world_reputation_floor > lowered_world_reputation) {
                                        new_world_reputation = world_reputation_floor_copy;
                                    }
                                    *(s16 *)(player + 13) = new_world_reputation;
                                }
                            }
                            if (*(s32 *)(person + 105) != 0 && *(s32 *)(person + 36) == 0 && days_since_joined > 360 && days_since_joined < 525) {
                                limit_12 = (s32)((double)random_below(days_since_joined - 360) * 0.25);
                                reputation_decline = limit_12;
                                if (*(s8 *)(*(s32 *)(person + 26) + 284) == 0) {
                                    result_21 = random_below((s16)limit_12);
                                    reputation_decline = result_21;
                                    reputation_decline_copy = result_21;
                                } else {
                                    reputation_decline_copy = limit_12;
                                }
                                if (*(u8 *)(person + 34) > random_below(30)) {
                                    halved_reputation_decline = reputation_decline / 2;
                                    reputation_decline = halved_reputation_decline;
                                    reputation_decline_copy = halved_reputation_decline;
                                }
                                if (reputation_decline > 0) {
                                    reputation_non_player = *(s32 *)(person + 105);
                                    half_decline = (s16)reputation_decline_copy / 2;
                                    lowered_non_player_current = *(s16 *)(reputation_non_player + 10) - half_decline;
                                    lowered_non_player_current_copy = lowered_non_player_current;
                                    non_player_current_floor = *(s16 *)(reputation_non_player + 4) * 35;
                                    new_non_player_current = non_player_current_floor;
                                    if (non_player_current_floor <= lowered_non_player_current) {
                                        new_non_player_current = lowered_non_player_current_copy;
                                    }
                                    *(s16 *)(reputation_non_player + 10) = new_non_player_current;
                                    home_reputation_non_player = *(s32 *)(person + 105);
                                    lowered_non_player_home = *(s16 *)(home_reputation_non_player + 10) - half_decline;
                                    lowered_non_player_home_copy = lowered_non_player_home;
                                    non_player_home_floor = *(s16 *)(home_reputation_non_player + 4) * 35;
                                    new_non_player_home = non_player_home_floor;
                                    if (non_player_home_floor <= lowered_non_player_home) {
                                        new_non_player_home = lowered_non_player_home_copy;
                                    }
                                    *(s16 *)(home_reputation_non_player + 8) = new_non_player_home;
                                    world_reputation_non_player = *(s32 *)(person + 105);
                                    lowered_non_player_world = *(s16 *)(world_reputation_non_player + 10) - half_decline;
                                    lowered_non_player_world_copy = lowered_non_player_world;
                                    non_player_world_floor = *(s16 *)(world_reputation_non_player + 4) * 5;
                                    new_non_player_world = non_player_world_floor;
                                    if (non_player_world_floor <= lowered_non_player_world) {
                                        new_non_player_world = lowered_non_player_world_copy;
                                    }
                                    *(s16 *)(world_reputation_non_player + 12) = new_non_player_world;
                                }
                            }
                        }
                    }
                    if (player != 0) {
                        player_schedule = (TrainingManager *)(((T *)training_manager)->get_player_schedule(person));
                        if (club != 0 && player_schedule != 0 && player_schedule->schedule_type != 0 && *(s32 *)(person + 105) == 0 && ((T *)injury_manager)->get_injury_state(person) != 2) {
                            limit_11 = (s32)(pow((double)*(s8 *)(person + 91), 3.0) + 30.0);
                            if (contract_3 != 0) {
                                limit_11 += random_below(*(s8 *)(contract_3 + 68));
                            }
                            if (limit_11 < 20) {
                                limit_11 = 20;
                            }
                            if (random_below(limit_11) < 1) {
                                fatigue_injury_manager = injury_manager;
                                if (fatigue_injury_manager != 0) {
                                    current_injury_2 = ((T *)fatigue_injury_manager)->get_current_injury(person);
                                    if (current_injury_2 == 0 && ((T *)awol_manager)->is_person_awol(person, current_injury_2) == 0) {
                                        result_19 = random_below(*(s8 *)(player + 52));
                                        fitness_divisor = 1;
                                        if (result_19 >= 1) {
                                            fitness_divisor = result_19;
                                        }
                                        result_20 = random_below(40);
                                        fatigue_amount = result_20 * 100 / fitness_divisor;
                                        tired_condition = (u16)((T *)injury_manager)->get_condition(person, 0) - fatigue_amount;
                                        ((T *)injury_manager)->add_player_fatigue(person, tired_condition, 0);
                                        if ((s16)fatigue_amount >= random_below(750) + 1000 && (s16)tired_condition <= 0x1f40 && ((T *)competition_manager)->get_international_duty_team(person, (u32)game_date, club, 0, 0) == 0) {
                                            ((T *)awol_manager)->record_discipline_offence(person, *(s32 *)(person + 57));
                                        }
                                    }
                                }
                            }
                        }
                        staff_first_review_day = *(s32 *)person % 365;
                        staff_second_review_day = (staff_first_review_day + 120) % 365;
                        staff_third_review_day_unwrapped = staff_second_review_day + 120;
                        today_date_word = *(s32 *)game_date;
                        if ((s16)today_date_word == staff_first_review_day || (s16)today_date_word == staff_second_review_day || (s16)today_date_word == (s16)(staff_third_review_day_unwrapped % 365)) {
                            club_2 = *(s32 *)(person + 57);
                            staff_loop_club = *(s32 *)(person + 57);
                            news_club = *(s32 *)(person + 57);
                            club_3 = *(s32 *)(person + 57);
                            club_4 = *(s32 *)(person + 57);
                            ability_cap_club = *(s32 *)(person + 57);
                            ability_cap_division_club = *(s32 *)(person + 57);
                            ability_cap_reputation_club = *(s32 *)(person + 57);
                            saved_club = *(s32 *)(person + 57);
                            club_5 = *(s32 *)(person + 57);
                            result_12 = 0;
                            if (ability_ranking_pending != 0) {
                                memory_2 = allocate(player_count * 2);
                                sorted_current_abilities = memory_2;
                                if (memory_2 == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)source_file_path_2, 0, 0, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x18d7);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_at_all();
                                    exit_program(-1);
                                } else {
                                    players_base = players;
                                    count_3 = 0;
                                    if (player_count > 0) {
                                        player_ability_cursor = players_base + 5;
                                        do {
                                            next_ability_cursor = player_ability_cursor + 70;
                                            *(s16 *)(memory_2 + count_3 * 2) = *(s16 *)player_ability_cursor;
                                            memory_2 = sorted_current_abilities;
                                            count_3++;
                                            player_ability_cursor = next_ability_cursor;
                                        } while (count_3 < player_count);
                                    }
                                    sort_array(memory_2, player_count, 2, (u32)compare_first_shorts);
                                    memory = allocate(player_count * 4);
                                    sorted_player_pointers = memory;
                                    if (memory == 0) {
                                        {
                                            u8 file_name_1[256];
                                            u8 file_type_2[256];
                                            split_path((u32)source_file_path_2, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x18e6);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_at_all();
                                        exit_program(-1);
                                    } else {
                                        player_cursor = players;
                                        count_2 = 0;
                                        if (player_count > 0) {
                                            while (1) {
                                                *(s32 *)(memory + count_2 * 4) = player_cursor;
                                                count_2++;
                                                player_cursor += 70;
                                                if (count_2 >= player_count) {
                                                    break;
                                                }
                                                memory = sorted_player_pointers;
                                            }
                                        }
                                        person = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                        ability_ranking_pending = 0;
                                        club_5 = saved_club;
                                    }
                                }
                            }
                            average_rating = ((T *)player_stats)->get_average_rating(0);
                            player_2 = *(s32 *)(person + 97);
                            number_3 = average_rating;
                            if (player_2 == 0) {
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    split_path((u32)source_file_path_2, player_2, player_2, (s32)file_name_3, (s32)file_type_4);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x1901);
                                    show_message((u32)error_title, (u32)message_text, player_2);
                                    *(s32 *)left_button_down = player_2;
                                }
                            } else {
                                age = *(s8 *)(person + 24);
                                decline_age = 31;
                                if (*(s8 *)(player_2 + 21) >= 15) {
                                    decline_age = 28;
                                } else if (*(s8 *)(player_2 + 20) >= 15) {
                                    decline_age = 28;
                                } else if (*(s8 *)(player_2 + 19) >= 15) {
                                    decline_age = 29;
                                } else if (*(s8 *)(player_2 + 18) >= 15) {
                                    decline_age = 30;
                                }
                                if (*(s8 *)(player_2 + 15) == 20) {
                                    decline_age = 33;
                                } else if (*(s8 *)(player_2 + 16) >= 15 || *(s8 *)(player_2 + 17) != 0) {
                                    decline_age = 31;
                                }
                                if (random_below(10) == 0) {
                                    ambition_change_age = 25;
                                    age_copy = age;
                                    if (age < 25) {
                                        if (*(s8 *)(person + 87) < 20 && random_below(3) == 0) {
                                            new_ambition = *(s8 *)(person + 87) + 1;
                                            goto go_on_44;
                                        }
                                        ambition_change_age = 25;
                                        age_copy = age;
                                    }
                                    if (age_copy > ambition_change_age && *(s8 *)(person + 87) > 1 && random_below(3) == 0) {
                                        new_ambition = *(s8 *)(person + 87) - 1;
                                        go_on_44:;
                                        *(s8 *)(person + 87) = new_ambition;
                                    }
                                    if (random_below(4) == 0) {
                                        loyalty_address = person + 89;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)loyalty_address < 20) {
                                                *(s8 *)(person + 89) = *(s8 *)loyalty_address + 1;
                                            } else {
                                                add_favourite_club(person, club_5, random_below(2));
                                            }
                                        } else if (*(s8 *)loyalty_address > 1) {
                                            *(s8 *)(person + 89) = *(s8 *)loyalty_address - 1;
                                        } else {
                                            remove_favourite_club(person, club_5);
                                        }
                                    }
                                    if (random_below(4) == 0) {
                                        determination_address = person + 88;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)determination_address < 20) {
                                                new_determination = *(s8 *)determination_address + 1;
                                                *(s8 *)(person + 88) = new_determination;
                                            }
                                        } else if (*(s8 *)determination_address > 1) {
                                            new_determination = *(s8 *)determination_address - 1;
                                            *(s8 *)(person + 88) = new_determination;
                                        }
                                    }
                                    if (random_below(4) == 0) {
                                        pressure_address = person + 90;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)pressure_address < 20) {
                                                pressure_up_player = *(s32 *)(person + 97);
                                                if (pressure_up_player != 0 && age > 22 && *(s8 *)(person + 91) > 10 && *(s8 *)pressure_address < 10 && *(s16 *)(pressure_up_player + 11) > 0x1a5e) {
                                                    new_pressure = *(s8 *)pressure_address + 2;
                                                    *(s8 *)(person + 90) = new_pressure;
                                                } else if (*(s8 *)(person + 91) > 5) {
                                                    new_pressure = *(s8 *)pressure_address + 1;
                                                    *(s8 *)(person + 90) = new_pressure;
                                                }
                                            }
                                        } else if (*(s8 *)pressure_address > 1) {
                                            if (*(s8 *)pressure_address > 2 && age < 21) {
                                                pressure_down_player = *(s32 *)(person + 97);
                                                if (pressure_down_player != 0 && *(s16 *)(pressure_down_player + 11) > 0x1482) {
                                                    new_pressure = *(s8 *)pressure_address - 2;
                                                    *(s8 *)(person + 90) = new_pressure;
                                                    goto go_on_48;
                                                }
                                            }
                                            if (*(s8 *)(person + 91) < 15) {
                                                new_pressure = *(s8 *)pressure_address - 1;
                                                *(s8 *)(person + 90) = new_pressure;
                                            }
                                        }
                                    }
                                    go_on_48:;
                                    if (random_below(4) == 0) {
                                        professionalism_address = person + 91;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)professionalism_address < 20) {
                                                if (*(s8 *)professionalism_address < 10 && age > 28) {
                                                    new_professionalism = *(s8 *)professionalism_address + 2;
                                                } else {
                                                    new_professionalism = *(s8 *)professionalism_address + 1;
                                                }
                                            } else {
                                                goto go_on_50;
                                            }
                                        } else if (*(s8 *)professionalism_address > 1) {
                                            if (club_5 != 0) {
                                                professionalism_player = *(s32 *)(person + 97);
                                                if (professionalism_player != 0 && *(s8 *)professionalism_address > 2 && age < 23) {
                                                    professionalism_player_reputation = *(s16 *)(professionalism_player + 11);
                                                    if (professionalism_player_reputation > 0x109a && *(s16 *)(club_5 + 128) < professionalism_player_reputation) {
                                                        new_professionalism = *(s8 *)professionalism_address - 2;
                                                    } else {
                                                        new_professionalism = *(s8 *)professionalism_address - 1;
                                                    }
                                                } else {
                                                    new_professionalism = *(s8 *)professionalism_address - 1;
                                                }
                                            } else {
                                                new_professionalism = *(s8 *)professionalism_address - 1;
                                            }
                                        } else {
                                            goto go_on_50;
                                        }
                                        *(s8 *)(person + 91) = new_professionalism;
                                    }
                                    go_on_50:;
                                    if (random_below(4) == 0) {
                                        temperament_address = person + 93;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)temperament_address < 20) {
                                                new_temperament = *(s8 *)temperament_address + 1;
                                                *(s8 *)(person + 93) = new_temperament;
                                            }
                                        } else if (*(s8 *)temperament_address > 1) {
                                            new_temperament = *(s8 *)temperament_address - 1;
                                            *(s8 *)(person + 93) = new_temperament;
                                        }
                                    }
                                    if (random_below(4) == 0) {
                                        sportsmanship_address = person + 92;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)sportsmanship_address < 20) {
                                                new_sportsmanship = *(s8 *)sportsmanship_address + 1;
                                                *(s8 *)(person + 92) = new_sportsmanship;
                                            }
                                        } else if (*(s8 *)sportsmanship_address > 1) {
                                            new_sportsmanship = *(s8 *)sportsmanship_address - 1;
                                            *(s8 *)(person + 92) = new_sportsmanship;
                                        }
                                    }
                                }
                                number = (double)((s8)decline_age - age);
                                result_4 = number;
                                if (number > 0.0) {
                                    result_4 = result_4 * 0.25;
                                }
                                if (result_4 < 0.0) {
                                    if (random_below(*(s8 *)(player_2 + 52)) > 14) {
                                        result_4 = (double)random_below((s32)(result_4 * 10.0)) * 0.10000000149011612;
                                    }
                                    if (age > 45) {
                                        ageing_world_reputation = 1;
                                        *(s16 *)(player_2 + 11) = 1;
                                        *(s16 *)(player_2 + 9) = 1;
                                    } else {
                                        if (age > 41) {
                                            *(s16 *)(player_2 + 11) = (s32)((double)*(s16 *)(player_2 + 11) * 0.875);
                                            *(s16 *)(player_2 + 9) = (s32)((double)*(s16 *)(player_2 + 9) * 0.875);
                                            number_28 = (double)*(s16 *)(player_2 + 13) * 0.75;
                                        } else if (result_4 < -3.0) {
                                            *(s16 *)(player_2 + 11) = (s32)((double)*(s16 *)(player_2 + 11) * 0.925);
                                            *(s16 *)(player_2 + 9) = (s32)((double)*(s16 *)(player_2 + 9) * 0.925);
                                            number_28 = (double)*(s16 *)(player_2 + 13) * 0.825;
                                        } else {
                                            number_29 = -result_4;
                                            number_30 = pow(0.975, number_29);
                                            *(s16 *)(player_2 + 11) = (s32)((double)*(s16 *)(player_2 + 11) * number_30);
                                            *(s16 *)(player_2 + 9) = (s32)((double)*(s16 *)(player_2 + 9) * number_30);
                                            number_28 = pow(0.95, number_29) * (double)*(s16 *)(player_2 + 13);
                                        }
                                        ageing_world_reputation = (s32)number_28;
                                    }
                                    *(s16 *)(player_2 + 13) = ageing_world_reputation;
                                }
                                weighted_stat = ((T *)player_stats)->get_weighted_stat(player_2, 6, 1, 6.5);
                                weighted_stat_2 = ((T *)player_stats)->get_weighted_stat(player_2, 6, 17, 6.5);
                                weighted_stat_3 = ((T *)player_stats)->get_weighted_stat(player_2, 1, 17, 6.5);
                                number_8 = ((T *)player_stats)->get_weighted_stat(player_2, 1, 1, 6.5) * ((result_4 * 25.0 + 50.0) * 0.01);
                                if (number_8 <= 100.0 && number_8 < 0.0) {
                                    number_8 = 0.0;
                                } else if (number_8 > 100.0) {
                                    number_8 = 100.0;
                                }
                                number_7 = number_8;
                                number_6 = number_8 + weighted_stat;
                                number_5 = number_6;
                                if (number_6 == 0.0) {
                                    number_4 = number_3 - 0.25;
                                } else {
                                    number_9 = (double)number_7 * weighted_stat_3 + (double)weighted_stat_2 * weighted_stat;
                                    if (number_6 < 20.0) {
                                        number_4 = ((number_9 / number_6) * number_6 + (20.0 - number_6) * number_3) * 0.05;
                                    } else {
                                        number_4 = number_9 / number_6;
                                    }
                                }
                                if (result_4 > 0.0) {
                                    weighted_stat_2 = ((double)weighted_stat * result_4) * 0.01 + number_4;
                                    number_27 = number_7 * 0.5 + weighted_stat;
                                    result_12 = 0;
                                    if ((double)(random_below(10) + 5) < number_27) {
                                        result_12 = 1;
                                    }
                                    if (weighted_stat != 0.0 && *(s8 *)(player_2 + 60) < 10 && *(s8 *)(person + 91) > 5 && *(s8 *)(person + 91) > random_below(26)) {
                                        result_12++;
                                    }
                                    number_4 = weighted_stat_2;
                                }
                                if (age < 22) {
                                    if (number_5 > 5.0) {
                                        *(s16 *)(player_2 + 11) = (s32)((double)*(s16 *)(player_2 + 11) * 1.025);
                                        number_26 = (double)*(s16 *)(player_2 + 9) * 1.025;
                                    } else {
                                        *(s16 *)(player_2 + 11) = (s32)((double)*(s16 *)(player_2 + 11) * 1.01);
                                        number_26 = (double)*(s16 *)(player_2 + 9) * 1.01;
                                    }
                                    *(s16 *)(player_2 + 9) = (s32)number_26;
                                }
                                number_2 = (number_4 - number_3) * 4.5;
                                number_11 = (double)random_below(10) * 0.05;
                                number_10 = number_11 - (double)random_below(10) * 0.05;
                                if (result_4 > 0.0) {
                                    number_12 = raise_to_power((double)*(s16 *)(player_2 + 7), 2.0) * 7.5e-05;
                                } else {
                                    number_12 = 0.0;
                                }
                                ability_change_index = (s32)((((number_12 + number_10) + number_2) + result_4) + 7.0);
                                attribute_change_index = (s32)(((double)number_10 + result_4) + 6.5);
                                if ((s16)ability_change_index > 12) {
                                    ability_change_index = 12;
                                } else if ((s16)ability_change_index < 0) {
                                    ability_change_index = 0;
                                }
                                if ((s16)attribute_change_index > 12) {
                                    attribute_change_index = 12;
                                } else if ((s16)attribute_change_index < 0) {
                                    attribute_change_index = 0;
                                }
                                attribute_table_change = *(s16 *)((u32)ability_change_by_rating_step + (s16)attribute_change_index * 2);
                                result_3 = (u16)*(s16 *)((u32)ability_change_by_rating_step + (s16)ability_change_index * 2);
                                limit_7 = -8;
                                if (attribute_table_change >= -8) {
                                    limit_7 = attribute_table_change;
                                }
                                staff_jadedness_threshold = -random_below(1000) - 500;
                                if (((T *)injury_manager)->get_jadedness(*(s32 *)person) < staff_jadedness_threshold) {
                                    if (age <= 28) {
                                        if (age > 24) {
                                            result_13 = random_below(2);
                                            goto go_on_53;
                                        }
                                        goto go_on_54;
                                    }
                                } else {
                                    jadedness_2 = ((T *)injury_manager)->get_jadedness(*(s32 *)person);
                                    if (jadedness_2 > random_below(750) + 750) {
                                        if (result_4 > 0.0) {
                                            jadedness = ((T *)injury_manager)->get_jadedness(*(s32 *)person);
                                            if (jadedness > random_below(200) + 1000) {
                                                result_3 -= random_below((s32)(result_4 * 25.0));
                                                if (age < 19) {
                                                    if ((s16)result_3 < -8) {
                                                        result_3 = -8;
                                                    }
                                                } else if (age < 23) {
                                                    if ((s16)result_3 < -5) {
                                                        result_3 = -5;
                                                    }
                                                } else if (age < 30) {
                                                    if ((s16)result_3 < -3) {
                                                        result_3 = -3;
                                                    }
                                                } else if ((s16)result_3 < -20) {
                                                    result_3 = -20;
                                                }
                                            }
                                        }
                                    } else {
                                        goto go_on_54;
                                    }
                                }
                                result_13 = random_below(3);
                                go_on_53:;
                                result_12 -= result_13;
                                go_on_54:;
                                injury_check_manager = injury_manager;
                                hurt_by_injury = 0;
                                if (injury_check_manager != 0) {
                                    hurt_by_injury = 0;
                                    if (((T *)injury_check_manager)->get_current_injury(person) != 0) {
                                        hurt_by_injury = 0;
                                        if (random_below(((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->days_remaining) > 30) {
                                            result_3 = random_below(-5);
                                            if (random_below(10) == 0) {
                                                result_12 -= random_below(2);
                                            }
                                            hurt_by_injury = 1;
                                        }
                                    }
                                }
                                if ((s16)result_3 > 0) {
                                    if (club_2 == 0) {
                                        adjusted_ability_change = (s32)((double)(s16)result_3 * 0.2);
                                        result_3 = adjusted_ability_change;
                                    } else {
                                        training_facilities = *(s8 *)(club_2 + 127);
                                        if (training_facilities != 0) {
                                            number_17 = (double)training_facilities * 0.03759398496240601;
                                        } else {
                                            number_17 = (double)*(s16 *)(club_2 + 128) * 7.518796992481203e-05;
                                        }
                                        number_16 = (number_17 + 0.75) * 0.5;
                                        if (is_managed_by_human(club_2, 1, 1, 0, 0) == 0) {
                                            club_manager_person = *(s32 *)(club_2 + 207);
                                            if (club_manager_person != 0) {
                                                manager_non_player = *(s32 *)(club_manager_person + 105);
                                                if (manager_non_player != 0) {
                                                    number_15 = ((double)*(s8 *)(manager_non_player + 34) * 0.03759398496240601 + 0.75) * number_16;
                                                } else {
                                                    number_15 = number_16 * 1.309999942779541;
                                                }
                                            } else {
                                                number_15 = number_16 * 1.309999942779541;
                                            }
                                        } else {
                                            number_15 = number_16 * 1.309999942779541;
                                        }
                                        number_14 = number_15;
                                        coaching_staff_person = *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 4);
                                        count = -1;
                                        staff_index_byte = 255;
                                        do {
                                            if (count == -1) {
                                                coaching_staff_person = *(s32 *)(club_2 + 211);
                                            } else {
                                                coach_person = *(s32 *)(club_2 + count * 4 + 415);
                                                if (coach_person != 0) {
                                                    coaching_staff_person = coach_person;
                                                }
                                            }
                                            if (coaching_staff_person != 0) {
                                                staff_2 = *(s32 *)(coaching_staff_person + 105);
                                                if (staff_2 != 0) {
                                                    trained_player = *(s32 *)(person + 97);
                                                    if (trained_player != 0) {
                                                        if (*(s8 *)(trained_player + 15) == 20) {
                                                            result_5 = scale_staff_attribute(staff_2, *(s8 *)(staff_2 + 17));
                                                        } else {
                                                            result_5 = scale_staff_attribute(staff_2, *(s8 *)(staff_2 + 16));
                                                        }
                                                        if (scale_staff_attribute(*(s32 *)(coaching_staff_person + 105), *(s8 *)(*(s32 *)(coaching_staff_person + 105) + 27)) > 15) {
                                                            result_5 += random_below(3);
                                                        }
                                                        if (*(s8 *)(person + 91) < 6) {
                                                            coach_discipline = *(s8 *)(*(s32 *)(coaching_staff_person + 105) + 20);
                                                            if (coach_discipline < 6) {
                                                                result_5 += (-1 - random_below(5));
                                                            } else if (coach_discipline < 15) {
                                                                result_5--;
                                                            }
                                                        }
                                                        if (*(s8 *)(person + 90) < 6) {
                                                            staff = *(s32 *)(coaching_staff_person + 105);
                                                            if (*(s8 *)(staff + 20) > 10) {
                                                                if (scale_staff_attribute(staff, *(s8 *)(staff + 25)) < 6) {
                                                                    result_5 += (-1 - random_below(5));
                                                                } else if (scale_staff_attribute(*(s32 *)(coaching_staff_person + 105), *(s8 *)(*(s32 *)(coaching_staff_person + 105) + 25)) < 15) {
                                                                    result_5--;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        result_5 = 5;
                                                    }
                                                    if (age < 20) {
                                                        number_18 = (double)(result_5 + *(s8 *)(*(s32 *)(coaching_staff_person + 105) + 34) * 2) * 0.33;
                                                    } else if (age < 23) {
                                                        number_18 = (double)(*(s8 *)(*(s32 *)(coaching_staff_person + 105) + 34) + result_5 * 2) * 0.33;
                                                    } else {
                                                        number_18 = (double)result_5;
                                                    }
                                                    count = staff_index_byte;
                                                    number_14 = (number_18 * 0.018796992481203006 + 0.875) * number_14;
                                                    club_2 = staff_loop_club;
                                                }
                                            }
                                            count++;
                                            staff_index_byte = (u8)count;
                                        } while (count < 5);
                                        coaching_club_division = *(s32 *)(club_2 + 87);
                                        *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 4) = coaching_staff_person;
                                        if (coaching_club_division != 0) {
                                            number_20 = (double)*(s16 *)(coaching_club_division + 105) * 0.03257328990228013;
                                        } else {
                                            number_20 = (double)*(s16 *)(club_2 + 128) * 6.514657980456026e-05;
                                        }
                                        number_19 = number_20 + 0.5;
                                        if (number_19 > 1.0) {
                                            number_19 = 1.0;
                                        }
                                        number_13 = number_19 * number_14;
                                        if (random_below(5) == 0) {
                                            number_13 = 1.0;
                                        }
                                        if (number_13 < 0.1) {
                                            number_13 = 0.1;
                                        } else if (number_13 > 3.0) {
                                            number_13 = 3.0;
                                        }
                                        base_ability_change = (s16)result_3;
                                        scaled_ability_change = (s16)(s32)((double)base_ability_change * number_13);
                                        adjusted_ability_change = base_ability_change - 5;
                                        if (adjusted_ability_change <= scaled_ability_change) {
                                            adjusted_ability_change = base_ability_change + 5;
                                            if (adjusted_ability_change >= scaled_ability_change) {
                                                adjusted_ability_change = scaled_ability_change;
                                            }
                                        }
                                        if ((s16)adjusted_ability_change < 2) {
                                            result_3 = 2;
                                        } else {
                                            result_3 = 25;
                                            if (!((s16)adjusted_ability_change > 25)) {
                                                result_3 = adjusted_ability_change;
                                            }
                                        }
                                    }
                                }
                                if (age < *(s32 *)person % 4 + 24 && (s16)result_3 < 0 && random_below(*(s8 *)(person + 91)) != 0) {
                                    result_3 = random_below((s16)result_3);
                                } else {
                                    if (age < 30) {
                                        limit_10 = *(s8 *)(person + 91);
                                        if (limit_10 > 10) {
                                            result_18 = random_below(limit_10);
                                            if (result_18 > random_below(200)) {
                                                boosted_ability_change = random_below(20) + result_3;
                                                capped_ability_change = 25;
                                                if (boosted_ability_change <= 25) {
                                                    capped_ability_change = boosted_ability_change;
                                                }
                                                result_3 = (s16)result_3;
                                                if (result_3 > capped_ability_change) {
                                                    goto go_on_57;
                                                }
                                                if (boosted_ability_change > 25) {
                                                    result_3 = 25;
                                                    goto go_on_57;
                                                }
                                                result_3 = (u16)boosted_ability_change;
                                                goto go_on_57;
                                            }
                                        }
                                    }
                                    if (age > *(s32 *)person % 4 + 26) {
                                        veteran_professionalism = *(s8 *)(person + 91);
                                        if (veteran_professionalism < 6 && random_below(veteran_professionalism + 6) == 0 && random_below(*(s8 *)(person + 91) + 6) == 0) {
                                            lowered_ability_change = result_3 - random_below(20);
                                            floored_ability_change = -25;
                                            if (lowered_ability_change >= -25) {
                                                floored_ability_change = lowered_ability_change;
                                            }
                                            result_3 = (s16)result_3;
                                            if (result_3 >= floored_ability_change) {
                                                if (lowered_ability_change < -25) {
                                                    result_3 = -25;
                                                } else {
                                                    result_3 = (u16)lowered_ability_change;
                                                }
                                            }
                                        }
                                    }
                                }
                                go_on_57:;
                                if (age < 30 && hurt_by_injury == 0 && club_2 != 0) {
                                    jaded_injury_manager = injury_manager;
                                    if (jaded_injury_manager != 0 && ((T *)jaded_injury_manager)->get_jadedness(*(s32 *)person) > 1050 && (s16)result_3 < 0) {
                                        jaded_current_ability = *(s16 *)(player_2 + 5);
                                        if ((double)(s16)result_3 * -1.0 > (double)jaded_current_ability * 0.05) {
                                            result_3 = (s32)((double)-jaded_current_ability * 0.05);
                                            if ((s16)result_3 >= -1) {
                                                result_3 = -1;
                                            }
                                        }
                                    }
                                }
                                limit_5 = (s16)result_3;
                                ability_before = *(s16 *)(player_2 + 5);
                                *(s16 *)(player_2 + 5) += random_below(limit_5);
                                ability_after = *(s16 *)(player_2 + 5);
                                if (club_2 != 0) {
                                    club_division_record = *(s32 *)(ability_cap_division_club + 87);
                                    if (club_division_record != 0 && *(s16 *)(ability_cap_reputation_club + 128) + *(s16 *)(club_division_record + 105) * 500 < 0x2ee0 && ability_after > ability_before && random_below(5) != 0) {
                                        division_ability_ceiling = (s32)((pow((double)*(s16 *)(*(s32 *)(ability_cap_club + 87) + 105), 2.0) * 25.0 + (double)*(s16 *)(ability_cap_club + 128)) * 0.01);
                                        ability_over_ceiling = *(s16 *)(player_2 + 5);
                                        if (ability_over_ceiling > division_ability_ceiling) {
                                            pulled_back_ability = (s32)((double)division_ability_ceiling * 0.1) - (s32)((double)ability_over_ceiling * -0.9);
                                            *(s16 *)(player_2 + 5) = pulled_back_ability;
                                            if (pulled_back_ability < ability_before) {
                                                *(s16 *)(player_2 + 5) = ability_before;
                                            }
                                        }
                                    }
                                }
                                new_current_ability = *(s16 *)(player_2 + 5);
                                if (new_current_ability - ability_before > random_below(20) && new_current_ability > 80) {
                                    if (club_3 != 0 && ((T *)news_manager)->does_club_have_human_manager(club_4) != 0 && *(u8 *)(*(s32 *)person * 79 + person_contract_index + 10) < 10 && *(s32 *)(club_3 + 211) != 0) {
                                        news_injury_manager = injury_manager;
                                        if (news_injury_manager != 0) {
                                            current_injury = ((T *)news_injury_manager)->get_current_injury(person);
                                            if (current_injury == 0 && ((T *)awol_manager)->is_person_awol(person, current_injury) == 0) {
                                                contract_2 = ((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(person, club_4);
                                                if (contract_2 != 0 && ((Bits0_6 *)(contract_2 + 53))->field == 2 && (((T *)contract_2)->get_byte_3d() < 0 || ((T *)contract_2)->get_byte_3e() > 5)) {
                                                    result_17 = (double)rate_player_for_selection(person, -1, 0x41e88, club_3, -1, *(s32 *)(club_3 + 211));
                                                    if ((double)calculate_scouting_value(club_3, 0, 0) * 0.85 < result_17) {
                                                        post_coach_report_news(person, *(s32 *)(club_3 + 211), club_3, 1);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    club_3 = news_club;
                                }
                                potential_limit = *(s16 *)(player_2 + 7);
                                if (*(s16 *)(player_2 + 5) > potential_limit) {
                                    *(s16 *)(player_2 + 5) = potential_limit;
                                }
                                if (result_4 > -3.0) {
                                    result_4 = (double)random_below((s32)result_4);
                                }
                                if (result_4 < 0.0) {
                                    number_25 = (((double)*(s8 *)(player_2 + 52) * 0.4 + 4.0) * 50.0) * 0.01;
                                    if (number_25 < 1.0) {
                                        number_25 = 1.0;
                                    }
                                    *(s8 *)(player_2 + 27) = add_within_limits(*(s8 *)(player_2 + 27), (s8)(s32)((double)random_below(limit_7) / number_25), 1, 20);
                                    *(s8 *)(player_2 + 29) = add_within_limits(*(s8 *)(player_2 + 29), (s8)(s32)((double)random_below(limit_7) / number_25), 1, 20);
                                    *(s8 *)(player_2 + 46) = add_within_limits(*(s8 *)(player_2 + 46), (s8)(s32)((double)random_below(limit_7) / number_25), 1, 20);
                                    *(s8 *)(player_2 + 52) = add_within_limits(*(s8 *)(player_2 + 52), (s8)(s32)((double)random_below(limit_7) / number_25), 1, 20);
                                    *(s8 *)(player_2 + 54) = add_within_limits(*(s8 *)(player_2 + 54), (s8)(s32)((double)random_below(limit_7) / number_25), 1, 20);
                                    *(s8 *)(player_2 + 60) = add_within_limits(*(s8 *)(player_2 + 60), (s8)(s32)((double)random_below(limit_7) / number_25 + (double)result_12), 1, 20);
                                    *(s8 *)(player_2 + 61) = add_within_limits(*(s8 *)(player_2 + 61), (s8)(s32)((double)random_below(limit_7) / number_25), 1, 20);
                                    *(s8 *)(player_2 + 58) = add_within_limits(*(s8 *)(player_2 + 58), (s8)random_below(limit_5), -125, 125);
                                    vision_rating = *(s8 *)(player_2 + 67);
                                    if (vision_rating > 0 && vision_rating < 100) {
                                        number_23 = (double)vision_rating * 1.1;
                                        number_24 = (double)(vision_rating + 5);
                                        if (number_23 <= number_24) {
                                            number_23 = number_24;
                                        }
                                        *(s8 *)(player_2 + 67) = (s32)number_23;
                                    }
                                    result_16 = random_below(*(s8 *)(person + 91));
                                    if (result_16 > random_below(50)) {
                                        *(s8 *)(player_2 + 33) = add_within_limits(*(s8 *)(player_2 + 33), (s8)random_below(2), 1, 20);
                                    }
                                    if (*(s8 *)(player_2 + 17) > random_below(5) + 15) {
                                        positioning_rating = *(s8 *)(player_2 + 57);
                                        if (positioning_rating < 100) {
                                            number_21 = (double)positioning_rating * 1.1;
                                            number_22 = (double)(positioning_rating + 5);
                                            if (number_21 <= number_22) {
                                                number_21 = number_22;
                                            }
                                            *(s8 *)(player_2 + 57) = (s32)number_21;
                                        }
                                    }
                                } else {
                                    if (result_4 > 1.0) {
                                        limit_9 = limit_7 * 3;
                                        *(s8 *)(player_2 + 33) = add_within_limits(*(s8 *)(player_2 + 33), (s8)(random_below(limit_9) / 10), 1, 20);
                                        *(s8 *)(player_2 + 47) = add_within_limits(*(s8 *)(player_2 + 47), (s8)(random_below((random_below(2) + 2) * limit_7) / 10), 1, 20);
                                        *(s8 *)(player_2 + 66) = add_within_limits(*(s8 *)(player_2 + 66), (s8)(random_below(limit_9) / 10), 1, 20);
                                        result_15 = add_within_limits(*(s8 *)(player_2 + 44), (s8)(random_below(limit_9) / 10), 1, 20);
                                        training_person = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                        *(s8 *)(player_2 + 44) = result_15;
                                        training_level_times_16 = *(s8 *)(((T *)training_manager)->get_person_training_record(training_person) + 3) * 16;
                                        if (training_level_times_16 >> 4 > random_below(4) + 3) {
                                            result_12++;
                                        }
                                        if (club_3 != 0 && *(s8 *)(club_3 + 127) > random_below(31) && result_12 < 0) {
                                            result_12 = 0;
                                        }
                                        if (*(s8 *)(player_2 + 60) < *(s8 *)(player_2 + 52) + 5) {
                                            *(s8 *)(player_2 + 60) = add_within_limits(*(s8 *)(player_2 + 60), (s8)(random_below(limit_9) / (-(result_12 * 2) + 10)), 1, 20);
                                        }
                                        *(s8 *)(player_2 + 61) = add_within_limits(*(s8 *)(player_2 + 61), (s8)(random_below(limit_9) / (-(result_12 * 2) + 10)), 1, 20);
                                    } else {
                                        if (result_12 < 0) {
                                            limit_8 = *(s8 *)(player_2 + 52);
                                            if (limit_8 > *(s8 *)(player_2 + 60) + 2) {
                                                result_12 = 0;
                                                goto go_on_58;
                                            }
                                            result_14 = random_below(limit_8);
                                            if (result_14 > random_below(20)) {
                                                result_12 = 0;
                                                goto go_on_58;
                                            }
                                            result_12 += random_below(result_12 + 1);
                                        }
                                        if (result_12 > 0 && *(s8 *)(player_2 + 60) > 15) {
                                            result_12 = random_below(result_12);
                                        }
                                        go_on_58:;
                                        result_11 = add_within_limits(*(s8 *)(player_2 + 60), result_12, 1, 20);
                                        *(s8 *)(player_2 + 60) = result_11;
                                        if (result_11 > *(s8 *)(player_2 + 52) + 5 && random_below(*(s8 *)(person + 91)) == 0) {
                                            *(s8 *)(player_2 + 60) -= random_below(2);
                                        }
                                        limit_6 = limit_7 * 2;
                                        *(s8 *)(player_2 + 33) = add_within_limits(*(s8 *)(player_2 + 33), (s8)(random_below(limit_6) / 10), 1, 20);
                                        result_10 = random_below(limit_6);
                                        *(s8 *)(player_2 + 47) = add_within_limits(*(s8 *)(player_2 + 47), (s8)(result_10 / (random_below(6) + 10)), 1, 20);
                                        *(s8 *)(player_2 + 66) = add_within_limits(*(s8 *)(player_2 + 66), (s8)(random_below(limit_6) / 10), 1, 20);
                                    }
                                    result_9 = random_below(limit_5);
                                    if (result_9 > random_below(100)) {
                                        *(s8 *)(player_2 + 30) = add_within_limits(*(s8 *)(player_2 + 30), (s8)random_below(limit_5), -125, 125);
                                    }
                                    result_8 = random_below(limit_5);
                                    if (result_8 > random_below(100)) {
                                        *(s8 *)(player_2 + 36) = add_within_limits(*(s8 *)(player_2 + 36), (s8)random_below(limit_5), -125, 125);
                                    }
                                }
                                person_2 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                veteran_age = *(s8 *)(person_2 + 24);
                                if (veteran_age >= 30) {
                                    if (veteran_age > 37) {
                                        if (*(s8 *)(player_2 + 20) != 20 && *(s8 *)(player_2 + 21) != 20) {
                                            if (!(*(s8 *)(player_2 + 17) != 20 && *(s8 *)(player_2 + 19) != 20 && *(s8 *)(player_2 + 16) != 20 && *(s8 *)(player_2 + 18) != 20)) {
                                                limit_4 = *(s16 *)(player_2 + 5);
                                                if (limit_4 > 50 && random_below(limit_4) > *(s8 *)(person_2 + 91) + *(s8 *)(player_2 + 60)) {
                                                    result_7 = random_below(10);
                                                    *(s16 *)(player_2 + 5) -= result_7;
                                                }
                                            }
                                        } else {
                                            limit_3 = *(s16 *)(player_2 + 5);
                                            if (limit_3 > 50 && random_below(limit_3) > *(s8 *)(person_2 + 91) + *(s8 *)(player_2 + 60) + 10) {
                                                result_7 = random_below(20);
                                                *(s16 *)(player_2 + 5) -= result_7;
                                            }
                                        }
                                        jumping_over_37 = *(s8 *)(player_2 + 46);
                                        if (jumping_over_37 > 15) {
                                            result_6 = random_below(3);
                                            *(s8 *)(player_2 + 46) -= result_6;
                                        } else if (jumping_over_37 > 5 && random_below(3) == 0) {
                                            result_6 = random_below(2);
                                            *(s8 *)(player_2 + 46) -= result_6;
                                        }
                                        if (*(s8 *)(player_2 + 27) > 8) {
                                            *(s8 *)(player_2 + 27) += -1 - random_below(3);
                                        }
                                        if (*(s8 *)(player_2 + 27) > 4 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 27) -= 1;
                                        }
                                        if (*(s8 *)(player_2 + 54) > 8) {
                                            *(s8 *)(player_2 + 54) += -1 - random_below(3);
                                        }
                                        if (*(s8 *)(player_2 + 54) > 4 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 54) -= 1;
                                        }
                                        if (*(s8 *)(player_2 + 29) > 10 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 29) -= 1;
                                        }
                                        if (*(s8 *)(player_2 + 52) > 4 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 52) -= 1;
                                        }
                                        stamina_over_37 = *(s8 *)(player_2 + 60);
                                        if (stamina_over_37 > 7) {
                                            *(s8 *)(player_2 + 60) -= random_below(3);
                                        } else if (stamina_over_37 > 4 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 60) -= 1;
                                        }
                                        strength_over_37 = *(s8 *)(player_2 + 61);
                                        if (strength_over_37 <= 7) {
                                            if (!(strength_over_37 <= 4)) {
                                                if (random_below(3) == 0) {
                                                    *(s8 *)(player_2 + 61) -= 1;
                                                }
                                            }
                                        } else {
                                            *(s8 *)(player_2 + 61) -= random_below(3);
                                        }
                                    } else if (veteran_age > 34) {
                                        if (*(s8 *)(player_2 + 20) == 20 || *(s8 *)(player_2 + 21) == 20) {
                                            limit_2 = *(s16 *)(player_2 + 5);
                                            if (limit_2 > 50 && random_below(limit_2) > *(s8 *)(person_2 + 91) + *(s8 *)(player_2 + 60) + 10) {
                                                *(s16 *)(player_2 + 5) -= random_below(10);
                                            }
                                        }
                                        jumping_over_34 = *(s8 *)(player_2 + 46);
                                        if (jumping_over_34 > 17 || jumping_over_34 > 10 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 46) -= random_below(2);
                                        }
                                        acceleration_over_34 = *(s8 *)(player_2 + 27);
                                        if (acceleration_over_34 > 15) {
                                            *(s8 *)(player_2 + 27) -= random_below(3);
                                        } else if (acceleration_over_34 > 5 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 27) -= 1;
                                        }
                                        if (*(s8 *)(player_2 + 54) > 15) {
                                            *(s8 *)(player_2 + 54) -= random_below(3);
                                        }
                                        if (*(s8 *)(player_2 + 54) > 5 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 54) -= 1;
                                        }
                                        if (*(s8 *)(player_2 + 29) > 10 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 29) -= 1;
                                        }
                                        if (*(s8 *)(player_2 + 52) > 8 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 52) -= 1;
                                        }
                                        stamina_over_34 = *(s8 *)(player_2 + 60);
                                        if (stamina_over_34 > 15) {
                                            *(s8 *)(player_2 + 60) -= random_below(3);
                                        } else if (stamina_over_34 > 8 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 60) -= 1;
                                        }
                                        strength_over_34 = *(s8 *)(player_2 + 61);
                                        if (strength_over_34 > 15) {
                                            *(s8 *)(player_2 + 61) -= random_below(3);
                                        } else if (!(strength_over_34 <= 10)) {
                                            if (random_below(3) == 0) {
                                                *(s8 *)(player_2 + 61) -= 1;
                                            }
                                        }
                                    } else {
                                        if (veteran_age > 32) {
                                            if ((*(s8 *)(player_2 + 17) == 20 || *(s8 *)(player_2 + 18) == 20 || *(s8 *)(player_2 + 15) != 0) && *(s8 *)(person_2 + 91) > random_below(11) + 10 && *(s8 *)(player_2 + 68) > random_below(15) + 6 && random_below(*(s8 *)(person_2 + 91)) != 0) {
                                                *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) = random_below(2);
                                                if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) != 0) {
                                                    *(s8 *)(player_2 + 30) = add_within_limits(*(s8 *)(player_2 + 30), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 18), -125, 125);
                                                }
                                                *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) = random_below(2);
                                                if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 18) != 0) {
                                                    *(s8 *)(player_2 + 57) = add_within_limits(*(s8 *)(player_2 + 57), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 18), -125, 125);
                                                }
                                            }
                                            if (*(s8 *)(player_2 + 20) == 20 || *(s8 *)(player_2 + 21) == 20) {
                                                limit = *(s16 *)(player_2 + 5);
                                                if (limit > 100 && random_below(limit) > *(s8 *)(person_2 + 91) + *(s8 *)(player_2 + 60) + 50) {
                                                    *(s16 *)(player_2 + 5) -= random_below(6);
                                                }
                                            }
                                            acceleration_over_32 = *(s8 *)(player_2 + 27);
                                            if (acceleration_over_32 > 15) {
                                                *(s8 *)(player_2 + 27) -= random_below(2);
                                            } else if (acceleration_over_32 > 10 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 27) -= 1;
                                            }
                                            pace_over_32 = *(s8 *)(player_2 + 54);
                                            if (pace_over_32 > 15) {
                                                *(s8 *)(player_2 + 54) -= random_below(2);
                                            } else if (pace_over_32 > 10 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 54) -= 1;
                                            }
                                            if (*(s8 *)(player_2 + 29) == 20 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 29) -= 1;
                                            }
                                            if (*(s8 *)(player_2 + 52) > 15 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 52) -= 1;
                                            }
                                            if (*(s8 *)(player_2 + 60) > 18 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 60) -= 1;
                                            }
                                            if (*(s8 *)(player_2 + 61) == 20 && random_below(3) != 0) {
                                                *(s8 *)(player_2 + 61) -= 1;
                                            }
                                            goto go_on_61;
                                        }
                                        if (veteran_age > 29) {
                                            if (*(s8 *)(player_2 + 17) != 20 && *(s8 *)(player_2 + 18) != 20 && *(s8 *)(player_2 + 15) != 20 && *(s8 *)(player_2 + 16) != 20) {
                                                if ((*(s8 *)(player_2 + 21) == 20 || *(s8 *)(player_2 + 20) == 20 || *(s8 *)(player_2 + 19) == 20) && *(s8 *)(person_2 + 91) > random_below(6) + 15 && *(s8 *)(player_2 + 68) > random_below(11) + 10 && random_below(*(s8 *)(person_2 + 91)) != 0 && *(s8 *)(player_2 + 30) < 15) {
                                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) = random_below(2);
                                                    if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) != 0) {
                                                        *(s8 *)(player_2 + 30) = add_within_limits(*(s8 *)(player_2 + 30), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 14), -125, 125);
                                                    }
                                                }
                                            } else if (*(s8 *)(person_2 + 91) > random_below(11) + 10 && *(s8 *)(player_2 + 68) > random_below(10) + 6 && random_below(*(s8 *)(person_2 + 91)) != 0) {
                                                if (*(s8 *)(player_2 + 30) < 15) {
                                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) = random_below(2);
                                                    if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) != 0) {
                                                        *(s8 *)(player_2 + 30) = add_within_limits(*(s8 *)(player_2 + 30), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 14), -125, 125);
                                                    }
                                                }
                                                if (*(s8 *)(player_2 + 57) < 15) {
                                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) = random_below(2);
                                                    if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 14) != 0) {
                                                        *(s8 *)(player_2 + 57) = add_within_limits(*(s8 *)(player_2 + 57), *(s8 *)(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 14), -125, 125);
                                                    }
                                                }
                                            }
                                            if (*(s8 *)(player_2 + 27) > 18 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 27) -= 1;
                                            }
                                            if (*(s8 *)(player_2 + 54) > 18 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 54) -= 1;
                                            }
                                        }
                                    }
                                }
                                go_on_61:;
                                refine_player_attributes(person_2);
                                fade_personal_opinions(person_2);
                                if ((s16)result_3 != 0) {
                                    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 1) = 1;
                                }
                            }
                        }
                        if (*(s16 *)(player + 11) <= random_below(3000) + 0x1388) {
                            result_2 = random_below(10);
                            person = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                            if (*(u8 *)(person + 34) <= result_2 || *(s16 *)(player + 13) <= 3000) {
                                result = random_below(*(s16 *)(player + 11));
                                if (!(result <= random_below(0x1e8480) && (club == 0 || *(s32 *)(club + 87) != 0 || random_below(20) != 0))) {
                                    ((T *)((T *)all_transfers)->get_shortlist_manager())->alert_clubs_to_player(person, 1);
                                }
                                goto go_on_64;
                            }
                        } else {
                            person = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                        }
                        if (((Bits0_4 *)(*(s32 *)person * 79 + person_contract_index + 11))->field == 0) {
                            person_contract = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                            if ((person_contract != 0 && ((T *)person_contract)->get_complaints() != 0 || has_contract_status_flags(person, 0) != 0) && random_below(17) == 0) {
                                ((T *)((T *)all_transfers)->get_shortlist_manager())->alert_clubs_to_player(person, 1);
                                goto go_on_64;
                            }
                        }
                        result = random_below(*(s16 *)(player + 11));
                        if (!(result <= random_below(0x1e8480) && (club == 0 || *(s32 *)(club + 87) != 0 || random_below(20) != 0))) {
                            ((T *)((T *)all_transfers)->get_shortlist_manager())->alert_clubs_to_player(person, 1);
                        }
                    }
                }
            }
            go_on_64:;
            person += 110;
            *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6) = person;
        } while (person < *(u32 *)((*(u8 (*)[28])(whole_frame + 24)) + 16));
        if (*(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 1) != 0) {
            sort_array(sorted_player_pointers, player_count, 4, (u32)compare_by_two_shorts);
            for (i = 0; i < player_count; i++) {
                *(s16 *)(*(s32 *)(sorted_player_pointers + i * 4) + 5) = *(s16 *)(sorted_current_abilities + i * 2);
                sorted_player = *(s32 *)(sorted_player_pointers + i * 4);
                potential_ability_cap = *(s16 *)(sorted_player + 7);
                if (*(s16 *)(sorted_player + 5) > potential_ability_cap) {
                    *(s16 *)(sorted_player + 5) = potential_ability_cap;
                }
            }
        }
    }
}

// fn_005d5a20 exact
extern "C" double pow(double, double);

double raise_to_power(double base, double exponent)
{
    double r = pow(base, exponent); return r;
}

// fn_005d5a30 exact
u8 Game::get_byte_3d()
{
    void *self = (void *)this;
    return *((u8 *)self + 0x3d);
}

// fn_005d5a40 exact
u8 Game::get_byte_3e()
{
    u8 *self = (u8 *)this;
    return self[0x3e];
}

// fn_005d5a50 exact
u32 Game::get_complaints()
{
    u8 *self = (u8 *)this;
    return *(u32 *)(self + 69);
}

// fn_005d5a60 exact
double Game::get_average_rating(s8 use_second)
{
    if (use_second != 0) {
        if (this->field_28 != 0.0) {
            return this->field_20 / this->field_28;
        }
    } else {
        if (this->field_18 != 0.0) {
            return this->field_10 / this->field_18;
        }
    }
    return 6.8;
}

// fn_005d5ab0 exact
ShortlistManager *TransferManager::get_shortlist_manager()
{
    TransferManager *self = this;
    return self->player_search;
}

// fn_005d5ac0 exact
u32 TrainingManager::get_person_training_record(u32 arg)
{
    TrainingManager *self = this;
    char *base;
    base = self->player_schedules;
    u32 pointer = *(u32 *)(arg + 0x61u);
    u32 index = *(u32 *)pointer;
    return (u32)base + index * 6u;
}

// fn_005d5ae0 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct fn_0084b940 { u8 body[0x8]; fn_0084b940(s32); };
SLOT(3, Vc_0, s8, ());
SLOT(11, V2c_1, s32, ());
SLOT(2, V8_2, void, ());
#pragma pack(1)
void before() {}

void run_daily_season_updates()
{
    struct Frame {
        u8 unused[52];
        char out[200];
        u8 unused_2[12];
    } frame;
    char frame__0[12];
    char *simulated_stats_2;
    SimulatedStats *simulated_stats_3;
    Club *game_date_2;
    Person *person;
    Person *person_2;
    u16 *pointer;
    s8 init_flags = season_updates_init_flags;
    if ((s8)(init_flags & 1) == 0) {
        season_updates_init_flags = init_flags | 1;
        default_date_2.init_default_date_2();
        at_exit((u32)destroy_season_date);
    }
    s32 step_total = 0;
    pointer = (u16 *)nation_award_days;
    do {
        if (game_date.day == *pointer) {
            step_total += 2;
        } else if (((T *)&game_date)->add_days_to_date(1).day == *pointer) {
            step_total += 4;
        }
        pointer += 36;
    } while ((s32)pointer < (s32)nation_award_days_end);
    s32 step = 0;
    if (step_total >= 10 && is_game_in_progress != 0) {
        format_text(frame.out, updating_data_text);
        screens.send_message_packet(frame.out, 0, step_total, -1);
    }
    for (s32 entry = 0; entry < 35; entry++) {
        s32 entry_offset = entry * 9;
        Block151 *record = (Block151 *)((u32)nation_season_table + entry_offset * 8);
        if (game_date.day == *(u16 *)((u32)nation_award_days + entry_offset * 8)) {
            s32 season_nation = record->nation;
            if (season_nation == 0 || *(s8 *)(season_nation + 284) != 0) {
                s16 game_year_2 = record->field_35;
                if (game_year_2 != game_year) {
                    s16 year_step = record->field_1d;
                    record->field_44 += year_step;
                    s16 next_year = game_year_2 + year_step;
                    record->field_35 = next_year;
                    ((ClubRecords2 *)((s32)record + 42))->copy_date((Date *)(u32)&Date(record->field_32, record->field_34, next_year, record->field_37));
                    ((ClubRecords2 *)((s32)record + 57))->copy_date((Date *)(u32)&Date(record->field_41, record->field_43, record->field_44, record->field_46));
                }
            }
            if (entry == 3) {
                person_2 = persons;
                for (s32 i = 0; i < person_count; i++) {
                    person_2->squad_selected_for = 0;
                    person_2++;
                }
            }
            step++;
            if (step_total >= 10 && is_game_in_progress != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            for (s32 index = 0; index < record->field_c; index++) {
                ScheduledMatch *competition = (ScheduledMatch *)((s32 *)record->field_10)[index];
                if (competition != 0 && ((Vc_0 *)competition)->call() != 0 && ((V2c_1 *)competition)->call() == 0) {
                    ScheduledMatch *fixture = competition;
                    if (has_club_league_table(competition->league_competition->id) != 0) {
                        do {
                            update_match_attendance(fixture);
                            s32 away_club_index = (s32)fixture->away_club;
                            if (away_club_index == -1) {
                                break;
                            }
                            fixture = (ScheduledMatch *)*(s32 *)((s32)competition_objects + away_club_index * 4);
                        } while (fixture != 0);
                    }
                    ((V8_2 *)competition)->call();
                    discipline_manager->update_competition_body(competition->league_competition);
                    game_date_2 = (Club *)*(s32 *)&game_date;
                    person = game_date_second_word;
                    *(s32 *)&frame__0 = (s32)game_date_2;
                    s16 default_date_year = default_date_year_part;
                    *(s32 *)((u8 *)&frame__0 + 4) = (s32)person;
                    if (*(s16 *)((u8 *)&frame__0 + 2) != default_date_year || (s16)(s32)game_date_2 != default_date_2.day) {
                        simulated_stats_3 = simulated_stats;
                        if (simulated_stats_3 != 0) {
                            simulated_stats_3->free_groups();
                            delete_object((s32)simulated_stats_3);
                        }
                        simulated_stats_2 = (char *)new fn_0084b940(0);
                        simulated_stats = (SimulatedStats *)simulated_stats_2;
                        ((ClubRecords2 *)&default_date_2)->copy_date(&game_date);
                    }
                }
            }
            step++;
            if (step_total >= 10 && is_game_in_progress != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
        } else if (((T *)&game_date)->add_days_to_date(1).day == record->field_15) {
            club_records->update_nation_season_records(record);
            step++;
            if (step_total >= 10 && is_game_in_progress != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            ((PlayerStats *)player_stats)->archive_club_stats(record);
            step++;
            if (step_total >= 10 && is_game_in_progress != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            finance_manager->close_finance_season(record);
            step++;
            if (step_total >= 10 && is_game_in_progress != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
            staff_records->settle_club_payments(record);
            step++;
            if (step_total >= 10 && is_game_in_progress != 0) {
                screens.send_message_packet(frame.out, step, step_total, -1);
            }
        }
    }
}

// fn_005d5f10 exact
void destroy_season_date()
{
}

// fn_005d5f20 exact alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 nation_ranking_days_by_month[];
extern "C" u8 nation_ranking_rollover_day[];
extern "C" u8 nation_ranking_points_need_seeding[];
extern "C" u8 source_file_path_2[];
extern "C" u8 nation_count[];
extern "C" u8 nations[];
extern "C" u8 message_text[];
extern "C" u8 game_date[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
void compare_by_value_descending();  // fn_004afba0
struct T {
    s8 month_index();  // fn_0054cfb0
};

void update_nation_coefficients()  // fn_005d5f20
{
    u8 unused[256];
    u8 unused_2[260];
    s32 drive;
    s8 is_rollover = 0;
    if (*(s8 *)nation_ranking_points_need_seeding != 0) {
        Nation *first_nation = (Nation *)(*(s32 *)nations);
        drive = 0;
        s32 nation_data = (s32)first_nation;
        for (s16 index = 0; index < *(s32 *)nation_count; index = index + 1, nation_data += 290) {
            double number = *(double *)(nation_data + 208 - 40);
            *(double *)(nation_data + 208) = number;
            *(double *)(nation_data + 208 - 8) = number;
            *(double *)(nation_data + 208 - 16) = number;
            *(double *)(nation_data + 208 - 24) = number;
            *(double *)(nation_data + 208 - 32) = number;
        }
        *(s8 *)nation_ranking_points_need_seeding = 0;
    } else {
        drive = 0;
    }
    s32 today_date_value = *(s32 *)game_date;
    if (*(s16 *)((u32)nation_ranking_days_by_month + ((T *)(u32)game_date)->month_index() * 2) == (s16)today_date_value) {
        s32 ranking = allocate(*(s32 *)nation_count * 12);
        if (ranking == drive) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)source_file_path_2, drive, drive, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x156d);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            return;
        }
        if (*(s16 *)nation_ranking_rollover_day == *(s16 *)game_date) {
            is_rollover = 1;
        }
        s32 nation = *(s32 *)nations;
        s16 nation_index = 0;
        if (*(s32 *)nation_count > drive) {
            s32 row = 0;
            do {
                s32 entry = ranking + row * 12;
                *(s32 *)entry = nation;
                *(double *)(entry + 4) = *(double *)(nation + 200) * 0.8 + (*(double *)(nation + 192) * 0.6 + *(double *)(nation + 184) * 0.4 + *(double *)(nation + 176) * 0.2) + *(double *)(nation + 216) + *(double *)(nation + 208);
                if (is_rollover != 0) {
                    s8 years = ((Nation *)nation)->games_played;
                    if (years < 12) {
                        *(double *)(nation + 216) = (s32)(-years + 12) * ((float)((Nation *)nation)->reputation * 0.05) * 3.0 + *(double *)(nation + 216);
                    }
                    *(s32 *)(nation + 176) = *(s32 *)(nation + 184);
                    *(s32 *)(nation + 180) = *(s32 *)(nation + 188);
                    *(s32 *)(nation + 184) = *(s32 *)(nation + 192);
                    *(s32 *)(nation + 188) = *(s32 *)(nation + 196);
                    *(s32 *)(nation + 192) = *(s32 *)(nation + 200);
                    *(s32 *)(nation + 196) = *(s32 *)(nation + 204);
                    *(s32 *)(nation + 200) = *(s32 *)(nation + 208);
                    *(s32 *)(nation + 204) = *(s32 *)(nation + 212);
                    *(s32 *)(nation + 208) = *(s32 *)(nation + 216);
                    *(s32 *)(nation + 216) = drive;
                    *(s32 *)(nation + 212) = *(s32 *)(nation + 220);
                    *(s32 *)(nation + 220) = drive;
                    ((Nation *)nation)->games_played = 0;
                }
                nation_index++;
                row = nation_index;
                nation += 290;
            } while (row < *(s32 *)nation_count);
        }
        sort_array(ranking, *(s32 *)nation_count, 12, (u32)compare_by_value_descending);
        free_memory(ranking);
    }
}

// fn_005d61b0 exact
void reset_optional_window()
{
    MatchDay *window;
    window = match_day;
    if (window != 0) {
        window->step_live_match(0);
    }
}

// fn_005d61d0 exact
s8 add_within_limits(s8 value, s8 delta, s8 low, s8 high)
{
    s16 total = value + delta;
    s16 lo = low; if (lo > total) return lo; s16 hi = high; if (hi < total) return hi; return total;
}

// fn_005d6200 exact
s32 compare_first_shorts(s32 left, s32 right)
{
    return *(s16 *)left - *(s16 *)right;
}

// fn_005d6220 exact
s32 compare_by_two_shorts(s32 left, s32 right)
{
    s32 first = *(s32 *)left;
    s32 second = *(s32 *)right;
    s16 first_key = *(s16 *)(first + 5);
    s16 second_key = *(s16 *)(second + 5);
    if (first_key == second_key) {
        return *(s16 *)(first + 7) - *(s16 *)(second + 7);
    }
    return first_key - second_key;
}

// fn_005d6250 exact
u8 is_listed_code(s16 code)
{
    if (code != 0) {
        if (code != 80) {
            if (code != 173) {
                if (code != 250) {
                    return 0;
                }
            }
        }
    }
    return 1;
}

// fn_005d6280 plays
SLOT(38, V98_0, s32, ());
SLOT(39, V9c_1, s32, ());
#pragma optimize("p", on)

void update_match_attendance(ScheduledMatch *fixture)
{
    u8 out_count[24];
    s32 i;
    s32 min_attendance;
    Club *club;
    ClubForm *club_form;
    s32 attendance;
    s32 reputation_attendance_cap;
    s16 cap_competition_reputation;
    s32 cap_lowest_address;
    s32 reputation_attendance_floor;
    double floor_base;
    s32 floor_highest_address;
    s16 floor_competition_reputation;
    u8 form_divisor;
    double random_range;
    s32 value_7;
    s16 default_bonus_steps;
    s32 range_competition_reputation;
    s16 small_club_competition_reputation;
    s32 low_away_attendance_cap;
    s32 low_cap_lowest_address;
    s32 club_attendance;
    s32 away_change_range;
    s32 club_reputation_value;
    s16 away_side_reputation;
    s32 *away_competition_object;
    s32 away_object_index;
    char *competition_object_table;
    s32 high_away_attendance_cap;
    s32 high_cap_lowest_address;
    s16 away_reputation_gap;
    u8 bonus_form_divisor;
    double level_random_range;
    s32 level_bonus_range;
    s32 unowned_stadium_base_bonus;
    s32 result;
    s32 late_bonus_steps_copy;
    s16 late_bonus_steps;
    u8 value_23;
    s32 bonus_competition_reputation;
    s32 owned_stadium_base_bonus;
    s32 random_roll;
    s8 value_26;
    double home_floor_base;
    s16 home_side_reputation;
    s32 home_competition_object;
    s32 home_object_index;
    s32 home_attendance_floor;
    s32 home_floor_highest_address;
    s32 home_boost_range;
    s16 home_reputation_gap;
    double attendance_increase;
    s16 early_bonus_steps;
    u8 value_33;
    s32 early_competition_reputation;
    s16 opening_bonus_steps;
    s32 opening_competition_reputation;
    CompStats *comp_stats;
    s32 nation_id;
    Competition *fixture_competition;
    competition_object_table = (char *)competition_objects;
    home_object_index = (s32)fixture->home_club;
    if (home_object_index != -1) {
        home_competition_object = ((s32 *)competition_object_table)[home_object_index];
    } else {
        home_competition_object = 0;
    }
    away_object_index = (s32)fixture->away_club;
    if (away_object_index != -1) {
        away_competition_object = (s32 *)((s32 *)competition_object_table)[away_object_index];
    } else {
        away_competition_object = 0;
    }
    fixture_competition = fixture->league_competition;
    comp_stats = fixture->field_8;
    if (fixture_competition != 0 && fixture_competition->nation != 0) {
        nation_id = fixture_competition->nation->id;
        if (nation_id == WALES || nation_id == REPUBLIC_OF_IRELAND || nation_id == NORTHERN_IRELAND || nation_id == AUSTRALIA) {
            *(s32 *)&out_count[12] = -0x66666666;
            *(s32 *)&out_count[16] = 0x3fb99999;
        } else if (nation_id == DENMARK || nation_id == FINLAND || nation_id == NORWAY || nation_id == SWEDEN || nation_id == UNITED_STATES) {
            *(s32 *)&out_count[12] = 0;
            *(s32 *)&out_count[16] = 0x3fd00000;
        } else if (nation_id == SCOTLAND) {
            *(s32 *)&out_count[12] = 0;
            *(s32 *)&out_count[16] = 0x3fe00000;
        } else {
            *(s32 *)&out_count[12] = 0;
            *(s32 *)&out_count[16] = 0x3ff00000;
        }
    } else {
        *(s32 *)&out_count[12] = 0;
        *(s32 *)&out_count[16] = 0x3ff00000;
    }
    *(s32 *)&out_count[4] = (s32)comp_stats->get_sorted_club_records(1, (u32)out_count, 1000);
    if (*(s32 *)&out_count[4] != 0) {
        for (i = 0; i < *(s32 *)out_count; i++) {
            club_form = (ClubForm *)(*(s32 *)&out_count[4] + i * 118);
            club = &clubs[club_form->field_0];
            if ((s8)club_form->best_possible_position == 1 && ((V98_0 *)fixture)->call() == 0) {
                opening_bonus_steps = club_form->worst_possible_position - club_form->best_possible_position + 1;
                if (opening_bonus_steps < 0) {
                    opening_bonus_steps = 0;
                }
                opening_competition_reputation = fixture->league_competition->reputation;
                if (club->owns_stadium != 0) {
                    attendance_increase = (double)(opening_competition_reputation * 200 + opening_bonus_steps * 200);
                } else {
                    attendance_increase = (double)(opening_competition_reputation * 100 + opening_bonus_steps * 100);
                }
            } else {
                if (((V98_0 *)fixture)->call() == 0) {
                    value_33 = club_form->best_possible_position;
                    if (value_33 < 3) {
                        early_bonus_steps = club_form->worst_possible_position - value_33 + 1;
                        if (early_bonus_steps < 0) {
                            early_bonus_steps = 0;
                        }
                        early_competition_reputation = fixture->league_competition->reputation;
                        if (club->owns_stadium != 0) {
                            attendance_increase = (double)(early_competition_reputation * 125 + early_bonus_steps * 125);
                            goto go_on_5;
                        }
                        attendance_increase = (double)(early_competition_reputation * 65 + early_bonus_steps * 65);
                        goto go_on_5;
                    }
                }
                if (((V98_0 *)fixture)->call() != 0 && club_form->best_possible_position <= fixture->field_be) {
                    if (home_competition_object != 0) {
                        home_reputation_gap = *(s16 *)(*(s32 *)(home_competition_object + 4) + 105) - fixture->league_competition->reputation;
                        if (home_reputation_gap < 1) {
                            home_reputation_gap = 1;
                        }
                        home_boost_range = (s32)((double)club->reputation * (double)home_reputation_gap * *(double *)&out_count[12] * 0.1);
                        if (home_boost_range < 100) {
                            home_boost_range = 100;
                        }
                        if (club->owns_stadium != 0) {
                            club->attendance += random_below(home_boost_range) + home_boost_range;
                        } else {
                            club->attendance += home_boost_range;
                        }
                        home_side_reputation = *(s16 *)(*(s32 *)(home_competition_object + 4) + 105);
                        if (home_side_reputation < 5) {
                            home_attendance_floor = (s32)((double)(home_side_reputation * 250) * *(double *)&out_count[12]);
                            if (club->attendance >= home_attendance_floor) {
                                goto go_on_6;
                            }
                        } else {
                            home_floor_base = (double)(home_side_reputation * 750 - 3000) * *(double *)&out_count[12];
                            if (club->attendance < (s32)home_floor_base + 1000) {
                                home_attendance_floor = (s32)(home_floor_base + 1000.0);
                            } else {
                                goto go_on_6;
                            }
                        }
                        home_floor_highest_address = (s32)&club->max_attendance;
                        club->attendance = home_attendance_floor;
                        if (home_attendance_floor > *(s32 *)home_floor_highest_address) {
                            club->max_attendance = home_attendance_floor;
                        }
                    }
                    goto go_on_6;
                }
                value_26 = fixture->field_bf;
                if (value_26 != 0) {
                    value_23 = club_form->best_possible_position;
                    if (value_23 <= value_26) {
                        late_bonus_steps = club_form->worst_possible_position - value_23;
                        if (late_bonus_steps > 0) {
                            late_bonus_steps_copy = late_bonus_steps;
                            bonus_competition_reputation = fixture->league_competition->reputation;
                            if (club->owns_stadium != 0) {
                                *(s32 *)&out_count[8] = bonus_competition_reputation * late_bonus_steps_copy * 75;
                                random_roll = random_below((s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]));
                                *(s32 *)&out_count[8] = fixture->league_competition->reputation * late_bonus_steps_copy * 75;
                                owned_stadium_base_bonus = *(s32 *)&out_count[8];
                                *(s32 *)&out_count[8] = random_roll;
                                club->attendance += *(s32 *)&out_count[8] + (s32)((double)owned_stadium_base_bonus * *(double *)&out_count[12]);
                            } else {
                                *(s32 *)&out_count[8] = bonus_competition_reputation * late_bonus_steps_copy * 25;
                                result = random_below((s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]));
                                *(s32 *)&out_count[8] = fixture->league_competition->reputation * late_bonus_steps_copy * 10;
                                unowned_stadium_base_bonus = *(s32 *)&out_count[8];
                                *(s32 *)&out_count[8] = result;
                                club->attendance += *(s32 *)&out_count[8] + (s32)((double)unowned_stadium_base_bonus * *(double *)&out_count[12]);
                            }
                        } else {
                            level_bonus_range = fixture->league_competition->reputation * 25;
                            if (club->owns_stadium != 0) {
                                *(s32 *)&out_count[8] = level_bonus_range * 2;
                                level_random_range = (double)*(s32 *)&out_count[8];
                            } else {
                                *(s32 *)&out_count[8] = level_bonus_range;
                                level_random_range = (double)*(s32 *)&out_count[8];
                            }
                            club->attendance += random_below((s32)(level_random_range * *(double *)&out_count[12]));
                        }
                        bonus_form_divisor = club_form->field_5;
                        if (bonus_form_divisor != 0) {
                            *(s32 *)&out_count[8] = club_form->field_6 / bonus_form_divisor + club->attendance * 4;
                            club->attendance = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12] * 0.2);
                        }
                        goto go_on_6;
                    }
                }
                if (((V9c_1 *)fixture)->call() != 0 && club_form->best_possible_position > fixture->field_3e - fixture->field_c1) {
                    if (away_competition_object != 0) {
                        away_reputation_gap = *(s16 *)(away_competition_object[1] + 105) - fixture->league_competition->reputation;
                        if (away_reputation_gap > -1) {
                            away_reputation_gap = -1;
                        }
                        *(s32 *)&out_count[8] = club->reputation;
                        club_reputation_value = *(s32 *)&out_count[8];
                        *(s32 *)&out_count[8] = away_reputation_gap;
                        away_change_range = (s32)((double)club_reputation_value * (double)*(s32 *)&out_count[8] * *(double *)&out_count[12] * 0.2);
                        if (away_change_range > -100) {
                            away_change_range = -100;
                        }
                        if (away_competition_object[8] == -1) {
                            away_change_range = away_change_range * 2 - random_below(750) - 250;
                        }
                        club_attendance = club->attendance += random_below(away_change_range) + away_change_range;
                        away_side_reputation = *(s16 *)(away_competition_object[1] + 105);
                        if (away_side_reputation > 7) {
                            *(s32 *)&out_count[8] = away_side_reputation * 3000;
                            high_away_attendance_cap = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]);
                            if (club_attendance > high_away_attendance_cap) {
                                high_cap_lowest_address = (s32)&club->min_attendance;
                                club->attendance = high_away_attendance_cap;
                                if (high_away_attendance_cap < *(s32 *)high_cap_lowest_address) {
                                    club->min_attendance = high_away_attendance_cap;
                                }
                            }
                        } else {
                            *(s32 *)&out_count[8] = away_side_reputation * 2000;
                            low_away_attendance_cap = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]);
                            if (club_attendance > low_away_attendance_cap) {
                                low_cap_lowest_address = (s32)&club->min_attendance;
                                club->attendance = low_away_attendance_cap;
                                if (low_away_attendance_cap < *(s32 *)low_cap_lowest_address) {
                                    club->min_attendance = low_away_attendance_cap;
                                }
                            }
                        }
                    }
                    goto go_on_6;
                }
                default_bonus_steps = club_form->worst_possible_position - club_form->best_possible_position + 1;
                if (default_bonus_steps <= 0) {
                    small_club_competition_reputation = fixture->league_competition->reputation;
                    if (club->reputation <= (s16)(small_club_competition_reputation * 500)) {
                        *(s32 *)&out_count[8] = small_club_competition_reputation * default_bonus_steps * 5;
                        random_range = (double)*(s32 *)&out_count[8];
                        goto go_on_3;
                    }
                }
                range_competition_reputation = fixture->league_competition->reputation;
                value_7 = default_bonus_steps;
                if (club->owns_stadium != 0) {
                    *(s32 *)&out_count[8] = range_competition_reputation * value_7 * 10;
                    random_range = (double)*(s32 *)&out_count[8];
                } else {
                    *(s32 *)&out_count[8] = range_competition_reputation * value_7 * 5;
                    random_range = (double)*(s32 *)&out_count[8];
                }
                go_on_3:;
                club->attendance += random_below((s32)(random_range * *(double *)&out_count[12]));
                form_divisor = club_form->field_5;
                if (form_divisor != 0) {
                    *(s32 *)&out_count[8] = club_form->field_6 / form_divisor + club->attendance * 4;
                    club->attendance = (s32)((double)*(s32 *)&out_count[8] * 0.2);
                }
                floor_competition_reputation = fixture->league_competition->reputation;
                if (floor_competition_reputation < 5) {
                    *(s32 *)&out_count[8] = floor_competition_reputation * 250;
                    reputation_attendance_floor = (s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]);
                    if (!(club->attendance < reputation_attendance_floor)) {
                        goto go_on_4;
                    }
                } else {
                    *(s32 *)&out_count[8] = floor_competition_reputation * 750 - 3000;
                    floor_base = (double)*(s32 *)&out_count[8] * *(double *)&out_count[12];
                    if (club->attendance < (s32)floor_base + 1000) {
                        reputation_attendance_floor = (s32)(floor_base + 1000.0);
                    } else {
                        goto go_on_4;
                    }
                }
                floor_highest_address = (s32)&club->max_attendance;
                club->attendance = reputation_attendance_floor;
                if (reputation_attendance_floor > *(s32 *)floor_highest_address) {
                    club->max_attendance = reputation_attendance_floor;
                }
                go_on_4:;
                cap_competition_reputation = fixture->league_competition->reputation;
                if (cap_competition_reputation > 12) {
                    reputation_attendance_cap = cap_competition_reputation * 0x1388;
                } else if (cap_competition_reputation > 7) {
                    reputation_attendance_cap = cap_competition_reputation * 3000;
                } else {
                    reputation_attendance_cap = cap_competition_reputation * 2000;
                }
                if (club->attendance > reputation_attendance_cap) {
                    cap_lowest_address = (s32)&club->min_attendance;
                    club->attendance = reputation_attendance_cap;
                    if (reputation_attendance_cap < *(s32 *)cap_lowest_address) {
                        club->min_attendance = reputation_attendance_cap;
                    }
                }
                goto go_on_6;
            }
            go_on_5:;
            club->attendance += (s32)(attendance_increase * *(double *)&out_count[12]);
            go_on_6:;
            if (club->attendance < 500) {
                club->attendance = 500;
            }
            attendance = club->attendance;
            min_attendance = club->min_attendance;
            if (attendance >= min_attendance) {
                min_attendance = club->max_attendance;
                if (attendance <= min_attendance) {
                    continue;
                }
            }
            club->attendance = min_attendance;
        }
        free_memory(*(s32 *)&out_count[4]);
    }
}
