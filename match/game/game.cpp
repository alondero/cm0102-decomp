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
    s32 fn_0054c770(s32, s32);
};
struct Words2 {
    u32 at[2];
};
namespace here {
    s32 fn_007a1710();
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
    if ((*(s16 *)&text[2] != *(s16 *)((s32)last_date + 2) || (s16)packed_date != *(s16 *)last_date) && get_free_disk_megabytes(0) >= 25 && here::fn_007a1710() >= 25) {
        for (index = 0; index < 16; index++) {
            count = person_count;
            *(s8 *)((u32)next_date_copy + index) = 0;
            base = persons;
            person_2 = &base[count - index - 1];
            candidate = person_2;
            if (person_2->classification != 0 && news_manager->has_waiting_news(candidate, 1) != 0) {
                holiday_value = human_managers->get_holiday_value(candidate);
                if (holiday_value == 0 && g_00dd6bec == (s16)(s32)holiday_value) {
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
            next_date = (Date *)((T *)&game_date)->fn_0054c770((u32)text, 1);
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
        new_date = (Date *)((T *)&game_date)->fn_0054c770((u32)next_date_copy, 1);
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
                Block42 *vtable = (Block42 *)*(u32 *)receiver;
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
            if (is_human_club(club) == 0 && random_below(7) == 0) {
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
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009cd21c[];
extern "C" s8 g_009cd236;
extern "C" u8 source_file_path_2[];  // g_009cd2a4
extern "C" s32 EUROPE;  // g_009cfa10
extern "C" s32 awol_manager;  // g_00ad9c6c
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 player_count;  // g_00ae236c
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 persons[];  // g_00ae23bc
extern "C" s32 players;  // g_00ae23c4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 discipline_manager;  // g_00ae28f0
extern "C" s32 dispute_manager;  // g_00ae2a30
extern "C" s32 finance_manager;  // g_00ae2a38
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" s32 game_date_second_word;  // g_00ae2c94
extern "C" s32 person_contract_index;  // g_00ae2d0c
extern "C" s32 club_season_states;  // g_00ae2d14
extern "C" s32 g_00ae2d20;
extern "C" s32 g_00ae2d24;
extern "C" s32 injury_manager;  // g_00b63d28
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 media_manager;  // g_00b6b7c8
extern "C" s32 competition_manager;  // g_00b74318
extern "C" s32 news_manager;  // g_00b7431c
extern "C" s32 player_regen;  // g_00b7434c
extern "C" s32 player_stats;  // g_00b74350
extern "C" u8 game_start_date[];  // g_00dd6ec8
extern "C" s32 random_seed;  // g_00dd7120
extern "C" s32 training_manager;  // g_00de1f44
extern "C" s32 all_transfers;  // g_00de1f54
void refine_player_attributes(s32);  // fn_00538bc0
void balance_staff_attributes(s32);  // fn_00539490
s32 is_foreign_player(s32, s32, s32);  // fn_0053d980
void get_linked_club(s32, s32, s32);  // fn_00540a50
s8 scale_staff_attribute(s32, s32);  // fn_00544410
s32 fn_00544520(s32, s32);  // has_contract_status_flags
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
void do_nothing_finland_awards();  // fn_005a8f60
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
extern "C" void fn_00945333(s32, s32, s32, s32);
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
    s32 offer_new_contract(s32, s32, s32, s32, double, s32);  // fn_004cda70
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
    s32 get_dword_45();  // fn_005d5a50
    double fn_005d5a60(s32);  // get_average_rating
    s32 get_shortlist_manager();  // fn_005d5ab0
    s32 get_person_training_record(s32);  // fn_005d5ac0
    void add_player_fatigue(s32, s32, s32);  // fn_0062bd10
    void recover_from_jadedness(s32);  // fn_0062c2f0
    s16 get_jadedness(s32);  // fn_0062c3d0
    s8 get_injury_state(s32);  // fn_0062c400
    s16 get_condition(s32, s32);  // fn_0062c510
    s32 get_current_injury(s32);  // fn_0062ed70
    void report_player_grievance(s32, s32, s32, s32, s32);  // fn_0072c1f0
    s8 has_media_entry(s32);  // fn_00735840
    void add_player_praise_news(s32, s32, s32, s32);  // fn_00744240
    void add_player_plea_news(s32, s32);  // fn_0075a640
    s32 fn_0076d940(s32);
    s32 get_nation_competition(s32);  // fn_007751e0
    s32 get_international_duty_team(s32, s32, s32, s32, s32);  // fn_007757d0
    s32 fn_007875e0(s32);
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    s8 get_recent_form_rating(s32);  // fn_007c1950
    double get_last_rating(s32);  // fn_007c1a60
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
    s16 count_club_appearances(s32, s32);  // fn_007c3a40
    void add_language_record(s32, s32, s32, s32);  // fn_007c6a30
    void improve_language(s32, s32, s32, s32);  // fn_007c6ca0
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
void fn_005ce2d0()
{
    u8 whole_frame[2112];
    s32 i;
    s16 value;
    s32 value_2;
    u32 person;
    s32 club;
    s32 contract;
    s32 result;
    s32 player;
    s32 value_3;
    s32 result_2;
    s32 result_3;
    s32 value_4;
    s32 player_2;
    s8 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    float result_4;
    double number;
    s8 value_9;
    s32 value_10;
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
    s32 value_11;
    float number_13;
    float number_14;
    double number_15;
    float number_16;
    double number_17;
    s32 club_2;
    s8 value_12;
    s32 value_13;
    s32 value_14;
    double number_18;
    s8 result_5;
    s32 value_15;
    s32 value_16;
    s8 count;
    s32 value_17;
    s32 value_18;
    double number_19;
    double number_20;
    s32 value_19;
    s8 value_20;
    s32 person_2;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s16 limit;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s8 value_27;
    s16 limit_2;
    s8 value_28;
    s8 value_29;
    s8 result_6;
    s8 value_30;
    s16 result_7;
    s16 limit_3;
    s16 limit_4;
    s32 limit_5;
    s32 result_8;
    s32 result_9;
    s32 limit_6;
    s16 limit_7;
    s16 value_31;
    s32 value_32;
    s32 result_10;
    s8 result_11;
    s8 result_12;
    s8 result_13;
    s32 result_14;
    s32 limit_8;
    s32 limit_9;
    s32 club_3;
    s32 value_33;
    s8 value_34;
    s32 value_35;
    s8 result_15;
    double number_21;
    double number_22;
    s8 value_36;
    s32 result_16;
    double number_23;
    double number_24;
    s8 value_37;
    float number_25;
    s16 value_38;
    double result_17;
    s32 contract_2;
    s32 club_4;
    s32 current_injury;
    s32 value_39;
    s16 value_40;
    s16 value_41;
    s16 value_42;
    s16 value_43;
    s16 value_44;
    s32 value_45;
    s16 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s8 value_51;
    s32 value_52;
    s8 value_53;
    s32 value_54;
    s32 result_18;
    s8 limit_10;
    s32 staff;
    s8 value_55;
    s32 staff_2;
    s32 value_56;
    s32 value_57;
    s16 jadedness;
    s16 jadedness_2;
    s32 value_58;
    double number_26;
    float number_27;
    s32 value_59;
    double number_28;
    float number_29;
    double number_30;
    s8 value_60;
    s32 value_61;
    s8 value_62;
    s32 value_63;
    s8 value_64;
    s32 value_65;
    s16 value_66;
    s32 value_67;
    s32 club_5;
    s32 value_68;
    s8 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s8 value_73;
    s32 value_74;
    s32 value_75;
    s8 value_76;
    s8 value_77;
    s8 value_78;
    s32 count_2;
    s32 value_79;
    s32 memory;
    s32 memory_2;
    s32 count_3;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s16 value_84;
    s16 value_85;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s8 result_19;
    s32 result_20;
    s32 current_injury_2;
    s32 value_90;
    s32 limit_11;
    s32 contract_3;
    TrainingManager *player_schedule;
    s16 value_91;
    s16 value_92;
    s32 value_93;
    s32 value_94;
    s32 value_95;
    s32 value_96;
    s16 value_97;
    s32 limit_12;
    s32 result_21;
    s32 value_98;
    s32 value_99;
    s16 value_100;
    s16 value_101;
    s32 value_102;
    s32 value_103;
    s32 value_104;
    s16 value_105;
    s16 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s16 value_111;
    s16 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s32 result_22;
    double number_31;
    double number_32;
    s16 value_116;
    double number_33;
    double number_34;
    s32 value_117;
    s16 value_118;
    s32 value_119;
    s16 value_120;
    s16 value_121;
    s16 value_122;
    s8 value_123;
    s8 value_124;
    s32 value_125;
    s8 value_126;
    s32 value_127;
    s32 value_128;
    s32 value_129;
    s32 value_130;
    s8 value_131;
    s32 value_132;
    s32 value_133;
    s32 value_134;
    s32 closest_teammate;
    s32 value_135;
    s32 value_136;
    s8 value_137;
    s8 value_138;
    s8 value_139;
    s32 value_140;
    s8 value_141;
    s32 value_142;
    s8 value_143;
    s32 value_144;
    s8 value_145;
    s32 value_146;
    s32 result_23;
    s32 result_24;
    s32 value_147;
    s8 count_4;
    s32 value_148;
    s32 unused;
    s32 value_149;
    s32 unused_2;
    s8 value_150;
    s32 value_151;
    s8 limit_13;
    s32 value_152;
    s8 value_153;
    s8 count_5;
    s32 value_154;
    s32 unused_3;
    s32 value_155;
    s32 unused_4;
    s32 value_156;
    s8 value_157;
    s32 result_25;
    s8 value_158;
    s8 value_159;
    s8 result_26;
    s32 value_160;
    s8 favourite_people_count;
    s8 value_161;
    s8 result_27;
    s32 value_162;
    s32 value_163;
    s32 unused_5;
    s32 value_164;
    s8 value_165;
    s8 result_28;
    s32 value_166;
    s32 value_167;
    s32 unused_6;
    s32 value_168;
    s8 value_169;
    s8 result_29;
    s32 value_170;
    s32 value_171;
    s32 unused_7;
    s32 value_172;
    s32 value_173;
    s8 value_174;
    s8 result_30;
    s32 value_175;
    s8 disliked_people_count;
    s8 value_176;
    s8 result_31;
    s32 value_177;
    s8 value_178;
    s8 result_32;
    s32 value_179;
    s8 value_180;
    s8 result_33;
    s32 value_181;
    s8 value_182;
    s8 result_34;
    s32 value_183;
    s32 value_184;
    s32 has_contract_status_flags;
    s8 value_185;
    s8 value_186;
    s32 value_187;
    s8 value_188;
    s32 value_189;
    s32 value_190;
    s32 value_191;
    s8 value_192;
    s32 value_193;
    s32 value_194;
    s32 value_195;
    s32 value_196;
    s32 value_197;
    s32 value_198;
    s32 value_199;
    s32 value_200;
    double number_35;
    double number_36;
    s32 value_201;
    s8 value_202;
    s32 result_35;
    s8 less;
    s8 value_203;
    s32 value_204;
    s32 offers;
    s32 second_contract;
    s8 value_205;
    s32 value_206;
    s32 value_207;
    s8 value_208;
    s32 value_209;
    s32 value_210;
    s32 value_211;
    s32 shortlist_slot;
    u32 value_212;
    s8 value_213;
    s32 value_214;
    u8 value_215;
    s32 value_216;
    s8 value_217;
    s8 value_218;
    s32 value_219;
    s32 value_220;
    s32 value_221;
    u8 value_222;
    s8 value_223;
    s8 value_224;
    s8 result_36;
    s8 value_225;
    s32 value_226;
    s8 value_227;
    s32 value_228;
    s16 club_standing;
    s32 value_229;
    s8 value_230;
    s32 value_231;
    u8 value_232;
    s8 value_233;
    s32 value_234;
    s32 club_standing_2;
    s32 value_235;
    u8 value_236;
    s32 value_237;
    s8 value_238;
    s32 value_239;
    s8 value_240;
    s32 value_241;
    s32 value_242;
    s8 value_243;
    s32 value_244;
    s32 value_245;
    s32 value_246;
    s32 value_247;
    double number_37;
    double number_38;
    s32 value_248;
    s16 value_249;
    s32 value_250;
    s8 value_251;
    s32 club_finances;
    s32 value_252;
    double number_39;
    double number_40;
    double number_41;
    double number_42;
    s32 player_value;
    double number_43;
    double number_44;
    s32 value_253;
    s32 value_254;
    s8 count_6;
    s8 value_255;
    s8 value_256;
    s8 value_257;
    s32 value_258;
    double number_45;
    float number_46;
    float weighted_stat_4;
    double number_47;
    s8 value_259;
    float number_48;
    double number_49;
    PlayerStats2 *value_260;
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
    PlayerStats2 *value_261;
    double number_62;
    float weighted_stat_9;
    float weighted_stat_10;
    float weighted_stat_11;
    s32 value_262;
    s32 value_263;
    Competition *nation_competition;
    s32 value_264;
    s32 value_265;
    s32 value_266;
    s32 value_267;
    s8 result_39;
    double number_63;
    float weighted_stat_12;
    float number_64;
    double number_65;
    PlayerStats2 *value_268;
    float number_66;
    float weighted_stat_13;
    double last_rating_2;
    float club_appearance_count;
    s16 result_40;
    s8 value_269;
    s32 result_41;
    s8 value_270;
    s32 value_271;
    s32 result_42;
    s8 value_272;
    s32 value_273;
    s32 result_43;
    s32 result_44;
    s8 value_274;
    s8 value_275;
    s32 value_276;
    s8 value_277;
    s32 value_278;
    s32 result_45;
    s32 result_46;
    s32 result_47;
    Row80 *club_finances_2;
    s32 value_279;
    s32 result_48;
    s8 value_280;
    s8 value_281;
    s32 result_49;
    s8 value_282;
    s8 value_283;
    s32 value_284;
    s8 value_285;
    s32 value_286;
    s32 result_50;
    s16 value_287;
    s32 result_51;
    s8 value_288;
    s32 result_52;
    s16 value_289;
    s32 result_53;
    s8 value_290;
    s32 value_291;
    s8 value_292;
    s8 limit_14;
    s8 value_293;
    s32 value_294;
    s32 value_295;
    s8 value_296;
    s8 count_7;
    s8 value_297;
    s8 value_298;
    s8 value_299;
    s8 value_300;
    u8 value_301;
    s32 club_record;
    s32 value_302;
    s32 value_303;
    s32 value_304;
    s32 result_54;
    u8 result_55;
    u8 value_305;
    s32 value_306;
    s32 value_307;
    s32 value_308;
    s8 result_56;
    s32 value_309;
    s32 value_310;
    TrainingManager *player_schedule_2;
    s8 result_57;
    s32 staff_3;
    s32 value_311;
    s32 value_312;
    double number_67;
    PlayerStats2 *value_313;
    s32 result_58;
    float weighted_stat_14;
    float weighted_stat_15;
    s32 value_314;
    s32 value_315;
    s16 value_316;
    s32 value_317;
    s32 limit_15;
    s16 value_318;
    s32 result_59;
    s32 value_319;
    s32 limit_16;
    s32 value_320;
    s32 value_321;
    double number_68;
    double number_69;
    s8 value_322;
    s32 value_323;
    s32 value_324;
    s8 value_325;
    s32 value_326;
    s32 value_327;
    s32 value_328;
    s32 value_329;
    s32 result_60;
    s32 value_330;
    s32 result_61;
    s32 value_331;
    s32 result_62;
    s32 value_332;
    s32 result_63;
    s32 value_333;
    s32 result_64;
    s32 value_334;
    s32 result_65;
    s32 value_335;
    s32 result_66;
    s32 value_336;
    s32 result_67;
    s32 value_337;
    s32 result_68;
    s32 result_69;
    s32 value_338;
    s32 result_70;
    s32 value_339;
    s32 result_71;
    s32 value_340;
    s32 result_72;
    s32 value_341;
    s32 result_73;
    s32 value_342;
    s32 result_74;
    s32 value_343;
    s32 result_75;
    s32 value_344;
    s32 result_76;
    s32 value_345;
    s32 result_77;
    s32 value_346;
    s32 result_78;
    s32 value_347;
    s32 result_79;
    s32 value_348;
    s32 result_80;
    s32 value_349;
    s32 result_81;
    s32 result_82;
    s32 value_350;
    s32 result_83;
    s32 value_351;
    s32 result_84;
    s32 value_352;
    s32 result_85;
    s32 result_86;
    s32 value_353;
    s8 limit_17;
    s8 count_8;
    double number_70;
    s8 value_354;
    s32 value_355;
    s8 recent_form_rating;
    s8 value_356;
    s32 value_357;
    s32 value_358;
    s32 value_359;
    s32 value_360;
    s32 value_361;
    s32 value_362;
    s16 value_363;
    s16 value_364;
    s32 value_365;
    s32 club_6;
    s8 value_366;
    u32 value_367;
    s32 value_368;
    *(s8 *)((*(u8 (*)[22])(whole_frame + 2)) + 1) = 0;
    List unused_8;
    NEVER_SET(*(s32 *)(*(u8 (*)[28])(whole_frame + 24)), 0);
    value_368 = *(s32 *)person_count;
    person = *(s32 *)persons;
    *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6) = person;
    value_367 = person + value_368 * 110 - 110;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 16) = value_367;
    if (person < value_367) {
        do {
            if (*(s32 *)(person + 26) != 0) {
                value_308 = *(s32 *)person;
                value_324 = *(s32 *)person;
                value_323 = *(s32 *)person;
                value_307 = value_308 * 79;
                if ((s8)(*(s8 *)(value_307 + person_contract_index + 11) & 48) != 32) {
                    player = *(s32 *)(person + 97);
                    contract = ((T *)*(s32 *)contract_manager_2)->find_contract(person);
                    *(s32 *)found_contract = contract;
                    if (contract != 0) {
                        club = *(s32 *)clubs + (s32)((StaffContracts *)contract)->club_index * 581;
                        if (club != 0) {
                            goto go_on;
                        }
                    } else {
                        club = 0;
                    }
                    value_366 = *(s8 *)(person + 61);
                    if (value_366 == 5 || value_366 == 12) {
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
                            contract_3 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club);
                        }
                    } else {
                        contract_3 = 0;
                    }
                    *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) = contract_3;
                    if (player != 0) {
                        ((T *)injury_manager)->recover_from_jadedness(value_308);
                        value_364 = *(s32 *)person % 365;
                        value_363 = (value_364 + 120) % 365;
                        value_362 = value_363 + 120;
                        value_365 = *(s32 *)game_date;
                        if ((s16)value_365 != value_364 && (s16)value_365 != value_363 && (s16)value_365 != (s16)(value_362 % 365)) {
                            if (contract_3 != 0 && club != 0) {
                                value_360 = *(s32 *)(club + 87);
                                if (value_360 != 0) {
                                    value_361 = competition_objects;
                                    if (value_361 != 0 && *(s32 *)(value_361 + *(s32 *)value_360 * 4) != 0) {
                                        goto go_on_3;
                                    }
                                }
                            }
                            if (*(s16 *)(player + 11) < 0x128e) {
                                if (value_323 % 7 + *(s16 *)game_date != 0) {
                                    goto go_on_64;
                                }
                            }
                        } else {
                            go_on_3:;
                            value_323 = value_324;
                        }
                        closest_teammate = find_closest_teammate(person, club);
                        value_147 = *(s32 *)(person + 57);
                        if (*(u8 *)(value_307 + person_contract_index + 10) < 50) {
                            if (random_below(200) == 0) {
                                value_359 = -random_below(0x1388) - 1000;
                                if (((T *)injury_manager)->get_jadedness(value_323) < value_359) {
                                    value_358 = value_307 + person_contract_index + 10;
                                    *(s8 *)value_358 += random_below((s32)(20.0 - (double)((T *)injury_manager)->get_jadedness(*(s32 *)person) * 0.02));
                                }
                            }
                            if (contract_3 != 0) {
                                if ((*(s32 *)(contract_3 + 69) & 0x100000) != 0 && random_below(*(s8 *)(person + 90) + 5) == 0) {
                                    value_357 = value_307 + person_contract_index + 10;
                                    *(s8 *)value_357 += random_below(5);
                                }
                                if (club != 0 && *(s8 *)(person + 24) > 23) {
                                    value_356 = *(s8 *)(contract_3 + 79) & 240;
                                    if (value_356 == 96 || value_356 == 80) {
                                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                            *(s8 *)(contract_3 + 79) = ((Bits0_4 *)(contract_3 + 79))->field;
                                        } else {
                                            *(s8 *)(contract_3 + 79) = ((Bits0_4 *)(contract_3 + 79))->field | 64;
                                        }
                                    }
                                }
                            }
                            if (*(u8 *)(value_307 + person_contract_index + 10) < 15 && random_below(20) == 0 && random_below(*(s8 *)(person + 91)) == 0) {
                                recent_form_rating = ((T *)player_stats)->get_recent_form_rating(player);
                                if (recent_form_rating > random_below(20) + 35) {
                                    value_355 = value_307 + person_contract_index + 10;
                                    *(s8 *)value_355 += random_below(20);
                                }
                            }
                            if (*(u8 *)(value_307 + person_contract_index + 10) < (s8)(s32)((double)*(s16 *)(player + 5) * 0.15)) {
                                if (contract_3 != 0 && fn_00544520(person, 0) == 0 && (*(s32 *)(contract_3 + 69) & 0x30321) != 0) {
                                    value_325 = *(s8 *)(person + 91);
                                    value_326 = *(s16 *)(player + 5) - *(u8 *)(value_307 + person_contract_index + 10);
                                    if (value_326 < value_325 + 80) {
                                        number_68 = (double)(*(s8 *)(person + 89) + value_325 * 2 + value_323 % 20 + 10) * 2.5;
                                        goto go_on_5;
                                    }
                                    if (value_326 > value_325 + 125) {
                                        value_321 = (u16)value_325;
                                        limit_15 = (u16)*(s8 *)(person + 89) + value_323 % 15 + value_321 + 5;
                                        goto go_on_7;
                                    }
                                    number_69 = (((double)(value_325 * 2) + (double)*(s8 *)(person + 89)) + (double)(value_323 % 20)) + 5.0;
                                } else {
                                    value_322 = *(s8 *)(person + 91);
                                    value_327 = *(s16 *)(player + 5) - *(u8 *)(value_307 + person_contract_index + 10);
                                    if (value_327 < value_322 + 80) {
                                        number_68 = (double)(value_323 % 20 + *(s8 *)(person + 88) + value_322 + *(s8 *)(person + 90) + 10) * 2.5;
                                        goto go_on_5;
                                    }
                                    if (value_327 > value_322 + 140) {
                                        value_321 = value_323 % 15;
                                        limit_15 = (u16)*(s8 *)(person + 90) + (u16)*(s8 *)(person + 88) + value_321 + (u16)value_322 + 5;
                                        goto go_on_7;
                                    }
                                    number_69 = (double)(value_323 % 20 + *(s8 *)(person + 88) + value_322 + *(s8 *)(person + 90) + 5);
                                }
                                number_68 = number_69 + number_69;
                                go_on_5:;
                                limit_15 = (s32)(s64)number_68;
                                value_321 = (s32)((s64)number_68 >> 32);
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
                                        value_319 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10);
                                        value_320 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 10);
                                        result_59 = value_319;
                                        limit_16 = value_320;
                                    }
                                    limit_15 += limit_16;
                                }
                                if (contract_3 != 0) {
                                    if (*(s16 *)(player + 13) < 3750) {
                                        value_354 = *(s8 *)(person + 24);
                                        if (value_354 < 19) {
                                            result_59 = (s32)((double)*(s8 *)(person + 90) * 0.25 + 3.0);
                                            count_8 = result_59;
                                            if (value_354 < 17) {
                                                count_8 -= 3;
                                            } else if (value_354 == 17) {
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
                                                value_353 = value_307 + person_contract_index + 10;
                                                result_59 = random_below(limit_17);
                                                *(s8 *)value_353 += result_59;
                                            }
                                        }
                                    }
                                    if ((*(s32 *)(contract_3 + 69) & 0x40000) != 0) {
                                        value_318 = *(s8 *)(person + 90);
                                        if ((s16)limit_15 > (s16)(25 - value_318)) {
                                            limit_15 = limit_15 + (u16)value_318 - 25;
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
                                        if (fn_00544520(person, result_86) == 0 && ((Bits0_1 *)(contract_3 + 69))->field != 0) {
                                            result_85 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_85 < random_below(20)) {
                                                value_352 = value_307 + person_contract_index + 10;
                                                *(s8 *)value_352 += random_below(5);
                                            }
                                        }
                                        value_329 = value_308 * 79;
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 2) != 0) {
                                            result_84 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_84 < random_below(75)) {
                                                value_351 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_351 += random_below(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 8) != 0) {
                                            result_83 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_83 < random_below(300)) {
                                                value_350 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_350 += random_below(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 32) != 0) {
                                            if (closest_teammate != 0 && (s32)((Person *)closest_teammate)->nation == *(s32 *)(person + 26)) {
                                                result_82 = random_below(*(s8 *)(person + 89) * 5 + *(s8 *)(contract_3 + 68) + 200);
                                                if (result_82 < random_below(100)) {
                                                    value_349 = value_329 + person_contract_index + 10;
                                                    *(s8 *)value_349 += random_below(5);
                                                }
                                            } else {
                                                result_81 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                                if (result_81 < random_below(200)) {
                                                    value_349 = value_329 + person_contract_index + 10;
                                                    *(s8 *)value_349 += random_below(5);
                                                }
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 64) != 0) {
                                            result_80 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_80 < random_below(100)) {
                                                value_348 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_348 += random_below(5);
                                            }
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 69) & 128) != 0) {
                                            result_79 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_79 < random_below(40)) {
                                                value_347 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_347 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 256) != 0) {
                                            result_78 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_78 < random_below(50)) {
                                                value_346 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_346 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 512) != 0) {
                                            result_77 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_77 < random_below(100)) {
                                                value_345 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_345 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 1024) != 0) {
                                            result_76 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_76 < random_below(20)) {
                                                value_344 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_344 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 2048) != 0) {
                                            result_75 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_75 < random_below(20)) {
                                                value_343 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_343 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x1000) != 0) {
                                            result_74 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_74 < random_below(20)) {
                                                value_342 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_342 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x2000) != 0) {
                                            result_73 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_73 < random_below(400)) {
                                                value_341 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_341 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x4000) != 0) {
                                            result_72 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_72 < random_below(100)) {
                                                value_340 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_340 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x8000) != 0) {
                                            result_71 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_71 < random_below(50)) {
                                                value_339 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_339 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x10000) != 0) {
                                            result_70 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_70 < random_below(10)) {
                                                value_338 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_338 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x20000) != 0) {
                                            if (closest_teammate != 0 && (s32)((Person *)closest_teammate)->nation == *(s32 *)(person + 26)) {
                                                result_69 = random_below(*(s8 *)(person + 89) * 5 + *(s8 *)(contract_3 + 68) + 200);
                                                if (result_69 < random_below(100)) {
                                                    value_337 = value_329 + person_contract_index + 10;
                                                    *(s8 *)value_337 += random_below(5);
                                                }
                                            } else {
                                                result_68 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                                if (result_68 < random_below(100)) {
                                                    value_337 = value_329 + person_contract_index + 10;
                                                    *(s8 *)value_337 += random_below(5);
                                                }
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x40000) != 0) {
                                            result_67 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_67 < random_below(75)) {
                                                value_336 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_336 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x80000) != 0) {
                                            result_66 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_66 < random_below(75)) {
                                                value_335 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_335 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x200000) != 0) {
                                            result_65 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_65 < random_below(20)) {
                                                value_334 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_334 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x400000) != 0) {
                                            result_64 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_64 < random_below(20)) {
                                                value_333 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_333 += random_below(5);
                                            }
                                        }
                                        if ((s8)(((T *)contract_3)->get_concerns() & 8) != 0) {
                                            result_63 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_63 < random_below(20)) {
                                                value_332 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_332 += random_below(5);
                                            }
                                        }
                                        if ((s8)(((T *)contract_3)->get_concerns() & 32) != 0) {
                                            result_62 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_62 < random_below(10)) {
                                                value_331 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_331 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x1000000) != 0) {
                                            result_61 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_61 < random_below(20)) {
                                                value_330 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_330 += random_below(5);
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 0x800000) != 0 && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0) {
                                            result_60 = random_below(*(s8 *)(contract_3 + 68) + 200);
                                            if (result_60 < random_below(100)) {
                                                value_328 = value_329 + person_contract_index + 10;
                                                *(s8 *)value_328 += random_below(5);
                                            }
                                        }
                                    }
                                }
                                if (*(s8 *)(person + 61) == 11 && random_below((s16)limit_15) == 0) {
                                    value_317 = value_307 + person_contract_index + 10;
                                    *(s8 *)value_317 += random_below(8);
                                    weighted_stat_15 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 1, 6.5);
                                    weighted_stat_14 = ((T *)player_stats)->get_weighted_stat(*(s32 *)(person + 97), 6, 17, 6.5);
                                    if (club != 0) {
                                        value_315 = *(s32 *)(club + 191);
                                        if (value_315 != 0 && *(s32 *)(value_315 + 105) != 0) {
                                            value_314 = *(s32 *)(value_315 + 105);
                                            value_316 = *(s8 *)(value_314 + 29);
                                            if (random_below((s32)weighted_stat_15) > (s16)(value_316 + 10) && weighted_stat_14 < 6.65 && random_below((s16)(value_316 - *(s8 *)(value_314 + 22) * 2 + 45)) == 0) {
                                                add_disliked_person(*(s32 *)(club + 191), person, 1);
                                            }
                                        }
                                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && ((T *)injury_manager)->get_injury_state(person) != 2 && club == *(s32 *)(person + 57) && *(s16 *)game_date % 14 + *(s32 *)person == 0 && ((T *)awol_manager)->is_person_awol(person, 0) == 0 && fn_00544520(person, 0) == 0) {
                                            result_58 = *(u8 *)(value_307 + person_contract_index + 10);
                                            if (result_58 > random_below(11) && weighted_stat_15 > 1.0) {
                                                value_313 = (PlayerStats2 *)player_stats;
                                                if (value_313->rating_count != 0.0) {
                                                    number_67 = value_313->rating_total / value_313->rating_count;
                                                } else {
                                                    number_67 = 6.8;
                                                }
                                                if (weighted_stat_14 < (double)result_58 * 0.013333333333333334 + number_67 && contract_3 != 0 && *(s8 *)(contract_3 + 61) > 0) {
                                                    value_312 = *(s32 *)(person + 97);
                                                    if (value_312 != 0 && *(s16 *)(value_312 + 11) > 2750) {
                                                        value_311 = *(s32 *)(club + 211);
                                                        if (value_311 != 0) {
                                                            staff_3 = *(s32 *)(value_311 + 105);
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
                        value_310 = dispute_manager;
                        if (value_310 != 0 && ((T *)value_310)->is_in_dispute(person, 0) != 0) {
                            value_309 = dispute_manager;
                            if (club == 0) {
                                ((T *)value_309)->remove_dispute(person);
                            } else if (*(s32 *)club != ((T *)value_309)->get_dispute_club(person)) {
                                ((T *)dispute_manager)->remove_dispute(person);
                            } else if (contract_3 != 0 && ((T *)contract_3)->get_concerns() == 0 && *(s32 *)(contract_3 + 69) == 0 && *(s8 *)(contract_3 + 68) > 0) {
                                ((T *)dispute_manager)->remove_dispute(person);
                                ((T *)dispute_manager)->post_dispute_news(person, club, 3, 0, 0);
                            }
                        }
                        if (*(s8 *)(value_307 + person_contract_index + 10) != 0 && ((T *)injury_manager)->get_injury_state(person) != 2) {
                            result_56 = random_below(*(s8 *)(player + 69) + 5);
                            if (result_56 > random_below(40)) {
                                result_55 = random_below(result_56 / 5 + 2);
                                value_306 = person_contract_index;
                                value_305 = *(u8 *)(value_307 + value_306 + 10);
                                if (result_55 > value_305) {
                                    result_55 = value_305;
                                }
                                *(s8 *)(value_307 + value_306 + 10) = value_305 - result_55;
                            }
                        }
                        if (contract_3 != 0 && club != 0 && (s8)(*(s8 *)(contract_3 + 78) & 8) != 0 && *(s32 *)(contract_3 + 69) == 0) {
                            result_54 = ((T *)contract_3)->wants_to_leave();
                            if (result_54 == 0 && is_managed_by_human(club, result_54, 1, result_54, result_54) == 0 && (s8)(*(s8 *)(contract_3 + 79) & 240) != 112) {
                                *(s8 *)(contract_3 + 78) = *(s8 *)(contract_3 + 78) & 247;
                            }
                        }
                        if (random_below(10) == 0) {
                            value_300 = 10;
                            value_300 = 10;
                            if (club != 0) {
                                value_304 = *(s32 *)(club + 87);
                                if (value_304 != 0) {
                                    value_303 = *(s32 *)(competition_objects + *(s32 *)value_304 * 4);
                                    if (value_303 != 0) {
                                        value_302 = *(s32 *)(value_303 + 8);
                                        if (value_302 != 0) {
                                            club_record = ((T *)value_302)->find_club_record(club);
                                            if (club_record != 0) {
                                                value_301 = *(u8 *)(club_record + 4);
                                                if (value_301 < 10) {
                                                    value_300 = random_below(-value_301 + 10) + 10;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            if (does_club_favour_person(person, club) != 0) {
                                value_300 += 3;
                            } else if (does_club_dislike_person(person, club) != 0) {
                                value_300 -= 3;
                            }
                            value_299 = *(s8 *)(player + 69);
                            if (value_299 != value_300) {
                                adjust_player_morale(person, (s8)((value_299 + value_300) / 2 - value_299), 1);
                            }
                        }
                        if (contract_3 != 0) {
                            value_297 = *(s8 *)(person + 87);
                            if (value_297 == 20) {
                                count_7 = -2;
                            } else if (value_297 > 15) {
                                count_7 = -3;
                            } else if (value_297 == 1) {
                                count_7 = -8;
                            } else {
                                count_7 = value_297 >= 6 ? -4 : -5;
                            }
                            value_298 = *(s8 *)(person + 91);
                            if (value_298 == 20) {
                                count_7 -= 3;
                            } else if (value_298 > 15) {
                                count_7 -= 2;
                            } else if (value_298 > 10) {
                                count_7--;
                            }
                            if ((s8)(((T *)contract_3)->get_concerns() & 16) != 0) {
                                if (club == 0 || *(s8 *)(club_season_states + *(s32 *)club * 6 + 4) > count_7) {
                                    ((T *)contract_3)->clear_concern(16);
                                }
                            } else if (club != 0) {
                                value_295 = *(s8 *)(person + 89);
                                if (((T *)(u32)game_date)->get_days_since(*(s32 *)(person + 62), *(s32 *)(person + 66)) > value_295 + 90 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 4) < count_7) {
                                    value_296 = *(s8 *)(contract_3 + 79) & 240;
                                    if (value_296 == 16 || value_296 == 32 || value_296 == 48) {
                                        value_294 = *(s8 *)(person + 91);
                                        if (value_295 + value_294 < 20 && random_below(value_294 + 5) == 0) {
                                            ((T *)contract_3)->add_concern(16);
                                        }
                                    }
                                }
                            }
                            if ((((T *)contract_3)->get_concerns() & 0x1000) != 0 && random_below(10) == 0) {
                                ((T *)contract_3)->clear_concern(0x1000);
                            }
                            value_293 = *(s8 *)(person + 90);
                            if (value_293 > 15) {
                                limit_14 = 0;
                            } else if (value_293 > 10) {
                                limit_14 = 1;
                            } else if (value_293 > 5) {
                                limit_14 = 2;
                            } else {
                                limit_14 = value_293 > 1 ? 3 : 5;
                            }
                            if ((((T *)contract_3)->get_concerns() & 512) != 0) {
                                value_292 = *(s8 *)(contract_3 + 63);
                                if (value_292 > (s16)(random_below(limit_14) + 1)) {
                                    ((T *)contract_3)->clear_concern(512);
                                }
                            }
                            value_291 = *(s32 *)(contract_3 + 69);
                            if (club == 0) {
                                if ((value_291 & 0x40000000) != 0) {
                                    ((T *)contract_3)->clear_complaint(0x40000000);
                                    goto go_on_13;
                                }
                            } else if ((value_291 & 0x40000000) != 0 && (*(s16 *)game_date + *(s32 *)person) % 7 == 0) {
                                value_290 = *(s8 *)(club_season_states + *(s32 *)club * 6 + 4);
                                if (value_290 > 2) {
                                    if (random_below(*(s8 *)(person + 90) + 4) != 0) {
                                        ((T *)contract_3)->clear_complaint(0x40000000);
                                    }
                                } else {
                                    value_289 = *(s8 *)(person + 87);
                                    if (value_290 > 0) {
                                        result_53 = random_below((s16)(value_289 + 5));
                                        if (random_below(*(s8 *)(person + 90) + 4) > result_53) {
                                            ((T *)contract_3)->clear_complaint(0x40000000);
                                        }
                                    } else {
                                        result_52 = random_below((s16)(value_289 + 25));
                                        if (!(random_below(*(s8 *)(person + 90) + 4) <= result_52)) {
                                            ((T *)contract_3)->clear_complaint(0x40000000);
                                        }
                                    }
                                }
                            }
                            if (club != 0) {
                                if ((*(s32 *)(contract_3 + 69) & 0x20000000) != 0 && (*(s16 *)game_date + *(s32 *)person) % 7 == 0) {
                                    value_288 = *(s8 *)(club_season_states + *(s32 *)club * 6 + 4);
                                    if (value_288 > 2) {
                                        if (random_below(*(s8 *)(person + 90)) != 0) {
                                            goto go_on_14;
                                        }
                                    } else {
                                        value_287 = *(s8 *)(person + 87);
                                        if (value_288 > 0) {
                                            result_51 = random_below((s16)(value_287 + 5));
                                            if (random_below(*(s8 *)(person + 90)) > result_51) {
                                                goto go_on_14;
                                            }
                                        } else {
                                            result_50 = random_below((s16)(value_287 + 25));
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
                                    if (fn_00544520(person, 0) == 0 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 5) == 0 && *(s8 *)(person + 91) > 14) {
                                        value_285 = *(s8 *)(contract_3 + 68);
                                        value_286 = value_285 + 5;
                                        if (value_286 > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (value_286 < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = value_285 + 5;
                                        }
                                    }
                                } else {
                                    goto go_on_16;
                                }
                            }
                            if (*(s32 *)(contract_3 + 69) == 0 && club != 0 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 4) > 2 && *(s8 *)(person + 89) > 10) {
                                value_283 = *(s8 *)(contract_3 + 68);
                                value_284 = value_283 + 5;
                                if (value_284 > 100) {
                                    *(s8 *)(contract_3 + 68) = 100;
                                } else if (value_284 < -100) {
                                    *(s8 *)(contract_3 + 68) = -100;
                                } else {
                                    *(s8 *)(contract_3 + 68) = value_283 + 5;
                                }
                            }
                            go_on_16:;
                            if ((s8)(((T *)contract_3)->get_concerns() & 4) != 0) {
                                if (club == 0) {
                                    ((T *)contract_3)->clear_concern(4);
                                } else {
                                    value_282 = *(s8 *)(club_season_states + *(s32 *)club * 6 + 5);
                                    if (value_282 < 3) {
                                        ((T *)contract_3)->clear_concern(4);
                                    } else {
                                        result_49 = random_below(value_282 + 1);
                                        if (random_below(*(s8 *)(person + 90)) > result_49) {
                                            ((T *)contract_3)->clear_concern(4);
                                        }
                                    }
                                }
                            } else if (club != 0) {
                                value_281 = *(s8 *)(person + 90);
                                if (value_281 == 20) {
                                    value_280 = 5;
                                } else if (value_281 > 15) {
                                    value_280 = 3;
                                } else if (value_281 > 10) {
                                    value_280 = 2;
                                } else {
                                    value_280 = value_281 > 5;
                                }
                                if (*(s8 *)(person + 87) > 10 && *(s8 *)(person + 91) > 10 && *(s8 *)(club_season_states + *(s32 *)club * 6 + 5) > value_280 + 7 && random_below(value_281 + value_280 + 1) == 0) {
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
                        if (((T *)injury_manager)->get_current_injury(person) == 0 || ((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->field_2c <= 30) {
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
                                value_279 = *(s32 *)(contract_3 + 69);
                                if ((value_279 & 0x1000000) != 0) {
                                    if (club_finances_2 == 0 || ((T *)(u32)game_date)->get_days_since(*(s32 *)(contract_3 + 37), *(s32 *)(contract_3 + 41)) < 30 || *(s16 *)(player + 13) < 0x1388 || *(s16 *)(player + 5) < *(s8 *)(person + 87) + 100 || *(s8 *)(person + 24) > 32) {
                                        ((T *)contract_3)->clear_complaint(0x1000000);
                                    }
                                } else if (*(s8 *)(person + 89) < 15 && *(s8 *)(person + 87) > 15 && (*(s8 *)(player + 21) == 20 || *(s8 *)(player + 20) == 20) && (s8)(value_279 & 1) == 0 && fn_00544520(person, club) == 0 && *(s16 *)(player + 5) > *(s8 *)(person + 87) + 105 && *(s16 *)(player + 13) > 0x1482 && *(s32 *)person % 7 + *(s16 *)game_date == 0 && random_below(*(s8 *)(person + 91) + *(s8 *)(person + 89) + 10) == 0 && (s32)((double)club_finances_2->field_10 * 0.9) > *(s32 *)(contract_3 + 12)) {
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
                                        value_277 = *(s8 *)(contract_3 + 68);
                                        value_278 = value_277 - 5;
                                        if (value_278 > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (value_278 < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = value_277 - 5;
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
                                        value_275 = *(s8 *)(contract_3 + 68);
                                        value_276 = value_275 - 5;
                                        if (value_276 > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (value_276 < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = value_275 - 5;
                                        }
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x4000000) != 0 && ((*(s16 *)game_date + *(s32 *)person) % 10 == 0 || random_below(*(s8 *)(person + 87)) == 0)) {
                                    ((T *)contract_3)->clear_complaint(0x4000000);
                                }
                                if (*(s8 *)(person + 61) == 11 && (s8)(*(s8 *)(contract_3 + 69) & 16) != 0 && fn_00544520(person, club) == 0 && value_147 == club && *(s8 *)(contract_3 + 63) == 0 && *(s8 *)(contract_3 + 62) > 1) {
                                    value_274 = *(s8 *)(contract_3 + 61);
                                    if (value_274 < -(*(s8 *)(person + 89) * 2) - random_below(100) + 20 && *(s8 *)(person + 87) > random_below(10) && *(s8 *)(person + 91) < random_below(5) + 5 && *(s8 *)(person + 93) < random_below(5) + 5 && *(s16 *)(*(s32 *)(person + 97) + 11) > random_below(3000) + 1500 && *(s8 *)(person + 24) > 19 && (*(s16 *)game_date + *(s32 *)person + 8) % 14 == 0) {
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
                                    value_272 = *(s8 *)(contract_3 + 68);
                                    value_273 = value_272 - 5;
                                    if (value_273 > 100) {
                                        *(s8 *)(contract_3 + 68) = 100;
                                    } else if (value_273 < -100) {
                                        *(s8 *)(contract_3 + 68) = -100;
                                    } else {
                                        *(s8 *)(contract_3 + 68) = value_272 - 5;
                                    }
                                    result_42 = random_below(*(s8 *)(person + 89));
                                    if (result_42 >= random_below(75)) {
                                        ((T *)contract_3)->clear_complaint(0x8000000);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x40000) != 0) {
                                    if (*(s8 *)(person + 90) < 6) {
                                        value_270 = *(s8 *)(contract_3 + 68);
                                        value_271 = value_270 - 5;
                                        if (value_271 > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (value_271 < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = value_270 - 5;
                                        }
                                    }
                                    result_41 = random_below(*(s8 *)(person + 90));
                                    if (result_41 >= random_below(50)) {
                                        ((T *)contract_3)->clear_complaint(0x40000);
                                    }
                                } else if (*(s32 *)(person + 97) != 0) {
                                    if (club != 0 && *(s32 *)(club + 207) != 0 && value_147 == club && *(s8 *)(person + 34) == 0 && *(s8 *)(person + 24) < 22 && get_club_default_lookup(club, (u32)game_date) != 0 && ((T *)injury_manager)->get_injury_state(person) == 0) {
                                        value_269 = *(s8 *)(contract_3 + 61);
                                        if (value_269 > random_below(40) - 20) {
                                            if (*(s16 *)(club + 128) <= random_below(2000) + 0x1770) {
                                                result_40 = estimate_player_ability(*(s32 *)(club + 207), person, club, 1, *(s16 *)(*(s32 *)(person + 97) + 11) / 2 + (u16)(*(s16 *)(*(s32 *)(person + 97) + 7) * 25));
                                                if (result_40 <= random_below(20) + 130) {
                                                    goto go_on_19;
                                                }
                                            }
                                            if ((*(s16 *)game_date + *(s32 *)person + 5) % 14 == 9) {
                                                value_268 = (PlayerStats2 *)player_stats;
                                                if (value_268->rating_count != 0.0) {
                                                    number_65 = value_268->rating_total / value_268->rating_count;
                                                } else {
                                                    number_65 = 6.8;
                                                }
                                                number_64 = number_65;
                                                club_appearance_count = (double)((T *)(s32)value_268)->count_club_appearances(person, club);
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
                                        if (value_147 == club && (*(s16 *)game_date + *(s32 *)person + 5) % 30 == 13) {
                                            result_39 = *(s8 *)(contract_3 + 61);
                                            if (result_39 > random_below(40) && *(s32 *)(person + 36) != 0 && ((T *)injury_manager)->get_injury_state(person) != 2 && (*(u8 *)(person + 34) < random_below(10) + 10 || *(s16 *)(*(s32 *)(person + 97) + 13) < random_below(2000) + 0x1388)) {
                                                nation_competition = (Competition *)(((T *)competition_manager)->get_nation_competition(*(s32 *)(*(s32 *)(person + 36) + 83)));
                                                if (((T *)competition_manager)->fn_0076d940((s32)nation_competition) != 0 && *(s16 *)(*(s32 *)(person + 97) + 11) > (s16)(random_below(3500) + 0x1388)) {
                                                    {
                                                        Date result_87 = ((T *)(u32)game_date)->add_days_to_date(10);
                                                        value_267 = (u32)&result_87;
                                                        value_266 = *(s32 *)(competition_objects + nation_competition->id * 4);
                                                        value_265 = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 76)) = *(Words2 *)value_267))))))))))))))))))))))))))))), date_earlier((u32)(*(u8 (*)[8])(whole_frame + 76)), ((T *)value_266)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 156)))));
                                                    }
                                                    if (value_265 != 0) {
                                                        {
                                                            Date result_88 = ((T *)(u32)game_date)->add_days_to_date(100);
                                                            value_264 = (u32)&result_88;
                                                            value_263 = *(s32 *)(competition_objects + nation_competition->id * 4);
                                                            value_262 = ((((((((((((((((((((((((((((((*(Words2 *)(*(u8 (*)[8])(whole_frame + 68)) = *(Words2 *)value_264))))))))))))))))))))))))))))), date_later((u32)(*(u8 (*)[8])(whole_frame + 68)), ((T *)value_263)->get_first_match_date((u32)(*(u8 (*)[8])(whole_frame + 108)))));
                                                        }
                                                        if (value_262 != 0) {
                                                            value_261 = (PlayerStats2 *)player_stats;
                                                            if (value_261->rating_count != 0.0) {
                                                                number_61 = value_261->rating_total / value_261->rating_count;
                                                            } else {
                                                                number_61 = 6.8;
                                                            }
                                                            number_60 = number_61;
                                                            weighted_stat_10 = ((T *)(s32)value_261)->get_weighted_stat(*(s32 *)(person + 97), 6, 1, 6.5);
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
                                        if (*(s32 *)(person + 97) != 0 && value_147 == club) {
                                            if (club != 0 && *(s32 *)(club + 207) != 0 && *(s8 *)(contract_3 + 61) > 45 && ((T *)injury_manager)->get_injury_state(person) != 2 && *(s8 *)(contract_3 + 63) > 1 && (*(s16 *)game_date + *(s32 *)person) % 5 == 3 && get_club_default_lookup(club, (u32)game_date) != 0 && (random_below(*(s8 *)(person + 91) / 2) == 0 || ((T *)media_manager)->has_media_entry(person) != 0)) {
                                                value_260 = (PlayerStats2 *)player_stats;
                                                if (value_260->rating_count != 0.0) {
                                                    number_49 = value_260->rating_total / value_260->rating_count;
                                                } else {
                                                    number_49 = 6.8;
                                                }
                                                number_48 = number_49;
                                                weighted_stat_5 = ((T *)(s32)value_260)->get_weighted_stat(*(s32 *)(person + 97), 6, 1, 6.5);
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
                                                value_259 = *(s8 *)(club_season_states + *(s32 *)club * 6 + 4);
                                                number_47 = (double)value_259 * 0.025;
                                                if (number_47 > 0.2) {
                                                    number_47 = 0.20000000298023224;
                                                } else if (number_47 < -0.2) {
                                                    number_47 = -0.20000000298023224;
                                                }
                                                number_46 = number_47 + weighted_stat_4;
                                                if (*(s8 *)(person + 61) == 11 && weighted_stat_5 > 1.0 && number_47 + number_51 < number_48 - 0.35 && weighted_stat_6 < 10.0 && weighted_stat_7 < 10.0 && (double)weighted_stat_7 + weighted_stat_6 < 15.0 && value_259 < 0) {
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
                                        player_value = ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person, club, 0, -1, 1);
                                    } else {
                                        player_value = ((T *)*(s32 *)contract_manager_2)->calculate_player_value(person, club, 0, -1, 0);
                                    }
                                    value_258 = *(s32 *)(contract_3 + 69);
                                    count_6 = 0;
                                    if (value_258 != 0) {
                                        count_6 = 5;
                                    }
                                    if ((value_258 & 257) != 0) {
                                        count_6 += 5;
                                    }
                                    value_257 = *(s8 *)(person + 87);
                                    if (value_257 == 20) {
                                        count_6 += 2;
                                    } else if (value_257 > 15) {
                                        count_6++;
                                    }
                                    value_256 = *(s8 *)(person + 89);
                                    if (value_256 == 1) {
                                        count_6 += 3;
                                    } else if (value_256 < 5) {
                                        count_6++;
                                    } else if (value_256 == 20) {
                                        count_6 -= 3;
                                    } else if (value_256 > 15) {
                                        count_6--;
                                    }
                                    if (is_favourite_club(person, club) != 0) {
                                        count_6 -= 2;
                                    } else if (is_disliked_club(person, club) != 0) {
                                        count_6 += 2;
                                    }
                                    value_255 = *(s8 *)(person + 24);
                                    if (value_255 < 20) {
                                        count_6 -= 4;
                                    } else if (value_255 < 23) {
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
                                    value_252 = (s32)(number_44 * (double)(s32)number_41);
                                    if (club != 0 && *(s16 *)(club + 128) > 0x1676 && *(s8 *)(contract_3 + 61) > 0) {
                                        value_254 = (s8)((Bits4_4 *)(contract_3 + 79))->field;
                                        switch (value_254) {
                                        default:
                                            number_40 = (double)value_252;
                                            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                                number_39 = number_40 * 1.05;
                                                goto go_on_23;
                                            }
                                            break;
                                        case 3:
                                            number_40 = (double)value_252;
                                            if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                                                number_39 = number_40 * 1.15;
                                                goto go_on_23;
                                            }
                                            break;
                                        case 2:
                                            number_40 = (double)value_252;
                                            if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                                number_39 = number_40 * 1.15;
                                                goto go_on_23;
                                            }
                                            goto otherwise_2;
                                        case 1:
                                            is_managed_by_human(club, 0, 1, 0, 0);
                                            number_40 = (double)value_252;
                                            goto otherwise_2;
                                        }
                                        number_39 = number_40 * 1.1;
                                        goto go_on_23;
                                        otherwise_2:;
                                        number_39 = number_40 * 1.2;
                                        go_on_23:;
                                        value_252 = (s32)number_39;
                                    }
                                    value_253 = person + 82;
                                    if ((s8)(((T *)contract_3)->get_concerns() & 8) != 0) {
                                        if ((*(s32 *)value_253 < 0x3d090 || *(s32 *)value_253 < value_252) && random_below(*(s8 *)(person + 91)) != 0) {
                                            ((T *)contract_3)->clear_concern(8);
                                        }
                                    } else if (*(s32 *)value_253 > 0x3d090 && *(s32 *)value_253 > value_252 && random_below(*(s8 *)(person + 93) + 5) == 0) {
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
                                    value_251 = *(s8 *)(person + 61);
                                    if (value_251 != 12 && value_251 != 8 && value_251 != 6 && value_251 != 9) {
                                        value_250 = injury_manager;
                                        if (value_250 != 0 && ((T *)value_250)->get_injury_state(person) == 2 && ((T *)injury_manager)->get_current_injury(person) != 0 && ((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->field_2c > 14) {
                                            ((T *)contract_3)->clear_complaint(16);
                                            goto go_on_31;
                                        }
                                        if ((s8)(*(s8 *)(contract_3 + 79) & 240) == 0 && *(s32 *)(club + 207) != 0 && ((T *)all_transfers)->is_player_listed(person) == 0 && fn_00544520(person, club) == 0) {
                                            value_249 = *(s16 *)(player + 11);
                                            if (value_249 < 1) {
                                                value_248 = 1;
                                            } else {
                                                value_248 = value_249;
                                            }
                                            number_38 = pow((double)*(s16 *)(club + 128) / (double)value_248, 6.0);
                                            if (number_38 >= 6.0) {
                                                number_38 = 6.0;
                                            }
                                            number_37 = number_38 * 50.0 + 10.0;
                                            if (number_37 >= 120.0) {
                                                number_37 = 120.0;
                                            }
                                            {
                                                Date result_89 = ((T *)(*(s32 *)(club + 207) + 62))->add_days_to_date((s16)(s32)((double)(*(s32 *)person % 33) + number_37));
                                                value_246 = (u32)&result_89;
                                                value_247 = *(s32 *)value_246;
                                                value_245 = *(s32 *)(value_246 + 4);
                                                *(Date *)(s32 *)value_246;
                                                *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 20) = value_247;
                                                *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 24) = value_245;
                                                if (date_later((u32)((*(u8 (*)[28])(whole_frame + 24)) + 20), (u32)game_date) == 0) {
                                                    value_243 = *(s8 *)(contract_3 + 68);
                                                    value_244 = value_243 - 20;
                                                    if (value_244 > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                    } else if (value_244 < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = value_243 - 20;
                                                    }
                                                    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                                                        ((T *)*(s32 *)contract_manager_2)->post_no_contract_news(contract_3);
                                                    }
                                                }
                                            }
                                            goto go_on_31;
                                        }
                                        if (fn_00544520(person, 0) == 0 && *(s8 *)(person + 61) == 11 && (s8)(*(s8 *)(contract_3 + 79) & 240) == 112) {
                                            value_242 = *(s32 *)(contract_3 + 69);
                                            if ((s8)(value_242 & 16) == 0 && (s8)(value_242 & 4) == 0 && random_below(20) == 0) {
                                                value_241 = *(s32 *)(person + 97);
                                                if (value_241 != 0) {
                                                    value_240 = *(s8 *)(person + 24);
                                                    if (value_240 > 21 && (*(s8 *)(value_241 + 15) != 20 || value_240 > (s8)(*(s32 *)person % 4 + 24))) {
                                                        value_238 = *(s8 *)(contract_3 + 68);
                                                        value_239 = value_238 - 50;
                                                        if (value_239 > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                        } else if (value_239 < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                        } else {
                                                            *(s8 *)(contract_3 + 68) = value_238 - 50;
                                                        }
                                                        ((T *)contract_3)->add_complaint(16, 0);
                                                        value_237 = *(s32 *)(person + 97);
                                                        if (value_237 != 0 && *(s16 *)(value_237 + 11) > 0x1482 && *(s8 *)(person + 87) > 5 && *(s8 *)(person + 93) < 15 && *(s8 *)(person + 92) < 15 && *(s8 *)(person + 91) < 10 && random_below(4) != 0) {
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
                                            value_235 = (u16)*(s16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 39) * 365 - *(s16 *)(contract_3 + 37);
                                            if (value_235 >= 0) {
                                                if (value_235 > 650) {
                                                    value_235 = 650;
                                                } else if (value_235 < 120) {
                                                    goto go_on_25;
                                                }
                                                if (*(s32 *)(person + 36) != 0) {
                                                    value_236 = *(u8 *)(person + 34);
                                                    if (value_236 != 0 && *(s8 *)(person + 40) == 11 && *(s16 *)(club + 128) < 0x157c) {
                                                        value_235 = value_235 + value_236 * 10 + 200;
                                                    }
                                                }
                                                go_on_25:;
                                                if (value_235 >= 250) {
                                                    club_standing_2 = *(s16 *)(player + 11) + value_235 * 2 - *(s8 *)(player + 69) * 50 - *(s8 *)(person + 89) * 100 - 1100;
                                                    if (club_standing_2 > 0x2328) {
                                                        club_standing_2 = 0x2328;
                                                    }
                                                    if (club_standing_2 > *(s16 *)(club + 128) && club_standing_2 > get_club_standing_for_person(club, person) && *(s8 *)(person + 24) < 31) {
                                                        value_233 = *(s8 *)(contract_3 + 68);
                                                        value_234 = value_233 - 50;
                                                        if (value_234 > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                        } else if (value_234 < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                        } else {
                                                            *(s8 *)(contract_3 + 68) = value_233 - 50;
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
                                                value_231 = *(u16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 39) * 365 - *(s16 *)(contract_3 + 37);
                                                if (value_231 < 0) {
                                                    value_231 = 0;
                                                } else if (value_231 > 650) {
                                                    value_231 = 650;
                                                }
                                                if (*(s32 *)(person + 36) != 0) {
                                                    value_232 = *(u8 *)(person + 34);
                                                    if (value_232 != 0 && *(s8 *)(person + 40) == 11 && *(s16 *)(club + 128) < 0x157c) {
                                                        value_231 = value_231 + value_232 * 10 + 200;
                                                    }
                                                }
                                                value_229 = *(s16 *)(player + 11) + value_231 * 2 - *(s8 *)(player + 69) * 50 - *(s8 *)(person + 89) * 100 - 1100;
                                                value_230 = *(s8 *)(person + 24);
                                                if (value_230 > 31) {
                                                    value_229 = value_229 - value_230 * 150 + 0x122a;
                                                }
                                                club_standing = get_club_standing_for_person(club, person);
                                                if (random_below(400) + value_229 + 200 < club_standing) {
                                                    value_227 = *(s8 *)(contract_3 + 68);
                                                    value_228 = value_227 + 50;
                                                    if (value_228 > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                        ((T *)contract_3)->clear_complaint(1);
                                                    } else if (value_228 < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                        ((T *)contract_3)->clear_complaint(1);
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = value_227 + 50;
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
                                            if (date_earlier((u32)(*(u8 (*)[8])(whole_frame + 60)), (u32)game_date) != 0 && (s8)(~*(s32 *)(contract_3 + 69) & 1) != 0 && fn_00544520(person, 0) == 0 && (s8)(*(s8 *)(contract_3 + 79) & 240) != 112 && random_below(50) == 0) {
                                                value_226 = injury_manager;
                                                if ((value_226 == 0 || ((T *)value_226)->get_current_injury(person) == 0 || ((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->field_2c <= 60) && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0 && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                    value_225 = 1;
                                                } else {
                                                    value_225 = 0;
                                                }
                                            } else {
                                                value_225 = 0;
                                            }
                                        } else {
                                            value_225 = 0;
                                        }
                                        if (value_225 != 0) {
                                            shortlist_slot = ((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(club, person, 0, 0);
                                            result_36 = ((T *)contract_3)->rate_contract_happiness(person);
                                            switch (result_36) {
                                            case 3:
                                                if (shortlist_slot != 0) {
                                                    value_221 = *(s32 *)(contract_3 + 69);
                                                    if ((s8)(value_221 & 2) == 0) {
                                                        if (((T *)(u32)game_date)->get_days_since(*(s32 *)(contract_3 + 37), *(s32 *)(contract_3 + 41)) >= *(s8 *)(person + 89) * 10 + 250 && *(s8 *)(contract_3 + 68) < -25 && ((T *)(contract_3 + 45))->get_days_since(*(s32 *)game_date, game_date_second_word) < 565) {
                                                            value_224 = *(s8 *)(person + 87);
                                                            if (value_224 > 10) {
                                                                value_223 = *(s8 *)(person + 89);
                                                                if (value_223 < 10 && *(s8 *)(contract_3 + 61) > 75 && (s16)(value_224 * 25 + *(s8 *)(person + 90) * 10 + *(s16 *)(player + 13) - value_223 * 50) > 0x1964) {
                                                                    if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract_3 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                        value_222 = ((Bits1_4 *)(shortlist_slot + 36))->field;
                                                                        if (value_222 != 1) {
                                                                            if (value_222 <= 1 || value_222 > 3 || ((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 0) != 0) {
                                                                                contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                                goto go_on_31;
                                                                            }
                                                                        } else {
                                                                            if (((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, (s8)(*(s32 *)(shortlist_slot + 15) == *(s32 *)person)) == 0) {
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
                                                        value_220 = *(s32 *)person;
                                                        if ((s8)(*(s32 *)game_date + value_220 & 7) == 0 && value_221 == 2 && ((T *)*(s32 *)contract_manager_2)->find_offer(value_220, *(s32 *)(contract_3 + 4)) == 0) {
                                                            ((T *)*(s32 *)contract_manager_2)->post_contract_terms_news(contract_3);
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
                                                    value_218 = *(s8 *)(contract_3 + 68);
                                                    value_219 = value_218 + 10;
                                                    if (value_219 > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                        ((T *)contract_3)->clear_complaint(2);
                                                    } else if (value_219 < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                        ((T *)contract_3)->clear_complaint(2);
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = value_218 + 10;
                                                        ((T *)contract_3)->clear_complaint(2);
                                                    }
                                                }
                                                goto go_on_31;
                                            case 1:
                                                if (shortlist_slot != 0) {
                                                    if ((s8)(*(s8 *)(contract_3 + 69) & 2) == 0) {
                                                        if (((T *)(u32)game_date)->get_days_since(*(s32 *)(contract_3 + 37), *(s32 *)(contract_3 + 41)) >= *(s8 *)(person + 89) * 10 + 250) {
                                                            value_216 = contract_3 + 45;
                                                            if (((T *)value_216)->get_days_since(*(s32 *)game_date, game_date_second_word) > 180 && ((T *)*(s32 *)contract_manager_2)->get_player_happiness_level(person, contract_3) == 7) {
                                                                goto otherwise_3;
                                                            }
                                                            value_217 = *(s8 *)(*(s32 *)(person + 97) + 15);
                                                            if (value_217 == 20) {
                                                                if (*(s8 *)(person + 24) <= 34) {
                                                                    if (value_217 == value_217) {
                                                                        goto go_on_28;
                                                                    } else if (*(s8 *)(person + 24) <= 31) {
                                                                        goto go_on_28;
                                                                    }
                                                                }
                                                            } else if (*(s8 *)(person + 24) <= 31) {
                                                                goto go_on_28;
                                                            }
                                                            less = -(*(s8 *)(person + 91) + *(s8 *)(person + 89));
                                                            if (*(s8 *)(contract_3 + 68) > less && ((T *)value_216)->get_days_since(*(s32 *)game_date, game_date_second_word) > *(s8 *)(person + 89) * 5 + 150) {
                                                                goto go_on_31;
                                                            }
                                                            go_on_28:;
                                                            if (*(s8 *)(person + 24) < 21 && *(s8 *)(contract_3 + 61) < (s8)(*(s8 *)(person + 89) * 2 + 15) && ((T *)value_216)->get_days_since(*(s32 *)game_date, game_date_second_word) > -(*(s8 *)(person + 89) * 10) + 250) {
                                                                goto go_on_31;
                                                            }
                                                            if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract_3 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                                value_215 = ((Bits1_4 *)(shortlist_slot + 36))->field;
                                                                if (value_215 != 1) {
                                                                    if (value_215 <= 1 || value_215 > 6 || ((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 0) != 0) {
                                                                        goto go_on_31;
                                                                    }
                                                                } else if (((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, (s8)(*(s32 *)(shortlist_slot + 15) == *(s32 *)person)) != 0) {
                                                                    goto go_on_31;
                                                                }
                                                            } else {
                                                                if (*(s32 *)(contract_3 + 69) != 0) {
                                                                    value_213 = *(s8 *)(contract_3 + 68);
                                                                    value_214 = value_213 - 5;
                                                                    if (value_214 > 100) {
                                                                        *(s8 *)(contract_3 + 68) = 100;
                                                                        goto go_on_31;
                                                                    }
                                                                    if (value_214 < -100) {
                                                                        *(s8 *)(contract_3 + 68) = -100;
                                                                        goto go_on_31;
                                                                    }
                                                                    *(s8 *)(contract_3 + 68) = value_213 - 5;
                                                                    goto go_on_31;
                                                                }
                                                                ((T *)contract_3)->add_complaint(2, 0);
                                                                goto go_on_31;
                                                            }
                                                        } else {
                                                            goto go_on_31;
                                                        }
                                                    } else {
                                                        if (is_managed_by_human(*(s32 *)clubs + *(s32 *)(contract_3 + 4) * 581, 0, 1, 0, 0) == 0) {
                                                            value_211 = *(s32 *)person;
                                                            if ((*(s16 *)game_date + value_211) % 45 == 0) {
                                                                value_212 = (u8)((u8)*(s8 *)(shortlist_slot + 36) >> 1 & 15) - 1;
                                                                switch ((s32)value_212) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                    if (((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, (s8)(*(s32 *)(shortlist_slot + 15) == value_211)) != 0) {
                                                                        value_208 = *(s8 *)(contract_3 + 68);
                                                                        value_210 = value_208 + 15;
                                                                        if (value_210 > 100) {
                                                                            *(s8 *)(contract_3 + 68) = 100;
                                                                            goto skip;
                                                                        }
                                                                        if (value_210 < -100) {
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
                                                                    if (((T *)*(s32 *)contract_manager_2)->offer_new_contract(person, 0, 0, -1, 1.0, 0) != 0) {
                                                                        value_208 = *(s8 *)(contract_3 + 68);
                                                                        value_209 = value_208 + 15;
                                                                        if (value_209 > 100) {
                                                                            *(s8 *)(contract_3 + 68) = 100;
                                                                            goto skip;
                                                                        }
                                                                        if (value_209 < -100) {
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
                                                                *(s8 *)(contract_3 + 68) = value_208 + 15;
                                                            }
                                                            skip:;
                                                        }
                                                        value_207 = *(s32 *)person;
                                                        if ((s8)(value_207 & 7) == 0 && *(s32 *)(contract_3 + 69) == 2 && ((T *)*(s32 *)contract_manager_2)->find_offer(value_207, *(s32 *)(contract_3 + 4)) == 0) {
                                                            ((T *)*(s32 *)contract_manager_2)->post_contract_terms_news(contract_3);
                                                            if (*(s16 *)(player + 11) > 0x1482 && *(s8 *)(person + 87) > 5 && *(s8 *)(person + 93) < 15 && *(s8 *)(person + 92) < 15 && *(s8 *)(person + 91) < 10 && random_below(14) == 0) {
                                                                if (random_below(10) != 0) {
                                                                    add_disliked_person(person, *(s32 *)(club + 207), 1);
                                                                } else {
                                                                    add_disliked_club(person, club, 1);
                                                                }
                                                            }
                                                        }
                                                        value_205 = *(s8 *)(contract_3 + 68);
                                                        value_206 = value_205 - 10;
                                                        if (value_206 > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                            goto go_on_31;
                                                        }
                                                        if (value_206 < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                            goto go_on_31;
                                                        }
                                                        *(s8 *)(contract_3 + 68) = value_205 - 10;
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
                                            value_213 = *(s8 *)(contract_3 + 68);
                                            value_214 = value_213 - 5;
                                            if (value_214 > 100) {
                                                *(s8 *)(contract_3 + 68) = 100;
                                                goto go_on_31;
                                            }
                                            if (value_214 < -100) {
                                                *(s8 *)(contract_3 + 68) = -100;
                                                goto go_on_31;
                                            }
                                            *(s8 *)(contract_3 + 68) = value_213 - 5;
                                            goto go_on_31;
                                        }
                                        if (((Bits0_6 *)(contract_3 + 53))->field == 1) {
                                            second_contract = ((T *)*(s32 *)contract_manager_2)->find_second_contract(person);
                                            if (second_contract == 0) {
                                                offers = ((T *)all_transfers)->find_offers_for_player(person, second_contract, second_contract);
                                                if (offers == 0 && ((T *)all_transfers)->find_club_exchange_offers(person, offers) == 0 && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                    result_35 = (u16)*(s16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 47) * 365 - *(s16 *)(contract_3 + 45);
                                                    if (result_35 > random_below(100)) {
                                                        if ((s8)(*(s8 *)(contract_3 + 69) & 2) == 0) {
                                                            ((T *)contract_3)->add_complaint(2, 0);
                                                        }
                                                        value_203 = *(s8 *)(contract_3 + 68);
                                                        less = -result_35;
                                                        value_204 = less + value_203;
                                                        if (value_204 > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                            goto go_on_31;
                                                        }
                                                        if (value_204 < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                            goto go_on_31;
                                                        }
                                                        *(s8 *)(contract_3 + 68) = value_203 + less;
                                                        goto go_on_31;
                                                    }
                                                    contract_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                    goto go_on_31;
                                                }
                                            }
                                        }
                                        if ((*(s32 *)(contract_3 + 69) & 256) == 0 && *(s8 *)(person + 89) < 17) {
                                            value_202 = *(s8 *)(person + 24);
                                            if (value_202 > 25 && (value_202 < 32 || *(s32 *)(club + 83) != *(s32 *)(person + 26)) && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                value_201 = *(s32 *)(person + 97);
                                                if (*(s16 *)(value_201 + 13) > 0x109a) {
                                                    number_36 = (double)*(s16 *)(value_201 + 11);
                                                    if ((double)random_below(2000) + (double)*(s16 *)(club + 128) * 0.5 < number_36) {
                                                        number_35 = (double)*(s16 *)(*(s32 *)(person + 97) + 13);
                                                        if ((double)random_below(1000) + (double)*(s16 *)(club + 128) * 0.25 < number_35 && random_below(50) == 0) {
                                                            value_199 = (u16)*(s16 *)game_year;
                                                            value_198 = *(s16 *)game_date;
                                                            value_195 = value_199 * 365 + value_198 - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                                                            value_197 = value_199 * 365 + value_198 - *(u16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 39) * 365 - *(s16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 37);
                                                            if (value_197 < random_below(150) + 250) {
                                                                value_195 = value_197;
                                                            }
                                                            value_196 = *(u16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 47) * 365 + *(s16 *)(*(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2) + 45) - *(u16 *)game_year * 365 - *(s16 *)game_date;
                                                            if (is_foreign_player(person, *(s32 *)(club + 83), 1) != 0 && value_196 < 300) {
                                                                value_195 = value_195 + value_196 + 400;
                                                            } else if (value_196 > 600) {
                                                                value_195 = value_195 - value_196 * 10 + 0x1770;
                                                            }
                                                            value_190 = (s32)((((double)(*(s8 *)(person + 89) * 150 + 2200) - (double)*(s16 *)(player + 11) * 0.13333333333333333) + pow((double)((*(s32 *)person + random_seed) % 31), 2.0)) - pow((double)((*(s32 *)person + random_seed) % 26), 2.0));
                                                            value_191 = value_190;
                                                            if (is_favourite_club(person, club) != 0) {
                                                                value_190 = (s32)(((double)(*(s32 *)person % 6) * 0.5555555555555556 + 1.25) * (double)value_190);
                                                                value_191 = value_190;
                                                                if (value_196 > 300) {
                                                                    value_190 = (s32)(((double)(*(s32 *)person % 7) * 0.5555555555555556 + 1.25) * (double)value_190);
                                                                    value_191 = value_190;
                                                                }
                                                            }
                                                            value_194 = club_season_states;
                                                            value_193 = *(s32 *)club * 6 + value_194;
                                                            value_200 = value_193;
                                                            value_192 = *(s8 *)(value_193 + 4);
                                                            if (value_192 >= 0) {
                                                                value_190 += (*(s8 *)(person + 89) + 30) * (value_192 + 1);
                                                                value_191 = value_190;
                                                            }
                                                            if (*(s32 *)value_200 != -1 || *(s32 *)(club + 475) != -1) {
                                                                value_191 = value_190 + *(s8 *)(person + 89) * 50 + 500;
                                                                value_190 = value_191;
                                                            }
                                                            if (is_foreign_player(person, *(s32 *)(club + 83), 1) != 0) {
                                                                value_190 = (s32)((0.75 - (double)((*(s32 *)person + *(s32 *)club) % 11) * 0.05) * (double)value_191);
                                                            }
                                                            if (value_195 > 700 && value_195 >= value_190) {
                                                                value_187 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                                                                value_188 = *(s8 *)(value_187 + 68);
                                                                value_189 = value_188 - 20;
                                                                if (value_189 > 100) {
                                                                    *(s8 *)(value_187 + 68) = 100;
                                                                } else if (value_189 < -100) {
                                                                    *(s8 *)(value_187 + 68) = -100;
                                                                } else {
                                                                    *(s8 *)(value_187 + 68) = value_188 - 20;
                                                                }
                                                                ((T *)value_187)->add_complaint(256, 0);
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
                                                value_182 = *(s8 *)(contract_3 + 68);
                                                value_183 = result_34 + value_182;
                                                if (value_183 > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                    value_158 = 0;
                                                } else if (value_183 < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                    value_158 = 0;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_34 + value_182;
                                                    value_158 = 0;
                                                }
                                            } else {
                                                value_158 = 0;
                                                if (is_disliked_club(person, club) != 0) {
                                                    result_33 = random_below(-100);
                                                    value_180 = *(s8 *)(contract_3 + 68);
                                                    value_181 = result_33 + value_180;
                                                    if (value_181 > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                    } else if (value_181 < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                    } else {
                                                        *(s8 *)(contract_3 + 68) = result_33 + value_180;
                                                    }
                                                    if (*(s8 *)(contract_3 + 68) < -50) {
                                                        ((T *)contract_3)->add_complaint(64, 0);
                                                    }
                                                    value_158 = 1;
                                                }
                                            }
                                            if (is_favourite_person_of(*(s32 *)(club + 207), person) != 0) {
                                                result_32 = random_below(75);
                                                value_178 = *(s8 *)(contract_3 + 68);
                                                value_179 = result_32 + value_178;
                                                if (value_179 > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (value_179 < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_32 + value_178;
                                                }
                                            } else if (is_disliked_person_of(*(s32 *)(club + 207), person) != 0) {
                                                result_31 = random_below(-75);
                                                value_176 = *(s8 *)(contract_3 + 68);
                                                value_177 = result_31 + value_176;
                                                if (value_177 > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (value_177 < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_31 + value_176;
                                                }
                                                if (*(s8 *)(contract_3 + 68) < -50) {
                                                    ((T *)contract_3)->add_complaint(8, 0);
                                                }
                                                value_158 = 1;
                                            }
                                            disliked_people_count = count_disliked_people_at_club(person, club);
                                            if (disliked_people_count != 0) {
                                                result_30 = random_below(-(disliked_people_count * 25));
                                                value_174 = *(s8 *)(contract_3 + 68);
                                                value_175 = result_30 + value_174;
                                                if (value_175 > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (value_175 < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_30 + value_174;
                                                }
                                                value_173 = *(s32 *)(person + 101);
                                                value_158 = 1;
                                                value_158 = 1;
                                                if (value_173 != 0) {
                                                    value_172 = *(s32 *)(value_173 + 40);
                                                    if (value_172 != 0) {
                                                        value_171 = club_of(value_172);
                                                        if (value_171 == club && fn_00544520(*(s32 *)(*(s32 *)(person + 101) + 40), club) != 0) {
                                                            result_29 = random_below(*(s8 *)(person + 89) + 10);
                                                            value_169 = *(s8 *)(contract_3 + 68);
                                                            value_170 = result_29 + value_169;
                                                            if (value_170 > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                            } else if (value_170 < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(contract_3 + 68) = result_29 + value_169;
                                                            }
                                                            value_158 = 1;
                                                            if (*(s8 *)(contract_3 + 68) > 50) {
                                                                value_158 = 0;
                                                            }
                                                        }
                                                    }
                                                    value_168 = *(s32 *)(*(s32 *)(person + 101) + 44);
                                                    if (value_168 != 0) {
                                                        value_167 = club_of(value_168);
                                                        if (value_167 == club && fn_00544520(*(s32 *)(*(s32 *)(person + 101) + 44), club) != 0) {
                                                            result_28 = random_below(*(s8 *)(person + 89) + 10);
                                                            value_165 = *(s8 *)(contract_3 + 68);
                                                            value_166 = result_28 + value_165;
                                                            if (value_166 > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                            } else if (value_166 < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(contract_3 + 68) = result_28 + value_165;
                                                            }
                                                            if (*(s8 *)(contract_3 + 68) > 50) {
                                                                value_158 = 0;
                                                            }
                                                        }
                                                    }
                                                    value_164 = *(s32 *)(*(s32 *)(person + 101) + 48);
                                                    if (value_164 != 0) {
                                                        value_163 = club_of(value_164);
                                                        if (value_163 == club && fn_00544520(*(s32 *)(*(s32 *)(person + 101) + 48), club) != 0) {
                                                            result_27 = random_below(*(s8 *)(person + 89) + 10);
                                                            value_161 = *(s8 *)(contract_3 + 68);
                                                            value_162 = result_27 + value_161;
                                                            if (value_162 > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                            } else if (value_162 < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                            } else {
                                                                *(s8 *)(contract_3 + 68) = result_27 + value_161;
                                                            }
                                                            if (*(s8 *)(contract_3 + 68) > 50) {
                                                                value_158 = 0;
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
                                                value_159 = *(s8 *)(contract_3 + 68);
                                                value_160 = result_26 + value_159;
                                                if (value_160 > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (value_160 < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = result_26 + value_159;
                                                }
                                            }
                                            if (value_158 == 0) {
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
                                    value_186 = *(s8 *)(person + 87);
                                    if (value_186 > 15 && *(s8 *)(person + 93) < 6 && *(s8 *)(contract_3 + 63) > 3 || value_186 > 10 && *(s8 *)(person + 93) < 10 && *(s8 *)(contract_3 + 63) > 2 || *(s8 *)(contract_3 + 63) > 1) {
                                        ((T *)contract_3)->clear_complaint(16);
                                    }
                                }
                                if ((s8)(*(s8 *)(contract_3 + 69) & 4) != 0 && *(s32 *)(*(u8 (*)[28])(whole_frame + 24)) == 0) {
                                    value_185 = *(s8 *)(person + 87);
                                    if (value_185 > 15 && *(s8 *)(person + 93) < 6 && *(s8 *)(contract_3 + 63) > 3 || value_185 > 10 && *(s8 *)(person + 93) < 10 && *(s8 *)(contract_3 + 63) > 2 || *(s8 *)(contract_3 + 63) > 1) {
                                        ((T *)contract_3)->clear_complaint(4);
                                    }
                                }
                                if ((s8)(*(s8 *)(contract_3 + 69) & 16) != 0) {
                                    has_contract_status_flags = fn_00544520(person, 0);
                                    if (has_contract_status_flags == 0 && ((T *)all_transfers)->get_agreed_future_move(person, has_contract_status_flags) == 0 && *(s8 *)(contract_3 + 68) < -25 && *(s8 *)(contract_3 + 63) < 2 && *(s8 *)(person + 90) < 6 && random_below(*(s8 *)(person + 91) + 5) == 0) {
                                        value_184 = *(s32 *)(person + 97);
                                        if (value_184 != 0 && *(s16 *)(value_184 + 11) > 0x109a && *(s16 *)game_date % 7 + *(s32 *)person == 0) {
                                            ((T *)media_manager)->add_player_plea_news(person, 0);
                                            ((T *)contract_3)->add_concern(512);
                                        }
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x20000) != 0) {
                                    if (*(s8 *)(*(s32 *)(person + 26) + 117) == *(s8 *)(*(s32 *)(club + 83) + 117)) {
                                        ((T *)contract_3)->clear_complaint(0x20000);
                                    } else if (*(s8 *)(person + 61) == 11 && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0 && value_147 == club && *(s16 *)(*(s32 *)(person + 97) + 11) > 0x109a && (*(s16 *)game_date + *(s32 *)person) % 12 == 4 && *(s8 *)(person + 91) < random_below(5) + 5 && *(s8 *)(person + 89) < random_below(5) + 5) {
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
                                    value_157 = *&(*(s8 *)(whole_frame + 1));
                                    if (value_157 != 0) {
                                        limit_13 = *(s8 *)(person + 93) - *(s8 *)(person + 91) + 25;
                                        count_5 = 0;
                                        if (value_157 > 0) {
                                            do {
                                                value_156 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 164)) + count_5 * 4);
                                                if (value_156 != 0) {
                                                    value_155 = club_unless_5(value_156);
                                                    value_154 = club_unless_5(person);
                                                    if (value_155 == value_154) {
                                                        if (random_below(limit_13) != 0) {
                                                            value_150 = *(s8 *)(contract_3 + 68);
                                                            value_151 = value_150 - 5;
                                                            if (value_151 > 100) {
                                                                *(s8 *)(contract_3 + 68) = 100;
                                                                goto go_on_34;
                                                            }
                                                            if (value_151 < -100) {
                                                                *(s8 *)(contract_3 + 68) = -100;
                                                                goto go_on_34;
                                                            }
                                                            *(s8 *)(contract_3 + 68) = value_150 - 5;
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
                                    value_153 = *(s8 *)(*(u8 (*)[22])(whole_frame + 2));
                                    if (value_153 != 0) {
                                        count_4 = 0;
                                        if (value_153 > 0) {
                                            do {
                                                value_152 = *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 364)) + count_4 * 4);
                                                if (value_152 != 0) {
                                                    value_149 = club_unless_5(value_152);
                                                    value_148 = club_unless_5(person);
                                                    if (value_149 == value_148) {
                                                        value_145 = *(s8 *)(contract_3 + 68);
                                                        value_146 = value_145 - 5;
                                                        if (value_146 > 100) {
                                                            *(s8 *)(contract_3 + 68) = 100;
                                                            goto go_on_35;
                                                        }
                                                        if (value_146 < -100) {
                                                            *(s8 *)(contract_3 + 68) = -100;
                                                            goto go_on_35;
                                                        }
                                                        *(s8 *)(contract_3 + 68) = value_145 - 5;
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
                                if (*(s8 *)(person + 61) == 11 && *(s8 *)(person + 24) > 23 && value_147 == club) {
                                    if (*(s32 *)(club + 87) != 0 && *(s8 *)(contract_3 + 62) > 2 && *(s16 *)(player + 11) > random_below(*(s8 *)(person + 93) * 25 - *(s8 *)(person + 87) * 50 + 3250) + 4000 && ((T *)injury_manager)->get_injury_state(person) != 2) {
                                        result_24 = ((T *)discipline_manager)->check_player_suspended(person, *(s32 *)(club + 87), 1, 0);
                                        if (result_24 == 0 && ((T *)all_transfers)->get_agreed_future_move(person, result_24) != 0 && (((T *)*(s32 *)contract_manager_2)->get_player_happiness_level(person, contract_3) == 1 || ((T *)*(s32 *)contract_manager_2)->get_player_happiness_level(person, contract_3) == 2 || ((T *)*(s32 *)contract_manager_2)->get_player_happiness_level(person, contract_3) == 3) && fn_00544520(person, club) == 0 && *(s8 *)(person + 87) > 10 && (*(s16 *)game_date + *(s32 *)person) % 14 == 5) {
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
                                    value_143 = *(s8 *)(contract_3 + 68);
                                    value_144 = value_143 - 5;
                                    if (value_144 > 100) {
                                        *(s8 *)(contract_3 + 68) = 100;
                                    } else if (value_144 < -100) {
                                        *(s8 *)(contract_3 + 68) = -100;
                                    } else {
                                        *(s8 *)(contract_3 + 68) = value_143 - 5;
                                    }
                                    if (fn_00544520(person, 0) != 0 || (*(s32 *)(contract_3 + 69) & 1) == 0x10000 && random_below(*(s8 *)(person + 93)) == 0) {
                                        ((T *)contract_3)->clear_complaint(0x10000);
                                    }
                                }
                                if ((*(s32 *)(contract_3 + 69) & 0x800000) != 0) {
                                    value_141 = *(s8 *)(contract_3 + 68);
                                    value_142 = value_141 - 5;
                                    if (value_142 > 100) {
                                        *(s8 *)(contract_3 + 68) = 100;
                                    } else if (value_142 < -100) {
                                        *(s8 *)(contract_3 + 68) = -100;
                                    } else {
                                        *(s8 *)(contract_3 + 68) = value_141 - 5;
                                    }
                                    if (((T *)all_transfers)->get_agreed_future_move(person, 0) != 0) {
                                        ((T *)contract_3)->clear_complaint(0x800000);
                                    } else if (*(s32 *)person % 14 == 0 && random_below(*(s8 *)(person + 93) + 5) == 0) {
                                        ((T *)contract_3)->clear_complaint(0x800000);
                                    } else if (((T *)all_transfers)->get_agreed_future_move(person, 0) == 0) {
                                        ((T *)contract_3)->clear_complaint(0x800000);
                                        value_139 = *(s8 *)(contract_3 + 68);
                                        value_140 = value_139 + 15;
                                        if (value_140 > 100) {
                                            *(s8 *)(contract_3 + 68) = 100;
                                        } else if (value_140 < -100) {
                                            *(s8 *)(contract_3 + 68) = -100;
                                        } else {
                                            *(s8 *)(contract_3 + 68) = value_139 + 15;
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
                                    value_138 = *(s8 *)(contract_3 + 79);
                                    if ((u8)(value_138 & 15) < 10) {
                                        ((Bits0_4 *)(contract_3 + 79))->field = value_138 + 1;
                                    }
                                    value_137 = ((Bits0_4 *)(contract_3 + 79))->field;
                                    if (value_137 == 1) {
                                        ((T *)player_stats)->add_language_record(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                                    } else if (value_137 <= 10) {
                                        ((T *)player_stats)->improve_language(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                                    }
                                } else {
                                    value_136 = *(s32 *)(club + 83);
                                    if (value_136 != *(s32 *)(person + 26) && value_136 != *(s32 *)(person + 30) && *(s8 *)(person + 86) < 10 && random_below(30) == 0) {
                                        value_129 = (u16)*(s16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(contract_3 + 39) * 365 - *(s16 *)(contract_3 + 37);
                                        if (*(s16 *)(player + 13) > 0x1b58) {
                                            value_134 = *(s32 *)(person + 26);
                                            if (*(s32 *)(*(s32 *)(club + 83) + 113) == *(s32 *)(value_134 + 113)) {
                                                goto go_on_38;
                                            }
                                        }
                                        value_134 = *(s32 *)(person + 26);
                                        value_135 = *(s32 *)(value_134 + 113);
                                        value_130 = value_129;
                                        if (value_135 != 0) {
                                            value_130 = value_129;
                                            if (*(s32 *)value_135 != EUROPE) {
                                                go_on_38:;
                                                value_129 = value_129 / 2;
                                                value_130 = value_129;
                                            }
                                        }
                                        if (closest_teammate != 0 && (s32)((Person *)closest_teammate)->nation == value_134) {
                                            value_129 = (s32)((double)value_129 * 0.8);
                                            value_130 = value_129;
                                        }
                                        if (*(s8 *)(value_134 + 117) != *(s8 *)(*(s32 *)(club + 83) + 117) && value_130 > *(s8 *)(person + 86) * 20 + *(s8 *)(person + 91) * 50 + *(s8 *)(person + 89) * 50 + *(s32 *)person % 200 - *(s8 *)(person + 24) * 20 + 800) {
                                            value_133 = *(s32 *)(contract_3 + 69);
                                            if ((value_133 & 0x20000) == 0 && (s8)(value_133 & 32) == 0) {
                                                value_131 = *(s8 *)(contract_3 + 68);
                                                value_132 = value_131 - 5;
                                                if (value_132 > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                    ((T *)contract_3)->add_complaint(0x20000, 0);
                                                } else if (value_132 < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                    ((T *)contract_3)->add_complaint(0x20000, 0);
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = value_131 - 5;
                                                    ((T *)contract_3)->add_complaint(0x20000, 0);
                                                }
                                            }
                                        } else if (value_130 > 50 && value_130 < 500) {
                                            value_126 = *(s8 *)(contract_3 + 68);
                                            if (((double)((u8)(*(s8 *)(contract_3 + 79) & 15) * (u8)(*(s8 *)(contract_3 + 79) & 15) * 15) + (double)value_126 * 1.5) - (double)value_129 < -150.0) {
                                                if ((s8)(*(s8 *)(contract_3 + 69) & 32) == 0) {
                                                    value_128 = value_126 - 50;
                                                    if (value_128 > 100) {
                                                        *(s8 *)(contract_3 + 68) = 100;
                                                        ((T *)contract_3)->add_complaint(32, 0);
                                                        goto go_on_41;
                                                    }
                                                    if (value_128 < -100) {
                                                        *(s8 *)(contract_3 + 68) = -100;
                                                        ((T *)contract_3)->add_complaint(32, 0);
                                                        goto go_on_41;
                                                    }
                                                    *(s8 *)(contract_3 + 68) = value_126 - 50;
                                                    ((T *)contract_3)->add_complaint(32, 0);
                                                    goto go_on_41;
                                                }
                                                value_127 = value_126 - 10;
                                                if (value_127 > 100) {
                                                    *(s8 *)(contract_3 + 68) = 100;
                                                } else if (value_127 < -100) {
                                                    *(s8 *)(contract_3 + 68) = -100;
                                                } else {
                                                    *(s8 *)(contract_3 + 68) = value_126 - 10;
                                                }
                                                if (((T *)awol_manager)->is_person_awol(person, 0) == 0 && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0 && *(s8 *)(person + 89) < 5 && random_below(12) == 0 && random_below(*(s8 *)(person + 90)) == 0) {
                                                    value_125 = *(s32 *)(person + 97);
                                                    if (value_125 != 0 && *(s16 *)(value_125 + 11) > 3250 && *(s8 *)(contract_3 + 68) < -50) {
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
                            value_124 = *(s8 *)(contract_3 + 79);
                            if ((u8)(value_124 & 15) < 10) {
                                ((Bits0_4 *)(contract_3 + 79))->field = value_124 + 1;
                            }
                            value_123 = ((Bits0_4 *)(contract_3 + 79))->field;
                            if (value_123 == 1) {
                                ((T *)player_stats)->add_language_record(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                            } else if (value_123 <= 10) {
                                ((T *)player_stats)->improve_language(person, *(s8 *)(*(s32 *)(club + 83) + 119), 1, 1);
                            }
                        }
                        if (club != 0) {
                            if (*(s8 *)(person + 61) != 5) {
                                *(s16 *)(*(s32 *)(person + 105) + 10) = (s32)((double)(s16)((*(s16 *)(club + 128) + *(s16 *)(*(s32 *)(person + 105) + 4) * 50) / 2) * 0.05 + (double)*(s16 *)(*(s32 *)(person + 105) + 10) * 0.95);
                                if (*(s8 *)(person + 24) < 40) {
                                    if (random_below(4) != 0) {
                                        value_122 = *(s16 *)(*(s32 *)(person + 105) + 4) - random_below(3);
                                        *(s16 *)(*(s32 *)(person + 105) + 4) = value_122 + random_below(6);
                                    } else {
                                        value_121 = *(s16 *)(*(s32 *)(person + 105) + 4) - random_below(6);
                                        *(s16 *)(*(s32 *)(person + 105) + 4) = value_121 + random_below(6);
                                    }
                                    value_119 = *(s32 *)(person + 105);
                                    value_118 = *(s16 *)(value_119 + 6);
                                    if (*(s16 *)(value_119 + 4) > value_118) {
                                        *(s16 *)(value_119 + 4) = value_118;
                                        balance_staff_attributes(person);
                                    } else {
                                        balance_staff_attributes(person);
                                    }
                                } else if (random_below(20) == 0) {
                                    value_120 = *(s16 *)(*(s32 *)(person + 105) + 4) - random_below(6);
                                    *(s16 *)(*(s32 *)(person + 105) + 4) = value_120 + random_below(6);
                                    value_119 = *(s32 *)(person + 105);
                                    value_118 = *(s16 *)(value_119 + 6);
                                    if (!(*(s16 *)(value_119 + 4) <= value_118)) {
                                        *(s16 *)(value_119 + 4) = value_118;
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
                        value_110 = *(u16 *)game_year * 365 + *(s16 *)game_date - *(u16 *)(person + 64) * 365 - *(s16 *)(person + 62);
                        value_117 = *(u8 *)(person + 34) * 2 + 60;
                        if (value_110 > value_117) {
                            if (player != 0 && value_110 < 525) {
                                result_22 = random_below(value_110 - value_117);
                                if (*(u8 *)(person + 34) > random_below(30)) {
                                    result_22 = (s16)result_22 / 2;
                                }
                                if ((s16)result_22 > 0) {
                                    value_115 = (s16)result_22;
                                    number_33 = (double)*(s16 *)(player + 5) * 12.5;
                                    number_34 = (double)(*(s16 *)(player + 11) - value_115);
                                    if (number_33 <= number_34) {
                                        number_33 = number_34;
                                    }
                                    value_116 = (s32)number_33;
                                    *(s16 *)(player + 11) = value_116;
                                    number_31 = (double)*(s16 *)(player + 5) * 12.5;
                                    number_32 = (double)(value_116 - value_115);
                                    if (number_31 <= number_32) {
                                        number_31 = number_32;
                                    }
                                    *(s16 *)(player + 9) = (s32)number_31;
                                    value_114 = *(s16 *)(player + 11) - value_115;
                                    value_111 = value_114;
                                    value_113 = *(s16 *)(player + 5) * 5;
                                    value_112 = value_113;
                                    if (value_113 > value_114) {
                                        value_111 = value_112;
                                    }
                                    *(s16 *)(player + 13) = value_111;
                                }
                            }
                            if (*(s32 *)(person + 105) != 0 && *(s32 *)(person + 36) == 0 && value_110 > 360 && value_110 < 525) {
                                limit_12 = (s32)((double)random_below(value_110 - 360) * 0.25);
                                value_97 = limit_12;
                                if (*(s8 *)(*(s32 *)(person + 26) + 284) == 0) {
                                    result_21 = random_below((s16)limit_12);
                                    value_97 = result_21;
                                    value_95 = result_21;
                                } else {
                                    value_95 = limit_12;
                                }
                                if (*(u8 *)(person + 34) > random_below(30)) {
                                    value_96 = value_97 / 2;
                                    value_97 = value_96;
                                    value_95 = value_96;
                                }
                                if (value_97 > 0) {
                                    value_108 = *(s32 *)(person + 105);
                                    value_94 = (s16)value_95 / 2;
                                    value_107 = *(s16 *)(value_108 + 10) - value_94;
                                    value_106 = value_107;
                                    value_109 = *(s16 *)(value_108 + 4) * 35;
                                    value_105 = value_109;
                                    if (value_109 <= value_107) {
                                        value_105 = value_106;
                                    }
                                    *(s16 *)(value_108 + 10) = value_105;
                                    value_103 = *(s32 *)(person + 105);
                                    value_102 = *(s16 *)(value_103 + 10) - value_94;
                                    value_101 = value_102;
                                    value_104 = *(s16 *)(value_103 + 4) * 35;
                                    value_100 = value_104;
                                    if (value_104 <= value_102) {
                                        value_100 = value_101;
                                    }
                                    *(s16 *)(value_103 + 8) = value_100;
                                    value_98 = *(s32 *)(person + 105);
                                    value_93 = *(s16 *)(value_98 + 10) - value_94;
                                    value_92 = value_93;
                                    value_99 = *(s16 *)(value_98 + 4) * 5;
                                    value_91 = value_99;
                                    if (value_99 <= value_93) {
                                        value_91 = value_92;
                                    }
                                    *(s16 *)(value_98 + 12) = value_91;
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
                                value_90 = injury_manager;
                                if (value_90 != 0) {
                                    current_injury_2 = ((T *)value_90)->get_current_injury(person);
                                    if (current_injury_2 == 0 && ((T *)awol_manager)->is_person_awol(person, current_injury_2) == 0) {
                                        result_19 = random_below(*(s8 *)(player + 52));
                                        value_89 = 1;
                                        if (result_19 >= 1) {
                                            value_89 = result_19;
                                        }
                                        result_20 = random_below(40);
                                        value_88 = result_20 * 100 / value_89;
                                        value_87 = (u16)((T *)injury_manager)->get_condition(person, 0) - value_88;
                                        ((T *)injury_manager)->add_player_fatigue(person, value_87, 0);
                                        if ((s16)value_88 >= random_below(750) + 1000 && (s16)value_87 <= 0x1f40 && ((T *)competition_manager)->get_international_duty_team(person, (u32)game_date, club, 0, 0) == 0) {
                                            ((T *)awol_manager)->record_discipline_offence(person, *(s32 *)(person + 57));
                                        }
                                    }
                                }
                            }
                        }
                        value_85 = *(s32 *)person % 365;
                        value_84 = (value_85 + 120) % 365;
                        value_83 = value_84 + 120;
                        value_86 = *(s32 *)game_date;
                        if ((s16)value_86 == value_85 || (s16)value_86 == value_84 || (s16)value_86 == (s16)(value_83 % 365)) {
                            club_2 = *(s32 *)(person + 57);
                            value_18 = *(s32 *)(person + 57);
                            value_33 = *(s32 *)(person + 57);
                            club_3 = *(s32 *)(person + 57);
                            club_4 = *(s32 *)(person + 57);
                            value_45 = *(s32 *)(person + 57);
                            value_48 = *(s32 *)(person + 57);
                            value_49 = *(s32 *)(person + 57);
                            value_68 = *(s32 *)(person + 57);
                            club_5 = *(s32 *)(person + 57);
                            result_12 = 0;
                            if (g_009cd236 != 0) {
                                memory_2 = allocate(player_count * 2);
                                g_00ae2d20 = memory_2;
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
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                } else {
                                    value_82 = players;
                                    count_3 = 0;
                                    if (player_count > 0) {
                                        value_80 = value_82 + 5;
                                        do {
                                            value_81 = value_80 + 70;
                                            *(s16 *)(memory_2 + count_3 * 2) = *(s16 *)value_80;
                                            memory_2 = g_00ae2d20;
                                            count_3++;
                                            value_80 = value_81;
                                        } while (count_3 < player_count);
                                    }
                                    fn_00945333(memory_2, player_count, 2, (u32)compare_first_shorts);
                                    memory = allocate(player_count * 4);
                                    g_00ae2d24 = memory;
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
                                        do_nothing_finland_awards();
                                        exit_program(-1);
                                    } else {
                                        value_79 = players;
                                        count_2 = 0;
                                        if (player_count > 0) {
                                            while (1) {
                                                *(s32 *)(memory + count_2 * 4) = value_79;
                                                count_2++;
                                                value_79 += 70;
                                                if (count_2 >= player_count) {
                                                    break;
                                                }
                                                memory = g_00ae2d24;
                                            }
                                        }
                                        person = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                        g_009cd236 = 0;
                                        club_5 = value_68;
                                    }
                                }
                            }
                            average_rating = ((T *)player_stats)->fn_005d5a60(0);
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
                                value_9 = *(s8 *)(person + 24);
                                value_10 = 31;
                                if (*(s8 *)(player_2 + 21) >= 15) {
                                    value_10 = 28;
                                } else if (*(s8 *)(player_2 + 20) >= 15) {
                                    value_10 = 28;
                                } else if (*(s8 *)(player_2 + 19) >= 15) {
                                    value_10 = 29;
                                } else if (*(s8 *)(player_2 + 18) >= 15) {
                                    value_10 = 30;
                                }
                                if (*(s8 *)(player_2 + 15) == 20) {
                                    value_10 = 33;
                                } else if (*(s8 *)(player_2 + 16) >= 15 || *(s8 *)(player_2 + 17) != 0) {
                                    value_10 = 31;
                                }
                                if (random_below(10) == 0) {
                                    value_77 = 25;
                                    value_78 = value_9;
                                    if (value_9 < 25) {
                                        if (*(s8 *)(person + 87) < 20 && random_below(3) == 0) {
                                            value_76 = *(s8 *)(person + 87) + 1;
                                            goto go_on_44;
                                        }
                                        value_77 = 25;
                                        value_78 = value_9;
                                    }
                                    if (value_78 > value_77 && *(s8 *)(person + 87) > 1 && random_below(3) == 0) {
                                        value_76 = *(s8 *)(person + 87) - 1;
                                        go_on_44:;
                                        *(s8 *)(person + 87) = value_76;
                                    }
                                    if (random_below(4) == 0) {
                                        value_75 = person + 89;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)value_75 < 20) {
                                                *(s8 *)(person + 89) = *(s8 *)value_75 + 1;
                                            } else {
                                                add_favourite_club(person, club_5, random_below(2));
                                            }
                                        } else if (*(s8 *)value_75 > 1) {
                                            *(s8 *)(person + 89) = *(s8 *)value_75 - 1;
                                        } else {
                                            remove_favourite_club(person, club_5);
                                        }
                                    }
                                    if (random_below(4) == 0) {
                                        value_74 = person + 88;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)value_74 < 20) {
                                                value_73 = *(s8 *)value_74 + 1;
                                                *(s8 *)(person + 88) = value_73;
                                            }
                                        } else if (*(s8 *)value_74 > 1) {
                                            value_73 = *(s8 *)value_74 - 1;
                                            *(s8 *)(person + 88) = value_73;
                                        }
                                    }
                                    if (random_below(4) == 0) {
                                        value_70 = person + 90;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)value_70 < 20) {
                                                value_72 = *(s32 *)(person + 97);
                                                if (value_72 != 0 && value_9 > 22 && *(s8 *)(person + 91) > 10 && *(s8 *)value_70 < 10 && *(s16 *)(value_72 + 11) > 0x1a5e) {
                                                    value_69 = *(s8 *)value_70 + 2;
                                                    *(s8 *)(person + 90) = value_69;
                                                } else if (*(s8 *)(person + 91) > 5) {
                                                    value_69 = *(s8 *)value_70 + 1;
                                                    *(s8 *)(person + 90) = value_69;
                                                }
                                            }
                                        } else if (*(s8 *)value_70 > 1) {
                                            if (*(s8 *)value_70 > 2 && value_9 < 21) {
                                                value_71 = *(s32 *)(person + 97);
                                                if (value_71 != 0 && *(s16 *)(value_71 + 11) > 0x1482) {
                                                    value_69 = *(s8 *)value_70 - 2;
                                                    *(s8 *)(person + 90) = value_69;
                                                    goto go_on_48;
                                                }
                                            }
                                            if (*(s8 *)(person + 91) < 15) {
                                                value_69 = *(s8 *)value_70 - 1;
                                                *(s8 *)(person + 90) = value_69;
                                            }
                                        }
                                    }
                                    go_on_48:;
                                    if (random_below(4) == 0) {
                                        value_65 = person + 91;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)value_65 < 20) {
                                                if (*(s8 *)value_65 < 10 && value_9 > 28) {
                                                    value_64 = *(s8 *)value_65 + 2;
                                                } else {
                                                    value_64 = *(s8 *)value_65 + 1;
                                                }
                                            } else {
                                                goto go_on_50;
                                            }
                                        } else if (*(s8 *)value_65 > 1) {
                                            if (club_5 != 0) {
                                                value_67 = *(s32 *)(person + 97);
                                                if (value_67 != 0 && *(s8 *)value_65 > 2 && value_9 < 23) {
                                                    value_66 = *(s16 *)(value_67 + 11);
                                                    if (value_66 > 0x109a && *(s16 *)(club_5 + 128) < value_66) {
                                                        value_64 = *(s8 *)value_65 - 2;
                                                    } else {
                                                        value_64 = *(s8 *)value_65 - 1;
                                                    }
                                                } else {
                                                    value_64 = *(s8 *)value_65 - 1;
                                                }
                                            } else {
                                                value_64 = *(s8 *)value_65 - 1;
                                            }
                                        } else {
                                            goto go_on_50;
                                        }
                                        *(s8 *)(person + 91) = value_64;
                                    }
                                    go_on_50:;
                                    if (random_below(4) == 0) {
                                        value_63 = person + 93;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)value_63 < 20) {
                                                value_62 = *(s8 *)value_63 + 1;
                                                *(s8 *)(person + 93) = value_62;
                                            }
                                        } else if (*(s8 *)value_63 > 1) {
                                            value_62 = *(s8 *)value_63 - 1;
                                            *(s8 *)(person + 93) = value_62;
                                        }
                                    }
                                    if (random_below(4) == 0) {
                                        value_61 = person + 92;
                                        if (random_below(2) == 0) {
                                            if (*(s8 *)value_61 < 20) {
                                                value_60 = *(s8 *)value_61 + 1;
                                                *(s8 *)(person + 92) = value_60;
                                            }
                                        } else if (*(s8 *)value_61 > 1) {
                                            value_60 = *(s8 *)value_61 - 1;
                                            *(s8 *)(person + 92) = value_60;
                                        }
                                    }
                                }
                                number = (double)((s8)value_10 - value_9);
                                result_4 = number;
                                if (number > 0.0) {
                                    result_4 = result_4 * 0.25;
                                }
                                if (result_4 < 0.0) {
                                    if (random_below(*(s8 *)(player_2 + 52)) > 14) {
                                        result_4 = (double)random_below((s32)(result_4 * 10.0)) * 0.10000000149011612;
                                    }
                                    if (value_9 > 45) {
                                        value_59 = 1;
                                        *(s16 *)(player_2 + 11) = 1;
                                        *(s16 *)(player_2 + 9) = 1;
                                    } else {
                                        if (value_9 > 41) {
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
                                        value_59 = (s32)number_28;
                                    }
                                    *(s16 *)(player_2 + 13) = value_59;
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
                                if (value_9 < 22) {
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
                                value_8 = (s32)((((number_12 + number_10) + number_2) + result_4) + 7.0);
                                value_32 = (s32)(((double)number_10 + result_4) + 6.5);
                                if ((s16)value_8 > 12) {
                                    value_8 = 12;
                                } else if ((s16)value_8 < 0) {
                                    value_8 = 0;
                                }
                                if ((s16)value_32 > 12) {
                                    value_32 = 12;
                                } else if ((s16)value_32 < 0) {
                                    value_32 = 0;
                                }
                                value_31 = *(s16 *)((u32)g_009cd21c + (s16)value_32 * 2);
                                result_3 = (u16)*(s16 *)((u32)g_009cd21c + (s16)value_8 * 2);
                                limit_7 = -8;
                                if (value_31 >= -8) {
                                    limit_7 = value_31;
                                }
                                value_58 = -random_below(1000) - 500;
                                if (((T *)injury_manager)->get_jadedness(*(s32 *)person) < value_58) {
                                    if (value_9 <= 28) {
                                        if (value_9 > 24) {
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
                                                if (value_9 < 19) {
                                                    if ((s16)result_3 < -8) {
                                                        result_3 = -8;
                                                    }
                                                } else if (value_9 < 23) {
                                                    if ((s16)result_3 < -5) {
                                                        result_3 = -5;
                                                    }
                                                } else if (value_9 < 30) {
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
                                value_57 = injury_manager;
                                value_51 = 0;
                                if (value_57 != 0) {
                                    value_51 = 0;
                                    if (((T *)value_57)->get_current_injury(person) != 0) {
                                        value_51 = 0;
                                        if (random_below(((PlayerInjury *)(((T *)injury_manager)->get_current_injury(person)))->field_2c) > 30) {
                                            result_3 = random_below(-5);
                                            if (random_below(10) == 0) {
                                                result_12 -= random_below(2);
                                            }
                                            value_51 = 1;
                                        }
                                    }
                                }
                                if ((s16)result_3 > 0) {
                                    if (club_2 == 0) {
                                        value_6 = (s32)((double)(s16)result_3 * 0.2);
                                        result_3 = value_6;
                                    } else {
                                        value_12 = *(s8 *)(club_2 + 127);
                                        if (value_12 != 0) {
                                            number_17 = (double)value_12 * 0.03759398496240601;
                                        } else {
                                            number_17 = (double)*(s16 *)(club_2 + 128) * 7.518796992481203e-05;
                                        }
                                        number_16 = (number_17 + 0.75) * 0.5;
                                        if (is_managed_by_human(club_2, 1, 1, 0, 0) == 0) {
                                            value_14 = *(s32 *)(club_2 + 207);
                                            if (value_14 != 0) {
                                                value_13 = *(s32 *)(value_14 + 105);
                                                if (value_13 != 0) {
                                                    number_15 = ((double)*(s8 *)(value_13 + 34) * 0.03759398496240601 + 0.75) * number_16;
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
                                        value_15 = *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 4);
                                        count = -1;
                                        value_17 = 255;
                                        do {
                                            if (count == -1) {
                                                value_15 = *(s32 *)(club_2 + 211);
                                            } else {
                                                value_16 = *(s32 *)(club_2 + count * 4 + 415);
                                                if (value_16 != 0) {
                                                    value_15 = value_16;
                                                }
                                            }
                                            if (value_15 != 0) {
                                                staff_2 = *(s32 *)(value_15 + 105);
                                                if (staff_2 != 0) {
                                                    value_56 = *(s32 *)(person + 97);
                                                    if (value_56 != 0) {
                                                        if (*(s8 *)(value_56 + 15) == 20) {
                                                            result_5 = scale_staff_attribute(staff_2, *(s8 *)(staff_2 + 17));
                                                        } else {
                                                            result_5 = scale_staff_attribute(staff_2, *(s8 *)(staff_2 + 16));
                                                        }
                                                        if (scale_staff_attribute(*(s32 *)(value_15 + 105), *(s8 *)(*(s32 *)(value_15 + 105) + 27)) > 15) {
                                                            result_5 += random_below(3);
                                                        }
                                                        if (*(s8 *)(person + 91) < 6) {
                                                            value_55 = *(s8 *)(*(s32 *)(value_15 + 105) + 20);
                                                            if (value_55 < 6) {
                                                                result_5 += (-1 - random_below(5));
                                                            } else if (value_55 < 15) {
                                                                result_5--;
                                                            }
                                                        }
                                                        if (*(s8 *)(person + 90) < 6) {
                                                            staff = *(s32 *)(value_15 + 105);
                                                            if (*(s8 *)(staff + 20) > 10) {
                                                                if (scale_staff_attribute(staff, *(s8 *)(staff + 25)) < 6) {
                                                                    result_5 += (-1 - random_below(5));
                                                                } else if (scale_staff_attribute(*(s32 *)(value_15 + 105), *(s8 *)(*(s32 *)(value_15 + 105) + 25)) < 15) {
                                                                    result_5--;
                                                                }
                                                            }
                                                        }
                                                    } else {
                                                        result_5 = 5;
                                                    }
                                                    if (value_9 < 20) {
                                                        number_18 = (double)(result_5 + *(s8 *)(*(s32 *)(value_15 + 105) + 34) * 2) * 0.33;
                                                    } else if (value_9 < 23) {
                                                        number_18 = (double)(*(s8 *)(*(s32 *)(value_15 + 105) + 34) + result_5 * 2) * 0.33;
                                                    } else {
                                                        number_18 = (double)result_5;
                                                    }
                                                    count = value_17;
                                                    number_14 = (number_18 * 0.018796992481203006 + 0.875) * number_14;
                                                    club_2 = value_18;
                                                }
                                            }
                                            count++;
                                            value_17 = (u8)count;
                                        } while (count < 5);
                                        value_19 = *(s32 *)(club_2 + 87);
                                        *(s32 *)((*(u8 (*)[28])(whole_frame + 24)) + 4) = value_15;
                                        if (value_19 != 0) {
                                            number_20 = (double)*(s16 *)(value_19 + 105) * 0.03257328990228013;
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
                                        value_7 = (s16)result_3;
                                        value_11 = (s16)(s32)((double)value_7 * number_13);
                                        value_6 = value_7 - 5;
                                        if (value_6 <= value_11) {
                                            value_6 = value_7 + 5;
                                            if (value_6 >= value_11) {
                                                value_6 = value_11;
                                            }
                                        }
                                        if ((s16)value_6 < 2) {
                                            result_3 = 2;
                                        } else {
                                            result_3 = 25;
                                            if (!((s16)value_6 > 25)) {
                                                result_3 = value_6;
                                            }
                                        }
                                    }
                                }
                                if (value_9 < *(s32 *)person % 4 + 24 && (s16)result_3 < 0 && random_below(*(s8 *)(person + 91)) != 0) {
                                    result_3 = random_below((s16)result_3);
                                } else {
                                    if (value_9 < 30) {
                                        limit_10 = *(s8 *)(person + 91);
                                        if (limit_10 > 10) {
                                            result_18 = random_below(limit_10);
                                            if (result_18 > random_below(200)) {
                                                value_20 = random_below(20) + result_3;
                                                value_54 = 25;
                                                if (value_20 <= 25) {
                                                    value_54 = value_20;
                                                }
                                                result_3 = (s16)result_3;
                                                if (result_3 > value_54) {
                                                    goto go_on_57;
                                                }
                                                if (value_20 > 25) {
                                                    result_3 = 25;
                                                    goto go_on_57;
                                                }
                                                result_3 = (u16)value_20;
                                                goto go_on_57;
                                            }
                                        }
                                    }
                                    if (value_9 > *(s32 *)person % 4 + 26) {
                                        value_53 = *(s8 *)(person + 91);
                                        if (value_53 < 6 && random_below(value_53 + 6) == 0 && random_below(*(s8 *)(person + 91) + 6) == 0) {
                                            value_5 = result_3 - random_below(20);
                                            value_52 = -25;
                                            if (value_5 >= -25) {
                                                value_52 = value_5;
                                            }
                                            result_3 = (s16)result_3;
                                            if (result_3 >= value_52) {
                                                if (value_5 < -25) {
                                                    result_3 = -25;
                                                } else {
                                                    result_3 = (u16)value_5;
                                                }
                                            }
                                        }
                                    }
                                }
                                go_on_57:;
                                if (value_9 < 30 && value_51 == 0 && club_2 != 0) {
                                    value_50 = injury_manager;
                                    if (value_50 != 0 && ((T *)value_50)->get_jadedness(*(s32 *)person) > 1050 && (s16)result_3 < 0) {
                                        value_4 = *(s16 *)(player_2 + 5);
                                        if ((double)(s16)result_3 * -1.0 > (double)value_4 * 0.05) {
                                            result_3 = (s32)((double)-value_4 * 0.05);
                                            if ((s16)result_3 >= -1) {
                                                result_3 = -1;
                                            }
                                        }
                                    }
                                }
                                limit_5 = (s16)result_3;
                                value_41 = *(s16 *)(player_2 + 5);
                                *(s16 *)(player_2 + 5) += random_below(limit_5);
                                value_46 = *(s16 *)(player_2 + 5);
                                if (club_2 != 0) {
                                    value_47 = *(s32 *)(value_48 + 87);
                                    if (value_47 != 0 && *(s16 *)(value_49 + 128) + *(s16 *)(value_47 + 105) * 500 < 0x2ee0 && value_46 > value_41 && random_below(5) != 0) {
                                        value_44 = (s32)((pow((double)*(s16 *)(*(s32 *)(value_45 + 87) + 105), 2.0) * 25.0 + (double)*(s16 *)(value_45 + 128)) * 0.01);
                                        value_43 = *(s16 *)(player_2 + 5);
                                        if (value_43 > value_44) {
                                            value_42 = (s32)((double)value_44 * 0.1) - (s32)((double)value_43 * -0.9);
                                            *(s16 *)(player_2 + 5) = value_42;
                                            if (value_42 < value_41) {
                                                *(s16 *)(player_2 + 5) = value_41;
                                            }
                                        }
                                    }
                                }
                                value_40 = *(s16 *)(player_2 + 5);
                                if (value_40 - value_41 > random_below(20) && value_40 > 80) {
                                    if (club_3 != 0 && ((T *)news_manager)->fn_007875e0(club_4) != 0 && *(u8 *)(*(s32 *)person * 79 + person_contract_index + 10) < 10 && *(s32 *)(club_3 + 211) != 0) {
                                        value_39 = injury_manager;
                                        if (value_39 != 0) {
                                            current_injury = ((T *)value_39)->get_current_injury(person);
                                            if (current_injury == 0 && ((T *)awol_manager)->is_person_awol(person, current_injury) == 0) {
                                                contract_2 = ((T *)*(s32 *)contract_manager_2)->find_contract_with_club(person, club_4);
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
                                    club_3 = value_33;
                                }
                                value_38 = *(s16 *)(player_2 + 7);
                                if (*(s16 *)(player_2 + 5) > value_38) {
                                    *(s16 *)(player_2 + 5) = value_38;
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
                                    value_37 = *(s8 *)(player_2 + 67);
                                    if (value_37 > 0 && value_37 < 100) {
                                        number_23 = (double)value_37 * 1.1;
                                        number_24 = (double)(value_37 + 5);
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
                                        value_36 = *(s8 *)(player_2 + 57);
                                        if (value_36 < 100) {
                                            number_21 = (double)value_36 * 1.1;
                                            number_22 = (double)(value_36 + 5);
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
                                        value_35 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 6);
                                        *(s8 *)(player_2 + 44) = result_15;
                                        value_34 = *(s8 *)(((T *)training_manager)->get_person_training_record(value_35) + 3) * 16;
                                        if (value_34 >> 4 > random_below(4) + 3) {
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
                                value_21 = *(s8 *)(person_2 + 24);
                                if (value_21 >= 30) {
                                    if (value_21 > 37) {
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
                                        value_30 = *(s8 *)(player_2 + 46);
                                        if (value_30 > 15) {
                                            result_6 = random_below(3);
                                            *(s8 *)(player_2 + 46) -= result_6;
                                        } else if (value_30 > 5 && random_below(3) == 0) {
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
                                        value_29 = *(s8 *)(player_2 + 60);
                                        if (value_29 > 7) {
                                            *(s8 *)(player_2 + 60) -= random_below(3);
                                        } else if (value_29 > 4 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 60) -= 1;
                                        }
                                        value_28 = *(s8 *)(player_2 + 61);
                                        if (value_28 <= 7) {
                                            if (!(value_28 <= 4)) {
                                                if (random_below(3) == 0) {
                                                    *(s8 *)(player_2 + 61) -= 1;
                                                }
                                            }
                                        } else {
                                            *(s8 *)(player_2 + 61) -= random_below(3);
                                        }
                                    } else if (value_21 > 34) {
                                        if (*(s8 *)(player_2 + 20) == 20 || *(s8 *)(player_2 + 21) == 20) {
                                            limit_2 = *(s16 *)(player_2 + 5);
                                            if (limit_2 > 50 && random_below(limit_2) > *(s8 *)(person_2 + 91) + *(s8 *)(player_2 + 60) + 10) {
                                                *(s16 *)(player_2 + 5) -= random_below(10);
                                            }
                                        }
                                        value_27 = *(s8 *)(player_2 + 46);
                                        if (value_27 > 17 || value_27 > 10 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 46) -= random_below(2);
                                        }
                                        value_26 = *(s8 *)(player_2 + 27);
                                        if (value_26 > 15) {
                                            *(s8 *)(player_2 + 27) -= random_below(3);
                                        } else if (value_26 > 5 && random_below(3) == 0) {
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
                                        value_25 = *(s8 *)(player_2 + 60);
                                        if (value_25 > 15) {
                                            *(s8 *)(player_2 + 60) -= random_below(3);
                                        } else if (value_25 > 8 && random_below(3) == 0) {
                                            *(s8 *)(player_2 + 60) -= 1;
                                        }
                                        value_24 = *(s8 *)(player_2 + 61);
                                        if (value_24 > 15) {
                                            *(s8 *)(player_2 + 61) -= random_below(3);
                                        } else if (!(value_24 <= 10)) {
                                            if (random_below(3) == 0) {
                                                *(s8 *)(player_2 + 61) -= 1;
                                            }
                                        }
                                    } else {
                                        if (value_21 > 32) {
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
                                            value_23 = *(s8 *)(player_2 + 27);
                                            if (value_23 > 15) {
                                                *(s8 *)(player_2 + 27) -= random_below(2);
                                            } else if (value_23 > 10 && random_below(3) == 0) {
                                                *(s8 *)(player_2 + 27) -= 1;
                                            }
                                            value_22 = *(s8 *)(player_2 + 54);
                                            if (value_22 > 15) {
                                                *(s8 *)(player_2 + 54) -= random_below(2);
                                            } else if (value_22 > 10 && random_below(3) == 0) {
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
                                        if (value_21 > 29) {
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
                            value_3 = *(s32 *)((*(u8 (*)[22])(whole_frame + 2)) + 2);
                            if ((value_3 != 0 && ((T *)value_3)->get_dword_45() != 0 || fn_00544520(person, 0) != 0) && random_below(17) == 0) {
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
            fn_00945333(g_00ae2d24, player_count, 4, (u32)compare_by_two_shorts);
            for (i = 0; i < player_count; i++) {
                *(s16 *)(*(s32 *)(g_00ae2d24 + i * 4) + 5) = *(s16 *)(g_00ae2d20 + i * 2);
                value_2 = *(s32 *)(g_00ae2d24 + i * 4);
                value = *(s16 *)(value_2 + 7);
                if (*(s16 *)(value_2 + 5) > value) {
                    *(s16 *)(value_2 + 5) = value;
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
u32 Game::get_dword_45()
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
    s8 init_flags = g_00ae2c89;
    if ((s8)(init_flags & 1) == 0) {
        g_00ae2c89 = init_flags | 1;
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
    } while ((s32)pointer < (s32)g_00b6474d);
    s32 step = 0;
    if (step_total >= 10 && is_game_in_progress != 0) {
        format_text(frame.out, updating_data_text);
        screens.send_message_packet(frame.out, 0, step_total, -1);
    }
    for (s32 entry = 0; entry < 35; entry++) {
        s32 entry_offset = entry * 9;
        Block151 *record = (Block151 *)((u32)nation_season_table + entry_offset * 8);
        if (game_date.day == *(u16 *)((u32)nation_award_days + entry_offset * 8)) {
            s32 value_3 = record->field_0;
            if (value_3 == 0 || *(s8 *)(value_3 + 284) != 0) {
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
                    if (has_club_league_table(competition->field_4->id) != 0) {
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
                    discipline_manager->update_competition_body(competition->field_4);
                    game_date_2 = (Club *)*(s32 *)&game_date;
                    person = game_date_second_word;
                    *(s32 *)&frame__0 = (s32)game_date_2;
                    s16 value_7 = g_00ae2c82;
                    *(s32 *)((u8 *)&frame__0 + 4) = (s32)person;
                    if (*(s16 *)((u8 *)&frame__0 + 2) != value_7 || (s16)(s32)game_date_2 != default_date_2.day) {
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

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009cd200[];
extern "C" u8 g_009cd216[];
extern "C" u8 g_009cd218[];
extern "C" u8 source_file_path_2[];  // g_009cd2a4
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 nations[];  // g_00ae23a8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_by_value_descending();  // fn_004afba0
struct T {
    s8 month_index();  // fn_0054cfb0
};

void fn_005d5f20()
{
    u8 unused[256];
    u8 unused_2[260];
    s32 drive;
    s8 is_rollover = 0;
    if (*(s8 *)g_009cd218 != 0) {
        Nation *value = (Nation *)(*(s32 *)nations);
        drive = 0;
        s32 nation_data = (s32)value;
        for (s16 index = 0; index < *(s32 *)nation_count; index = index + 1, nation_data += 290) {
            double number = *(double *)(nation_data + 208 - 40);
            *(double *)(nation_data + 208) = number;
            *(double *)(nation_data + 208 - 8) = number;
            *(double *)(nation_data + 208 - 16) = number;
            *(double *)(nation_data + 208 - 24) = number;
            *(double *)(nation_data + 208 - 32) = number;
        }
        *(s8 *)g_009cd218 = 0;
    } else {
        drive = 0;
    }
    s32 value_2 = *(s32 *)game_date;
    if (*(s16 *)((u32)g_009cd200 + ((T *)(u32)game_date)->month_index() * 2) == (s16)value_2) {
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
        if (*(s16 *)g_009cd216 == *(s16 *)game_date) {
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
        fn_00945333(ranking, *(s32 *)nation_count, 12, (u32)compare_by_value_descending);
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
    s16 value_8;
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
    s32 value_19;
    s32 value_20;
    s32 result;
    s32 value_21;
    s16 value_22;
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
    s16 value_32;
    u8 value_33;
    s32 early_competition_reputation;
    s16 value_35;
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
    fixture_competition = fixture->field_4;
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
            if ((s8)club_form->field_73 == 1 && ((V98_0 *)fixture)->call() == 0) {
                value_35 = club_form->field_72 - club_form->field_73 + 1;
                if (value_35 < 0) {
                    value_35 = 0;
                }
                opening_competition_reputation = fixture->field_4->reputation;
                if (club->owns_stadium != 0) {
                    attendance_increase = (double)(opening_competition_reputation * 200 + value_35 * 200);
                } else {
                    attendance_increase = (double)(opening_competition_reputation * 100 + value_35 * 100);
                }
            } else {
                if (((V98_0 *)fixture)->call() == 0) {
                    value_33 = club_form->field_73;
                    if (value_33 < 3) {
                        value_32 = club_form->field_72 - value_33 + 1;
                        if (value_32 < 0) {
                            value_32 = 0;
                        }
                        early_competition_reputation = fixture->field_4->reputation;
                        if (club->owns_stadium != 0) {
                            attendance_increase = (double)(early_competition_reputation * 125 + value_32 * 125);
                            goto go_on_5;
                        }
                        attendance_increase = (double)(early_competition_reputation * 65 + value_32 * 65);
                        goto go_on_5;
                    }
                }
                if (((V98_0 *)fixture)->call() != 0 && club_form->field_73 <= fixture->field_be) {
                    if (home_competition_object != 0) {
                        home_reputation_gap = *(s16 *)(*(s32 *)(home_competition_object + 4) + 105) - fixture->field_4->reputation;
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
                    value_23 = club_form->field_73;
                    if (value_23 <= value_26) {
                        value_22 = club_form->field_72 - value_23;
                        if (value_22 > 0) {
                            value_21 = value_22;
                            bonus_competition_reputation = fixture->field_4->reputation;
                            if (club->owns_stadium != 0) {
                                *(s32 *)&out_count[8] = bonus_competition_reputation * value_21 * 75;
                                random_roll = random_below((s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]));
                                *(s32 *)&out_count[8] = fixture->field_4->reputation * value_21 * 75;
                                owned_stadium_base_bonus = *(s32 *)&out_count[8];
                                *(s32 *)&out_count[8] = random_roll;
                                club->attendance += *(s32 *)&out_count[8] + (s32)((double)owned_stadium_base_bonus * *(double *)&out_count[12]);
                            } else {
                                *(s32 *)&out_count[8] = bonus_competition_reputation * value_21 * 25;
                                result = random_below((s32)((double)*(s32 *)&out_count[8] * *(double *)&out_count[12]));
                                *(s32 *)&out_count[8] = fixture->field_4->reputation * value_21 * 10;
                                value_20 = *(s32 *)&out_count[8];
                                *(s32 *)&out_count[8] = result;
                                club->attendance += *(s32 *)&out_count[8] + (s32)((double)value_20 * *(double *)&out_count[12]);
                            }
                        } else {
                            value_19 = fixture->field_4->reputation * 25;
                            if (club->owns_stadium != 0) {
                                *(s32 *)&out_count[8] = value_19 * 2;
                                level_random_range = (double)*(s32 *)&out_count[8];
                            } else {
                                *(s32 *)&out_count[8] = value_19;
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
                if (((V9c_1 *)fixture)->call() != 0 && club_form->field_73 > fixture->field_3e - fixture->field_c1) {
                    if (away_competition_object != 0) {
                        away_reputation_gap = *(s16 *)(away_competition_object[1] + 105) - fixture->field_4->reputation;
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
                value_8 = club_form->field_72 - club_form->field_73 + 1;
                if (value_8 <= 0) {
                    small_club_competition_reputation = fixture->field_4->reputation;
                    if (club->reputation <= (s16)(small_club_competition_reputation * 500)) {
                        *(s32 *)&out_count[8] = small_club_competition_reputation * value_8 * 5;
                        random_range = (double)*(s32 *)&out_count[8];
                        goto go_on_3;
                    }
                }
                range_competition_reputation = fixture->field_4->reputation;
                value_7 = value_8;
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
                floor_competition_reputation = fixture->field_4->reputation;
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
                cap_competition_reputation = fixture->field_4->reputation;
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
