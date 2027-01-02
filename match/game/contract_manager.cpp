// contract_manager.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004c74f0 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *ContractManager::destroy_contract_manager()
{
    u32 *self = (u32 *)this;
    char *block_to_free;
    block_to_free = (char *)*self;
    if (block_to_free != 0) {
        here::free_memory((u32)block_to_free);
    }
    block_to_free = (char *)self[3];
    if (block_to_free != 0) {
        here::free_memory((u32)block_to_free);
    }
    block_to_free = (char *)self[10];
    if (block_to_free != 0) {
        block_to_free = (char *)here::free_memory((u32)block_to_free);
    }
    CompScreens *object = (CompScreens *)self[13];
    if (object != 0) {
        object->delete_all_items();
        block_to_free = delete_object((s32)object);
    }
    object = (CompScreens *)self[14];
    if (object != 0) {
        object->delete_all_items();
        block_to_free = delete_object((s32)object);
    }
    return block_to_free;
}

// fn_004c7560 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_7 {
    u8 field : 7;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 error_message_format[];
extern "C" u8 error_title_2[];
extern "C" u8 error_format_2[];
extern "C" u8 init_all_staff_contracts_text_1[];
extern "C" u8 contract_manager_source[];
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 message_text[];
extern "C" u8 message_body[];
extern "C" u8 message_title[];
extern "C" s16 game_year;
extern "C" s32 person_contract_index;
extern "C" u8 game_start_date[];
void show_message(s32, s32, s32);  // fn_005e8290
void get_club_season_dates(s32, s32, s32);  // fn_00669bd0
void format_text(s32, s32, ...);  // fn_0066f4e0
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_weeks_to_date(s32);  // fn_0054c770
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    void init_all_staff_contracts();  // fn_004c7560
    s32 get_free_contract_slot(s32);  // fn_004c79a0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date add_weeks_to_date(s32);  // fn_0054c770
    s8 month_index();  // fn_0054cfb0
    void set_new_contract(s32, s32);  // fn_0085e960
};

inline void *operator new(unsigned int, void *place) { return place; }

void T::init_all_staff_contracts()
{
    u8 whole_frame[720];
    u8 text[16];
    s32 self = (s32)this;




    s32 clamped_squad_number;
    s32 person_contract;
    s8 expiry_month;
    Search unused;
    s32 staff_count = *(s32 *)person_count;
    *(s32 *)(self + 4) = staff_count;
    s32 contract_pool = allocate(staff_count * 80);
    *(s32 *)self = contract_pool;
    if (contract_pool == 0) {
        split_path((u32)contract_manager_source, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 452)), (u32)(*(u8 (*)[256])(whole_frame + 196)));
        print_to_text((u32)message_text, (u32)error_format_2, version_text(), (u32)(*(u8 (*)[256])(whole_frame + 452)), (u32)(*(u8 (*)[256])(whole_frame + 196)), 215, (u32)init_all_staff_contracts_text_1);
        format_text((u32)message_title, (u32)error_title_2);
        format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
        show_message((u32)message_title, (u32)message_body, 0);
    } else {
        *(s32 *)(self + 8) = 0;
        Person *person = (Person *)(*(s32 *)persons);
        s32 index_entry_offset = 0;
        for (s32 index = 0; index < *(s32 *)person_count; index = index + 1, index_entry_offset = index_entry_offset + 79, person++) {
            *(s8 *)(index_entry_offset + person_contract_index + 11) = ((Bits0_7 *)(index_entry_offset + person_contract_index + 11))->field;
            s32 person_value = ((T *)self)->calculate_player_value((s32)person, (s32)person->club, 1, -1, 0);
            s32 club = (s32)person->club;
            person->value = person_value;
            if (club != 0) {
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)(u32)&(Date(31, 1900));
                s32 blank_date_word = *(s32 *)(*(u8 (*)[8])(whole_frame + 4));
                s32 club_expiry_address = (s32)person + 70;
                if (*(s16 *)((*(u8 (*)[8])(whole_frame + 4)) + 2) == *(s16 *)((s32)person + 72) && (s16)blank_date_word == *(s16 *)club_expiry_address) {
                    s16 current_year = game_year;
                    {
                        Date &date = *new (text) Date;
                        get_club_season_dates(club, 0, (u32)(u8 *)&date);
                        expiry_month = ((T *)(u32)&(((T *)(u32)(u8 *)&date)->add_days_to_date(10)))->month_index();
                    }
                    s16 expiry_year = random_below(6) + current_year + 1;
                    ((T *)club_expiry_address)->copy_date((u32)&(Date((s8)(random_below(28) + 1), expiry_month, expiry_year, -1)));
                }
                while (1) {
                    *(Words2 *)(*(u8 (*)[8])(whole_frame + 12)) = *(Words2 *)(u32)&(((T *)(u32)game_start_date)->add_weeks_to_date(8));
                    if (date_later((u32)(*(u8 (*)[8])(whole_frame + 12)), club_expiry_address) != 0) {
                        ((T *)club_expiry_address)->copy_date((u32)&(((Plain *)club_expiry_address)->add_weeks_to_date(52)));
                    } else {
                        break;
                    }
                }
            }
            if ((s32)person->national_job_nation != 0) {
                Date date_2(31, 1900);
                s32 blank_date_address = (u32)&date_2;
                s32 blank_date_low = *(s32 *)blank_date_address;
                s32 blank_date_high = *(s32 *)(blank_date_address + 4);
                *(s32 *)&(*(u8 (*)[8])(text + 8)) = blank_date_low;
                s16 nation_expiry_year = *(s16 *)((s32)person + 51);
                s32 nation_expiry_address = (s32)person + 49;
                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = blank_date_high;
                if (*(s16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2) == nation_expiry_year && (s16)blank_date_low == *(s16 *)nation_expiry_address) {
                    s16 this_year = game_year;
                    ((T *)nation_expiry_address)->copy_date((u32)&(Date(10, 5, (s16)(random_below(5) + this_year + 1), -1)));
                }
            }
            if ((s32)person->club != 0) {
                s8 job_code = person->club_job;
                if (job_code == 11 || job_code == 12 || job_code == 13 || job_code == 6 || job_code == 7 || job_code == 15 || job_code == 9 || job_code == 10 || job_code == 8 || job_code == 0) {
                    s32 wage = person->value;
                    s32 free_contract_slot = ((T *)self)->get_free_contract_slot(1);
                    if (free_contract_slot >= 0) {
                        *(s32 *)(person->id * 79 + person_contract_index) = free_contract_slot;
                        s32 contract_offset = free_contract_slot * 80;
                        *(s32 *)(contract_offset + *(s32 *)self) = person->id;
                        ((T *)(contract_offset + *(s32 *)self))->set_new_contract((s32)person, wage);
                    }
                    Player *player_record = (Player *)((s32)person->player);
                    if (player_record != 0) {
                        s8 current_squad_number = player_record->squad_number;
                        if (current_squad_number < 1) {
                            clamped_squad_number = 1;
                        } else {
                            clamped_squad_number = 50;
                            if (current_squad_number <= 50) {
                                clamped_squad_number = current_squad_number;
                            }
                        }
                        if (person == 0) {
                            person_contract = 0;
                        } else {
                            s32 person_id = person->id;
                            if (person_id >= *(s32 *)person_count) {
                                person_contract = 0;
                            } else {
                                s32 held_slot = *(s32 *)(person_id * 79 + person_contract_index);
                                if (held_slot < 0) {
                                    person_contract = 0;
                                } else {
                                    person_contract = held_slot * 80 + *(s32 *)self;
                                }
                            }
                        }
                        *(s8 *)(person_contract + 58) = -clamped_squad_number;
                    }
                }
            }
        }
    }
}

// fn_004c7950 exact
void ContractManager::add_staff_contract(Person *record, s32 argument)
{
    ContractManager *self = this;
    char *table;
    char *entries;
    Row79_444 *slot = (Row79_444 *)self->get_free_contract_slot(1);
    if ((s32)slot < 0) {
        slot;
        return;
    }
    u32 index = record->id;
    table = person_contract_index;
    ((PersonContractIndex *)table)[index].first_contract = slot;
    index = record->id;
    entries = (char *)self->contracts;
    ((SquadContract *)entries)[(u32)slot].person_id = index;
    entries = (char *)self->contracts;
    ((StaffContracts *)&((SquadContract *)entries)[(u32)slot])->set_new_contract(record, argument);
}

// fn_004c79a0 exact
u32 ContractManager::get_free_contract_slot(s32 append_only)
{
    s32 *self = (s32 *)this;
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    char *text;
    s32 *pointer;
    if (append_only == 0) {
        s32 count = self[2];
        pointer = (s32 *)*self;
        for (s32 i = 0; i < count; i = i + 1, pointer = pointer + 20) {
            if (*pointer == -1) {
                return i;
            }
        }
    }
    s32 old_capacity = self[1];
    if (self[2] == old_capacity) {
        text = (char *)*self;
        s32 new_capacity = old_capacity + 200;
        self[1] = new_capacity;
        if (text != 0) {
            allocate_2 = (char *)resize_memory_block((s32)text, new_capacity * 80);
        } else {
            allocate_2 = (char *)allocate(new_capacity * 80);
        }
        *self = (s32)allocate_2;
        if (allocate_2 == 0) {
            split_path(contract_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 373, get_free_contract_slot_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return -1;
        }
    }
    s32 free_slot = ++self[2];
    return free_slot - 1;
}

// fn_004c7ac0 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}
struct Held51 { u8 gap[0x51]; Date date; Held51() {} ~Held51() {} };

struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 updating_data_text[];
extern "C" u8 date_eighteen_months_ahead[];
extern "C" u8 date_three_months_ahead[];
extern "C" u8 month_later_date[];
extern "C" u8 date_three_years_ahead[];
extern "C" u8 two_months_date[];
extern "C" u8 date_month_ahead[];
extern "C" u8 six_weeks_date[];
extern "C" u8 date_five_months_ahead[];
extern "C" u8 date_week_ahead[];
extern "C" u8 date_two_months_ahead[];
extern "C" u8 date_four_months_ahead[];
extern "C" u8 date_year_ahead[];
extern "C" u8 week_later_date[];
extern "C" u8 ten_weeks_date[];
extern "C" u8 three_months_date[];
extern "C" u8 date_six_months_ahead[];
extern "C" u8 current_date[];
extern "C" s16 current_date_year;
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" s32 finance_manager;
extern "C" s32 person_contract_index;
extern "C" s32 news_manager;
extern "C" s32 player_regen;
extern "C" s32 player_stats;
extern "C" u8 screens[];
extern "C" u8 game_start_date[];
extern "C" s32 is_game_world_ready;
extern "C" s32 tactics_manager;
extern "C" s32 all_transfers;
extern "C" u8 text_buffer[];
s8 get_age_on_date(s32, s32);  // fn_0053ab90
s32 is_player_job(s32);  // fn_0053b620
void remove_person_from_club(s32, s32, s32, s32, s32);  // fn_0053c190
s32 has_first_contract_flag(s32, s32);  // fn_005444a0
s32 is_special_rules_nation(s32);  // fn_00544670
s32 does_club_dislike_person(s32, s32);  // fn_005477d0
s32 is_disliked_person_of(s32, s32);  // fn_00547840
s32 is_managed_by_human(s32, s32, s32, s32, s32);  // fn_00600a50
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 random_below(s32);  // fn_0090cfc0
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void compare_contract_entries();  // fn_004dc910
void compare_blocked_approaches();  // fn_004dc970
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    void update_contracts_daily(s32, s32, s8);  // fn_004c7ac0
    void run_due_decisions(s32, s8);  // fn_004cd9c0
    s32 offer_new_contract(s32, s32, s32, s32, double, u8);  // fn_004cda70
    s32 offer_new_contract(s32, s32, s32, s32, s32, s32, s32);  // fn_004cda70
    void end_loan_spell(s32);  // fn_004d07e0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    void send_contract_news(s32, s32);  // fn_004d49a0
    void post_contract_message(s32, s8, s32, s32);  // fn_004d6790
    void post_contract_change_news(s32, s32);  // fn_004d6d70
    void post_contract_wish_news(s32, s8, s32);  // fn_004da590
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    void calculate_wage_budget();  // fn_00598370
    s32 get_club_finances(s32);  // fn_005a0590
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    s8 get_retirement_flags(s32);  // fn_007a7eb0
    void archive_season_stats(s32, s32, s8, s8, s32, s32);  // fn_007c5fe0
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
    void alert_clubs_to_player(s32, s32);  // fn_00842c00
    s32 find_shortlist_slot(s32, s32, s32, s32);  // fn_00849ce0
    s32 wants_to_leave();  // fn_00866f60
    s32 has_active_release_clause();  // fn_00867b50
    s8 get_expiry_urgency();  // fn_00867d30
    s32 is_contract_protected(s32, s32, s32);  // fn_00868210
    void remove_player_from_tactics(s32, s32, s32, s32);  // fn_00896c60
    void add_listed_player(s32, s32, s32);  // fn_008c16b0
    s32 is_player_listed(s32);  // fn_008c1870
    void release_player(s32, s32, s32, s32, s32);  // fn_008c1af0
    s32 find_offers_for_player(s32, s32, s32);  // fn_008c5cf0
    s32 find_club_exchange_offers(s32, s32);  // fn_008c5e40
    s32 get_agreed_future_move(s32, s32);  // fn_008cca10
    s32 get_contract_nation_status(s32);  // fn_008d0a70
};

#pragma optimize("p", on)

struct Record_3e9 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
#pragma pack(1)

void T::update_contracts_daily(s32 today, s32 mode, s8 process_people)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[8];
        u8 unused_c[4];
        char text_10[8];
        char text_18[8];
        s32 part_20;
        char text_24[8];
        char text_2c[8];
        char text_34[8];
        u8 unused_3c[8];
        char text_44[8];
        char text_4c[8];
        char text_54[8];
        char text_5c[8];
        char text_64[8];
        char text_6c[8];
        char text_74[8];
        char text_7c[8];
        char text_84[8];
        char text_8c[8];
        char text_94[8];
        char text_9c[8];
        char text_a4[8];
        u8 unused_ac[684];
    } frame;
    s32 self = (s32)this;
    u8 frame__0[184];
    s32 kept_decision_count;
    s32 count;
    s32 following_decision_address;
    s32 decision_read_address;
    s32 decision_write_address;
    s32 stored_decision_count;
    s16 day_of_year;
    s32 index;
    s32 person;
    s32 renewing_second_contract_slot;
    s32 renewing_person_id;
    s32 contract_flag_address;
    s32 contract;
    s32 main_contract_slot;
    s32 main_person_id;
    s32 frame__0_2;
    s16 contract_end_year;
    s32 today_leap_copy;
    s32 club_finances;
    s32 club;
    s32 leaving_club_id_address;
    s32 leaving_contract;
    s32 leaving_contract_slot;
    s32 leaving_clubs_base;
    s32 today_first_half;
    s32 today_leap_half;
    s32 stayer_flags_address;
    s32 offers;
    u32 stayer_status_case;
    s32 stayer_news_club;
    s32 stayer_recheck_contract;
    s32 stayer_recheck_contract_slot;
    s32 stayer_recheck_person_id;
    s32 clubs_base;
    s32 stayer_contract;
    s32 stayer_contract_slot;
    s32 stayer_person_id;
    s32 today_second_half;
    u32 later_offer_status_case;
    u32 later_urgency_status_case;
    s32 fourth_index_base;
    s32 fourth_index_offset;
    s32 o_frame_2e8_2;
    u8 fourth_status_byte;
    s8 fourth_club_job;
    s8 fourth_news_flags;
    s32 club_2;
    s32 looked_up_contract;
    s32 looked_up_contract_slot;
    s32 looked_up_person_id;
    s32 third_index_base;
    s32 third_index_offset;
    s32 o_frame_3e9_2;
    u8 third_status_byte;
    s8 third_club_job;
    s8 third_news_flags;
    u32 second_urgency_status_case;
    s32 offered_index_base;
    s32 offered_index_offset;
    s32 offered_person_id;
    u8 offered_status_byte;
    s8 offered_club_job;
    s8 offered_news_flags;
    s32 listed_index_base;
    s32 listed_index_offset;
    s32 listed_person_id;
    u8 listed_status_byte;
    s8 listed_news_flags;
    u32 renewal_status_case;
    u32 short_urgency_status_case;
    s8 renewal_club_job;
    u8 renewal_status_byte;
    s32 renewal_club_id;
    s8 renewal_status;
    s32 detail;
    s32 year_ahead_expiry_word;
    s32 year_ahead_check_word;
    s8 computer_offer_status;
    s32 eighteen_month_date_word;
    s32 alert_player_search;
    u32 alert_urgency_case;
    s32 release_flags_address;
    Club *current_club;
    s32 nation;
    Club *contract_club;
    s32 wanted_contract;
    s32 wanted_contract_slot;
    s32 wanted_person_id;
    s8 wanted_person_age;
    Player *wanted_player;
    u32 urgency_case;
    s32 left;
    s32 manager_job_slot;
    s32 manager_job_offset;
    s32 manager_job_club;
    s32 left_2;
    s32 scout_slot_address;
    s32 scout_offset;
    s32 second_loop_club;
    s8 left_club_job;
    s32 left_3;
    s32 left_job_slot;
    s32 left_job_offset;
    s32 left_job_club;
    s32 offers_2;
    s32 contract_expiry_address;
    s32 loanee_second_contract_slot;
    s32 loanee_person_id;
    Player *released_player;
    s8 released_person_age;
    u32 released_status_case;
    s32 second_contract;
    s32 second_contract_slot;
    s32 second_contract_slot_address;
    s32 expiry_person_id;
    Player *expiring_player;
    s8 expiring_person_age;
    u32 expiring_status_case;
    s32 is_disliked_by_club;
    s32 club_manager;
    s32 today_day_word;
    s16 today_year;
    s32 reminder_date_word;
    s32 second_expiry_today_word;
    s32 valuation_contract;
    s32 valuation_contract_slot;
    s32 valuation_person_id;
    s32 computer_value_cap;
    s32 managed_value_cap;
    s32 setup_contract;
    s32 setup_contract_slot;
    s32 setup_person_id;
    s32 setup_today_word;
    s32 first;
    s32 is_year_end;
    s32 second;
    s32 remaining_approach_count;
    s32 i;
    s32 approach_offset;
    s32 approach_array;
    s32 year_end_date_word;
    person = *(s32 *)persons;
    is_year_end = 0;
    *(Words2 *)frame.text_4 = *(Words2 *)(u32)&(Date(31, 11, ((Date *)today)->year, -1));
    year_end_date_word = *(s32 *)frame.text_4;
    if (*(s16 *)(frame.text_4 + 2) == ((Date *)today)->year) {
        is_year_end = 0;
        if ((s16)year_end_date_word == ((Date *)today)->day) {
            is_year_end = 1;
        }
    }
    if ((s8)mode == 0) {
        ((T *)(u32)date_week_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(7)));
        ((T *)(u32)date_month_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(30)));
        ((T *)(u32)date_two_months_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(60)));
        ((T *)(u32)date_three_months_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(91)));
        ((T *)(u32)date_four_months_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(121)));
        ((T *)(u32)date_five_months_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(152)));
        ((T *)(u32)date_six_months_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(182)));
        ((T *)(u32)date_year_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(365)));
        ((T *)(u32)date_eighteen_months_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(550)));
        ((T *)(u32)date_three_years_ahead)->copy_date((u32)&(((Plain *)today)->add_days_to_date(1095)));
    } else if ((s8)mode == 2) {
        approach_offset = 0;
        for (i = 0; i < ((ContractManager *)self)->blocked_approach_count; i = i + 1, approach_offset = approach_offset + 21) {
            approach_array = (s32)((ContractManager *)self)->blocked_approaches;
            *(Words2 *)frame.text_10 = *(Words2 *)today;
            if (date_later((u32)frame.text_10, (u32)&(((T *)(approach_array + approach_offset + 12))->add_days_to_date((s16)((25 - ((Person *)(*(s32 *)persons + *(s32 *)(approach_array + approach_offset + 8) * 110))->loyalty) * 2)))) != 0) {
                memcpy((s32 *)((s32)((ContractManager *)self)->blocked_approaches + approach_offset), (s32 *)(((ContractManager *)self)->blocked_approach_count * 21 + (s32)((ContractManager *)self)->blocked_approaches - 21), 21);
                i--;
                approach_offset -= 21;
                ((ContractManager *)self)->blocked_approach_count -= 1;
            }
        }
        remaining_approach_count = ((ContractManager *)self)->blocked_approach_count;
        if (remaining_approach_count != 0) {
            sort_array((s32)((ContractManager *)self)->blocked_approaches, remaining_approach_count, 21, (u32)compare_blocked_approaches);
        }
        second = (s32)((double)*(s32 *)person_count * 0.004);
        *(s32 *)frame.text_10 = second;
        first = 0;
        if ((s8)is_year_end != 0) {
            format_text((u32)text_buffer, (u32)updating_data_text);
            ((T *)(u32)screens)->send_message_packet((u32)text_buffer, 0, second, -1);
        }
        for (index = 0; index < *(s32 *)person_count; index = index + 1, person = person + 110) {
            if (process_people != 1) {
                break;
            }
            if ((s8)is_year_end != 0 && index % 250 == 0) {
                first++;
                format_text((u32)text_buffer, (u32)updating_data_text);
                ((T *)(u32)screens)->send_message_packet((u32)text_buffer, first, *(s32 *)frame.text_10, -1);
            }
            if (is_game_world_ready == 0) {
                if (person != 0) {
                    setup_person_id = ((Person *)person)->id;
                    if (setup_person_id < *(s32 *)person_count) {
                        setup_contract_slot = *(s32 *)(setup_person_id * 79 + person_contract_index);
                        if (setup_contract_slot >= 0) {
                            setup_contract = setup_contract_slot * 80 + (s32)((ContractManager *)self)->contracts;
                            if (setup_contract != 0) {
                                *(Words2 *)frame.text_5c = *(Words2 *)today;
                                setup_today_word = *(s32 *)frame.text_5c;
                                if (*(s16 *)(frame.text_5c + 2) == *(s16 *)(setup_contract + 47) && (s16)setup_today_word == *(s16 *)(setup_contract + 45)) {
                                    ((SquadContract *)setup_contract)->squad_flags = ((SquadContract *)setup_contract)->squad_flags & 193 | 1;
                                }
                            }
                        }
                    }
                }
            } else {
                if (person == 0) {
                    looked_up_contract = 0;
                } else {
                    looked_up_person_id = ((Person *)person)->id;
                    if (looked_up_person_id >= *(s32 *)person_count) {
                        looked_up_contract = 0;
                    } else {
                        looked_up_contract_slot = *(s32 *)(looked_up_person_id * 79 + person_contract_index);
                        if (looked_up_contract_slot < 0) {
                            looked_up_contract = 0;
                        } else {
                            looked_up_contract = looked_up_contract_slot * 80 + *(s32 *)*(s32 *)&contract_manager_2;
                        }
                    }
                }
                *(s32 *)&found_contract = looked_up_contract;
                if (looked_up_contract != 0) {
                    club_2 = *(s32 *)&clubs + *(s32 *)(looked_up_contract + 4) * 581;
                } else {
                    club_2 = 0;
                }
                if (person == 0) {
                    valuation_contract = 0;
                } else {
                    valuation_person_id = ((Person *)person)->id;
                    if (valuation_person_id >= *(s32 *)person_count) {
                        valuation_contract = 0;
                    } else {
                        valuation_contract_slot = *(s32 *)(valuation_person_id * 79 + person_contract_index);
                        if (valuation_contract_slot < 0) {
                            valuation_contract = 0;
                        } else {
                            valuation_contract = valuation_contract_slot * 80 + (s32)((ContractManager *)self)->contracts;
                        }
                    }
                }
                if (club_2 != 0 && valuation_contract != 0) {
                    if (is_managed_by_human(club_2, 1, 1, 0, 0) != 0 && is_player_job(((Person *)person)->club_job) != 0) {
                        if ((s8)(*(s8 *)(valuation_contract + 78) & 4) != 0 && (s32)((Person *)person)->player != 0) {
                            ((Person *)person)->value = ((T *)self)->calculate_player_value(person, club_2, 0, -1, 1);
                        }
                        if (((T *)valuation_contract)->has_active_release_clause() != 0) {
                            managed_value_cap = *(s32 *)(valuation_contract + 33);
                            if (((Person *)person)->value > managed_value_cap) {
                                ((Person *)person)->value = managed_value_cap;
                            }
                        }
                    } else if (valuation_contract != 0 && is_player_job(((Person *)person)->club_job) != 0) {
                        if (((Date *)today)->day % 2 != 0) {
                            *(s8 *)(valuation_contract + 78) = *(s8 *)(valuation_contract + 78) | 4;
                            ((Person *)person)->value = ((T *)self)->calculate_player_value(person, club_2, 0, -1, 0);
                            if (((T *)valuation_contract)->has_active_release_clause() != 0) {
                                computer_value_cap = *(s32 *)(valuation_contract + 33);
                                if (((Person *)person)->value > computer_value_cap) {
                                    ((Person *)person)->value = computer_value_cap;
                                }
                            }
                        }
                    } else if (valuation_contract != 0) {
                        *(s8 *)(valuation_contract + 78) = *(s8 *)(valuation_contract + 78) | 4;
                        ((Person *)person)->value = ((T *)self)->calculate_player_value(person, club_2, 0, -1, 0);
                    } else {
                        ((Person *)person)->value = 0;
                    }
                } else {
                    ((Person *)person)->value = 0;
                }
                if (person != 0) {
                    expiry_person_id = ((Person *)person)->id;
                    if (expiry_person_id >= *(s32 *)person_count) {
                        second_contract = 0;
                    } else {
                        second_contract_slot_address = expiry_person_id * 79 + person_contract_index + 4;
                        second_contract_slot = *(s32 *)second_contract_slot_address;
                        if (second_contract_slot < 0) {
                            second_contract = 0;
                        } else {
                            second_contract = second_contract_slot * 80 + (s32)((ContractManager *)self)->contracts;
                            if (second_contract != 0) {
                                *(Words2 *)frame.text_84 = *(Words2 *)today;
                                second_expiry_today_word = *(s32 *)frame.text_84;
                                if (*(s16 *)(frame.text_84 + 2) == *(s16 *)(second_contract + 47) && (s16)second_expiry_today_word == *(s16 *)(second_contract + 45)) {
                                    if ((s32)((Person *)person)->club == 0) {
                                        *(s32 *)second_contract_slot_address = -1;
                                    } else {
                                        if (((Bits0_6 *)(second_contract + 53))->field != 7) {
                                            ((T *)self)->post_contract_wish_news(person, 6, 0);
                                        }
                                        ((T *)self)->end_loan_spell(person);
                                    }
                                }
                            }
                        }
                    }
                    main_person_id = ((Person *)person)->id;
                    if (main_person_id < *(s32 *)person_count) {
                        main_contract_slot = *(s32 *)(main_person_id * 79 + person_contract_index);
                        if (main_contract_slot >= 0) {
                            contract = main_contract_slot * 80 + (s32)((ContractManager *)self)->contracts;
                            if (contract != 0) {
                                if ((s32)((Person *)person)->player != 0) {
                                    *(Words2 *)frame.text_94 = *(Words2 *)current_date;
                                    if (date_later((u32)frame.text_94, today) != 0) {
                                        ((T *)(u32)week_later_date)->copy_date((u32)&(((Plain *)today)->add_days_to_date(7)));
                                        ((T *)(u32)month_later_date)->copy_date((u32)&(((Plain *)today)->add_days_to_date(30)));
                                        ((T *)(u32)six_weeks_date)->copy_date((u32)&(((Plain *)today)->add_days_to_date(42)));
                                        ((T *)(u32)two_months_date)->copy_date((u32)&(((Plain *)today)->add_days_to_date(60)));
                                        ((T *)(u32)ten_weeks_date)->copy_date((u32)&(((Plain *)today)->add_days_to_date(70)));
                                        ((T *)(u32)three_months_date)->copy_date((u32)&(((Plain *)today)->add_days_to_date(91)));
                                        if (((T *)today)->get_days_since(*(s32 *)(contract + 37), *(s32 *)(contract + 41)) > 180) {
                                            *(Words2 *)frame.text_a4 = *(Words2 *)(contract + 45);
                                            if (date_earlier((u32)frame.text_a4, (u32)date_three_years_ahead) != 0) {
                                                today_day_word = *(s32 *)current_date;
                                                today_year = current_date_year;
                                                *(Words2 *)frame.text_9c = *(Words2 *)week_later_date;
                                                reminder_date_word = *(s32 *)frame.text_9c;
                                                if (*(s16 *)(frame.text_9c + 2) != today_year || (s16)reminder_date_word != (s16)today_day_word) {
                                                    *(Words2 *)frame.text_18 = *(Words2 *)month_later_date;
                                                    if (*(s16 *)(frame.text_18 + 2) != today_year || *(s16 *)frame.text_18 != (s16)today_day_word) {
                                                        *(Words2 *)frame.text_2c = *(Words2 *)six_weeks_date;
                                                        if (*(s16 *)(frame.text_2c + 2) != today_year || *(s16 *)frame.text_2c != (s16)today_day_word) {
                                                            *(Words2 *)frame.text_4c = *(Words2 *)two_months_date;
                                                            if (*(s16 *)(frame.text_4c + 2) != today_year || *(s16 *)frame.text_4c != (s16)today_day_word) {
                                                                *(Words2 *)frame.text_24 = *(Words2 *)ten_weeks_date;
                                                                if (*(s16 *)(frame.text_24 + 2) != today_year || *(s16 *)frame.text_24 != (s16)today_day_word) {
                                                                    *(Words2 *)frame.text_44 = *(Words2 *)three_months_date;
                                                                    if (*(s16 *)(frame.text_44 + 2) != today_year || *(s16 *)frame.text_44 != (s16)today_day_word) {
                                                                        goto go_on_2;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                is_disliked_by_club = 0;
                                                if (does_club_dislike_person(person, club_2) != 0) {
                                                    is_disliked_by_club = 1;
                                                }
                                                club_manager = (s32)((Club *)club_2)->manager;
                                                if ((club_manager == 0 || is_disliked_person_of(person, club_manager) == 0) && (s8)is_disliked_by_club == 0 && is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                                                    expiring_person_age = *(s8 *)(person + 24);
                                                    if (expiring_person_age < 32) {
                                                        expiring_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                        switch ((s32)expiring_status_case) {
                                                        case 1:
                                                        case 2:
                                                            expiring_player = (Player *)((s32)((Person *)person)->player);
                                                            if (expiring_player->current_reputation <= 0x1a5e) {
                                                                if (expiring_person_age >= 24 || expiring_player->potential_ability <= 100) {
                                                                    goto go_on_2;
                                                                }
                                                            }
                                                            break;
                                                        case 4:
                                                            if (((Person *)person)->player->potential_ability <= 100) {
                                                                goto go_on_2;
                                                            }
                                                            break;
                                                        case 0:
                                                            break;
                                                        default:
                                                            goto go_on_2;
                                                        }
                                                        ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                                go_on_2:;
                                *(Words2 *)frame.text_6c = *(Words2 *)date_six_months_ahead;
                                if (date_earlier((u32)frame.text_6c, contract + 45) != 0 && ((Bits0_6 *)(contract + 53))->field == 2 && second_contract == 0) {
                                    if (((T *)contract)->is_contract_protected(0, (u32)&frame.part_20, 0) == 0 && *&frame.part_20 != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0 && ((Person *)person)->club_job == 11) {
                                        if (is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
                                            released_person_age = *(s8 *)(person + 24);
                                            if (released_person_age < 32) {
                                                released_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                switch ((s32)released_status_case) {
                                                case 2:
                                                    released_player = (Player *)((s32)((Person *)person)->player);
                                                    if (released_player->current_reputation <= 0x1a5e) {
                                                        if (released_person_age >= 24 || released_player->potential_ability <= 100) {
                                                            if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                                if (get_age_on_date(person, (u32)date_six_months_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                                    ((T *)self)->post_contract_message(contract, 7, 1, 1);
                                                                } else {
                                                                    ((T *)self)->post_contract_message(contract, 7, 0, 1);
                                                                }
                                                            }
                                                            continue;
                                                        }
                                                    }
                                                    break;
                                                case 4:
                                                    if (((Person *)person)->player->potential_ability <= 100) {
                                                        if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                            if (get_age_on_date(person, (u32)date_six_months_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                                ((T *)self)->post_contract_message(contract, 7, 1, 1);
                                                            } else {
                                                                ((T *)self)->post_contract_message(contract, 7, 0, 1);
                                                            }
                                                        }
                                                        continue;
                                                    }
                                                    break;
                                                case 0:
                                                case 1:
                                                    break;
                                                default:
                                                    if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                        if (get_age_on_date(person, (u32)date_six_months_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                            ((T *)self)->post_contract_message(contract, 7, 1, 1);
                                                        } else {
                                                            ((T *)self)->post_contract_message(contract, 7, 0, 1);
                                                        }
                                                    }
                                                    continue;
                                                }
                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2);
                                            }
                                        }
                                        if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                            if (get_age_on_date(person, (u32)date_six_months_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                ((T *)self)->post_contract_message(contract, 7, 1, 1);
                                            } else {
                                                ((T *)self)->post_contract_message(contract, 7, 0, 1);
                                            }
                                        }
                                    }
                                } else {
                                    if (((Bits0_6 *)(contract + 53))->field == 1) {
                                        loanee_person_id = ((Person *)person)->id;
                                        if (loanee_person_id < *(s32 *)person_count) {
                                            loanee_second_contract_slot = *(s32 *)(loanee_person_id * 79 + person_contract_index + 4);
                                            if (loanee_second_contract_slot >= 0 && loanee_second_contract_slot * 80 + (s32)((ContractManager *)self)->contracts != 0) {
                                                goto go_on_7;
                                            }
                                        }
                                        contract_expiry_address = contract + 45;
                                        *(Words2 *)frame.text_34 = *(Words2 *)today;
                                        if (date_later((u32)frame.text_34, (u32)&(((T *)contract_expiry_address)->add_days_to_date(31))) != 0 && (((T *)contract)->wants_to_leave() != 0 || *(s8 *)(contract + 73) != 0)) {
                                            offers_2 = ((T *)all_transfers)->find_offers_for_player(person, 0, 0);
                                            if (offers_2 == 0 && ((T *)all_transfers)->find_club_exchange_offers(person, offers_2) == 0 && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                    ((T *)self)->post_contract_wish_news(person, 1, 0);
                                                }
                                                left_club_job = ((Person *)person)->club_job;
                                                if (left_club_job == 12) {
                                                    if ((s32)((Person *)person)->club != 0) {
                                                        left_job_offset = 0;
                                                        for (left_3 = 50; left_3 != 0; left_3--) {
                                                            left_job_club = (s32)((Person *)person)->club;
                                                            left_job_slot = left_job_club + left_job_offset + 215;
                                                            if (*(s32 *)(left_job_club + left_job_offset + 215) == person) {
                                                                *(s32 *)left_job_slot = 0;
                                                            }
                                                            left_job_offset += 4;
                                                        }
                                                    }
                                                    ((Person *)person)->club_job = 5;
                                                    continue;
                                                }
                                                if (left_club_job == 13 && is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                    if ((s32)((Person *)person)->club != 0) {
                                                        scout_offset = 0;
                                                        for (left_2 = 50; left_2 != 0; left_2--) {
                                                            second_loop_club = (s32)((Person *)person)->club;
                                                            scout_slot_address = second_loop_club + scout_offset + 215;
                                                            if (*(s32 *)(second_loop_club + scout_offset + 215) == person) {
                                                                *(s32 *)scout_slot_address = 0;
                                                            }
                                                            scout_offset += 4;
                                                        }
                                                    }
                                                    ((Person *)person)->club_job = 6;
                                                    continue;
                                                }
                                                if (((Person *)person)->club_job == 15 && is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                    if ((s32)((Person *)person)->club != 0) {
                                                        manager_job_offset = 0;
                                                        for (left = 50; left != 0; left--) {
                                                            manager_job_club = (s32)((Person *)person)->club;
                                                            manager_job_slot = manager_job_club + manager_job_offset + 215;
                                                            if (*(s32 *)(manager_job_club + manager_job_offset + 215) == person) {
                                                                *(s32 *)manager_job_slot = 0;
                                                            }
                                                            manager_job_offset += 4;
                                                        }
                                                    }
                                                    ((Person *)person)->club_job = 8;
                                                    continue;
                                                }
                                                ((T *)all_transfers)->add_listed_player(person, 1, -1);
                                                continue;
                                            }
                                        }
                                    } else {
                                        if ((s32)((Person *)person)->player != 0 && ((Person *)person)->club_job == 11 && ((T *)player_regen)->get_retirement_flags(person) == 0 && ((T *)all_transfers)->get_agreed_future_move(person, 0) == 0) {
                                            if (*(s8 *)(contract + 73) != 0) {
                                                urgency_case = ((T *)contract)->get_expiry_urgency() - 1;
                                                switch ((s32)urgency_case) {
                                                case 0:
                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                    goto go_on_7;
                                                case 2:
                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                    goto go_on_7;
                                                case 4:
                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                    goto go_on_7;
                                                case 6:
                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                    goto go_on_7;
                                                case 8:
                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                    goto go_on_7;
                                                case 10:
                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                    goto go_on_7;
                                                case 12:
                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                    goto go_on_7;
                                                case 1:
                                                case 3:
                                                case 5:
                                                case 7:
                                                case 9:
                                                case 11:
                                                default:
                                                    goto go_on_7;
                                                }
                                            }
                                        } else if (*(s8 *)(contract + 73) != 0) {
                                            goto go_on_7;
                                        }
                                        if (((T *)all_transfers)->get_agreed_future_move(person, 0) == 0 && ((Bits0_6 *)(contract + 53))->field == 2) {
                                            *(Words2 *)frame.text_8c = *(Words2 *)(u32)&(((T *)today)->subtract_days_from_date(93));
                                            if (date_later((u32)frame.text_8c, contract + 37) != 0) {
                                                if (((T *)contract)->get_expiry_urgency() != 14 && ((T *)contract)->get_expiry_urgency() != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0 && (s32)((Person *)person)->player != 0 && ((Person *)person)->club_job == 11) {
                                                    wanted_person_id = ((Person *)person)->id;
                                                    if (wanted_person_id >= *(s32 *)person_count) {
                                                        wanted_contract = 0;
                                                    } else {
                                                        wanted_contract_slot = *(s32 *)(wanted_person_id * 79 + person_contract_index);
                                                        if (wanted_contract_slot < 0) {
                                                            wanted_contract = 0;
                                                        } else {
                                                            wanted_contract = wanted_contract_slot * 80 + *(s32 *)*(s32 *)&contract_manager_2;
                                                        }
                                                    }
                                                    *(s32 *)&found_contract = wanted_contract;
                                                    if (wanted_contract != 0 && ((Bits0_6 *)(wanted_contract + 53))->field != 5) {
                                                        contract_club = (Club *)(*(s32 *)&clubs + *(s32 *)(wanted_contract + 4) * 581);
                                                        if (contract_club != 0) {
                                                            nation = (s32)contract_club->nation;
                                                            if (nation != 0) {
                                                                wanted_player = (Player *)((s32)((Person *)person)->player);
                                                                if (wanted_player->current_reputation > 3750 && wanted_player->world_reputation > 1750 && ((Person *)person)->loyalty < 15) {
                                                                    wanted_person_age = *(s8 *)(person + 24);
                                                                    if (wanted_person_age < 31 && wanted_person_age > 18 && is_special_rules_nation(nation) != 0) {
                                                                        current_club = (Club *)((s32)((Person *)person)->club);
                                                                        if ((current_club == 0 || current_club->reputation <= 0x128e || *(s8 *)(person + 24) >= 23) && (((T *)contract)->wants_to_leave() != 0 || (s8)(*(s8 *)(contract + 78) & 8) != 0)) {
                                                                            release_flags_address = contract + 78;
                                                                            *(s8 *)(contract + 73) = 1;
                                                                            *(s8 *)(contract + 78) = *(s8 *)release_flags_address & 247;
                                                                            ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                                            ((T *)self)->post_contract_change_news(contract, 0);
                                                                            continue;
                                                                        }
                                                                    }
                                                                }
                                                                alert_urgency_case = ((T *)contract)->get_expiry_urgency() - 1;
                                                                switch ((s32)alert_urgency_case) {
                                                                case 13:
                                                                    if (random_below(20) == 0) {
                                                                        alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    } else {
                                                                        goto go_on_4;
                                                                    }
                                                                    break;
                                                                case 0:
                                                                    alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    break;
                                                                case 2:
                                                                    alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    break;
                                                                case 4:
                                                                    alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    break;
                                                                case 6:
                                                                    alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    break;
                                                                case 8:
                                                                    alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    break;
                                                                case 10:
                                                                    alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    break;
                                                                case 12:
                                                                    alert_player_search = (s32)((TransferManager *)all_transfers)->player_search;
                                                                    break;
                                                                case 1:
                                                                case 3:
                                                                case 5:
                                                                case 7:
                                                                case 9:
                                                                case 11:
                                                                default:
                                                                    goto go_on_4;
                                                                }
                                                                ((T *)alert_player_search)->alert_clubs_to_player(person, 1);
                                                            } else {
                                                                continue;
                                                            }
                                                        } else {
                                                            continue;
                                                        }
                                                    } else {
                                                        continue;
                                                    }
                                                }
                                                go_on_4:;
                                                *(Words2 *)frame.text_7c = *(Words2 *)date_eighteen_months_ahead;
                                                eighteen_month_date_word = *(s32 *)frame.text_7c;
                                                if (*(s16 *)(frame.text_7c + 2) == *(s16 *)(contract + 47) && (s16)eighteen_month_date_word == *(s16 *)(contract + 45) && is_player_job(((Person *)person)->club_job) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                    if (is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                        computer_offer_status = *(u8 *)(contract + 79) >> 4;
                                                        if (!(computer_offer_status <= 0 || computer_offer_status > 3 || ((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) == 0)) {
                                                            ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                        }
                                                    }
                                                } else {
                                                    *(Words2 *)frame.text_54 = *(Words2 *)date_year_ahead;
                                                    year_ahead_check_word = *(s32 *)frame.text_54;
                                                    if (*(s16 *)(frame.text_54 + 2) != *(s16 *)(contract + 47) || (s16)year_ahead_check_word != *(s16 *)(contract + 45)) {
                                                        *(Words2 *)frame.text_4 = *(Words2 *)game_start_date;
                                                        if (*(s16 *)(frame.text_4 + 2) == ((Date *)today)->year && *(s16 *)frame.text_4 == ((Date *)today)->day) {
                                                            *(Words2 *)frame.text_64 = *(Words2 *)date_year_ahead;
                                                            if (date_later((u32)frame.text_64, contract + 45) == 0) {
                                                                goto go_on_5;
                                                            }
                                                        } else {
                                                            goto go_on_5;
                                                        }
                                                    }
                                                    if (is_player_job(((Person *)person)->club_job) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        *(Words2 *)frame.text_74 = *(Words2 *)date_year_ahead;
                                                        year_ahead_expiry_word = *(s32 *)frame.text_74;
                                                        if (*(s16 *)(frame.text_74 + 2) == *(s16 *)(contract + 47) && (s16)year_ahead_expiry_word == *(s16 *)(contract + 45)) {
                                                            if (get_age_on_date(person, (u32)date_year_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                                detail = 1;
                                                            } else {
                                                                detail = 0;
                                                            }
                                                            ((T *)self)->post_contract_message(contract, 6, detail, 0);
                                                        }
                                                        if (is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                            renewal_status = *(u8 *)(contract + 79) >> 4;
                                                            if (renewal_status > 0 && (renewal_status <= 3 || renewal_status == 5) && ((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0 && ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2) == 0) {
                                                                {
                                                                    Record_3e9 record_3e9;
                                                                    *(s32 *)&record_3e9 = ((Person *)person)->id;
                                                                    renewal_club_id = ((Club *)club_2)->id;
                                                                    renewal_club_job = ((Person *)person)->club_job;
                                                                    *(s8 *)((u8 *)&record_3e9 + 53) = *(s8 *)((u8 *)&record_3e9 + 53) & 194 | 2;
                                                                    renewal_status_byte = *(u8 *)(contract + 79);
                                                                    *(s32 *)((u8 *)&record_3e9 + 4) = renewal_club_id;
                                                                    ((Bits4_4 *)((u8 *)&record_3e9 + 79))->field = renewal_status_byte >> 4;
                                                                    *(s8 *)((u8 *)&record_3e9 + 80) = 1;
                                                                    *(s32 *)((u8 *)&record_3e9 + 89) = -1;
                                                                    *(s8 *)((u8 *)&record_3e9 + 97) = renewal_club_job;
                                                                    ((T *)self)->send_contract_news((u32)(u8 *)&record_3e9, 1);
                                                                }
                                                            }
                                                        }
                                                        goto go_on_7;
                                                    }
                                                    go_on_5:;
                                                    if ((((T *)contract)->get_expiry_urgency() == 3 || ((T *)contract)->get_expiry_urgency() == 5) && is_player_job(((Person *)person)->club_job) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if (is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                            short_urgency_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)short_urgency_status_case) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    break;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            case 3:
                                                            case 4:
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            default:
                                                                break;
                                                            }
                                                        }
                                                    } else if (((T *)contract)->get_expiry_urgency() == 1 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if ((s32)((Person *)person)->player != 0 && ((Person *)person)->club_job == 11) {
                                                            if (get_age_on_date(person, (u32)date_six_months_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                                ((T *)self)->post_contract_message(contract, 5, 1, 1);
                                                            } else {
                                                                ((T *)self)->post_contract_message(contract, 5, 0, 1);
                                                            }
                                                        } else if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                            ((T *)self)->post_contract_message(contract, 5, 0, 0);
                                                        } else {
                                                            ((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2);
                                                        }
                                                        if (is_player_job(((Person *)person)->club_job) != 0 && is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                            renewal_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)renewal_status_case) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                    if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.1, 2) == 0) {
                                                                        Record_3e9 record_3e9_2;
                                                                        listed_person_id = ((Person *)person)->id;
                                                                        *(s32 *)&record_3e9_2 = listed_person_id;
                                                                        *(s8 *)((u8 *)&record_3e9_2 + 80) = 1;
                                                                        *(s32 *)((u8 *)&record_3e9_2 + 4) = ((Club *)club_2)->id;
                                                                        listed_news_flags = *(s8 *)((u8 *)&record_3e9_2 + 53) & 194;
                                                                        *(s8 *)((u8 *)&record_3e9_2 + 97) = ((Person *)person)->club_job;
                                                                        listed_status_byte = *(u8 *)(contract + 79);
                                                                        *(s8 *)((u8 *)&record_3e9_2 + 53) = listed_news_flags | 2;
                                                                        *(s32 *)((u8 *)&record_3e9_2 + 89) = -1;
                                                                        ((Bits4_4 *)((u8 *)&record_3e9_2 + 79))->field = listed_status_byte >> 4;
                                                                        listed_index_offset = listed_person_id * 79;
                                                                        listed_index_base = person_contract_index;
                                                                        *(s8 *)(listed_index_offset + listed_index_base + 11) = *(s8 *)(listed_index_offset + listed_index_base + 11) | 128;
                                                                        ((T *)self)->send_contract_news((u32)(u8 *)&record_3e9_2, 1);
                                                                    } else {
                                                                        break;
                                                                    }
                                                                } else if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2) == 0) {
                                                                    Record_3e9 record_3e9_3;
                                                                    offered_person_id = ((Person *)person)->id;
                                                                    *(s32 *)&record_3e9_3 = offered_person_id;
                                                                    *(s8 *)((u8 *)&record_3e9_3 + 80) = 1;
                                                                    offered_news_flags = *(s8 *)((u8 *)&record_3e9_3 + 53) & 194;
                                                                    *(s32 *)((u8 *)&record_3e9_3 + 4) = ((Club *)club_2)->id;
                                                                    offered_club_job = ((Person *)person)->club_job;
                                                                    *(s8 *)((u8 *)&record_3e9_3 + 53) = offered_news_flags | 2;
                                                                    offered_status_byte = *(u8 *)(contract + 79);
                                                                    *(s8 *)((u8 *)&record_3e9_3 + 97) = offered_club_job;
                                                                    *(s32 *)((u8 *)&record_3e9_3 + 89) = -1;
                                                                    ((Bits4_4 *)((u8 *)&record_3e9_3 + 79))->field = offered_status_byte >> 4;
                                                                    offered_index_offset = offered_person_id * 79;
                                                                    offered_index_base = person_contract_index;
                                                                    *(s8 *)(offered_index_offset + offered_index_base + 11) = *(s8 *)(offered_index_offset + offered_index_base + 11) | 128;
                                                                    ((T *)self)->send_contract_news((u32)(u8 *)&record_3e9_3, 1);
                                                                } else {
                                                                    break;
                                                                }
                                                                break;
                                                            case 3:
                                                            case 4:
                                                            case 5:
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            default:
                                                                break;
                                                            }
                                                        }
                                                    } else if (((T *)contract)->get_expiry_urgency() == 7 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if ((s32)((Person *)person)->player != 0 && ((Person *)person)->club_job == 11) {
                                                            if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                                if (get_age_on_date(person, (u32)date_three_months_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                                    ((T *)self)->post_contract_message(contract, 1, 1, 0);
                                                                    goto go_on_7;
                                                                }
                                                                ((T *)self)->post_contract_message(contract, 1, 0, 0);
                                                                goto go_on_7;
                                                            }
                                                            if (is_player_job(((Person *)person)->club_job) != 0) {
                                                                second_urgency_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                                switch ((s32)second_urgency_status_case) {
                                                                case 0:
                                                                case 1:
                                                                    if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                        if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.3, 2) == 0) {
                                                                            Record_3e9 o_frame_3e9;
                                                                            o_frame_3e9_2 = ((Person *)person)->id;
                                                                            *(s32 *)&o_frame_3e9 = o_frame_3e9_2;
                                                                            *(s32 *)((u8 *)&o_frame_3e9 + 4) = ((Club *)club_2)->id;
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 80) = 1;
                                                                            third_news_flags = *(s8 *)((u8 *)&o_frame_3e9 + 53) & 194;
                                                                            third_club_job = ((Person *)person)->club_job;
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 53) = third_news_flags | 2;
                                                                            third_status_byte = *(u8 *)(contract + 79);
                                                                            *(s8 *)((u8 *)&o_frame_3e9 + 97) = third_club_job;
                                                                            *(s32 *)((u8 *)&o_frame_3e9 + 89) = -1;
                                                                            ((Bits4_4 *)((u8 *)&o_frame_3e9 + 79))->field = third_status_byte >> 4;
                                                                            third_index_offset = o_frame_3e9_2 * 79;
                                                                            third_index_base = person_contract_index;
                                                                            *(s8 *)(third_index_offset + third_index_base + 11) = *(s8 *)(third_index_offset + third_index_base + 11) | 128;
                                                                            ((T *)self)->send_contract_news((u32)(u8 *)&o_frame_3e9, 1);
                                                                        } else {
                                                                            break;
                                                                        }
                                                                    } else if (((T *)self)->offer_new_contract(person, 0, 0, -1, 1.0, 2) == 0) {
                                                                        Record_3e9 o_frame_2e8;
                                                                        o_frame_2e8_2 = ((Person *)person)->id;
                                                                        *(s32 *)&o_frame_2e8 = o_frame_2e8_2;
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 80) = 1;
                                                                        fourth_news_flags = *(s8 *)((u8 *)&o_frame_2e8 + 53) & 194;
                                                                        *(s32 *)((u8 *)&o_frame_2e8 + 4) = ((Club *)club_2)->id;
                                                                        fourth_club_job = ((Person *)person)->club_job;
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 53) = fourth_news_flags | 2;
                                                                        fourth_status_byte = *(u8 *)(contract + 79);
                                                                        *(s8 *)((u8 *)&o_frame_2e8 + 97) = fourth_club_job;
                                                                        *(s32 *)((u8 *)&o_frame_2e8 + 89) = -1;
                                                                        ((Bits4_4 *)((u8 *)&o_frame_2e8 + 79))->field = fourth_status_byte >> 4;
                                                                        fourth_index_offset = o_frame_2e8_2 * 79;
                                                                        fourth_index_base = person_contract_index;
                                                                        *(s8 *)(fourth_index_offset + fourth_index_base + 11) = *(s8 *)(fourth_index_offset + fourth_index_base + 11) | 128;
                                                                        ((T *)self)->send_contract_news((u32)(u8 *)&o_frame_2e8, 1);
                                                                    } else {
                                                                        break;
                                                                    }
                                                                    break;
                                                                case 2:
                                                                case 3:
                                                                case 4:
                                                                    if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                        ((T *)self)->offer_new_contract(person, 0, 0, -1, -0x66666666, 0x3ff19999, 2);
                                                                        break;
                                                                    }
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                    break;
                                                                case 5:
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                    break;
                                                                default:
                                                                    break;
                                                                }
                                                            }
                                                        } else if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                            ((T *)self)->post_contract_message(contract, 1, 0, 0);
                                                        } else {
                                                            ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                        }
                                                    } else if ((((T *)contract)->get_expiry_urgency() == 9 || ((T *)contract)->get_expiry_urgency() == 11) && is_player_job(((Person *)person)->club_job) != 0 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if (is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                            later_urgency_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)later_urgency_status_case) {
                                                            case 0:
                                                            case 1:
                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                    break;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            case 2:
                                                            case 3:
                                                            case 4:
                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    break;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            case 5:
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            default:
                                                                break;
                                                            }
                                                        }
                                                    } else if (((T *)contract)->get_expiry_urgency() == 13 && ((T *)player_regen)->get_retirement_flags(person) == 0) {
                                                        if ((s32)((Person *)person)->player != 0 && ((Person *)person)->club_job == 11) {
                                                            if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                                if (get_age_on_date(person, (u32)date_week_ahead) >= 24 && ((T *)all_transfers)->get_contract_nation_status(person) != 0) {
                                                                    ((T *)self)->post_contract_message(contract, 4, 1, 0);
                                                                    goto go_on_7;
                                                                }
                                                                ((T *)self)->post_contract_message(contract, 4, 0, 0);
                                                                goto go_on_7;
                                                            }
                                                            later_offer_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                            switch ((s32)later_offer_status_case) {
                                                            case 0:
                                                            case 1:
                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                    break;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            case 2:
                                                            case 3:
                                                            case 4:
                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                    break;
                                                                }
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            case 5:
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                break;
                                                            default:
                                                                break;
                                                            }
                                                        } else if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581) != 0) {
                                                            ((T *)self)->post_contract_message(contract, 4, 0, 0);
                                                        } else {
                                                            ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                        }
                                                    } else {
                                                        today_second_half = ((Date *)today)->leap;
                                                        *(s32 *)((u8 *)&frame__0 + 72) = *(s32 *)today;
                                                        *(s32 *)((u8 *)&frame__0 + 76) = today_second_half;
                                                        if (date_earlier((u32)((u8 *)&frame__0 + 72), contract + 45) == 0) {
                                                            ((SquadContract *)contract)->squad_flags = ((SquadContract *)contract)->squad_flags & 193 | 1;
                                                            ((T *)self)->post_contract_wish_news(person, 2, 0);
                                                            if ((s32)((Person *)person)->player != 0 && ((Person *)person)->club_job == 11) {
                                                                if (((T *)contract)->wants_to_leave() == 0 && (s8)(*(s8 *)(contract + 78) & 8) == 0) {
                                                                    stayer_person_id = ((Person *)person)->id;
                                                                    if (stayer_person_id >= *(s32 *)person_count) {
                                                                        stayer_contract = 0;
                                                                    } else {
                                                                        stayer_contract_slot = *(s32 *)(stayer_person_id * 79 + person_contract_index);
                                                                        if (stayer_contract_slot < 0) {
                                                                            stayer_contract = 0;
                                                                        } else {
                                                                            stayer_contract = stayer_contract_slot * 80 + *(s32 *)*(s32 *)&contract_manager_2;
                                                                        }
                                                                    }
                                                                    *(s32 *)&found_contract = stayer_contract;
                                                                    if (stayer_contract != 0) {
                                                                        clubs_base = *(s32 *)&clubs;
                                                                        if (*(s32 *)(stayer_contract + 4) * 581 + clubs_base != 0) {
                                                                            stayer_recheck_person_id = ((Person *)person)->id;
                                                                            if (stayer_recheck_person_id >= *(s32 *)person_count) {
                                                                                stayer_recheck_contract = 0;
                                                                            } else {
                                                                                stayer_recheck_contract_slot = *(s32 *)(stayer_recheck_person_id * 79 + person_contract_index);
                                                                                if (stayer_recheck_contract_slot < 0) {
                                                                                    stayer_recheck_contract = 0;
                                                                                } else {
                                                                                    stayer_recheck_contract = stayer_recheck_contract_slot * 80 + *(s32 *)*(s32 *)&contract_manager_2;
                                                                                }
                                                                            }
                                                                            *(s32 *)&found_contract = stayer_recheck_contract;
                                                                            if (stayer_recheck_contract != 0) {
                                                                                stayer_news_club = clubs_base + *(s32 *)(stayer_recheck_contract + 4) * 581;
                                                                            } else {
                                                                                stayer_news_club = 0;
                                                                            }
                                                                            if (((T *)news_manager)->does_club_have_human_manager(stayer_news_club) != 0) {
                                                                                goto go_on_7;
                                                                            }
                                                                        }
                                                                    }
                                                                    if (is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                                        stayer_status_case = (s8)((Bits4_4 *)(contract + 79))->field - 1;
                                                                        switch ((s32)stayer_status_case) {
                                                                        case 0:
                                                                        case 1:
                                                                            if (*(s32 *)(((Person *)person)->id * 79 + person_contract_index + 4) != -1) {
                                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x66666666, 0x3ff66666, 2);
                                                                                } else {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                                }
                                                                            }
                                                                            break;
                                                                        case 2:
                                                                        case 3:
                                                                        case 4:
                                                                            if (*(s32 *)(((Person *)person)->id * 79 + person_contract_index + 4) != -1) {
                                                                                if (((T *)(s32)((TransferManager *)all_transfers)->player_search)->find_shortlist_slot(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, person, 0, 0) != 0) {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0x33333333, 0x3ff33333, 2);
                                                                                } else {
                                                                                    ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                                }
                                                                            }
                                                                            break;
                                                                        case 5:
                                                                            if (*(s32 *)(((Person *)person)->id * 79 + person_contract_index + 4) != -1) {
                                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                                                break;
                                                                            }
                                                                            break;
                                                                        default:
                                                                            if ((s32)((Person *)person)->club != 0 && (s32)((Person *)person)->player != 0 && ((Person *)person)->club_job == 11 && has_first_contract_flag(person, 0) != 0) {
                                                                                offers = ((T *)all_transfers)->find_offers_for_player(person, 0, 0);
                                                                                if (offers == 0 && ((T *)all_transfers)->find_club_exchange_offers(person, offers) == 0 && ((T *)all_transfers)->is_player_listed(person) == 0) {
                                                                                    ((T *)all_transfers)->add_listed_player(person, 1, -1);
                                                                                }
                                                                            }
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    stayer_flags_address = contract + 78;
                                                                    *(s8 *)(contract + 73) = 1;
                                                                    *(s8 *)(contract + 78) = *(s8 *)stayer_flags_address & 247;
                                                                    ((T *)(s32)((TransferManager *)all_transfers)->player_search)->alert_clubs_to_player(person, 1);
                                                                }
                                                            } else if (is_managed_by_human(*(s32 *)&clubs + ((SquadContract *)contract)->club_id * 581, 0, 1, 0, 0) == 0) {
                                                                ((T *)self)->offer_new_contract(person, 0, 0, -1, 0, 0x3ff00000, 2);
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                    go_on_7:;
                                    today_first_half = *(s32 *)today;
                                    today_leap_half = ((Date *)today)->leap;
                                    *(s32 *)((u8 *)&frame__0 + 8) = today_first_half;
                                    *(s32 *)((u8 *)&frame__0 + 12) = today_leap_half;
                                    if (*(s16 *)((u8 *)&frame__0 + 10) == *(s16 *)(contract + 47) && (s16)today_first_half == *(s16 *)(contract + 45) && ((Bits0_6 *)(contract + 53))->field == 5) {
                                        ((T *)self)->post_contract_wish_news(person, 5, 0);
                                        ((T *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
                                        leaving_contract_slot = *(s32 *)(((Person *)person)->id * 79 + person_contract_index);
                                        if (leaving_contract_slot != -1) {
                                            leaving_contract = leaving_contract_slot * 80 + (s32)((ContractManager *)self)->contracts;
                                            leaving_clubs_base = *(s32 *)&clubs;
                                            leaving_club_id_address = leaving_contract + 4;
                                            *(s32 *)leaving_contract = -1;
                                            club = leaving_clubs_base + *(s32 *)leaving_club_id_address * 581;
                                            *(s32 *)(((Person *)person)->id * 79 + person_contract_index) = -1;
                                            club_finances = ((T *)finance_manager)->get_club_finances(club);
                                            if (club_finances != 0) {
                                                ((T *)club_finances)->calculate_wage_budget();
                                            }
                                        }
                                        ((T *)tactics_manager)->remove_player_from_tactics((s32)((Person *)person)->club, person, 0, 1);
                                        ((T *)tactics_manager)->remove_player_from_tactics((s32)((Person *)person)->club, person, 1, 1);
                                        remove_person_from_club((s32)((Person *)person)->club, person, 0, 1, 0);
                                    } else {
                                        frame__0_2 = *(s32 *)today;
                                        today_leap_copy = ((Date *)today)->leap;
                                        *(s32 *)&frame__0 = frame__0_2;
                                        contract_end_year = *(s16 *)(contract + 47);
                                        *(s32 *)((u8 *)&frame__0 + 4) = today_leap_copy;
                                        if (*(s16 *)((u8 *)&frame__0 + 2) == contract_end_year && (s16)frame__0_2 == *(s16 *)(contract + 45) && ((Bits0_6 *)(contract + 53))->field != 5) {
                                            contract_flag_address = contract + 73;
                                            ((SquadContract *)contract)->squad_flags = ((SquadContract *)contract)->squad_flags & 193 | 1;
                                            if (*(s8 *)contract_flag_address != 0) {
                                                renewing_person_id = ((Person *)person)->id;
                                                if (renewing_person_id < *(s32 *)person_count) {
                                                    renewing_second_contract_slot = *(s32 *)(renewing_person_id * 79 + person_contract_index + 4);
                                                    if (renewing_second_contract_slot >= 0 && renewing_second_contract_slot * 80 + (s32)((ContractManager *)self)->contracts != 0) {
                                                        continue;
                                                    }
                                                }
                                                if (((T *)all_transfers)->find_offers_for_player(person, 0, 0) == 0) {
                                                    ((T *)self)->post_contract_wish_news(person, 2, 1);
                                                    ((T *)all_transfers)->release_player(person, (s32)((Person *)person)->club, 0, -1, 0);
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
        day_of_year = ((Date *)today)->day;
        if (day_of_year == 36 || day_of_year == 200) {
            stored_decision_count = ((ContractManager *)self)->decision_count;
            if (stored_decision_count > 0) {
                count = ((ContractManager *)self)->next_decision;
                if (count < stored_decision_count) {
                    decision_write_address = (s32)((ContractManager *)self)->decisions;
                    decision_read_address = decision_write_address + count * 14;
                    if (count < stored_decision_count) {
                        do {
                            *(s32 *)decision_write_address = *(s32 *)decision_read_address;
                            ((T *)(decision_write_address + 4))->copy_date(decision_read_address + 4);
                            decision_write_address += 14;
                            following_decision_address = decision_read_address + 14;
                            *(s8 *)(decision_write_address - 2) = *(s8 *)(decision_read_address + 12);
                            *(s8 *)(decision_write_address - 1) = *(s8 *)(following_decision_address - 1);
                            count++;
                            decision_read_address = following_decision_address;
                        } while (count < ((ContractManager *)self)->decision_count);
                    }
                    kept_decision_count = ((ContractManager *)self)->decision_count - ((ContractManager *)self)->next_decision;
                    ((ContractManager *)self)->next_decision = 0;
                    ((ContractManager *)self)->decision_count = kept_decision_count;
                }
            }
        }
    }
    if (((ContractManager *)self)->field_1c != 0) {
        sort_array((s32)((ContractManager *)self)->decisions + ((ContractManager *)self)->next_decision * 14, ((ContractManager *)self)->decision_count - ((ContractManager *)self)->next_decision, 14, (u32)compare_contract_entries);
        ((ContractManager *)self)->field_1c = 0;
    }
    ((T *)self)->run_due_decisions(today, mode);
}

// fn_004c9f60 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void add_blocked_approach(Person *, s32, Club *, s8);  // fn_004c9f60
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
namespace here {
    void compare_blocked_approaches();  // fn_004dc970
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void T::add_blocked_approach(Person *person, s32 other_person, Club *club, s8 kind)
{
    s32 text[3];
    char text_2[20];
    char unused[256];
    char unused_2[256];
    ((Date *)text_2)->init_default_date_2();
    s32 blocked_list = (s32)((ContractManager *)this)->blocked_approaches;
    if (blocked_list != 0) {
        text[0] = person->id;
        text[1] = club->id;
        text[2] = *(s32 *)other_person;
        if (here::search_sorted_array((u32)text, blocked_list, ((ContractManager *)this)->blocked_approach_count, 21, (u32)here::compare_blocked_approaches) != 0) {
            return;
        }
    }
    if (((ContractManager *)this)->blocked_approaches == 0) {
        s32 memory = allocate(420);
        ((ContractManager *)this)->blocked_approaches = (char *)memory;
        if (memory == 0) {
            REPORT_ERROR(contract_manager_source, 1457);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        ((ContractManager *)this)->field_30 = 20;
    }
    s32 approach_capacity = ((ContractManager *)this)->field_30;
    if (approach_capacity == ((ContractManager *)this)->blocked_approach_count) {
        s32 drive = resize_memory_block((s32)((ContractManager *)this)->blocked_approaches, approach_capacity * 21 + 420);
        ((ContractManager *)this)->blocked_approaches = (char *)drive;
        if (drive == 0) {
            REPORT_ERROR(contract_manager_source, 1468);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        ((ContractManager *)this)->field_30 += 20;
    }
    *(s32 *)(((ContractManager *)this)->blocked_approach_count * 21 + (s32)((ContractManager *)this)->blocked_approaches) = person->id;
    *(s32 *)(((ContractManager *)this)->blocked_approach_count * 21 + (s32)((ContractManager *)this)->blocked_approaches + 4) = club->id;
    ((T *)(((ContractManager *)this)->blocked_approach_count * 21 + (s32)((ContractManager *)this)->blocked_approaches + 12))->copy_date((u32)&text_2[12], (u32)&game_date);
    *(s8 *)(((ContractManager *)this)->blocked_approach_count * 21 + (s32)((ContractManager *)this)->blocked_approaches + 20) = kind;
    *(s32 *)(((ContractManager *)this)->blocked_approach_count * 21 + (s32)((ContractManager *)this)->blocked_approaches + 8) = *(s32 *)other_person;
    here::sort_array((s32)((ContractManager *)this)->blocked_approaches, ((ContractManager *)this)->blocked_approach_count += 1, 21, (u32)here::compare_blocked_approaches);
}

// fn_004ca1c0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void compare_blocked_approaches();  // fn_004dc970
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ContractManager::remove_blocked_approaches(Person *person, s32 other_person, Club *club)
{
    s32 blocked_approach_count;
    s32 i;
    char *text;
    s32 *pointer;
    s32 entry_offset;
    entry_offset = 0;
    for (i = 0; i < this->blocked_approach_count; i = i + 1, entry_offset = entry_offset + 21) {
        text = this->blocked_approaches;
        pointer = (s32 *)(entry_offset + (s32)text);
        if (*(s32 *)(entry_offset + (s32)text) == person->id) {
            if (!(other_person == 0 && (club == 0 || pointer[1] == club->id))) {
                if (club == 0) {
                    if (other_person == 0 || pointer[2] != *(s32 *)other_person) {
                        continue;
                    }
                } else if (pointer[1] != club->id || other_person == 0 || pointer[2] != *(s32 *)other_person) {
                    continue;
                }
            }
            memcpy(pointer, (s32 *)(this->blocked_approach_count * 24 + (s32)text - this->blocked_approach_count * 3 - 21), 21);
            i--;
            this->blocked_approach_count--;
            entry_offset -= 21;
        }
    }
    blocked_approach_count = this->blocked_approach_count;
    if (blocked_approach_count != 0) {
        here::sort_array((s32)this->blocked_approaches, blocked_approach_count, 21, (u32)here::compare_blocked_approaches);
    }
}

// fn_004ca2a0 exact
namespace here {
    void compare_blocked_approaches();  // fn_004dc970
    u32 search_sorted_array(void *, u32, u32, s32, void *) throw();  // fn_00946464
}

char *ContractManager::find_blocked_approach(Person *person, u32 other_person, Club *club)
{
    u32 *self = (u32 *)this;
    u32 frame[6];
    ((Date *)&frame[3])->init_default_date_2();
    if (self[10] == 0u) {
        return (char *)self[10];
    }
    frame[0] = person->id;
    frame[1] = club->id;
    frame[2] = *(u32 *)other_person;
    return (char *)here::search_sorted_array((void *)frame, self[10], self[11], 0x15, (void *)(u32)here::compare_blocked_approaches);
}

// fn_004ca300 exact
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s8 ContractManager::get_current_contract_offers(Club *club, s32 out_list)
{
    char file_type[256];
    char file_name[256];
    ContractOffer *offer;
    LinkedList *offer_list;
    s8 count = 0;
    s32 grown_offers = 0;
    offer_list = this->offer_list;
    count = 0;
    s8 offer_slot = 0;
    grown_offers = 0;
    if (offer_list != 0) {
        offer_list->current_node = offer_list->head_node;
        while ((offer = (ContractOffer *)this->offer_list->next_item()) != 0) {
            if (offer->club_id == club->id) {
                s8 offer_state = ((Bits0_6 *)&offer->field_35)->field;
                if (offer_state != 5 && offer_state != 6) {
                    if (offer_slot == count) {
                        offer_slot += 20;
                        grown_offers = resize_memory_block(grown_offers, offer_slot * 111);
                        if (this->offer_list == 0) {
                            split_path(contract_manager_source, 0, 0, file_name, file_type);
                            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 1612, get_current_contract_offers_text_1);
                            format_text(message_title, error_title_2);
                            format_text(message_body, error_message_format, message_text);
                            show_message(message_title, message_body, 0);
                            *(s32 *)out_list = 0;
                            return 0;
                        }
                    }
                    memcpy((s32 *)(count++ * 111 + grown_offers), (s32 *)offer, 111);
                }
            }
        }
    }
    *(s32 *)out_list = grown_offers;
    return count;
}

// fn_004ca470 plays
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

u8 ContractManager::get_player_happiness_level(Person *person, StaffContracts *contract)
{
    s8 happiness;
    Player *player;
    s8 age_2;
    s8 happiness_3;
    s8 happiness_4;
    s8 happiness_5;
    if (person != 0) {
        player = person->player;
        if (player != 0) {
            if (contract == 0) {
                return 4;
            }
            if ((s8)(contract->contract_type & 63) == 5) {
                return 8;
            }
            u32 squad_status_code = (s8)((Bits4_4 *)&contract->squad_status)->field;
            switch ((s32)squad_status_code) {
            case 1:
                happiness_5 = contract->happiness;
                return happiness_5 > 45 ? 1 : happiness_5 <= 25 ? 3 : 2;
            case 2:
                happiness_4 = contract->happiness;
                if (happiness_4 > 75 && person->ambition * 25 + player->world_reputation - person->loyalty * 10 > 0x186a) {
                    s8 age_5 = *(s8 *)&person->age;
                    if (age_5 > 23 && age_5 < 34) {
                        return 1;
                    }
                }
                if (happiness_4 > 25) {
                    return 2;
                }
                break;
            case 3:
                happiness_4 = contract->happiness;
                if (happiness_4 > 55) {
                    s8 age_4 = *(s8 *)&person->age;
                    if (age_4 > 23 && age_4 < 34) {
                        return 2;
                    }
                }
                break;
            case 4:
                happiness_3 = contract->happiness;
                if (happiness_3 > 65) {
                    s8 age_3 = *(s8 *)&person->age;
                    if (age_3 > 23) {
                        return age_3 < 34 ? 3 : 2;
                    }
                }
                if (happiness_3 > -30) {
                    return 4;
                }
                if (*(s8 *)&person->age < 24) {
                    return 5;
                }
                return 7;
            case 5:
                age_2 = *(s8 *)&person->age;
                if (age_2 > 24) {
                    if (age_2 > 34) {
                        return 4;
                    }
                    happiness = contract->happiness;
                    if (happiness > 75) {
                        return 2;
                    }
                    if (happiness > 0) {
                        return 3;
                    }
                    if (happiness > -30) {
                        return 4;
                    }
                    return 7;
                }
                return person->ambition > 5 && player->current_reputation > 1250 ? 5 : 6;
            case 6:
                if (*(s8 *)&person->age > 23) {
                    s8 happiness_2 = contract->happiness;
                    return happiness_2 > 75 ? 1 : happiness_2 > 30 ? 2 : happiness_2 > 0 ? 3 : happiness_2 > -50 ? 4 : 7;
                }
                return player->current_reputation > 1250 && person->ambition > 15 ? 5 : 6;
            case 0:
                happiness = contract->happiness;
                if (*(s8 *)&person->age > 21) {
                    if (happiness > 75) {
                        return 1;
                    }
                    if (happiness >= 40) {
                        return 2;
                    }
                    if (happiness >= 10) {
                        return 3;
                    }
                    if (happiness > -30) {
                        return 4;
                    }
                    return 7;
                }
                if (happiness <= 0) {
                    if (happiness <= -30 && person->ambition <= 5) {
                        return 7;
                    }
                    return 6;
                }
                return 5;
            default:
                return 7;
            }
            if (happiness_4 > 0) {
                return 3;
            }
            return 4;
            ;
            if (happiness > -30) {
                return 4;
            }
            return 7;
        }
    }
    return 7;
}

// fn_004ca6d0 plays
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    void set_playing_squad_status(s32, s32);  // fn_00540980
}
struct T {

};

void ContractManager::apply_match_to_contracts(MatchFixture *match, char *match_stats_2)
{
    struct Frame {
        s32 home_won;
        s32 away_won;
        u8 unused[12];
        s32 out_info;
        u8 unused_2[16];
        char text[200];
        char text_2[204];
        u8 unused_3[4];
    } frame;
    s8 unused_side;
    s32 unused_left;
    Club *unused_contract;
    Club *unused_side_club;
    Person *unused_person;
    Person **person_2;
    s8 unused_old_happiness;
    s32 unused_new_happiness;
    s8 club_link_kind;
    Person *human_managed;
    Club *linked_club;
    s8 unused_old_field_3e;
    double average_rating;
    double *rating_totals;
    Person *opponent_club;
    s32 second_contract_index;
    s32 unused_person_id;
    double away_unused_limit;
    double away_unused_margin;
    s32 away_club_reputation;
    double home_unused_limit;
    double home_unused_margin;
    s32 home_club_reputation;
    s8 side;
    s8 player_slot;
    s32 side_squad_offset;
    s8 squad_index;
    Person *played_person;
    s32 player_person_id;
    PlayerMatchStats *player_match_stats;
    s32 side_stats_address;
    s8 mood_before_loss;
    StaffContracts *player_contract;
    s8 mood_before_win;
    s32 lowered_mood;
    s32 side_offset;
    s32 raised_mood;
    Club *side_club;
    s8 happiness_before_rest;
    s32 lowered_happiness;
    s8 old_field_3e;
    s8 new_happiness;
    s8 minutes_gain;
    s8 minutes_on_pitch;
    s8 sub_on_minute;
    s8 old_happiness;
    s32 minutes_gain_wide;
    s8 old_field_3f;
    double minutes_on_pitch_real;
    double minutes_threshold;
    s8 mood_before_rest;
    s32 raised_happiness;
    s32 capped_byte_address;
    char *contract_index_table;
    s32 contract_index_offset;
    s8 *came_on_minute_cursor;
    Finance2 *club_finances;
    s32 field_18_bonus;
    s16 *count_6;
    s32 field_27_bonus;
    u8 field_27_tally;
    s32 field_21_bonus;
    u8 field_21_tally;
    s8 contract_kind;
    Competition *competition;
    double away_side_reputation_limit;
    double away_side_reputation_margin;
    s32 away_side_reputation;
    double home_side_reputation_limit;
    double home_side_reputation_margin;
    s32 home_side_reputation;
    s8 final_away_goals;
    s8 final_home_goals;
    s8 away_deciding_score;
    s8 home_deciding_score;
    if (match->home_is_first_team != 0 && match->away_is_first_team != 0) {
        home_deciding_score = match->home_extra_time_goals;
        if (home_deciding_score != -1) {
            away_deciding_score = match->away_extra_time_goals;
            if (home_deciding_score > away_deciding_score) {
                frame.home_won = 1;
                frame.away_won = 0;
            } else if (home_deciding_score < away_deciding_score) {
                frame.home_won = 0;
                frame.away_won = 1;
            } else {
                frame.away_won = 0;
                frame.home_won = 0;
            }
        } else {
            final_home_goals = match->home_goals;
            final_away_goals = match->away_goals;
            if (final_home_goals > final_away_goals) {
                frame.home_won = 1;
                frame.away_won = 0;
            } else if (final_home_goals < final_away_goals) {
                frame.home_won = 0;
                frame.away_won = 1;
            } else {
                frame.away_won = 0;
                frame.home_won = 0;
            }
        }
        memcpy((s32 *)frame.text, (s32 *)match->home_club->squad, 200);
        memcpy((s32 *)frame.text_2, (s32 *)match->away_club->squad, 200);
        side = 0;
        for (; side < 2; side++) {
            if (side == 0) {
                side_club = match->home_club;
            } else {
                side_club = match->away_club;
            }
            if (get_linked_club(side_club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0) {
                if (match->fixture_priority == 1) {
                    if (side == 0) {
                        home_side_reputation = side_club->reputation;
                        home_side_reputation_limit = (double)home_side_reputation * 1.25;
                        home_side_reputation_margin = (double)(home_side_reputation + 1500);
                        if (home_side_reputation_limit <= home_side_reputation_margin) {
                            home_side_reputation_limit = home_side_reputation_margin;
                        }
                        if (!(home_side_reputation_limit <= (double)match->away_club->reputation)) {
                            continue;
                        }
                    } else if (side == 1) {
                        away_side_reputation = side_club->reputation;
                        away_side_reputation_limit = (double)away_side_reputation * 1.25;
                        away_side_reputation_margin = (double)(away_side_reputation + 1500);
                        if (away_side_reputation_limit <= away_side_reputation_margin) {
                            away_side_reputation_limit = away_side_reputation_margin;
                        }
                        if (away_side_reputation_limit > (double)match->home_club->reputation) {
                            continue;
                        }
                    }
                }
                club_finances = (Finance2 *)finance_manager->get_club_finances(side_club);
                player_slot = 0;
                side_stats_address = (s32)match_stats_2 + side * 1573;
                player_match_stats = (PlayerMatchStats *)(side_stats_address + 400);
                came_on_minute_cursor = (s8 *)(side_stats_address + 450);
                count_6 = (s16 *)(side_stats_address + 340);
                for (; player_slot < 20; player_slot++, count_6++, came_on_minute_cursor += 73, player_match_stats = (PlayerMatchStats *)((s32)player_match_stats + 73)) {
                    player_person_id = player_match_stats->competition_id;
                    if (player_person_id != -1 && player_match_stats->club_id != -1) {
                        played_person = &persons[player_person_id];
                        if (played_person == 0 || played_person->id < person_count) {
                            if (is_national_team(side_club) != 0) {
                                player_contract = 0;
                            } else {
                                player_contract = (StaffContracts *)find_contract_with_club(played_person, side_club);
                                if (player_contract != 0) {
                                    competition = match->competition;
                                    if (competition == 0 || friendly_manager->is_any_friendly_competition(competition) == 0 && match->fixture_type != RESERVE) {
                                        contract_kind = ((Bits0_6 *)&player_contract->contract_type)->field;
                                        if (contract_kind != 6 && contract_kind != 5) {
                                            field_21_tally = player_match_stats->goals;
                                            if (field_21_tally != 0) {
                                                field_21_bonus = player_contract->goal_bonus;
                                                if (field_21_bonus > 0) {
                                                    club_finances->add_bonus_expense(field_21_tally * field_21_bonus);
                                                }
                                            }
                                            field_27_tally = player_match_stats->assists;
                                            if (field_27_tally != 0) {
                                                field_27_bonus = (s32)player_contract->assist_bonus;
                                                if (field_27_bonus > 0) {
                                                    club_finances->add_bonus_expense(field_27_tally * field_27_bonus);
                                                }
                                            }
                                            if (*count_6 == 1 && player_match_stats->goals_conceded != 0) {
                                                field_18_bonus = player_contract->clean_sheet_bonus;
                                                if (field_18_bonus > 0) {
                                                    club_finances->add_bonus_expense((u8)player_match_stats->assists * field_18_bonus);
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    continue;
                                }
                            }
                            if (player_slot < 11) {
                                minutes_on_pitch = player_match_stats->minute_went_off;
                                if (minutes_on_pitch <= -1) {
                                    minutes_on_pitch = 90;
                                }
                            } else {
                                sub_on_minute = player_match_stats->minute_came_on;
                                if (sub_on_minute > -1) {
                                    minutes_on_pitch = -sub_on_minute + 90 > 0 ? -sub_on_minute + 90 : 0;
                                } else {
                                    minutes_on_pitch = 0;
                                }
                            }
                            if (player_slot < 11 || *came_on_minute_cursor != -1) {
                                if (is_national_team(side_club) != 0) {
                                    ((PersonContractIndex *)person_contract_index)[played_person->id].field_9 += minutes_on_pitch * 10 / 90;
                                    contract_index_offset = played_person->id * 79;
                                    contract_index_table = person_contract_index;
                                    capped_byte_address = contract_index_offset + (s32)contract_index_table + 9;
                                    if (*(s8 *)(contract_index_offset + (s32)contract_index_table + 9) > 100) {
                                        *(s8 *)capped_byte_address = 100;
                                    }
                                } else {
                                    old_happiness = player_contract->happiness;
                                    minutes_gain = minutes_on_pitch * 10 / 90;
                                    minutes_gain_wide = minutes_gain;
                                    if (old_happiness > 50) {
                                        raised_happiness = old_happiness + minutes_gain_wide;
                                        if (raised_happiness > 100) {
                                            player_contract->happiness = 100;
                                        } else if (raised_happiness < -100) {
                                            player_contract->happiness = -100;
                                        } else {
                                            new_happiness = old_happiness + minutes_gain;
                                            player_contract->happiness = new_happiness;
                                        }
                                    } else if (old_happiness + minutes_gain_wide > 50) {
                                        new_happiness = 50;
                                        player_contract->happiness = new_happiness;
                                    } else {
                                        new_happiness = old_happiness + minutes_gain;
                                        if (new_happiness > 100) {
                                            player_contract->happiness = 100;
                                        } else if (new_happiness < -100) {
                                            player_contract->happiness = -100;
                                        } else {
                                            player_contract->happiness = new_happiness;
                                        }
                                    }
                                }
                            }
                            if (is_national_team(side_club) == 0 && (match->fixture_type < 0 || friendly_manager->is_any_friendly_competition(match->competition) == 0)) {
                                if (player_slot >= 11 || minutes_on_pitch <= 30 && player_match_stats->field_1f == 0 && player_match_stats->field_20 >= 70) {
                                    mood_before_rest = player_contract->mood;
                                    minutes_on_pitch_real = (double)minutes_on_pitch;
                                    minutes_threshold = (double)random_below(30) + (45.0 - (double)mood_before_rest * 0.30303030303030304);
                                    if (minutes_threshold - (double)random_below(30) > minutes_on_pitch_real) {
                                        player_contract->consecutive_matches_played = 0;
                                        old_field_3e = player_contract->consecutive_matches_missed;
                                        if (old_field_3e != 100) {
                                            player_contract->consecutive_matches_missed = old_field_3e + 1;
                                        }
                                        happiness_before_rest = player_contract->happiness;
                                        lowered_happiness = happiness_before_rest - 4;
                                        if (lowered_happiness > 100) {
                                            player_contract->happiness = 100;
                                        } else if (lowered_happiness < -100) {
                                            player_contract->happiness = -100;
                                        } else {
                                            player_contract->happiness = happiness_before_rest - 4;
                                        }
                                        lower_happiness_left_out(played_person, side_club, (PersonContract *)player_contract);
                                        goto go_on_3;
                                    }
                                }
                                player_contract->consecutive_matches_missed = 0;
                                old_field_3f = player_contract->consecutive_matches_played;
                                if (old_field_3f != 100) {
                                    player_contract->consecutive_matches_played = old_field_3f + 1;
                                }
                                if (player_contract->consecutive_matches_played >= 5 && is_managed_by_human(side_club, 0, 1, 0, 0) == 0) {
                                    here::set_playing_squad_status((s32)played_person, 1);
                                    raise_happiness_after_playing(played_person, side_club, player_contract);
                                } else {
                                    raise_happiness_after_playing(played_person, side_club, player_contract);
                                }
                            }
                            go_on_3:;
                            side_offset = side * 4;
                            if (*(s32 *)((u32)&frame.home_won + side_offset) != 0) {
                                if (random_below(-played_person->ambition + 21) < 4 && player_contract != 0) {
                                    mood_before_win = player_contract->mood;
                                    raised_mood = mood_before_win + 3;
                                    if (raised_mood > 100) {
                                        player_contract->mood = 100;
                                    } else if (raised_mood < -100) {
                                        player_contract->mood = -100;
                                    } else {
                                        player_contract->mood = mood_before_win + 3;
                                    }
                                }
                            } else if (*(s32 *)((u32)&frame.away_won - side_offset) != 0 && random_below(-played_person->ambition + 21) < 4 && player_contract != 0) {
                                mood_before_loss = player_contract->mood;
                                lowered_mood = mood_before_loss - 3;
                                if (lowered_mood > 100) {
                                    player_contract->mood = 100;
                                } else if (lowered_mood < -100) {
                                    player_contract->mood = -100;
                                } else {
                                    player_contract->mood = mood_before_loss - 3;
                                }
                            }
                            side_squad_offset = side * 50;
                            squad_index = 0;
                            while (squad_index < 50) {
                                if (*(s32 *)((u32)frame.text + squad_index * 4 + side_squad_offset * 4) == (s32)played_person) {
                                    *(s32 *)((u32)frame.text + squad_index * 4 + side_squad_offset * 4) = 0;
                                    break;
                                }
                                squad_index++;
                            }
                        }
                    }
                }
            }
        }
        unused_side = 0;
        for (; unused_side < 2; unused_side++) {
            if (unused_side == 0) {
                unused_side_club = match->home_club;
            } else {
                unused_side_club = match->away_club;
            }
            linked_club = get_linked_club(unused_side_club, 0, 1);
            if (match->fixture_priority == 1) {
                if (unused_side == 0) {
                    home_club_reputation = unused_side_club->reputation;
                    home_unused_limit = (double)home_club_reputation * 1.25;
                    home_unused_margin = (double)(home_club_reputation + 1500);
                    if (home_unused_limit <= home_unused_margin) {
                        home_unused_limit = home_unused_margin;
                    }
                    if (!(home_unused_limit <= (double)match->away_club->reputation)) {
                        continue;
                    }
                } else if (unused_side == 1) {
                    away_club_reputation = unused_side_club->reputation;
                    away_unused_limit = (double)away_club_reputation * 1.25;
                    away_unused_margin = (double)(away_club_reputation + 1500);
                    if (away_unused_limit <= away_unused_margin) {
                        away_unused_limit = away_unused_margin;
                    }
                    if (away_unused_limit > (double)match->home_club->reputation) {
                        continue;
                    }
                }
            }
            person_2 = (Person **)((u32)frame.text + unused_side * 200);
            unused_left = 50;
            for (; unused_left != 0; person_2++, unused_left--) {
                unused_person = *person_2;
                if (unused_person != 0 && unused_person->id < person_count && unused_person->player != 0 && is_national_team(unused_side_club) == 0) {
                    unused_contract = (Club *)find_contract_with_club(unused_person, unused_side_club);
                    if (unused_contract != 0 && (match->fixture_type == -2 || discipline_manager->check_player_suspended(unused_person, match->competition, 1, 0) == 0) && injury_manager->get_injury_state(unused_person) == 0 && competition_manager->get_international_duty_team(unused_person, &game_date, unused_side_club, 0, 0) == 0) {
                        unused_person_id = unused_person->id;
                        if (unused_person_id < person_count) {
                            second_contract_index = ((PersonContractIndex *)person_contract_index)[unused_person_id].second_contract;
                            if (second_contract_index >= 0 && &this->contracts[second_contract_index] != 0) {
                                continue;
                            }
                        }
                        if (unused_side == 0) {
                            opponent_club = (Person *)match->away_club;
                        } else {
                            opponent_club = (Person *)match->home_club;
                        }
                        rating_totals = (double *)player_stats;
                        if (rating_totals[3] != 0.0) {
                            average_rating = rating_totals[2] / rating_totals[3];
                        } else {
                            average_rating = 6.8;
                        }
                        update_player_reputation(0, unused_person, unused_side_club, opponent_club, (RegistrationFixture *)match, average_rating - 0.05, 0, 0);
                        unused_old_field_3e = unused_contract->short_name[6];
                        unused_contract->short_name[7] = 0;
                        if (unused_old_field_3e != 100) {
                            unused_contract->short_name[6] = unused_old_field_3e + 1;
                        }
                        if (unused_contract->short_name[6] >= (s8)(linked_club != 0 ? 14 : 8)) {
                            human_managed = (Person *)is_managed_by_human(unused_side_club, 0, 1, 0, 0);
                            if (human_managed == 0 && get_linked_club(unused_side_club, human_managed, 1) == 0) {
                                club_link_kind = get_club_link_kind(unused_person, unused_side_club);
                                if (club_link_kind == 2 || club_link_kind == 4) {
                                    recall_or_move_staff(unused_person, unused_side_club, 0);
                                }
                            }
                        }
                        unused_old_happiness = unused_contract->short_name[5];
                        unused_new_happiness = unused_old_happiness - 8;
                        if (unused_new_happiness > 100) {
                            unused_contract->short_name[5] = 100;
                        } else if (unused_new_happiness < -100) {
                            unused_contract->short_name[5] = -100;
                        } else {
                            unused_contract->short_name[5] = unused_old_happiness - 8;
                        }
                        lower_happiness_left_out(unused_person, unused_side_club, (PersonContract *)unused_contract);
                    }
                }
            }
        }
    }
}

// fn_004cb0a0 exact
void ContractManager::raise_happiness_after_playing(Person *person, Club *club, StaffContracts *contract)
{
    double number;
    if (contract != 0 && club != 0 && person != 0 && person->player != 0) {
        double status_gap = (float)(person->player->current_reputation - club->reputation) + (float)*(s8 *)&person->age * 417.0 - 11680.0;
        if (status_gap < 0.0) {
            number = status_gap * 6.6e-05;
        } else {
            number = status_gap / 15000.0;
        }
        float divisor = number + 1.0;
        divisor = 0.01 > divisor ? 0.01 : 2.0 < divisor ? 2.0 : divisor;
        s8 boost = (s32)((float)(contract->consecutive_matches_played + 5) / divisor);
        if (boost > 10) {
            boost = 10;
        }
        s32 contract_flags = contract->complaint_flags;
        s8 mood = 100;
        if ((s8)(contract_flags & 2) != 0) {
            mood = 50;
        }
        if ((s8)(contract_flags & 1) != 0) {
            mood -= 50;
        }
        if (mood >= -50) {
            if ((s8)(contract_flags & 8) != 0) {
                mood -= 50;
            }
            if (mood >= -50) {
                if ((s8)(contract_flags & 32) != 0) {
                    mood -= 50;
                }
                if (mood >= -50) {
                    if ((s8)(contract_flags & 64) != 0) {
                        mood -= 50;
                    }
                    if (mood >= -50) {
                        if ((s8)(contract_flags & 128) != 0) {
                            mood -= 50;
                        }
                        if (mood >= -50 && (contract_flags & 256) != 0) {
                            mood -= 50;
                        }
                    }
                }
            }
        }
        if (contract->mood + boost > 100) {
            contract->mood = 100;
        } else {
            if (contract->mood + boost < -100) {
                contract->mood = -100;
            } else {
                contract->mood += boost;
            }
        }
        if (contract->mood > mood) {
            contract->mood = mood;
        }
        if (contract->wants_to_leave_confirmed == 0 && (boost > 5 && contract->mood + boost > 0 || contract->happiness >= -boost + 75)) {
            if ((s8)(contract_flags & 4) != 0) {
                contract->clear_complaint(4);
            }
            if ((s8)(*(s8 *)&contract->complaint_flags & 16) != 0) {
                contract->clear_complaint(16);
            }
        }
        contract->check_transfer_request(0);
    }
}

// fn_004cb250 plays alone
#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
struct T {

};

void ContractManager::lower_happiness_left_out(Person *person, Club *club, PersonContract *contract)
{
    s8 drop;
    double divisor;
    double number;
    double expectation;
    s8 age_2;
    s32 days_at_club;
    s32 day;
    s32 game_year_2;
    double adjusted_expectation;
    u8 international_caps;
    s8 old_mood;
    s32 new_mood;
    s16 current_reputation;
    s32 season_offset;
    s8 nation_slot_key_nation;
    u16 game_year_3;
    Club *game_date_2;
    Person *person_2;
    ContractManager *contract_manager_2_2;
    Row79_444 *first_contract_index;
    char *person_contract_index_2;
    s32 person_id_3;
    Club *clubs_2;
    s32 person_count_2;
    Club *club_2;
    Person *person_3;
    Row79_444 *first_contract_2;
    s32 person_id_4;
    s16 world_reputation;
    s8 nation_slot_key_nation_2;
    Club *game_date_3;
    Person *person_4;
    ContractManager *contract_manager_2_3;
    Row79_444 *first_contract_3;
    char *person_contract_index_3;
    s32 person_id_5;
    Club *clubs_3;
    s32 person_count_3;
    Club *club_3;
    Person *person_5;
    Row79_444 *first_contract_4;
    s32 person_id;
    s16 current_reputation_2;
    s32 second_contract_index;
    s32 person_id_2;
    s32 squad_status;
    s32 days_on_contract;
    if (contract != 0 && club != 0 && person != 0 && person != club->manager && person != club->assistant_manager && person->club_job == 11) {
        game_year_2 = *(u16 *)&game_year;
        age_2 = *(s8 *)&person->age;
        day = game_date.day;
        days_at_club = game_year_2 * 365 + day - (u16)person->joined_club.year * 365 - person->joined_club.day;
        if (days_at_club < 0) {
            days_at_club = 0;
        } else if (days_at_club > 400) {
            days_at_club = 400;
        }
        days_on_contract = game_year_2 * 365 + day - (u16)contract->expiry_year * 365 - contract->expiry_day;
        if (days_on_contract < 0) {
            days_on_contract = 0;
        } else if (days_on_contract > 400) {
            days_on_contract = 400;
        }
        expectation = (((double)(person->player->current_reputation - club->reputation) + (double)(days_at_club * 50)) + (double)age_2 * 417.0) - 31680.0;
        if (days_on_contract > 400 && age_2 > 23 && age_2 < 32) {
            expectation = (expectation + (double)(person->ambition * 250)) + 5000.0;
        } else {
            international_caps = person->international_caps;
            if (international_caps != 0 && person->nation->reputation > 3500 && age_2 < 32) {
                adjusted_expectation = expectation + ((double)(person->ambition * 250) + (double)(international_caps * 25));
            } else {
                squad_status = (s8)((Bits4_4 *)&contract->squad_status_bits)->field;
                switch (squad_status) {
                case 3:
                    expectation += (double)(contract->field_3e * 1000);
                    goto go_on;
                case 2:
                    adjusted_expectation = expectation + (double)(person->ambition * 125);
                    break;
                case 1:
                    expectation = (expectation + (double)(person->ambition * 250)) + 5000.0;
                    if (expectation >= 15000.0) {
                        expectation = 15000.0;
                    }
                    goto go_on_3;
                default:
                    goto go_on_3;
                }
            }
            expectation = adjusted_expectation + 2500.0;
        }
        go_on:;
        if (!(expectation < 15000.0)) {
            expectation = 15000.0;
        }
        go_on_3:;
        if (expectation < 0.0) {
            number = expectation * 0.0006666666666666666;
        } else {
            number = expectation * 6e-05;
        }
        divisor = 1.0 - number;
        divisor = 0.1 > divisor ? 0.1 : 10.0 < divisor ? 10.0 : divisor;
        drop = (s32)((double)(contract->field_3e + 4) / divisor + 0.5);
        if (injury_manager->get_injury_state(person) == 0) {
            person_id_2 = person->id;
            if (!(person_id_2 < person_count && (second_contract_index = ((PersonContractIndex *)person_contract_index)[person_id_2].second_contract) >= 0 && &contract_manager_2->contracts[second_contract_index] != 0)) {
                if (player_regen->get_retirement_flags(person) == 0 && age_2 >= 18 && contract->field_49 == 0) {
                    if (drop > 5 && contract->mood - drop < -person->loyalty - 30) {
                        if (age_2 > 21) {
                            current_reputation_2 = person->player->current_reputation;
                            if (current_reputation_2 > club->reputation && current_reputation_2 > 2250) {
                                person_id = person->id;
                                person_count_3 = person_count;
                                contract_manager_2_3 = contract_manager_2;
                                person_contract_index_3 = person_contract_index;
                                if (person_id >= person_count_3) {
                                    person_5 = 0;
                                } else {
                                    first_contract_4 = ((PersonContractIndex *)person_contract_index_3)[person_id].first_contract;
                                    if ((s32)first_contract_4 < 0) {
                                        person_5 = 0;
                                    } else {
                                        person_5 = (Person *)&contract_manager_2_3->contracts[(s32)first_contract_4];
                                    }
                                }
                                clubs_3 = clubs;
                                found_contract = (PersonContract *)person_5;
                                if (person_5 != 0) {
                                    club_3 = &clubs_3[(s32)person_5->first_name];
                                } else {
                                    club_3 = 0;
                                }
                                if (club_3->nation != 0) {
                                    person_id_5 = person->id;
                                    if (person_id_5 >= person_count_3) {
                                        person_4 = 0;
                                    } else {
                                        first_contract_3 = ((PersonContractIndex *)person_contract_index_3)[person_id_5].first_contract;
                                        if ((s32)first_contract_3 < 0) {
                                            person_4 = 0;
                                        } else {
                                            person_4 = (Person *)&contract_manager_2_3->contracts[(s32)first_contract_3];
                                        }
                                    }
                                    found_contract = (PersonContract *)person_4;
                                    if (person_4 != 0) {
                                        nation_slot_key_nation_2 = find_nation_slot_key_nation(clubs_3[(s32)person_4->first_name].nation);
                                    } else {
                                        nation_slot_key_nation_2 = find_nation_slot_key_nation((Nation *)*(s32 *)83);
                                    }
                                } else {
                                    nation_slot_key_nation_2 = (s32)club;
                                }
                                if (nation_slot_key_nation_2 >= 0 && nation_slot_key_nation_2 < 35) {
                                    game_date_3 = (Club *)*(s32 *)&game_date;
                                    game_year_3 = game_year;
                                    season_offset = nation_slot_key_nation_2 * 72;
                                    if (((s16)(s32)game_date_3 <= *(s16 *)((u32)&nation_season_start_dates + season_offset) || game_year_3 != (u16)*(s16 *)((u32)nation_season_start_years + season_offset)) && game_year_3 <= *(u16 *)((u32)nation_season_start_years + season_offset)) {
                                        goto go_on_6;
                                    }
                                    if ((s16)(s32)game_date_3 < *(s16 *)((u32)&nation_season_end_dates + season_offset) && game_year_3 == (u16)*(s16 *)((u32)nation_season_end_years + season_offset)) {
                                        ((StaffContracts *)contract)->clear_complaint(4);
                                        ((StaffContracts *)contract)->add_complaint(4, 0);
                                        goto go_on_6;
                                    }
                                } else {
                                    goto go_on_6;
                                }
                            } else {
                                if (get_club_link_kind(person, club) == 1 && person->player->current_reputation > 1250 && age_2 > 23 && random_below(person->loyalty + 5) == 0) {
                                    ((StaffContracts *)contract)->clear_complaint(4);
                                    ((StaffContracts *)contract)->add_complaint(16, 0);
                                    goto go_on_6;
                                }
                                world_reputation = person->player->world_reputation;
                                if (world_reputation > club->reputation - 1500 && world_reputation > 500 && random_below(person->ambition) != 0 && contract->happiness < 0) {
                                    person_id_4 = person->id;
                                    person_count_2 = person_count;
                                    contract_manager_2_2 = contract_manager_2;
                                    person_contract_index_2 = person_contract_index;
                                    if (person_id_4 >= person_count_2) {
                                        person_3 = 0;
                                    } else {
                                        first_contract_2 = ((PersonContractIndex *)person_contract_index_2)[person_id_4].first_contract;
                                        if ((s32)first_contract_2 < 0) {
                                            person_3 = 0;
                                        } else {
                                            person_3 = (Person *)&contract_manager_2_2->contracts[(s32)first_contract_2];
                                        }
                                    }
                                    clubs_2 = clubs;
                                    found_contract = (PersonContract *)person_3;
                                    if (person_3 != 0) {
                                        club_2 = &clubs_2[(s32)person_3->first_name];
                                    } else {
                                        club_2 = 0;
                                    }
                                    if (club_2->nation != 0) {
                                        person_id_3 = person->id;
                                        if (person_id_3 >= person_count_2) {
                                            person_2 = 0;
                                        } else {
                                            first_contract_index = ((PersonContractIndex *)person_contract_index_2)[person_id_3].first_contract;
                                            if ((s32)first_contract_index < 0) {
                                                person_2 = 0;
                                            } else {
                                                person_2 = (Person *)&contract_manager_2_2->contracts[(s32)first_contract_index];
                                            }
                                        }
                                        found_contract = (PersonContract *)person_2;
                                        if (person_2 != 0) {
                                            nation_slot_key_nation = find_nation_slot_key_nation(clubs_2[(s32)person_2->first_name].nation);
                                        } else {
                                            nation_slot_key_nation = find_nation_slot_key_nation((Nation *)*(s32 *)83);
                                        }
                                    } else {
                                        nation_slot_key_nation = (s32)club;
                                    }
                                    if (nation_slot_key_nation >= 0 && nation_slot_key_nation < 35) {
                                        game_date_2 = (Club *)*(s32 *)&game_date;
                                        game_year_3 = game_year;
                                        season_offset = nation_slot_key_nation * 72;
                                        if (((s16)(s32)game_date_2 <= *(s16 *)((u32)&nation_season_start_dates + season_offset) || game_year_3 != (u16)*(s16 *)((u32)nation_season_start_years + season_offset)) && game_year_3 <= *(u16 *)((u32)nation_season_start_years + season_offset)) {
                                            goto go_on_6;
                                        }
                                        if ((s16)(s32)game_date_2 < *(s16 *)((u32)&nation_season_end_dates + season_offset)) {
                                            if (game_year_3 == (u16)*(s16 *)((u32)nation_season_end_years + season_offset)) {
                                                ((StaffContracts *)contract)->clear_complaint(4);
                                                ((StaffContracts *)contract)->add_complaint(4, 0);
                                                goto go_on_6;
                                            }
                                        }
                                    } else {
                                        goto go_on_6;
                                    }
                                } else {
                                    goto go_on_6;
                                }
                            }
                            if (!(game_year_3 >= *(u16 *)((u32)nation_season_end_years + season_offset))) {
                                ((StaffContracts *)contract)->clear_complaint(4);
                                ((StaffContracts *)contract)->add_complaint(4, 0);
                            }
                        } else if (get_club_link_kind(person, club) == 1 && random_below(person->ambition) > 5) {
                            current_reputation = person->player->current_reputation;
                            if (current_reputation > club->reputation && current_reputation > 1250) {
                                ((StaffContracts *)contract)->clear_complaint(4);
                                ((StaffContracts *)contract)->add_complaint(16, 0);
                            }
                        }
                    }
                    goto go_on_6;
                }
            }
        }
        if ((s8)(contract->contract_flags & 4) != 0) {
            ((StaffContracts *)contract)->clear_complaint(4);
        }
        if ((s8)(contract->contract_flags & 16) != 0) {
            ((StaffContracts *)contract)->clear_complaint(16);
        }
        go_on_6:;
        old_mood = contract->mood;
        drop = -drop;
        new_mood = old_mood + drop;
        if (new_mood > 100) {
            contract->mood = 100;
            return;
        }
        if (new_mood < -100) {
            contract->mood = -100;
            return;
        }
        contract->mood = old_mood + drop;
    }
}

// fn_004cb960 exact
u32 __stdcall fn_004cb960(PersonContract *contract)
{
    s8 job = contract->happiness;
    if ((job == 1 || job == 2 || job == 3 || job == 4) && contract->field_39 != 0) {
        return 0;
    }
    return 1;
}

// fn_004cb990 plays
u32 ContractManager::is_suited_to_job(s8 job, Person *person)
{
    NonPlayer *non_player;
    Player *player;
    s32 club_job_2;
    u32 job_index = job - 6;
    switch ((s32)job_index) {
    case 0:
        if (person != 0) {
            s8 age = *(s8 *)&person->age;
            if (age >= 30 && (person->non_player != 0 || age > 36 || person->ambition < 10 && person->player->leadership >= 12)) {
                return 1;
            }
        } else {
            return 0;
        }
        break;
    case 2:
        if (person != 0) {
            s8 older_age = *(s8 *)&person->age;
            if (older_age >= 30 && (person->non_player != 0 || older_age > 36 || person->player->leadership >= 12 && person->ambition < 10)) {
                s8 club_job = person->club_job;
                if (club_job != 5 && club_job != 10) {
                    return 1;
                }
            }
        } else {
            return 0;
        }
        break;
    case 3:
        if (person != 0) {
            non_player = person->non_player;
            if (non_player != 0) {
                club_job_2 = 9;
                if (*(s8 *)&person->age >= 28) {
                    club_job_2 = 9;
                    if (person->club_job == 9) {
                        return 1;
                    }
                }
                if (non_player != 0) {
                    if (person->club_job == (s8)club_job_2) {
                        return 1;
                    }
                }
                return 0;
            }
        }
        return 0;
    case 5:
        if (person != 0 && person->player != 0) {
            return 1;
        }
        return 0;
    case 7:
    case 9:
        if (person != 0) {
            player = person->player;
            if (player != 0) {
                if (person->non_player == 0) {
                    s8 player_age = *(s8 *)&person->age;
                    if (player_age <= 34) {
                        if (player_age >= 30 && player->leadership >= 12) {
                            return 1;
                        }
                        return 0;
                    }
                }
                return 1;
            }
        }
        return 0;
    case 4:
        if (person != 0) {
            non_player = person->non_player;
            club_job_2 = 10;
            if (non_player != 0) {
                if (person->club_job != 10 && person->national_job != 10) {
                    if (non_player != 0) {
                        if (person->club_job == (s8)club_job_2) {
                            return 1;
                        }
                    }
                    return 0;
                }
                return 1;
            }
        }
        return 0;
    default:
        return 0;
    }
    if (person->non_player != 0) {
        s8 club_job_3 = person->club_job;
        if (club_job_3 != 8 && club_job_3 != 6) {
            if (club_job_3 != 5) {
                return 0;
            }
        }
    } else {
        return 0;
    }
    ;
    return 1;
}

// fn_004cbb20 exact
u32 __stdcall fn_004cbb20(s8 job)
{
    if (job != 11) {
        if (job != 12) {
            if (job != 13) {
                if (job != 6) {
                    if (job != 7) {
                        if (job != 15) {
                            if (job != 9) {
                                if (job != 10) {
                                    if (job != 8) {
                                        if (job != 0) {
                                            return 0;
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
    return 1;
}

// fn_004cbb60 plays
struct T {
    u8 get_club_link_kind(u32, u32);  // fn_004cbb60
};
struct Bits0_1 {
    u8 field : 1;
};

u8 T::get_club_link_kind(u32 person, u32 club)
{
    s32 contract_ref;
    char *person_contract_index_2;
    Person *member;
    Club *club_2;
    Club *contract_club;
    Person *person_2;
    Club *linked_club;
    Club *linked;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    member = (Person *)person;
    linked = 0;
    s8 club_job = member->club_job;
    if (club_job != 12 && is_player_job(club_job) != 0) {
        club_5 = member->club;
        club_3 = (Club *)*(s32 *)(&person + 1);
        if (club_5 != 0 && club_5 == club_3 && is_player_job(member->club_job) != 0 && has_internal_reserves(club_3) != 0) {
            if (((Bits0_1 *)&member->playing_squad)->field == 0) {
                return 1;
            }
            return 2;
        }
        club_4 = member->club;
        if (club_4 != 0) {
            linked = get_linked_club(club_4, (Person *)&person, 1);
            if (linked != 0) {
                if (person != 0) {
                    if (club_3 == member->club) {
                        return 4;
                    }
                } else if (club_3 == linked) {
                    return 3;
                }
            }
        }
        s32 person_count_2 = person_count;
        person_contract_index_2 = person_contract_index;
        if (member == 0) {
            person_2 = 0;
        } else {
            s32 member_id = member->id;
            if (member_id >= person_count_2) {
                person_2 = 0;
            } else {
                Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index_2)[member_id].first_contract;
                if ((s32)first_contract_index < 0) {
                    person_2 = 0;
                } else {
                    person_2 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index];
                }
            }
        }
        found_contract = (PersonContract *)person_2;
        if (person_2 != 0) {
            contract_club = &clubs[(s32)person_2->first_name];
            if (contract_club != 0 && contract_club != member->club && contract_club != linked) {
                if (member == 0) {
                    contract_ref = 0;
                } else {
                    s32 member_id_2 = member->id;
                    if (member_id_2 >= person_count_2) {
                        contract_ref = 0;
                    } else {
                        Row79_444 *first_contract_2 = ((PersonContractIndex *)person_contract_index_2)[member_id_2].first_contract;
                        if ((s32)first_contract_2 < 0) {
                            contract_ref = 0;
                        } else {
                            contract_ref = (s32)&((ContractManager *)this)->contracts[(s32)first_contract_2];
                        }
                    }
                }
                club_2 = (Club *)*(s32 *)(&person + 1);
                s8 contract_type_flag = (s8)(*(s8 *)(contract_ref + 53) * 2) >> 7;
                if (contract_club == club_2 && has_internal_reserves(club_2) != 0) {
                    if (contract_type_flag != 0) {
                        return 1;
                    }
                    return 2;
                }
                linked_club = get_linked_club(contract_club, (Person *)&person, 1);
                if (linked_club != 0 && (linked_club == club_2 || contract_club == club_2)) {
                    if (contract_type_flag != 0) {
                        return 3;
                    }
                    return 4;
                }
            }
        }
    }
    return 0;
}

// fn_004cbd20 plays
namespace here {
    s32 has_job_vacancy(s32, s32, s32);  // fn_0053b9a0
    void add_person_to_club(s32, s32, s32, s32, s32, s32);  // fn_0053bd10
    void set_playing_squad_status(s32, s32);  // fn_00540980
}

u32 ContractManager::recall_or_move_staff(Person *person, Club *club, u32 out_club)
{
    Club *from_club;
    Club *to_club;
    s8 new_squad_flags;
    s32 staff_contract;
    char *swap_index_table;
    char *kind_two_index_table;
    char *kind_one_index_table;
    if (club != 0) {
        if (out_club != 0) {
            *(s32 *)out_club = 0;
        }
        s8 link_kind = get_club_link_kind(person, club);
        if (link_kind != 0) {
            if (link_kind == 1) {
                if (person != 0) {
                    s32 kind_one_person_id = person->id;
                    if (kind_one_person_id < person_count) {
                        kind_one_index_table = person_contract_index;
                        s32 kind_one_index_offset = kind_one_person_id * 79;
                        s32 kind_one_second_contract = *(s32 *)(kind_one_index_offset + (s32)kind_one_index_table + 4);
                        PersonContractIndex *kind_one_index_entry = (PersonContractIndex *)(kind_one_index_offset + (s32)kind_one_index_table);
                        if (kind_one_second_contract >= 0) {
                            s32 kind_one_club_contract = (s32)&contract_manager_2->contracts[kind_one_second_contract];
                            if (kind_one_club_contract != 0 && *(s32 *)(kind_one_club_contract + 4) != club->id) {
                                s32 kind_one_first_contract = (s32)kind_one_index_entry->first_contract;
                                if (kind_one_first_contract < 0) {
                                    *(s8 *)53 = *(s8 *)53 & 191;
                                    return 1;
                                }
                                this->contracts[kind_one_first_contract].squad_flags = this->contracts[kind_one_first_contract].squad_flags & 191;
                                return 1;
                            }
                        }
                    }
                }
                here::set_playing_squad_status((s32)person, 1);
                tactics_manager->remove_player_from_tactics(club, person, 1, 1);
                return 1;
            }
            if (link_kind == 2) {
                if (person != 0) {
                    s32 kind_two_person_id = person->id;
                    if (kind_two_person_id < person_count) {
                        kind_two_index_table = person_contract_index;
                        s32 kind_two_index_offset = kind_two_person_id * 79;
                        s32 kind_two_second_contract = *(s32 *)(kind_two_index_offset + (s32)kind_two_index_table + 4);
                        PersonContractIndex *kind_two_index_entry = (PersonContractIndex *)(kind_two_index_offset + (s32)kind_two_index_table);
                        if (kind_two_second_contract >= 0) {
                            s32 kind_two_club_contract = (s32)&contract_manager_2->contracts[kind_two_second_contract];
                            if (kind_two_club_contract != 0 && *(s32 *)(kind_two_club_contract + 4) != club->id) {
                                s32 kind_two_first_contract = (s32)kind_two_index_entry->first_contract;
                                if (kind_two_first_contract < 0) {
                                    *(s8 *)53 = *(s8 *)53 | 64;
                                    return 1;
                                }
                                this->contracts[kind_two_first_contract].squad_flags = this->contracts[kind_two_first_contract].squad_flags | 64;
                                return 1;
                            }
                        }
                    }
                }
                here::set_playing_squad_status((s32)person, 2);
                tactics_manager->remove_player_from_tactics(club, person, 0, 1);
                return 1;
            }
            if (link_kind == 3) {
                to_club = get_linked_club(club, 0, 1);
                from_club = club;
            } else {
                from_club = get_linked_club(club, 0, 1);
                to_club = club;
            }
            if (out_club != 0) {
                *(s32 *)out_club = (s32)from_club;
            }
            s32 result = here::has_job_vacancy((s32)from_club, person->club_job, (s32)person);
            if (result == 0) {
                return result;
            }
            if (person != 0) {
                s32 person_id = person->id;
                if (person_id < person_count) {
                    s32 move_second_contract = ((PersonContractIndex *)person_contract_index)[person_id].second_contract;
                    if (move_second_contract >= 0) {
                        s32 move_club_contract = (s32)&contract_manager_2->contracts[move_second_contract];
                        if (move_club_contract != 0 && *(s32 *)(move_club_contract + 4) == club->id) {
                            ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
                            remove_person_from_club(to_club, person, 0, 1, 1);
                            tactics_manager->remove_player_from_tactics(to_club, person, 1, 1);
                            tactics_manager->remove_player_from_tactics(to_club, person, 0, 1);
                            here::add_person_to_club((s32)from_club, (s32)person, person->club_job, 0, 1, 1);
                            return 1;
                        }
                    }
                    if (person_id < person_count) {
                        swap_index_table = person_contract_index;
                        s32 swap_index_offset = person_id * 79;
                        s32 swap_second_contract = *(s32 *)(swap_index_offset + (s32)swap_index_table + 4);
                        PersonContractIndex *swap_index_entry = (PersonContractIndex *)(swap_index_offset + (s32)swap_index_table);
                        if (swap_second_contract >= 0 && &contract_manager_2->contracts[swap_second_contract] != 0) {
                            s32 swap_first_contract = (s32)swap_index_entry->first_contract;
                            if (swap_first_contract < 0) {
                                staff_contract = 0;
                            } else {
                                staff_contract = (s32)&this->contracts[swap_first_contract];
                            }
                            s8 old_squad_flags = *(s8 *)(staff_contract + 53);
                            if ((s8)(old_squad_flags & 64) == 0) {
                                new_squad_flags = old_squad_flags | 64;
                            } else {
                                new_squad_flags = old_squad_flags & 191;
                            }
                            *(s8 *)(staff_contract + 53) = new_squad_flags;
                            remove_person_from_club(to_club, person, 0, 0, 1);
                            here::add_person_to_club((s32)from_club, (s32)person, 11, 0, 0, 1);
                            return 1;
                        }
                    }
                }
            }
            ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, -1, 0);
            remove_person_from_club(to_club, person, 0, 1, 0);
            tactics_manager->remove_player_from_tactics(to_club, person, 1, 1);
            tactics_manager->remove_player_from_tactics(to_club, person, 0, 1);
            here::add_person_to_club((s32)from_club, (s32)person, person->club_job, 0, 1, 0);
            return 1;
        }
    }
    return 1;
}

// fn_004cc0b0 exact
u32 ContractManager::recall_if_at_link(Person *first, Club *second)
{
    ContractManager *self = this;
    u8 result = self->get_club_link_kind(first, second);
    if (result != 1 && result != 3) {
        return 0;
    }
    return self->recall_or_move_staff(first, second, 0);
}

// fn_004cc0f0 exact
u32 ContractManager::recall_if_at_reserve_link(Person *first, Club *second)
{
    ContractManager *self = this;
    u8 result = self->get_club_link_kind(first, second);
    if (result != 2 && result != 4) {
        return 0;
    }
    return self->recall_or_move_staff(first, second, 0);
}

// fn_004cc130 plays
u8 ContractManager::get_squad_of_person(Person *person, Club *club)
{
    char unused[512];
    Club *linked;
    if (club == 0) {
        REPORT_ERROR(contract_manager_source, 3032);
        return 1;
    }
    if (person != 0) {
        s32 person_id = person->id;
        if (person_id < person_count) {
            s32 contract_index = ((PersonContractIndex *)person_contract_index)[person_id].second_contract;
            if (contract_index >= 0) {
                PersonContract *contract = (PersonContract *)&this->contracts[contract_index];
                if (contract != 0 && (s32)contract->club_id != club->id) {
                    linked = get_linked_club(club, 0, 1);
                    if (linked == 0 || (s32)contract->club_id != linked->id) {
                        if (get_linked_club(club, 0, 1) != 0) {
                            return 1;
                        }
                        s32 person_count_2 = person->id;
                        if (person_count_2 >= person_count) {
                            return (s8)(*(s8 *)53 & 64) != 0 ? 2 : 1;
                        }
                        Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_count_2].first_contract;
                        if ((s32)first_contract_index < 0) {
                            return (s8)(*(s8 *)53 & 64) != 0 ? 2 : 1;
                        }
                        if ((s8)(this->contracts[(s32)first_contract_index].squad_flags & 64) == 0) {
                            return 1;
                        }
                        return 2;
                    }
                }
            }
        }
    }
    return person->playing_squad & 243;
}

// fn_004cc2d0 exact
u8 __stdcall get_player_morale(u32 arg)  // fn_004cc2d0
{
    Player *inner;
    inner = (Player *)*(u32 *)(arg + 0x61u);
    return (u8)inner->morale;
}

// fn_004cc2e0 exact
void __stdcall format_player_morale(u8 *object, u32 out_text, u32 value)  // fn_004cc2e0
{
    s8 level = *(s8 *)(*(u8 **)(object + 97) + 0x45);
    if (level < 4) {
        format_text((char *)out_text, staff_morale_text_very_low, empty_text);
        return;
    }
    if (level < 8) {
        format_text((char *)out_text, staff_morale_text_low, empty_text);
        return;
    }
    if (level < 0x0c) {
        format_text((char *)out_text, staff_morale_text_ok, empty_text);
        return;
    }
    if (level < 0x0f) {
        format_text((char *)out_text, staff_morale_text_good, empty_text);
        return;
    }
    if (level < 0x12) {
        format_text((char *)out_text, staff_morale_text_very_good, empty_text);
        return;
    }
    format_text((char *)out_text, staff_morale_text_superb, empty_text);
}

// fn_004cc3a0 exact
s8 ContractManager::compare_staff_morale(Person *person, Person *other, char *out_text, u32 value)
{
    s8 difference = person->player->morale - other->player->morale;
    if (difference < -13) {
        format_text(out_text, compare_staff_morale_text_1, empty_text);
        return difference;
    }
    if (difference < -7) {
        format_text(out_text, compare_staff_morale_text_2, empty_text);
        return difference;
    }
    if (difference < -3) {
        format_text(out_text, compare_staff_morale_text_3, empty_text);
        return difference;
    }
    if (difference < 3) {
        format_text(out_text, compare_staff_morale_text_4, empty_text);
        return difference;
    }
    if (difference < 7) {
        format_text(out_text, compare_staff_morale_text_3, empty_text);
        return difference;
    }
    if (difference < 13) {
        format_text(out_text, compare_staff_morale_text_2, empty_text);
        return difference;
    }
    format_text(out_text, compare_staff_morale_text_1, empty_text);
    return difference;
}

// fn_004cc490 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct Record_10 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
void before() {}

void ContractManager::add_contract_offer(StaffContracts *offer, s32 transfer_id, s32 offer_value, s8 job, u32 value, s32 add_dated_entry, s32 is_renewal)
{
    Person *person;
    Person *offer_slot;
    LinkedList *linked_list;
    ContractOffer2 *item;
    s8 contract_type_2;
    s8 *count;
    s32 item_offset;
    s32 left;
    s32 *count_2;
    LinkedList *offer_list;
    s8 contract_kind;
    Club *club;
    s32 person_id_2;
    LinkedList *offer_list_2;
    ((T *)&game_date)->add_days_to_date(14);
    Record_10 record_10;
    person_id_2 = (s32)offer->person_id;
    if (((PersonContractIndex *)person_contract_index)[person_id_2].offer_count != 0) {
        offer_list_2 = this->offer_list;
        club = offer->club_index;
        if (offer_list_2 != 0) {
            offer_list_2->current_node = offer_list_2->head_node;
            item = (ContractOffer2 *)this->offer_list->next_item();
            if (item != 0) {
                do {
                    if ((s32)item->person_id == person_id_2 && item->club_id == club) {
                        if (item != 0) {
                            item->person_id = offer->person_id;
                            item->club_id = offer->club_index;
                            item->field_8 = offer->signing_on_fee;
                            item->wage = offer->wage;
                            count_2 = (s32 *)((s32)item + 16);
                            item_offset = (s32)offer - (s32)item;
                            for (left = 3; left != 0; left--) {
                                *count_2 = *(s32 *)(item_offset + (s32)count_2);
                                count_2++;
                            }
                            count = (s8 *)((s32)item + 28);
                            do {
                                *count = *(s8 *)((s32)count + item_offset);
                                count++;
                            } while ((u32)((s32)count - (s32)item - 28) < 5);
                            item->field_21 = offer->release_fee;
                            ((ClubRecords2 *)&item->start_date)->copy_date((Date *)&offer->start_date);
                            ((ClubRecords2 *)&item->expiry_date)->copy_date((Date *)&offer->expiry_date);
                            ((SBits0_6 *)&item->contract_type)->field = ((SBits0_6 *)&offer->contract_type)->field;
                            ((SBits6_1 *)&item->contract_type)->field = ((SBits6_1 *)&offer->contract_type)->field;
                            ((Bits7_1 *)&item->contract_type)->field = ((Bits7_1 *)&offer->contract_type)->field;
                            item->field_36 = offer->field_36;
                            item->field_3a = offer->squad_number;
                            item->field_3b = offer->club_appearances;
                            item->happiness = offer->happiness;
                            item->field_3e = offer->consecutive_matches_missed;
                            item->field_3f = offer->consecutive_matches_played;
                            item->concerns = offer->concerns;
                            item->mood = offer->mood;
                            item->field_45 = offer->complaint_flags;
                            item->field_49 = offer->wants_to_leave_confirmed;
                            item->field_4a = offer->offer_id;
                            item->offer_flags = offer->flags;
                            ((Bits0_4 *)((s32)item + 79))->field = ((Bits0_4 *)&offer->squad_status)->field;
                            ((Bits4_4 *)((s32)item + 79))->field = ((Bits4_4 *)&offer->squad_status)->field;
                            if (is_renewal != 0) {
                                item->outcome_state = 2;
                            } else {
                                item->outcome_state = 0;
                            }
                            ((ClubRecords2 *)((s32)item + 81))->copy_date(&game_date);
                            item->transfer_id = transfer_id;
                            item->field_5d = offer_value;
                            item->job = job;
                            contract_type_2 = offer->contract_type;
                            *(s32 *)((u8 *)&record_10.at_59 + 10) = -1;
                            if ((s8)(contract_type_2 & 63) == 6) {
                                item->field_62 = 0;
                            } else {
                                item->field_62 = 1;
                            }
                            goto go_on;
                        }
                        break;
                    }
                    item = (ContractOffer2 *)this->offer_list->next_item();
                } while (item != 0);
            }
        }
    }
    ((ContractManager *)&record_10)->copy_contract(offer);
    *(s8 *)((u8 *)&record_10.at_4f + 1) = 0;
    ((ClubRecords2 *)(u8 *)&record_10.at_51)->copy_date(&game_date);
    contract_kind = ((Bits0_6 *)&offer->contract_type)->field;
    *(s32 *)((u8 *)&record_10.at_59 + 4) = offer_value;
    offer_list = this->offer_list;
    *(s32 *)&record_10.at_59 = transfer_id;
    *(s8 *)((u8 *)&record_10.at_59 + 8) = job;
    *(s32 *)((u8 *)&record_10.at_59 + 10) = -1;
    *(s8 *)((u8 *)&record_10.at_59 + 9) = contract_kind != 6;
    if (offer_list == 0) {
        linked_list = (LinkedList *)new ListObject();
        this->offer_list = linked_list;
    }
    this->offer_list->append_item((u32)&record_10, 111);
    ((PersonContractIndex *)person_contract_index)[(s32)offer->person_id].offer_count += 1;
go_on:;
    if (transfer_id != -1) {
        offer_slot = all_transfers->get_offer_slot((Person *)transfer_id);
        person = offer->person_id;
        if (*(s32 *)(offer_slot->id + 12) == (s32)person) {
            all_transfers->read_offer(transfer_id);
        } else {
            all_transfers->mark_exchange_player_agreed(transfer_id, person);
        }
    }
    if (add_dated_entry != 0) {
        schedule_offer_decision(offer->person_id, transfer_id);
    }
}

// fn_004cc810 exact alone
#include "match.h"

struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 copy_contract(s32);  // fn_004cc810
};

#pragma pack(push, 1)
struct H { u8 x[8]; H &operator=(const H &o) { u8 buf[8]; ((T *)this)->copy_date((u32)buf, (s32)&o); return *this; } };
struct R {
    s32 a, b, c, d; s32 e[3]; u8 f[5]; s32 g; H h; H i;
    s8 b0 : 6; s8 b6 : 1; u8 b7 : 1;
    s32 j; s8 k; s16 l; s8 m, n, o_; s32 p; s8 q; s32 r; s8 s_; s32 t; s8 u;
    u8 c0 : 4; u8 c4 : 4;
};
#pragma pack(pop)
s32 T::copy_contract(s32 source)
{
    *(R *)this = *(R *)source;
    return (s32)this;
}

// fn_004cc930 exact
s32 ContractManager::respond_to_offer_entry(TransferOffer *decision)
{
    this->offer_list->current_node = this->offer_list->head_node;
    ContractOffer *offer = (ContractOffer *)this->offer_list->next_item();
    while (offer != 0) {
        if (offer->person_id == (s32)decision->person_id && offer->club_id == (s32)decision->buying_club_id && offer->is_answered == 0) {
            offer->is_answered = 1;
            schedule_offer_decision((Person *)decision->person_id, (s32)decision->offer_id);
            break;
        }
        offer = (ContractOffer *)this->offer_list->next_item();
    }
    return persons[(s32)decision->person_id].player->current_reputation / 500 > clubs[(s32)decision->buying_club_id].reputation;
}

// fn_004cc9e0 exact
Club *ContractManager::find_offer(Club *first, Club *second)
{
    ContractManager *self = this;
    LinkedList *list;
    Club **current;
    Club *a;
    Club *b;
    list = self->offer_list;
    if (list == 0) {
        return 0;
    }
    current = (Club **)list->head_node;
    list->current_node = (ListNode *)current;
    list = self->offer_list;
    current = (Club **)list->next_item();
    if (current == 0) {
        return 0;
    }
    b = second;
    a = first;
    do {
        if (*current == a && current[1] == b) {
            return (Club *)current;
        }
        list = self->offer_list;
        current = (Club **)list->next_item();
    } while (current != 0);
    return 0;
}

// fn_004cca30 exact
ListNode *ContractManager::find_agreed_offer(char *key)
{
    ContractManager *self = this;
    LinkedList *list;
    ListNode *current;
    char *wanted;
    list = self->offer_list;
    if (list == 0) {
        return 0;
    }
    current = list->head_node;
    list->current_node = current;
    list = self->offer_list;
    current = (ListNode *)list->next_item();
    if (current == 0) {
        return 0;
    }
    wanted = key;
    do {
        if ((u32)current->item == (u32)wanted && current->field_50 == 2) {
            return current;
        }
        list = self->offer_list;
        current = (ListNode *)list->next_item();
    } while (current != 0);
    return 0;
}

// fn_004cca70 exact
void ContractManager::remove_offer(Person *person, Club *club)
{
    LinkedList *offer_list;
    s32 club_id_2 = club->id;
    offer_list = this->offer_list;
    s32 person_id_2 = person->id;
    if (offer_list != 0) {
        offer_list->current_node = offer_list->head_node;
        ContractOffer *offer = (ContractOffer *)this->offer_list->next_item();
        if (offer != 0) {
            while (offer != 0) {
                if (offer->person_id == person_id_2 && offer->club_id == club_id_2) {
                    if (offer != 0) {
                        s32 staff_index = offer->pooled_staff_index;
                        if (staff_index != -1) {
                            player_regen->add_pooled_staff(staff_index, offer->field_67, offer->field_6b);
                        }
                        if (offer->field_50 == 2) {
                            all_transfers->clear_person_bit_six(person);
                        }
                        this->offer_list->remove_matching_item((char *)offer);
                        ((PersonContractIndex *)person_contract_index)[person->id].offer_count -= 1;
                    }
                    return;
                }
                offer = (ContractOffer *)this->offer_list->next_item();
            }
            return;
        }
    }
}

// fn_004ccb30 exact
void ContractManager::remove_offer_by_transfer(Person *person, Person *transfer_id)
{
    LinkedList *offer_list;
    offer_list = this->offer_list;
    if (offer_list != 0) {
        offer_list->current_node = offer_list->head_node;
        ContractOffer *offer = (ContractOffer *)this->offer_list->next_item();
        if (offer != 0) {
            while (offer != 0) {
                if (offer->person_id == person->id && offer->transfer_id == transfer_id) {
                    if (offer != 0) {
                        s32 staff_index = offer->pooled_staff_index;
                        if (staff_index != -1) {
                            player_regen->add_pooled_staff(staff_index, offer->field_67, offer->field_6b);
                        }
                        if (offer->field_50 == 2) {
                            all_transfers->clear_person_bit_six(person);
                        }
                        this->offer_list->remove_matching_item((char *)offer);
                        ((PersonContractIndex *)person_contract_index)[person->id].offer_count -= 1;
                    }
                    return;
                }
                offer = (ContractOffer *)this->offer_list->next_item();
            }
            return;
        }
    }
}

// fn_004ccbf0 exact
void ContractManager::remove_all_offers(Person *person)
{
    if (this->offer_list != 0 && ((PersonContractIndex *)person_contract_index)[person->id].offer_count != 0) {
        all_transfers->clear_person_bit_six(person);
        this->offer_list->current_node = this->offer_list->head_node;
        ContractOffer *offer = (ContractOffer *)this->offer_list->next_item();
        if (offer != 0) {
            do {
                if (offer->person_id == person->id) {
                    this->offer_list->remove_matching_item((char *)offer);
                    ((PersonContractIndex *)person_contract_index)[person->id].offer_count = ((PersonContractIndex *)person_contract_index)[person->id].offer_count - 1;
                    if (((PersonContractIndex *)person_contract_index)[person->id].offer_count == 0) {
                        break;
                    }
                }
                offer = (ContractOffer *)this->offer_list->next_item();
            } while (offer != 0);
        }
    }
}

// fn_004ccca0 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
#pragma pack(1)

void ContractManager::expire_contract_from_club(Person *person, Club *club)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[512];
    } frame;
    Club *club_2;
    Person *person_2;
    ContractManager *contract_manager_2_2;
    char *person_contract_index_2;
    Club *clubs_2;
    Person *person_3;
    Club *club_3;
    Club *club_4;
    Person *person_4;
    if (person != 0) {
        s32 person_id = person->id;
        if (person_id < person_count) {
            s32 contract_index = ((PersonContractIndex *)person_contract_index)[person_id].second_contract;
            if (contract_index >= 0) {
                PersonContract *contract = (PersonContract *)&this->contracts[contract_index];
                if (contract != 0) {
                    ((T *)&contract->expiry_day)->copy_date((u32)frame.text, (s32)game_date.add_days_to_date((u32)frame.text_2, 1));
                    contract->contract_type = contract->contract_type & 199 | 7;
                    s32 person_id_2 = person->id;
                    s32 person_count_2 = person_count;
                    contract_manager_2_2 = contract_manager_2;
                    person_contract_index_2 = person_contract_index;
                    if (person_id_2 >= person_count_2) {
                        person_4 = 0;
                    } else {
                        Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index_2)[person_id_2].first_contract;
                        if ((s32)first_contract_index < 0) {
                            person_4 = 0;
                        } else {
                            person_4 = (Person *)&contract_manager_2_2->contracts[(s32)first_contract_index];
                        }
                    }
                    clubs_2 = clubs;
                    found_contract = (PersonContract *)person_4;
                    if (person_4 != 0) {
                        club_4 = &clubs_2[(s32)person_4->first_name];
                    } else {
                        club_4 = 0;
                    }
                    if (club == club_4) {
                        club_3 = person->club;
                        if (club_3 != 0 && ((T *)news_manager)->does_club_have_human_manager((s32)club_3) != 0) {
                            post_transfer_news(person, club);
                        }
                    } else {
                        s32 person_id_3 = person->id;
                        if (person_id_3 >= person_count_2) {
                            person_3 = 0;
                        } else {
                            Row79_444 *first_contract_2 = ((PersonContractIndex *)person_contract_index_2)[person_id_3].first_contract;
                            if ((s32)first_contract_2 < 0) {
                                person_3 = 0;
                            } else {
                                person_3 = (Person *)&contract_manager_2_2->contracts[(s32)first_contract_2];
                            }
                        }
                        found_contract = (PersonContract *)person_3;
                        if (person_3 != 0 && &clubs_2[(s32)person_3->first_name] != 0) {
                            s32 person_id_4 = person->id;
                            if (person_id_4 >= person_count_2) {
                                person_2 = 0;
                            } else {
                                Row79_444 *first_contract_3 = ((PersonContractIndex *)person_contract_index_2)[person_id_4].first_contract;
                                if ((s32)first_contract_3 < 0) {
                                    person_2 = 0;
                                } else {
                                    person_2 = (Person *)&contract_manager_2_2->contracts[(s32)first_contract_3];
                                }
                            }
                            found_contract = (PersonContract *)person_2;
                            if (person_2 != 0) {
                                club_2 = &clubs_2[(s32)person_2->first_name];
                            } else {
                                club_2 = 0;
                            }
                            if (((T *)news_manager)->does_club_have_human_manager((s32)club_2) != 0) {
                                post_transfer_news(person, club);
                            }
                        }
                    }
                    return;
                }
            }
        }
    }
    REPORT_ERROR(contract_manager_source, 3658);
}

// fn_004cced0 plays
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
struct T {

};

Club *ContractManager::review_squad_listing_requests(Club *club, Competition *competition)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[8];
        char text[8];
        char text_2[8];
    } frame;
    Club *linked;
    Person *player;
    Person **players_2;
    Date *date;
    if (club != 0) {
        linked = get_linked_club(club, (Person *)&frame.out_info, 1);
        if (linked != 0 && frame.out_info == 0) {
            return linked;
        }
        for (s8 i = 0; i < 2; i++) {
            if (i == 1) {
                club = linked;
            }
            if (club != 0) {
                players_2 = club->squad;
                s32 count = 50;
                do {
                    player = *players_2;
                    if (player != 0) {
                        s32 person_count_2 = person_count;
                        s32 person_id = player->id;
                        if (person_id < person_count_2 && player != 0 && person_id < person_count_2) {
                            Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_id].first_contract;
                            if ((s32)first_contract_index >= 0) {
                                BonusClause *clause = (BonusClause *)&this->contracts[(s32)first_contract_index];
                                if (clause != 0 && clause->club_id == club->id && clause->squad_listing_state == 1) {
                                    date = (Date *)(clause + 1);
                                    *(Words2 *)(s32)frame.text = *(Words2 *)&game_date;
                                    if (date_earlier((u32)frame.text, (s32)date->add_days_to_date((u32)frame.text_2, 45)) == 0) {
                                        clause->squad_listing_state = 2;
                                        all_transfers->post_release_clause_news(*players_2, competition, 0, clause);
                                    }
                                }
                            }
                        }
                    }
                    players_2++;
                    count--;
                } while (count != 0);
            }
        }
        return linked;
    }
    return club;
}

// fn_004cd030 exact
inline s32 id_of(s32 *p) { return p != 0 ? *p : -1; }

void ContractManager::activate_release_clauses(Club *club, Competition *competition)
{
    s32 linked_person;
    s32 person_id;
    Person *player;
    Club *club_2;
    Club *linked;
    if (club != 0) {
        linked = get_linked_club(club, (Person *)&linked_person, 1);
        if (linked == 0 || linked_person != 0) {
            s32 person_count_2 = person_count;
            club_2 = linked;
            for (s8 i = 0; i < 2; i++) {
                if (i == 1) {
                    club = club_2;
                }
                if (club != 0) {
                    s32 squad = (s32)club->squad;
                    s32 count = 0;
                    do {
                        player = (Person *)((s32 *)squad)[count];
                        if (player != 0 && player->id < person_count_2) {
                            if (((s32 *)squad)[count] != 0 && (person_id = ((Person *)((s32 *)squad)[count])->id) < person_count_2) {
                                Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_id].first_contract;
                                if ((s32)first_contract_index >= 0) {
                                    BonusClause *clause = (BonusClause *)&this->contracts[(s32)first_contract_index];
                                    if (clause != 0 && clause->club_id == club->id && clause->loan_listing_state == 1) {
                                        clause->loan_listing_state = 2;
                                        all_transfers->post_release_clause_news((Person *)((s32 *)squad)[count], competition, 3, clause);
                                        person_count_2 = person_count;
                                    }
                                }
                            }
                        }
                        count++;
                    } while (count < 50);
                    club_2 = linked;
                }
            }
        }
    }
}

// fn_004cd120 plays
void ContractManager::clear_pending_listings(Club *club, s32 notify_players)
{
    s32 *squad;
    Club *club_2;
    Club *linked;
    Person *person;
    Person **squad_2;
    club_2 = club;
    if (club_2 != 0) {
        if (notify_players != 0) {
            squad_2 = club_2->squad;
            for (s32 left = 50; left != 0; left--) {
                person = *squad_2;
                if (person != 0 && person->id < person_count) {
                    squad_numbers->set_squad_number(person, club_2, 0);
                }
                squad_2++;
            }
        }
        linked = get_linked_club(club_2, (Person *)&club, 1);
        if (linked == 0 || club != 0) {
            for (s8 i = 0; i < 2; i++) {
                if (i == 1) {
                    club_2 = linked;
                }
                if (club_2 != 0) {
                    squad = (s32 *)club_2->squad;
                    s32 count = 50;
                    do {
                        s32 squad_ptr = *squad;
                        if (squad_ptr != 0) {
                            s32 person_index = *(s32 *)squad_ptr;
                            if (person_index < person_count && squad_ptr != 0 && person_index < person_count) {
                                Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_index].first_contract;
                                if ((s32)first_contract_index >= 0) {
                                    s32 contract_entry = (s32)&this->contracts[(s32)first_contract_index];
                                    if (contract_entry != 0 && *(s32 *)(contract_entry + 4) == club_2->id) {
                                        if (*(s8 *)(contract_entry + 31) == 1) {
                                            *(s8 *)(contract_entry + 31) = 0;
                                        }
                                        if (*(s8 *)(contract_entry + 28) == 1) {
                                            *(s8 *)(contract_entry + 28) = 0;
                                        }
                                    }
                                }
                            }
                        }
                        squad++;
                        count--;
                    } while (count != 0);
                }
            }
        }
    }
}

// fn_004cd230 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 person_count[];
extern "C" u8 persons[];
extern "C" u8 time_of_day[];
extern "C" u8 game_date[];
extern "C" s32 game_date_second_word;
extern "C" s32 person_contract_index;
extern "C" s32 all_transfers;
s16 random_below(s32);  // fn_0090cfc0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s16);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 schedule_offer_decision(u32, u32);  // fn_004cd230
    void add_decision_date(s32, s32, s8, s8);  // fn_004cd6d0
    Date add_days_to_date(s32);  // fn_0054c5b0
    Date subtract_days_from_date(s32);  // fn_0054c8e0
    s32 get_days_since(s32, s32);  // fn_0054cdb0
    s32 get_offer_slot(s32);  // fn_008c61e0
    void get_contract_length_option(s32, s32, s32);  // fn_008cc5b0
};

u32 T::schedule_offer_decision(u32 person, u32 transfer_id)
{
    s32 self = (s32)this;
    u8 text[8];
    s32 entry_date_field;
    s32 entry;
    s32 entry_index;
    s32 first_pending_index;
    s32 entry_total_now;
    s32 lookup_record;
    s32 lookup_contract_index;
    s32 lookup_person_id;
    s32 person_offset;
    s32 person_id;
    s32 cutoff_date_address;
    s32 contract_record;
    s32 contract_index;
    s32 found_person_id;
    Person *found_person;
    s8 entry_period;
    s8 next_period;
    s32 today_words;
    s32 pending_count;
    s32 entry_due_date;
    s32 decision_date;
    Person *offer_slot;
    s8 new_period;
    s8 periods_until_decision;
    s8 reply_delay_periods;
    s8 period_difference;
    s8 days_since;
    s32 offer_index;
    s32 scan_entry;
    s32 entry_total;
    s32 scan_year_field;
    u16 scanned_year;
    u16 cutoff_part;
    entry_index = *(s32 *)(self + 24);
    *(s32 *)text = self;
    Date cutoff_date = ((T *)(u32)game_date)->add_days_to_date(14);
    entry_total = *(s32 *)(self + 20);
    person_id = *(s32 *)&person;
    if (entry_index < entry_total) {
        cutoff_part = *(s16 *)((u8 *)&cutoff_date + 2);
        scan_entry = *(s32 *)(self + 12) + entry_index * 14;
        scan_year_field = scan_entry + 6;
        while (1) {
            scanned_year = *(u16 *)scan_year_field;
            if (cutoff_part >= scanned_year) {
                if (cutoff_part <= scanned_year) {
                    cutoff_part = *(u16 *)((u8 *)&cutoff_date + 2);
                    if (*(s16 *)&cutoff_date < *(s16 *)(scan_year_field - 2)) {
                        break;
                    }
                }
                if (*(s8 *)(scan_year_field + 7) == 3 && *(s32 *)scan_entry == person_id) {
                    *(s32 *)scan_entry = -1;
                    break;
                }
                entry_index++;
                scan_entry += 14;
                scan_year_field += 14;
                if (entry_index >= entry_total) {
                    break;
                }
            } else {
                break;
            }
        }
        self = *(s32 *)text;
    }
    entry_total_now = *(s32 *)(self + 20);
    first_pending_index = entry_total_now - *(s32 *)(self + 28);
    if (entry_index < first_pending_index) {
        entry_index = first_pending_index;
    }
    if (entry_index < entry_total_now) {
        entry = *(s32 *)(self + 12) + entry_index * 14;
        do {
            if (*(s8 *)(entry + 13) == 3 && *(s32 *)entry == person_id) {
                if (entry_index == -1) {
                    break;
                }
                goto go_on;
            }
            entry_index++;
            entry += 14;
        } while (entry_index < entry_total_now);
    }
    ;
    ((T *)self)->add_decision_date(*(s32 *)persons + person_id * 110, (u32)(u8 *)(u32)&(((T *)(u32)game_date)->add_days_to_date((s16)(random_below(5) + 1))), 2, 3);
    entry = *(s32 *)(self + 12) + *(s32 *)(self + 20) * 14 - 14;
go_on:;
    offer_index = *(s32 *)&transfer_id;
    if (offer_index != -1) {
        offer_slot = (Person *)(((T *)all_transfers)->get_offer_slot(offer_index));
        ((T *)all_transfers)->get_contract_length_option(offer_slot->id, (u32)&person, (u32)&transfer_id);
        decision_date = entry + 4;
        reply_delay_periods = *(s8 *)&person * 3 + *(s8 *)&transfer_id;
        days_since = ((T *)decision_date)->get_days_since(*(s32 *)game_date, game_date_second_word);
        period_difference = *(s8 *)(entry + 12) - *(s8 *)time_of_day;
        if (period_difference < 0) {
            period_difference += 3;
            days_since--;
        }
        periods_until_decision = days_since * 3 + period_difference;
        if (periods_until_decision < reply_delay_periods) {
            if (periods_until_decision < 1) {
                periods_until_decision = 1;
            }
        } else {
            periods_until_decision = 1;
            if (reply_delay_periods >= 1) {
                periods_until_decision = reply_delay_periods;
            }
        }
        ((T *)decision_date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date((s16)(periods_until_decision / 3))));
        new_period = periods_until_decision % 3 + *(s8 *)time_of_day;
        *(s8 *)(entry + 12) = new_period;
        if (new_period > 2) {
            *(s8 *)(entry + 12) = new_period - 3;
            ((T *)decision_date)->copy_date((u32)&(((Plain *)decision_date)->add_days_to_date(1)));
        }
        if (*(s8 *)(offer_slot->id + 47) != 0 && ((T *)decision_date)->get_days_since(*(s32 *)game_date, game_date_second_word) < 4) {
            ((T *)decision_date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date((s16)(random_below(2) + 4))));
        }
        self = *(s32 *)text;
    } else {
        *(Words2 *)text = *(Words2 *)game_date;
        today_words = *(s32 *)text;
        entry_date_field = entry + 4;
        if (*(s16 *)(text + 2) != *(s16 *)(entry + 6) || (s16)today_words != *(s16 *)entry_date_field) {
            *(Words2 *)text = *(Words2 *)game_date;
            if (date_later((u32)text, entry_date_field) == 0) {
                goto go_on_2;
            }
        }
        ((T *)entry_date_field)->copy_date((u32)game_date);
        entry_period = *(s8 *)(entry + 12);
        if (entry_period <= *(u8 *)time_of_day) {
            next_period = entry_period + 1;
            *(s8 *)(entry + 12) = next_period;
            if (next_period > 2) {
                *(s8 *)(entry + 12) = entry_period - 2;
                ((T *)entry_date_field)->copy_date((u32)&(((Plain *)entry_date_field)->add_days_to_date(1)));
            }
        }
    go_on_2:;
        person_offset = person_id * 110;
        found_person = (Person *)(*(s32 *)persons + person_offset);
        if (found_person != 0) {
            found_person_id = found_person->id;
            if (found_person_id < *(s32 *)person_count) {
                contract_index = *(s32 *)(found_person_id * 79 + person_contract_index);
                if (contract_index >= 0) {
                    contract_record = contract_index * 80 + *(s32 *)self;
                    *(s32 *)&person = contract_record;
                    if (contract_record != 0) {
                        Plain result_3 = ((Plain *)(u32)game_date)->add_days_to_date(180);
                        cutoff_date_address = (u32)&result_3;
                        lookup_record = person_offset + *(s32 *)persons;
                        if (lookup_record != 0) {
                            lookup_person_id = *(s32 *)lookup_record;
                            if (lookup_person_id >= *(s32 *)person_count) {
                                lookup_record = 0;
                            } else {
                                lookup_contract_index = *(s32 *)(lookup_person_id * 79 + person_contract_index);
                                if (lookup_contract_index < 0) {
                                    lookup_record = 0;
                                } else {
                                    lookup_record = lookup_contract_index * 80 + *(s32 *)self;
                                }
                            }
                        }
                        *(Words2 *)text = *(Words2 *)cutoff_date_address;
                        if (date_later((u32)text, lookup_record + 45) != 0) {
                            ((T *)entry_date_field)->copy_date((u32)&(((T *)(u32)game_date)->add_days_to_date((s16)(random_below(4) + 4))));
                        }
                    }
                }
            }
        }
    }
    entry_due_date = entry + 4;
    *(Words2 *)text = *(Words2 *)game_date;
    if (date_earlier((u32)text, (u32)&(((T *)entry_due_date)->subtract_days_from_date(14))) != 0) {
        ((T *)entry_due_date)->copy_date((u32)&(((Plain *)(u32)game_date)->add_days_to_date(14)));
    }
    pending_count = *(s32 *)(self + 28) += 1;
    return pending_count;
}

// fn_004cd6d0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
};

u32 ContractManager::add_decision_date(Person *person, Date *date, s8 period, s8 kind)
{
    u8 text[8];
    char file_type[256];
    char file_name[256];
    s32 result;
    s32 wait_scale;
    u8 mood_score;
    s32 contract;
    Row79_444 *first_contract_index;
    s32 person_count_2;
    char *allocate_2;
    s32 new_capacity;
    s32 capacity;
    char *decisions;
    *(s8 *)text = 100;
    capacity = this->field_10;
    if (this->decision_count > capacity - 4) {
        decisions = this->decisions;
        new_capacity = capacity + 100;
        this->field_10 = new_capacity;
        if (decisions != 0) {
            allocate_2 = (char *)resize_memory_block((s32)decisions, new_capacity * 14);
        } else {
            allocate_2 = (char *)allocate(new_capacity * 14);
        }
        this->decisions = allocate_2;
        if (allocate_2 == 0) {
            split_path(contract_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x103e, decision_date_text_1);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            return show_message(message_title, message_body, 0);
        }
    }
    if (kind == 1) {
        if (person->player != 0) {
            if (person == 0) {
                contract = 0;
            } else {
                person_count_2 = person->id;
                if (person_count_2 >= person_count) {
                    contract = 0;
                } else {
                    first_contract_index = ((PersonContractIndex *)person_contract_index)[person_count_2].first_contract;
                    if ((s32)first_contract_index < 0) {
                        contract = 0;
                    } else {
                        contract = (s32)&this->contracts[(s32)first_contract_index];
                    }
                }
            }
            mood_score = *(s8 *)(contract + 68) + 100;
            *(s8 *)text = mood_score;
            if (mood_score <= 80) {
                goto go_on_2;
            }
            if (mood_score > 150) {
                wait_scale = *(s32 *)text;
                *(s32 *)((s32)this->decisions + this->decision_count * 14) = person->id;
                {
                    char text_2[8];
                    ((T *)((s32)this->decisions + this->decision_count * 14 + 4))->copy_date((u32)text_2, ((T *)date)->subtract_days_from_date((u32)text, (u8)wait_scale * 90 / 200));
                }
                *(s8 *)((s32)this->decisions + this->decision_count * 14 + 13) = 2;
                this->decision_count++;
                goto go_on;
            }
        }
        wait_scale = *(s32 *)text;
    go_on:;
        *(s32 *)((s32)this->decisions + this->decision_count * 14) = person->id;
        {
            char text_3[8];
            ((T *)((s32)this->decisions + this->decision_count * 14 + 4))->copy_date((u32)text, ((T *)date)->subtract_days_from_date((u32)text_3, (u8)wait_scale * 50 / 200));
        }
        *(s8 *)((s32)this->decisions + this->decision_count * 14 + 13) = 2;
        this->decision_count++;
    }
go_on_2:;
    *(s32 *)((s32)this->decisions + this->decision_count * 14) = person->id;
    *(s8 *)((s32)this->decisions + this->decision_count * 14 + 12) = period;
    {
        char decision_date[8];
        ((T *)((s32)this->decisions + this->decision_count * 14 + 4))->copy_date((u32)decision_date, (s32)date);
    }
    *(s8 *)((s32)this->decisions + this->decision_count * 14 + 13) = kind;
    result = this->decision_count += 1;
    return result;
}

// fn_004cd9c0 exact
#pragma pack(push, 1)
struct R110 { u8 p[110]; };
#pragma pack(pop)
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_same_date(s32, s32);  // fn_004a7f20
};

void ContractManager::run_due_decisions(s32 date, s8 period)
{
    s32 next_decision = this->next_decision;
    s32 decision_count = this->decision_count;
    if (next_decision != decision_count && next_decision < decision_count) {
        while (1) {
            s32 decision_entry = (s32)this->decisions + this->next_decision * 14;
            s32 decision_date_address = decision_entry + 4;
            if (((T *)decision_date_address)->is_date_after(*(s32 *)date, *(s32 *)(date + 4)) == 0 && (((T *)decision_date_address)->is_same_date(*(s32 *)date, *(s32 *)(date + 4)) == 0 || *(s8 *)(decision_entry + 12) <= period)) {
                s32 person_index = *(s32 *)decision_entry;
                if (person_index != -1) {
                    R110 *p = &((R110 *)persons)[person_index];
                    *(s32 *)decision_entry = -1;
                    if (*(s8 *)(decision_entry + 13) == 3) {
                        decide_contract_offers((Person *)p);
                    }
                }
                s32 decision_count_2 = this->next_decision += 1;
                if (decision_count_2 >= this->decision_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
}

// fn_004cda70 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    s32 get_wage_limit_for_job(s32);  // fn_00597db0
};
#include "never_set.h"
extern "C" double pow(double, double);
#pragma optimize("p", on)
struct Record_10 {
    Search at_0;
    u8 at_4f[9];
};
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 ContractManager::offer_new_contract(Person *person, Club *club, StaffContracts *out_contract, s32 transfer_id, double wage_factor, u8 mode)
{
    char text[16];
    double wage_ceiling[1];
    double stored_age[1];
    s32 job_out;
    s32 result;
    StaffContracts *existing_contract;
    s32 date_second_word;
    s32 *date_words;
    s8 new_squad_status;
    s8 new_flags;
    Person *new_offer_id;
    s8 new_field_49;
    s32 new_field_45;
    s8 new_mood;
    s32 new_concerns;
    s8 new_field_3f;
    s8 new_field_3e;
    s8 new_happiness;
    s16 new_field_3b;
    s8 new_field_3a;
    s8 terms_contract_type;
    s8 merged_type_bits;
    Club *new_field_21;
    s8 new_field_20;
    Club *new_field_1c;
    s32 new_field_18;
    Competition *new_field_14;
    s32 new_field_10;
    s32 new_wage;
    s32 new_field_8;
    Club *new_club_index;
    s32 excess_fields_left;
    double excess_ratio;
    double ratio_divisor;
    double offered_wage;
    s32 excess_field_value;
    s32 *excess_field;
    u16 current_year;
    Injury *injuries;
    double affordable_wage;
    s32 weeks_left;
    s32 total_wage_cap;
    double capped_reputation_score;
    double reputation_score;
    s32 total_wage_cost;
    s32 raised_wage;
    double age_penalty;
    double adjusted_age;
    Player *player;
    double age_in_years;
    s32 days_alive;
    s32 count_5;
    s32 term_for_quarter_rise;
    s32 *count_2;
    s32 count_6;
    s32 term_for_half_rise;
    s32 *count_3;
    s8 rounded_age;
    Person *current_contract;
    Row79_444 *contract_index;
    s32 person_number;
    s32 count_7;
    s32 term_for_thirty_percent_rise;
    s32 *count_4;
    double wage_limit;
    s32 wage_job;
    u8 squad_status_byte;
    s32 minimum_fee;
    Club *perceived_value;
    TransferOffer *offer;
    Person *offer_slot;
    s8 squad_status;
    Club *person_club;
    Record_10 new_terms;
    NEVER_SET(*(s32 *)((u8 *)&new_terms + 54), 0);
    offer = 0;
    if (club == 0) {
        if (person == 0) {
            current_contract = 0;
        } else {
            person_number = person->id;
            if (person_number >= person_count) {
                current_contract = 0;
            } else {
                contract_index = ((PersonContractIndex *)person_contract_index)[person_number].first_contract;
                if ((s32)contract_index < 0) {
                    current_contract = 0;
                } else {
                    current_contract = (Person *)&contract_manager_2->contracts[(s32)contract_index];
                }
            }
        }
        found_contract = (PersonContract *)current_contract;
        if (current_contract != 0) {
            club = &clubs[(s32)current_contract->first_name];
        }
        if (current_contract == 0 || club == 0) {
            result = 0;
            return result;
        }
    }
    if (is_national_team(club) != 0) {
        result = 0;
    } else if ((s8)(((PersonContractIndex *)person_contract_index)[person->id].retirement_flags & 48) != 0) {
        result = 0;
    } else {
        if (is_player_job(person->club_job) == 0) {
            person_club = person->club;
            if (club == person_club && (*(s8 *)((s32)all_transfers->player_search->club_budgets + person_club->id * 9 + 4) == 2 || club->manager == 0 && is_in_running_competition(club) != 0)) {
                result = 0;
                return result;
            }
        }
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            result = 0;
        } else if (all_transfers->get_agreed_future_move(person, 0) != 0) {
            result = 0;
        } else {
            *(s32 *)((u8 *)&new_terms + 4) = club->id;
            if (transfer_id != -1) {
                offer_slot = all_transfers->get_offer_slot((Person *)transfer_id);
                if (offer_slot != 0) {
                    offer = (TransferOffer *)offer_slot->id;
                }
            }
            squad_status = all_transfers->player_search->get_planned_squad_status(person, club, (Person *)&job_out);
            if (squad_status == 3 && person->player->current_reputation > 0x1482) {
                squad_status = 2;
            }
            if ((double)((StaffContracts *)&new_terms)->set_offer_terms(person, club, transfer_id, squad_status, job_out, 0, 0) == 0.0) {
                result = 0;
            } else {
                *(s32 *)((u8 *)&new_terms + 8) = (s32)((double)*(s32 *)((u8 *)&new_terms + 8) * wage_factor);
                *(s32 *)((u8 *)&new_terms + 12) = (s32)((double)*(s32 *)((u8 *)&new_terms + 12) * wage_factor);
                if (*(s8 *)((u8 *)&new_terms + 29) != 0) {
                    if (offer != 0) {
                        perceived_value = (Club *)offer->get_perceived_value(0, 0, 0, 0, 1);
                        if ((s32)perceived_value > 0x4c4b40) {
                            minimum_fee = (s32)((double)((s32)perceived_value - 0x4c4b40) * 1.25 + 8425000.0);
                        } else if ((s32)perceived_value > 0xf4240) {
                            minimum_fee = (s32)((double)((s32)perceived_value - 0xf4240) * 1.5 + 2425000.0);
                        } else if ((s32)perceived_value > 0xc350) {
                            minimum_fee = (s32)((double)((s32)perceived_value - 0xc350) * 2.5 + 100000.0);
                        } else {
                            minimum_fee = 0;
                            if (*(s32 *)((u8 *)&new_terms + 33) < 0x186a0) {
                                minimum_fee = 0x186a0;
                            }
                        }
                    } else if (*(s32 *)((u8 *)&new_terms + 33) >= 0xc350) {
                        minimum_fee = 0;
                    } else {
                        minimum_fee = 0xc350;
                    }
                    if (*(s32 *)((u8 *)&new_terms + 33) < minimum_fee) {
                        *(s32 *)((u8 *)&new_terms + 33) = minimum_fee;
                    }
                } else if ((*(s8 *)((u8 *)&new_terms + 31) != 0 || *(s8 *)((u8 *)&new_terms + 28) != 0) && *(s32 *)((u8 *)&new_terms + 33) < 0xc350) {
                    *(s32 *)((u8 *)&new_terms + 33) = 0xc350;
                }
                wage_job = job_out;
                if ((s8)wage_job == 11) {
                    squad_status_byte = *(u8 *)&new_terms.at_4f;
                    wage_limit = (double)((T *)finance_manager->get_club_finances(club))->get_wage_limit_for_person((s32)person, (u8)(squad_status_byte >> 4)) * ((wage_factor + 1.0) * 0.5);
                } else {
                    wage_limit = (double)((T *)finance_manager->get_club_finances(club))->get_wage_limit_for_job(wage_job);
                }
                wage_ceiling[0] = wage_limit;
                existing_contract = (StaffContracts *)find_contract_with_club(person, club);
                if (person->player != 0) {
                    days_alive = ((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->date_of_birth, (Person *)person->date_of_birth.leap);
                    player = person->player;
                    age_in_years = (double)days_alive * 0.0027397260273972603;
                    if (player->goalkeeper == 20) {
                        adjusted_age = age_in_years - 2.0;
                    } else {
                        adjusted_age = age_in_years - ((double)(player->stamina + player->natural_fitness + person->professionalism) * 0.3333333333333333 - 15.0) * 0.4;
                    }
                    stored_age[0] = adjusted_age;
                    current_year = game_year;
                    if (adjusted_age <= 34.0 && (existing_contract == 0 || (s8)(existing_contract->squad_status & 240) != 96)) {
                        if (adjusted_age > 31.0) {
                            if ((u16)*(s32 *)((u8 *)&new_terms + 47) > current_year + 2) {
                                *(s16 *)((u8 *)&new_terms + 47) = current_year + 2;
                                *(s32 *)((u8 *)&new_terms + 12) = (s32)((double)*(s32 *)((u8 *)&new_terms + 12) * 1.1);
                            }
                            count_4 = (s32 *)((u8 *)&new_terms + 16);
                            for (count_7 = 3; count_7 != 0; count_7--) {
                                term_for_thirty_percent_rise = *count_4;
                                if (term_for_thirty_percent_rise > -1) {
                                    *count_4 = (s32)((double)term_for_thirty_percent_rise * 1.3);
                                }
                                count_4++;
                            }
                        } else if (adjusted_age > 29.0 && (double)player->world_reputation * 1.2 < (double)club->reputation) {
                            rounded_age = (s32)(adjusted_age + 0.5);
                            if ((u16)*(s32 *)((u8 *)&new_terms + 47) > current_year - rounded_age + 34) {
                                *(s16 *)((u8 *)&new_terms + 47) = current_year - rounded_age + 34;
                                *(s32 *)((u8 *)&new_terms + 12) = (s32)((double)*(s32 *)((u8 *)&new_terms + 12) * 1.1);
                            }
                            count_3 = (s32 *)((u8 *)&new_terms + 16);
                            for (count_6 = 3; count_6 != 0; count_6--) {
                                term_for_half_rise = *count_3;
                                if (term_for_half_rise > -1) {
                                    *count_3 = (s32)((double)term_for_half_rise * 1.5);
                                }
                                count_3++;
                            }
                        }
                    } else {
                        if ((u16)*(s32 *)((u8 *)&new_terms + 47) > current_year + 1) {
                            *(s16 *)((u8 *)&new_terms + 47) = current_year + 1;
                            *(s32 *)((u8 *)&new_terms + 12) = (s32)((double)*(s32 *)((u8 *)&new_terms + 12) * 1.1);
                        }
                        count_2 = (s32 *)((u8 *)&new_terms + 16);
                        for (count_5 = 3; count_5 != 0; count_5--) {
                            term_for_quarter_rise = *count_2;
                            if (term_for_quarter_rise > -1) {
                                *count_2 = (s32)((double)term_for_quarter_rise * 1.25);
                            }
                            count_2++;
                        }
                    }
                    if (*(s32 *)((u8 *)&new_terms + 12) > 0x2710) {
                        if (adjusted_age > 30.0) {
                            weeks_left = ((DbFiles *)((u8 *)&new_terms + 45))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) / 7;
                            total_wage_cost = weeks_left * *(s32 *)((u8 *)&new_terms + 12);
                            reputation_score = pow((double)person->player->current_reputation, 2.0) * 0.00013333333333333334;
                            if (reputation_score < 8000.0) {
                                capped_reputation_score = reputation_score;
                            } else {
                                capped_reputation_score = 8000.0;
                            }
                            age_penalty = pow(stored_age[0] - 30.0, 2.0);
                            if (age_penalty > 1.0) {
                                *(double *)(u8 (*)[8])(s32)&text[8] = age_penalty;
                            } else {
                                *(s32 *)(u8 (*)[8])(s32)&text[8] = 0;
                                *(s32 *)((u8 *)(u8 (*)[8])(s32)&text[8] + 4) = 0x3ff00000;
                            }
                            total_wage_cap = (s32)(pow(capped_reputation_score, 2.0) / *(double *)(u8 (*)[8])(s32)&text[8]);
                            if ((double)total_wage_cost > (double)total_wage_cap * 1.5) {
                                while (1) {
                                    if (weeks_left > 104) {
                                        weeks_left -= 52;
                                        raised_wage = (s32)((double)*(s32 *)((u8 *)&new_terms + 12) * 1.1);
                                        *(s32 *)((u8 *)&new_terms + 12) = raised_wage;
                                        total_wage_cost = weeks_left * raised_wage;
                                        if (total_wage_cap >= total_wage_cost) {
                                            current_year = game_year;
                                            goto go_on_2;
                                        }
                                    } else {
                                        break;
                                    }
                                }
                            }
                            if (total_wage_cost > total_wage_cap) {
                                affordable_wage = (double)(total_wage_cap / weeks_left);
                                if (affordable_wage < wage_ceiling[0]) {
                                    wage_ceiling[0] = affordable_wage;
                                    current_year = game_year;
                                } else {
                                    current_year = game_year;
                                }
                            } else {
                                current_year = game_year;
                            }
                        }
                    }
                } else {
                    current_year = game_year;
                }
                go_on_2:;
                if (existing_contract != 0) {
                    if (existing_contract->expiry_year >= *(u16 *)((u8 *)&new_terms + 47)) {
                        result = 0;
                        return result;
                    }
                    injuries = injury_manager;
                    if (injuries != 0) {
                        if (injuries->get_current_injury(person) != 0 && injury_manager->get_current_injury(person)->days_remaining > 70) {
                            result = 0;
                            return result;
                        }
                        current_year = game_year;
                    }
                }
                if (fifa_transfer_rules_mode == 1 && (u16)*(s32 *)((u8 *)&new_terms + 47) > current_year + 5) {
                    *(s16 *)((u8 *)&new_terms + 47) = current_year + 5;
                }
                offered_wage = (double)*(s32 *)((u8 *)&new_terms + 12);
                if (offered_wage > wage_ceiling[0] * 1.4) {
                    result = 0;
                } else {
                    if (offered_wage > wage_ceiling[0]) {
                        if (1.0 > wage_ceiling[0]) {
                            ratio_divisor = 1.0;
                        } else {
                            ratio_divisor = wage_ceiling[0];
                        }
                        excess_ratio = offered_wage / ratio_divisor;
                        *(s32 *)((u8 *)&new_terms + 8) = (s32)((double)*(s32 *)((u8 *)&new_terms + 8) * excess_ratio);
                        excess_field = (s32 *)((u8 *)&new_terms + 16);
                        for (excess_fields_left = 3; excess_fields_left != 0; excess_fields_left--) {
                            excess_field_value = *excess_field;
                            if (excess_field_value > -1) {
                                *excess_field = (s32)((double)excess_field_value * excess_ratio);
                            }
                            excess_field++;
                        }
                        *(s32 *)((u8 *)&new_terms + 12) = (s32)wage_ceiling[0];
                    }
                    ((StaffContracts *)&new_terms)->clear_complaints(0);
                    if (out_contract != 0) {
                        new_club_index = (Club *)*(s32 *)((u8 *)&new_terms + 4);
                        new_field_8 = *(s32 *)((u8 *)&new_terms + 8);
                        out_contract->person_id = (Person *)*(s32 *)&new_terms;
                        new_wage = *(s32 *)((u8 *)&new_terms + 12);
                        out_contract->club_index = new_club_index;
                        new_field_10 = *(s32 *)((u8 *)&new_terms + 16);
                        out_contract->signing_on_fee = new_field_8;
                        new_field_14 = (Competition *)*(s32 *)((u8 *)&new_terms + 20);
                        out_contract->wage = new_wage;
                        new_field_18 = *(s32 *)((u8 *)&new_terms + 24);
                        out_contract->goal_bonus = new_field_10;
                        new_field_1c = (Club *)*(s32 *)((u8 *)&new_terms + 28);
                        out_contract->assist_bonus = new_field_14;
                        new_field_20 = *(s8 *)((u8 *)&new_terms + 32);
                        out_contract->clean_sheet_bonus = new_field_18;
                        new_field_21 = (Club *)*(s32 *)((u8 *)&new_terms + 33);
                        *(s32 *)((char *)out_contract + 28) = (s32)new_field_1c;
                        out_contract->manager_job_release_clause = new_field_20;
                        out_contract->release_fee = new_field_21;
                        ((ClubRecords2 *)&out_contract->start_date)->copy_date((Date *)((u8 *)&new_terms + 37));
                        ((ClubRecords2 *)&out_contract->expiry_date)->copy_date((Date *)((u8 *)&new_terms + 45));
                        terms_contract_type = *(s8 *)((u8 *)&new_terms + 53);
                        merged_type_bits = (((s8)(terms_contract_type * 2) >> 1 ^ (((s8)(terms_contract_type * 4) >> 2 ^ (char)out_contract->contract_type) & 63 ^ (char)out_contract->contract_type)) & 192 ^ terms_contract_type ^ (((s8)(terms_contract_type * 4) >> 2 ^ (char)out_contract->contract_type) & 63 ^ (char)out_contract->contract_type)) & 127;
                        out_contract->field_36 = *(s32 *)((u8 *)&new_terms + 54);
                        new_happiness = *(s8 *)((u8 *)&new_terms + 61);
                        new_field_3a = *(s8 *)((u8 *)&new_terms + 58);
                        out_contract->contract_type = merged_type_bits ^ terms_contract_type;
                        new_field_3b = *(s16 *)((u8 *)&new_terms + 59);
                        out_contract->squad_number = new_field_3a;
                        new_field_3e = *(s8 *)((u8 *)&new_terms + 62);
                        out_contract->club_appearances = new_field_3b;
                        new_field_3f = *(s8 *)((u8 *)&new_terms + 63);
                        out_contract->happiness = new_happiness;
                        new_concerns = *(s32 *)((u8 *)&new_terms + 64);
                        out_contract->consecutive_matches_missed = new_field_3e;
                        new_mood = *(s8 *)((u8 *)&new_terms + 68);
                        out_contract->consecutive_matches_played = new_field_3f;
                        new_field_45 = *(s32 *)((u8 *)&new_terms + 69);
                        out_contract->concerns = new_concerns;
                        new_field_49 = *(s8 *)((u8 *)&new_terms + 73);
                        out_contract->mood = new_mood;
                        new_offer_id = (Person *)*(s32 *)((u8 *)&new_terms + 74);
                        out_contract->complaint_flags = new_field_45;
                        new_flags = *(s8 *)((u8 *)&new_terms + 78);
                        out_contract->wants_to_leave_confirmed = new_field_49;
                        out_contract->offer_id = new_offer_id;
                        new_squad_status = *(s8 *)&new_terms.at_4f;
                        out_contract->flags = new_flags;
                        out_contract->squad_status = new_squad_status;
                    } else {
                        if (mode != 2) {
                            if (existing_contract != 0 && mode == 1) {
                                Date &date = *(new (text) Date(((T *)&date_year_ahead)->add_days_to_date(150)));
                                date_words = (s32 *)(u32)&date;
                                date_second_word = date_words[1];
                                *(s32 *)((u8 *)&new_terms.at_4f + 1) = *date_words;
                                *(s32 *)((u8 *)&new_terms.at_4f + 5) = date_second_word;
                                if (date_earlier((u32)((u8 *)&new_terms.at_4f + 1), (s32)&existing_contract->expiry_date) == 0) {
                                    result = 1;
                                    return result;
                                }
                            } else {
                                result = 1;
                                return result;
                            }
                        }
                        this->add_contract_offer((StaffContracts *)&new_terms, transfer_id, -1, person->club_job, 0, 1, 0);
                    }
                    result = 1;
                }
            }
        }
    }
    return result;
}

// fn_004ce450 exact
struct seh_registration {
    u32 prev;
    u32 handler;
    u32 state;
};
// number 0x989680

s32 ContractManager::get_minimum_wage_demand(Person *first, Club *second)
{
    ContractManager *unused_this = this;
    Search o_scratch;
    s32 minimum = 10000000;
    s32 first_value = ((StaffContracts *)&o_scratch)->set_offer_terms(first, second, 0xffffffffu, 1u, 0xbu, (Person *)0u, 0u);
    if (first_value < minimum) {
        minimum = first_value;
    }
    s32 second_value = ((StaffContracts *)&o_scratch)->set_offer_terms(first, second, 0xffffffffu, 2u, 0xbu, (Person *)0u, 0u);
    s32 result = second_value;
    if (result >= minimum) {
        result = minimum;
    }
    return result;
}

// fn_004ce4e0 plays
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s8 is_person_in_vacancy_list(s32);  // fn_0069fc60
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits0_7 {
    u8 field : 7;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct Words3 {
    u32 at[3];
};
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
#pragma optimize("p", on)
struct Record_7c {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[23];
};
struct Record_fc {
    Search at_0;
    u8 at_4f[17];
};
void before() {}

void ContractManager::decide_contract_offers(Person *person)
{
    s32 whole_frame[208];
    s32 *self = (s32 *)this;
    u32 baseline_value[2];
    char offer_and_score[64];
    double loyalty_bias[1];
    ContractOffer2 *accepted_offer;
    NonPlayer *no_non_player;
    s32 loan_failed;
    s32 loan_completed;
    s32 remaining_offer_node;
    char *other_offer;
    s32 player_value;
    Club *club;
    Person *person_2;
    Row79_444 *loan_contract_index;
    s32 loan_person_id;
    s32 pooled_staff_index;
    LinkedList *new_list;
    ContractOffer2 *current_club_offer;
    Club *chosen_club_copy;
    Club *chosen_club;
    s32 chosen_club_index;
    s32 club_record;
    double favourite_roll_range;
    double best_score;
    double squad_role_interest;
    double loan_offer_interest;
    double weighted_score;
    double interest_factor;
    s8 accepted_contract_type;
    s32 bytes_left;
    s32 source_delta;
    s8 *copy_byte;
    s32 words_left;
    s32 *copy_word;
    s32 offer_node;
    s32 check_expiry;
    ContractOffer2 *offer;
    s32 refused_transfer_id;
    ContractOffer2 *contract_offer;
    s32 score_high_word;
    s32 *score_node;
    s8 offer_state;
    ContractOffer *answered_offer;
    double value_ratio;
    Club *current_club;
    Person *current_contract;
    Row79_444 *current_contract_index;
    char *contract_index_table;
    s32 current_person_id;
    Club *club_table_2;
    s32 total_person_count;
    Person *rated_contract;
    Row79_444 *rated_contract_index;
    s32 rated_person_id;
    double job_interest;
    s32 squad_status;
    s8 job;
    NonPlayer *staff_record;
    double baseline_value_copy;
    Club *clubs_base;
    s8 offered_squad_status;
    s32 match_knock;
    Person *no_person;
    Person *offer_slot;
    s32 offer_transfer_id;
    s8 offer_contract_type;
    Club *contracted_club;
    Person *answered_contract;
    Row79_444 *first_contract_5;
    s32 own_person_id;
    LinkedList *offer_list;
    TransferManager *transfer_manager;
    no_non_player = 0;
    no_person = 0;
    best_score = 2.75;
    {
        Record_7c accepted_offer_copy;
        List answered_offers;
        List offer_scores;
        Record_fc baseline_terms;
        List declined_club_ids;
        *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = 0;
        transfer_manager = all_transfers;
        *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = person->professionalism + person->loyalty - person->ambition - 9;
        loyalty_bias[0] = (double)*(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] * 0.0033333333333333335;
        if (transfer_manager->has_open_offer(person) != 0) {
            Date decision_date = ((T *)&game_date)->add_days_to_date(2);
            ((ContractManager *)self)->add_decision_date(person, &decision_date, time_of_day, 3);
        } else {
            offer_list = (LinkedList *)self[13];
            accepted_offer = 0;
            current_club_offer = 0;
            if (offer_list != 0) {
                offer_list->current_node = offer_list->head_node;
                *(s32 *)&offer_and_score = ((LinkedList *)self[13])->next_item();
                if (*(s32 *)&offer_and_score != 0) {
                    accepted_offer = 0;
                    current_club_offer = 0;
                    do {
                        answered_offer = (ContractOffer *)*(s32 *)&offer_and_score;
                        own_person_id = person->id;
                        if (answered_offer->person_id == own_person_id && answered_offer->is_answered != 0) {
                            clubs_base = clubs;
                            if ((s32)answered_offer->transfer_id == -1) {
                                if (person == no_person) {
                                    answered_contract = 0;
                                } else if (own_person_id >= person_count) {
                                    answered_contract = 0;
                                } else {
                                    first_contract_5 = ((PersonContractIndex *)person_contract_index)[own_person_id].first_contract;
                                    if ((s32)first_contract_5 < (s32)no_person) {
                                        answered_contract = 0;
                                    } else {
                                        answered_contract = (Person *)&contract_manager_2->contracts[(s32)first_contract_5];
                                    }
                                }
                                found_contract = (PersonContract *)answered_contract;
                                if (answered_contract != no_person) {
                                    contracted_club = &clubs_base[(s32)answered_contract->first_name];
                                } else {
                                    contracted_club = 0;
                                }
                                if (contracted_club != &clubs_base[answered_offer->club_id] && ((Bits0_6 *)&answered_offer->field_35)->field != 5) {
                                    ((LinkedList *)self[13])->remove_matching_item((char *)answered_offer);
                                    ((PersonContractIndex *)person_contract_index)[person->id].offer_count -= 1;
                                    goto go_on_8;
                                }
                                no_person = 0;
                            }
                            offer_state = answered_offer->field_50;
                            if (offer_state == 0) {
                                offer_contract_type = ((Bits0_6 *)&answered_offer->field_35)->field;
                                if (offer_contract_type == 5) {
                                    loan_offer_interest = all_transfers->player_search->rate_player_interest(person, &clubs_base[answered_offer->club_id], (s32)no_person, 1, 8, no_person);
                                    *(double *)((u8 *)&offer_and_score + 8) = loan_offer_interest;
                                    if (loan_offer_interest > best_score && loan_offer_interest >= 3.15) {
                                        accepted_offer = (ContractOffer2 *)*(s32 *)&offer_and_score;
                                        best_score = loan_offer_interest;
                                    } else {
                                        *(s32 *)((u8 *)&offer_and_score + 8) = 0;
                                        *(s32 *)((u8 *)&offer_and_score + 12) = 0;
                                    }
                                } else if (offer_contract_type == 6) {
                                    *(s8 *)&whole_frame[9] = all_transfers->player_search->get_planned_squad_status(person, &clubs_base[answered_offer->club_id], no_person);
                                    squad_role_interest = all_transfers->player_search->rate_player_interest(person, &clubs[*(s32 *)(*(s32 *)&offer_and_score + 4)], (s32)no_person, 1, whole_frame[9], no_person);
                                    *(double *)((u8 *)&offer_and_score + 8) = squad_role_interest;
                                    if (squad_role_interest > best_score && squad_role_interest >= 3.15) {
                                        accepted_offer = (ContractOffer2 *)*(s32 *)&offer_and_score;
                                        best_score = squad_role_interest;
                                    } else {
                                        *(s32 *)((u8 *)&offer_and_score + 8) = 0;
                                        *(s32 *)((u8 *)&offer_and_score + 12) = 0;
                                    }
                                } else {
                                    offer_transfer_id = (s32)answered_offer->transfer_id;
                                    offered_squad_status = (u8)answered_offer->field_4f >> 4;
                                    *(s8 *)&whole_frame[9] = offered_squad_status;
                                    if (offer_transfer_id != -1) {
                                        offer_slot = all_transfers->get_offer_slot((Person *)offer_transfer_id);
                                        match_knock = ((TransferOffer *)offer_slot->id)->find_match_knock(person);
                                        if (match_knock != (s32)no_person) {
                                            *(s8 *)(match_knock + 5) = offered_squad_status;
                                        }
                                        answered_offer = (ContractOffer *)*(s32 *)&offer_and_score;
                                        clubs_base = clubs;
                                    }
                                    squad_status = whole_frame[9];
                                    ((StaffContracts *)&baseline_terms)->set_offer_terms(person, &clubs_base[answered_offer->club_id], -1, squad_status, answered_offer->offered_job, 0, 0);
                                    *(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] = ((StaffContracts *)&baseline_terms)->calculate_contract_value(person, (StaffContracts *)&baseline_terms);
                                    baseline_value_copy = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4];
                                    *(double *)&baseline_value = baseline_value_copy;
                                    if (baseline_value_copy > 0.0) {
                                        *(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] = ((StaffContracts *)*(s32 *)&offer_and_score)->calculate_contract_value(person, (StaffContracts *)&baseline_terms);
                                        staff_record = person->non_player;
                                        *(double *)((u8 *)&offer_and_score + 8) = (double)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[4] / *(double *)&baseline_value - loyalty_bias[0];
                                        if (staff_record != 0) {
                                            job = *(s8 *)(*(s32 *)&offer_and_score + 97);
                                            if (job != 11) {
                                                *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = all_transfers->player_search->rate_staff_job_interest(person, &clubs[*(s32 *)(*(s32 *)&offer_and_score + 4)], 0, job, 0);
                                                if (is_player_job(*(s8 *)(*(s32 *)&offer_and_score + 97)) != 0) {
                                                    job_interest = (all_transfers->player_search->rate_player_interest(person, &clubs[*(s32 *)(*(s32 *)&offer_and_score + 4)], 0, 0, squad_status, 0) + *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4)) * 0.5;
                                                    goto go_on;
                                                }
                                                goto go_on_2;
                                            }
                                        }
                                        job_interest = all_transfers->player_search->rate_player_interest(person, &clubs[*(s32 *)(*(s32 *)&offer_and_score + 4)], 0, 0, squad_status, 0);
                                        go_on:;
                                        *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = job_interest;
                                        go_on_2:;
                                        contract_index_table = person_contract_index;
                                        total_person_count = person_count;
                                        if (person == 0) {
                                            rated_contract = 0;
                                        } else {
                                            rated_person_id = person->id;
                                            if (rated_person_id >= total_person_count) {
                                                rated_contract = 0;
                                            } else {
                                                rated_contract_index = ((PersonContractIndex *)contract_index_table)[rated_person_id].first_contract;
                                                if ((s32)rated_contract_index < 0) {
                                                    rated_contract = 0;
                                                } else {
                                                    rated_contract = (Person *)&contract_manager_2->contracts[(s32)rated_contract_index];
                                                }
                                            }
                                        }
                                        value_ratio = *(double *)((u8 *)&offer_and_score + 8);
                                        found_contract = (PersonContract *)rated_contract;
                                        if (rated_contract != 0) {
                                            club_table_2 = clubs;
                                            if (&club_table_2[(s32)rated_contract->first_name] != 0) {
                                                if (person == 0) {
                                                    current_contract = 0;
                                                } else {
                                                    current_person_id = person->id;
                                                    if (current_person_id >= total_person_count) {
                                                        current_contract = 0;
                                                    } else {
                                                        current_contract_index = ((PersonContractIndex *)contract_index_table)[current_person_id].first_contract;
                                                        if ((s32)current_contract_index < 0) {
                                                            current_contract = 0;
                                                        } else {
                                                            current_contract = (Person *)&contract_manager_2->contracts[(s32)current_contract_index];
                                                        }
                                                    }
                                                }
                                                found_contract = (PersonContract *)current_contract;
                                                if (current_contract != 0) {
                                                    current_club = &club_table_2[(s32)current_contract->first_name];
                                                } else {
                                                    current_club = 0;
                                                }
                                                if (current_club->id == *(s32 *)(*(s32 *)&offer_and_score + 4)) {
                                                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = 1;
                                                    if (value_ratio >= 0.99 && *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) <= 3.15) {
                                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = 0x33333333;
                                                        *(s32 *)(*(u8 (*)[12])(s32)&whole_frame[1] + 8) = 0x40093333;
                                                    }
                                                } else {
                                                    *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = 0;
                                                }
                                            } else {
                                                *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = 0;
                                            }
                                        } else {
                                            *(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] = 0;
                                        }
                                        if (value_ratio >= 0.6) {
                                            goto go_on_5;
                                        }
                                    }
                                    *(s32 *)((u8 *)&offer_and_score + 8) = 0;
                                    *(s32 *)((u8 *)&offer_and_score + 12) = 0;
                                    goto go_on_5;
                                }
                                *(s32 *)&baseline_value = 0;
                                *(s32 *)((u8 *)&baseline_value + 4) = 0;
                                go_on_5:;
                                if (is_not_player_only_job(*(s8 *)(*(s32 *)&offer_and_score + 97)) != 0 && person->non_player == 0 && player_regen->has_pooled_staff() == 0 || *(double *)((u8 *)&offer_and_score + 8) > 0.5 && all_transfers->is_work_permit_needed(person, &clubs[*(s32 *)(*(s32 *)&offer_and_score + 4)], 0) != 0 && ((DbFiles *)(*(s32 *)&offer_and_score + 45))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 90) {
                                    *(s32 *)((u8 *)&offer_and_score + 8) = 0;
                                    *(s32 *)((u8 *)&offer_and_score + 12) = 0;
                                }
                                ((LinkedList *)&answered_offers)->append_item((u32)&offer_and_score, 4);
                                ((LinkedList *)&offer_scores)->append_item((u32)((u8 *)&offer_and_score + 8), 8);
                                if (*(double *)&baseline_value != 0.0) {
                                    if (*(double *)((u8 *)&offer_and_score + 8) < 0.9) {
                                        if (*(double *)((u8 *)&offer_and_score + 8) > 0.8 && *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) > 3.15) {
                                            goto go_on_6;
                                        }
                                        if (*(double *)((u8 *)&offer_and_score + 8) <= 0.7 || *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) <= 3.5) {
                                            if (*(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] != 0) {
                                                current_club_offer = (ContractOffer2 *)*(s32 *)&offer_and_score;
                                            }
                                            goto go_on_8;
                                        }
                                    }
                                    if (*(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) <= 3.15) {
                                        interest_factor = 3.15;
                                    } else {
                                        go_on_6:;
                                        interest_factor = *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4);
                                    }
                                    *(double *)(*(u8 (*)[12])(s32)&whole_frame[1] + 4) = interest_factor;
                                    weighted_score = interest_factor * *(double *)((u8 *)&offer_and_score + 8);
                                    if (weighted_score > best_score) {
                                        accepted_offer = (ContractOffer2 *)*(s32 *)&offer_and_score;
                                        best_score = weighted_score;
                                    } else if (*(s32 *)*(u8 (*)[12])(s32)&whole_frame[1] != 0) {
                                        current_club_offer = (ContractOffer2 *)*(s32 *)&offer_and_score;
                                    }
                                }
                            } else if (offer_state == 2) {
                                *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) = 1;
                            }
                        }
                        go_on_8:;
                        no_person = 0;
                        no_non_player = 0;
                        *(s32 *)&offer_and_score = ((LinkedList *)self[13])->next_item();
                    } while (*(s32 *)&offer_and_score != 0);
                    if (*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) != 0) {
                        goto go_on_9;
                    }
                } else {
                    accepted_offer = 0;
                    current_club_offer = 0;
                }
            }
            if (!(person->non_player == no_non_player || ((T *)manager_manager)->is_person_in_vacancy_list((s32)person) == 0)) {
                go_on_9:;
                accepted_offer = (ContractOffer2 *)no_non_player;
            }
            *(s32 *)((u8 *)&offer_scores + 10) = *(s32 *)((u8 *)&offer_scores + 2);
            *(s32 *)((u8 *)&answered_offers + 10) = *(s32 *)((u8 *)&answered_offers + 2);
            offer_node = ((LinkedList *)&answered_offers)->next_item();
            if (offer_node != 0) {
                do {
                    score_node = (s32 *)((LinkedList *)&offer_scores)->next_item();
                    score_high_word = score_node[1];
                    *(s32 *)((u8 *)&baseline_terms.at_4f + 1) = *score_node;
                    *(s32 *)((u8 *)&baseline_terms.at_4f + 5) = score_high_word;
                    contract_offer = (ContractOffer2 *)*(s32 *)offer_node;
                    if (contract_offer == accepted_offer && *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[4] + 4) == 0) {
                        contract_offer->outcome_state = 2;
                        media_manager->remove_transfer_interests(person);
                        all_transfers->flag_person_bit_six(person);
                    } else {
                        contract_offer->outcome_state = 1;
                        offer = (ContractOffer2 *)*(s32 *)offer_node;
                        refused_transfer_id = offer->transfer_id;
                        if (refused_transfer_id != -1) {
                            all_transfers->refuse_player_terms(person, refused_transfer_id, accepted_offer);
                        } else {
                            if (current_club_offer == offer && person->player != 0 && current_club_offer->job == 11 && accepted_offer == 0) {
                                check_expiry = 1;
                            } else {
                                check_expiry = 0;
                            }
                            ((ContractManager *)self)->send_contract_news(offer, check_expiry);
                        }
                    }
                    offer_node = ((LinkedList *)&answered_offers)->next_item();
                } while (offer_node != 0);
            }
            if (accepted_offer != 0) {
                *(s32 *)&accepted_offer_copy = (s32)accepted_offer->person_id;
                *(s32 *)((u8 *)&accepted_offer_copy + 4) = (s32)accepted_offer->club_id;
                *(s32 *)((u8 *)&accepted_offer_copy + 8) = accepted_offer->field_8;
                *(s32 *)((u8 *)&accepted_offer_copy + 12) = accepted_offer->wage;
                source_delta = (s32)accepted_offer - (u32)&accepted_offer_copy;
                words_left = 3;
                copy_word = (s32 *)((u8 *)&accepted_offer_copy + 16);
                do {
                    *copy_word = *(s32 *)(source_delta + (s32)copy_word);
                    copy_word++;
                    words_left--;
                } while (words_left != 0);
                bytes_left = 5;
                copy_byte = (s8 *)((u8 *)&accepted_offer_copy + 28);
                do {
                    *copy_byte = *(s8 *)((s32)copy_byte + source_delta);
                    copy_byte++;
                    bytes_left--;
                } while (bytes_left != 0);
                *(s32 *)((u8 *)&accepted_offer_copy + 33) = (s32)accepted_offer->field_21;
                ((ClubRecords2 *)((u8 *)&accepted_offer_copy + 37))->copy_date((Date *)&accepted_offer->start_date);
                ((ClubRecords2 *)((u8 *)&accepted_offer_copy + 45))->copy_date((Date *)&accepted_offer->expiry_date);
                ((SBits0_6 *)((u8 *)&accepted_offer_copy + 53))->field = ((SBits0_6 *)&accepted_offer->contract_type)->field;
                ((SBits6_1 *)((u8 *)&accepted_offer_copy + 53))->field = ((SBits6_1 *)&accepted_offer->contract_type)->field;
                ((Bits7_1 *)((u8 *)&accepted_offer_copy + 53))->field = ((Bits7_1 *)&accepted_offer->contract_type)->field;
                *(s32 *)((u8 *)&accepted_offer_copy + 54) = accepted_offer->field_36;
                *(s8 *)((u8 *)&accepted_offer_copy + 58) = accepted_offer->field_3a;
                *(s16 *)((u8 *)&accepted_offer_copy + 59) = accepted_offer->field_3b;
                *(s8 *)((u8 *)&accepted_offer_copy + 61) = accepted_offer->happiness;
                *(s8 *)((u8 *)&accepted_offer_copy + 62) = accepted_offer->field_3e;
                *(s8 *)((u8 *)&accepted_offer_copy + 63) = accepted_offer->field_3f;
                *(s32 *)((u8 *)&accepted_offer_copy + 64) = accepted_offer->concerns;
                *(s8 *)((u8 *)&accepted_offer_copy + 68) = accepted_offer->mood;
                *(s32 *)((u8 *)&accepted_offer_copy + 69) = accepted_offer->field_45;
                *(s8 *)((u8 *)&accepted_offer_copy + 73) = accepted_offer->field_49;
                *(s32 *)((u8 *)&accepted_offer_copy + 74) = (s32)accepted_offer->field_4a;
                *(s8 *)((u8 *)&accepted_offer_copy + 78) = accepted_offer->offer_flags;
                ((Bits0_4 *)(u8 *)&accepted_offer_copy.at_4f)->field = ((Bits0_4 *)((s32)accepted_offer + 79))->field;
                ((Bits4_4 *)(u8 *)&accepted_offer_copy.at_4f)->field = ((Bits4_4 *)((s32)accepted_offer + 79))->field;
                *(s8 *)((u8 *)&accepted_offer_copy.at_4f + 1) = accepted_offer->outcome_state;
                ((ClubRecords2 *)(u8 *)&accepted_offer_copy.at_51)->copy_date((Date *)((s32)accepted_offer + 81));
                *(s32 *)&accepted_offer_copy.at_59 = accepted_offer->transfer_id;
                *(s32 *)((u8 *)&accepted_offer_copy.at_59 + 4) = accepted_offer->field_5d;
                *(s8 *)((u8 *)&accepted_offer_copy.at_59 + 8) = accepted_offer->job;
                *(s8 *)((u8 *)&accepted_offer_copy + 0x62) = accepted_offer->field_62;
                *(Words3 *)*(u8 (*)[12])((u8 *)&accepted_offer_copy + 0x63) = *(Words3 *)((s32)accepted_offer + 99);
                accepted_contract_type = ((Bits0_6 *)((u8 *)&accepted_offer_copy + 53))->field;
                if (accepted_contract_type != 5 && accepted_contract_type != 6 && best_score > 10.0) {
                    favourite_roll_range = 40.0 - best_score;
                    if (favourite_roll_range < 5.0) {
                        favourite_roll_range = 5.0;
                    }
                    if (person->loyalty > random_below((s32)favourite_roll_range)) {
                        chosen_club_index = *(s32 *)((u8 *)&accepted_offer_copy + 4);
                        if (chosen_club_index > -1) {
                            club_record = (s32)clubs + chosen_club_index;
                            chosen_club = (Club *)(chosen_club_index * 580 + club_record);
                            chosen_club_copy = chosen_club;
                            if ((s32)chosen_club->manager != 0 && (chosen_club_copy->reputation > 0x1194 || random_below(4) == 0)) {
                                if (random_below(2) != 0) {
                                    add_favourite_person(person, clubs[*(s32 *)((u8 *)&accepted_offer_copy + 4)].manager, 1);
                                } else {
                                    add_favourite_club(person, &clubs[*(s32 *)((u8 *)&accepted_offer_copy + 4)], 1);
                                }
                            }
                        }
                    }
                }
            } else if (current_club_offer != 0) {
                ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags | 128;
            }
            *(s32 *)((u8 *)&answered_offers + 10) = *(s32 *)((u8 *)&answered_offers + 2);
            remaining_offer_node = ((LinkedList *)&answered_offers)->next_item();
            loan_failed = 0;
            if (remaining_offer_node != 0) {
                do {
                    if (accepted_offer != 0) {
                        if (*(s32 *)(*(s32 *)remaining_offer_node + 4) != *(s32 *)((u8 *)&accepted_offer_copy + 4)) {
                            if (*(s32 *)&accepted_offer_copy.at_59 != -1) {
                                if (self[14] == 0) {
                                    new_list = (LinkedList *)new ListObject();
                                    self[14] = (s32)new_list;
                                }
                                ((LinkedList *)self[14])->append_item(*(s32 *)remaining_offer_node, 111);
                            }
                            ((LinkedList *)&declined_club_ids)->append_item(*(s32 *)remaining_offer_node + 4, 4);
                            ((LinkedList *)self[13])->remove_matching_item((char *)*(s32 *)remaining_offer_node);
                            ((PersonContractIndex *)person_contract_index)[person->id].offer_count -= 1;
                        } else if (*(s32 *)&accepted_offer_copy.at_59 == -1) {
                            loan_completed = all_transfers->complete_loan_offer((ContractOfferDetails *)&accepted_offer_copy);
                            loan_failed = loan_completed == 0;
                            if (loan_completed != 0) {
                                if (is_not_player_only_job(*(s8 *)((u8 *)&accepted_offer_copy.at_59 + 8)) != 0 && person->non_player == 0) {
                                    player_regen->take_first_pooled_staff((u32)*(u8 (*)[8])(s32)&whole_frame[4], (u32)&whole_frame[9], (u32)*(u8 (*)[12])(s32)&whole_frame[1]);
                                    pooled_staff_index = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[4];
                                    if (pooled_staff_index < 0 || pooled_staff_index > non_player_count) {
                                        REPORT_ERROR(contract_manager_source, 0x13b4);
                                    } else {
                                        person->non_player = &non_players[pooled_staff_index];
                                    }
                                }
                                if (person == 0) {
                                    person_2 = 0;
                                } else {
                                    loan_person_id = person->id;
                                    if (loan_person_id >= person_count) {
                                        person_2 = 0;
                                    } else {
                                        loan_contract_index = ((PersonContractIndex *)person_contract_index)[loan_person_id].first_contract;
                                        if ((s32)loan_contract_index < 0) {
                                            person_2 = 0;
                                        } else {
                                            person_2 = (Person *)&contract_manager_2->contracts[(s32)loan_contract_index];
                                        }
                                    }
                                }
                                found_contract = (PersonContract *)person_2;
                                if (person_2 != 0) {
                                    club = &clubs[(s32)person_2->first_name];
                                    if (club != 0 && is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                                        training_manager->update_coach_assignments(person->club, 0);
                                        ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(club->manager);
                                        if ((s8)(*(s8 *)((u8 *)&accepted_offer_copy + 78) & 4) != 0 && person->player != 0) {
                                            player_value = ((ContractManager *)self)->calculate_player_value(person, club, 0, -1, 1);
                                            goto go_on_11;
                                        }
                                        goto skip;
                                    }
                                } else {
                                    club = 0;
                                }
                                if (person->player != 0) {
                                    *(s8 *)((u8 *)&accepted_offer_copy + 78) = *(s8 *)((u8 *)&accepted_offer_copy + 78) | 4;
                                    player_value = ((ContractManager *)self)->calculate_player_value(person, club, 0, -1, 0);
                                    go_on_11:;
                                    person->value = player_value;
                                }
                                skip:;
                            }
                            ((LinkedList *)self[13])->remove_matching_item((char *)*(s32 *)remaining_offer_node);
                            ((PersonContractIndex *)person_contract_index)[person->id].offer_count -= 1;
                            all_transfers->clear_person_bit_six(person);
                        }
                    } else {
                        other_offer = (char *)*(s32 *)remaining_offer_node;
                        if (other_offer[80] != 3) {
                            ((LinkedList *)self[13])->remove_matching_item(other_offer);
                            ((PersonContractIndex *)person_contract_index)[person->id].offer_count -= 1;
                        }
                    }
                    remaining_offer_node = ((LinkedList *)&answered_offers)->next_item();
                } while (remaining_offer_node != 0);
                if (loan_failed != 0) {
                    return;
                }
            }
            if (accepted_offer != 0) {
                if (*(s32 *)&accepted_offer_copy.at_59 != -1) {
                    if (is_not_player_only_job(*(s8 *)((u8 *)&accepted_offer_copy.at_59 + 8)) != 0 && person->non_player == 0) {
                        player_regen->take_first_pooled_staff((u32)(accepted_offer + 1), (s32)accepted_offer + 103, (s32)accepted_offer + 107);
                    }
                    all_transfers->agree_player_terms(person, *(s32 *)&accepted_offer_copy.at_59, (StaffContracts *)&accepted_offer_copy, *(s8 *)((u8 *)&accepted_offer_copy.at_59 + 8), (LinkedList *)&declined_club_ids);
                } else {
                    ((ContractManager *)self)->send_contract_news((ContractOffer2 *)&accepted_offer_copy, 0);
                }
                ((PersonContractIndex *)person_contract_index)[person->id].retirement_flags = ((Bits0_7 *)&((PersonContractIndex *)person_contract_index)[person->id].retirement_flags)->field;
            }
        }
    }
}

// fn_004cf4a0 exact
u32 ContractManager::confirm_club_offers(Club *club)
{
    TransferOffer *transfer_offer;
    Person *offer_slot;
    LinkedList *club_offers;
    s32 count = 0;
    club_offers = this->club_offers;
    if (club_offers != 0) {
        club_offers->current_node = club_offers->head_node;
        ContractOffer *offer = (ContractOffer *)this->club_offers->next_item();
        if (offer != 0) {
            do {
                if (offer->person_id == (s32)club) {
                    s32 offer_person = (s32)offer->transfer_id;
                    if (offer_person != -1) {
                        offer_slot = all_transfers->get_offer_slot((Person *)offer_person);
                        if (offer_slot != 0) {
                            transfer_offer = (TransferOffer *)offer_slot->id;
                            if (transfer_offer != 0 && transfer_offer->news_serial == offer->field_5d) {
                                if (transfer_offer->status == 15) {
                                    transfer_offer->status = 8;
                                }
                                s8 job = offer->offered_job;
                                Person *offer_value = offer->field_5d;
                                s32 transfer_id = (s32)offer->transfer_id;
                                add_contract_offer((StaffContracts *)offer, transfer_id, (s32)offer_value, job, 1, 1, 0);
                            }
                        }
                    } else {
                        s8 job_2 = offer->offered_job;
                        add_contract_offer((StaffContracts *)offer, -1, -1, job_2, 1, 1, 0);
                    }
                    this->club_offers->remove_matching_item((char *)offer);
                    count++;
                }
                offer = (ContractOffer *)this->club_offers->next_item();
            } while (offer != 0);
        }
    }
    return count;
}

// fn_004cf560 exact
void ContractManager::remove_club_offers(Club *target)
{
    ContractManager *self = this;
    LinkedList *list;
    list = self->club_offers;
    if (!list) {
        0;
        return;
    }
    list->current_node = list->head_node;
    u32 item = self->club_offers->next_item();
    while (item) {
        if (*(u32 *)item == (u32)target) {
            self->club_offers->remove_matching_item((char *)item);
        }
        item = self->club_offers->next_item();
    }
    0;
}

// fn_004cf5a0 exact
StaffContracts *ContractManager::find_contract(Person *argument)
{
    ContractManager *self = this;
    char *table;
    char *base;
    if (!argument) {
        return 0;
    }
    u32 index = argument->id;
    u32 limit = person_count;
    if ((s32)index >= (s32)limit) {
        return 0;
    }
    table = person_contract_index;
    u32 entry = (u32)((PersonContractIndex *)table)[index].first_contract;
    if ((s32)entry < 0) {
        return 0;
    }
    base = (char *)self->contracts;
    return (StaffContracts *)((u32)base + entry * 80u);
}

// fn_004cf5f0 plays
struct T {
    u32 find_contract_with_club(u32, u32);  // fn_004cf5f0
};

u32 T::find_contract_with_club(u32 person, u32 club)
{
    PersonContract *result;
    char *text;
    s32 *pointer;
    Club *club_2;
    Club *linked_club;
    Person *person_ptr = (Person *)person;
    if (person_ptr != 0) {
        club_2 = (Club *)*(s32 *)(&person + 1);
        if (club_2 != 0) {
            s32 person_id = person_ptr->id;
            if (person_id < person_count) {
                pointer = (s32 *)&((PersonContractIndex *)person_contract_index)[person_id];
                s32 first_contract = *pointer;
                if (first_contract >= 0) {
                    text = (char *)((ContractManager *)this)->contracts;
                    PersonContract *person_contract = (PersonContract *)(first_contract * 80 + (s32)text);
                    if (person_contract != 0) {
                        PersonContract *club_id_2 = (PersonContract *)club_2->id;
                        if (person_contract->club_id == club_id_2) {
                            return (s32)person_contract;
                        }
                        s32 second_contract = pointer[1];
                        if (second_contract < 0) {
                            result = 0;
                        } else {
                            result = (PersonContract *)(second_contract * 80 + (s32)text);
                            if (result != 0 && result->club_id == club_id_2) {
                                return (s32)result;
                            }
                        }
                        linked_club = get_linked_club(club_2, (Person *)&person, 1);
                        if (linked_club != 0 && person == 0) {
                            club_2 = linked_club;
                        }
                        PersonContract *club_id_3 = (PersonContract *)club_2->id;
                        if (person_contract->club_id == club_id_3) {
                            return (s32)person_contract;
                        }
                        if (result != 0 && result->club_id == club_id_3) {
                            return (s32)result;
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_004cf6d0 exact
StaffContracts *ContractManager::find_second_contract(Person *argument)
{
    ContractManager *self = this;
    char *table;
    char *base;
    if (!argument) {
        return 0;
    }
    u32 index = argument->id;
    u32 limit = person_count;
    if ((s32)index >= (s32)limit) {
        return 0;
    }
    table = person_contract_index;
    u32 entry = ((PersonContractIndex *)table)[index].second_contract;
    if ((s32)entry < 0) {
        return 0;
    }
    base = (char *)self->contracts;
    return (StaffContracts *)((u32)base + entry * 80u);
}

// fn_004cf720 plays alone
#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 add_weeks_to_date(s32, s32);  // fn_0054c770
    s32 subtract_weeks_from_date(s32, s32);  // fn_0054cab0
    s16 get_days_since(s32, s32);  // fn_0054cdb0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    s32 has_job_vacancy(s32, s32, s32);  // fn_0053b9a0
    s32 add_person_to_club(s32, s32, s32, s32, s32, s32);  // fn_0053bd10
    void set_playing_squad_status(s32, s32);  // fn_00540980
}

u32 ContractManager::sign_contract(StaffContracts *contract, s8 job)
{
    struct Frame {
        char text[8];
        char text_2[8];
        u8 unused[520];
    } frame;
    s32 *self = (s32 *)this;
    Person *person;
    Finance *club_finances;
    StaffContracts *appended_contract;
    s8 *tail_byte_cursor;
    s32 *tail_dword_cursor;
    char *grown_contracts;
    Finance *reused_slot_finances;
    Row79_444 *slot_index;
    StaffContracts *free_slot;
    char *contracts_base;
    s8 *free_byte_cursor;
    s32 *free_dword_cursor;
    Row79_444 *contract_count;
    StaffContracts *existing_contract;
    s8 *existing_byte_cursor;
    s32 *existing_dword_cursor;
    Nation *person_nation;
    Nation *club_nation;
    Club *club;
    ClubRecords2 *expiry_date_field;
    Club *old_club;
    club = &clubs[(s32)contract->club_index];
    person = &persons[(s32)contract->person_id];
    if (person->club != 0 || ((Bits0_6 *)&contract->contract_type)->field == 5 || here::add_person_to_club((s32)club, (s32)person, job, (u32)&game_date, 1, 0) != 0) {
        if (job != person->club_job && ((Bits0_6 *)&contract->contract_type)->field != 5 && here::has_job_vacancy((s32)person->club, job, (s32)person) == 0) {
            ((ContractManager *)self)->post_contract_news(person, person->club);
            return 0;
        }
        old_club = person->club;
        if (old_club != 0 && is_managed_by_human(old_club, 1, 1, 0, 0) != 0) {
            ((ScoutManager *)*(s32 *)&scout_manager)->refresh_job_searches(person->club->manager);
            training_manager->update_coach_assignments(person->club, 0);
        }
        if (((Bits0_6 *)&contract->contract_type)->field == 5) {
            if (count_club_squad(club, 0, 0) + 1 > 50) {
                ((ContractManager *)self)->post_person_club_news(person, club);
                return 0;
            }
            virtual_staff->remove_virtual_players((u32 *)&clubs[(s32)contract->club_index], 0);
            here::add_person_to_club((s32)&clubs[(s32)contract->club_index], (s32)person, 11, (u32)&game_date, 1, 0);
            {
                ((T *)&contract->expiry_date)->copy_date((u32)frame.text, (s32)game_date.add_days_to_date((u32)frame.text_2, ((T *)&contract->expiry_date)->get_days_since(*(s32 *)&contract->start_date, (s32)contract->start_date_leap)));
                contract->squad_status = ((Bits0_4 *)&contract->squad_status)->field | 128;
                ((T *)&contract->start_date)->copy_date((u32)frame.text, (u32)&game_date);
            }
            here::set_playing_squad_status((s32)person, 1);
        }
        expiry_date_field = (ClubRecords2 *)&contract->expiry_date;
        *(Words2 *)(s32)frame.text_2 = *(Words2 *)&contract->start_date;
        if (date_earlier((u32)frame.text_2, (s32)expiry_date_field) == 0) {
            {
                char extended_date_buffer[8];
                ((T *)expiry_date_field)->copy_date((u32)frame.text_2, ((T *)&contract->start_date)->add_weeks_to_date((u32)extended_date_buffer, 4));
            }
        }
        {
            char copied_date_buffer[8];
            ((T *)&person->club_contract_expires)->copy_date((u32)copied_date_buffer, (s32)expiry_date_field);
            s32 existing_index = (s32)((PersonContractIndex *)person_contract_index)[(s32)contract->person_id].first_contract;
            s32 new_offer_id = -1;
            if (existing_index > -1) {
                s32 existing_offset = existing_index * 80;
                StaffContracts *previous_contract = (StaffContracts *)(*self + existing_offset);
                s32 club_index = (s32)contract->club_index;
                if ((s32)previous_contract->club_index == club_index) {
                    contract->squad_number = previous_contract->squad_number;
                    contract->happiness = *(s8 *)(*self + existing_offset + 61);
                    contract->consecutive_matches_missed = *(s8 *)(*self + existing_offset + 62);
                    contract->consecutive_matches_played = *(s8 *)(*self + existing_offset + 63);
                    contract->mood = *(s8 *)(*self + existing_offset + 68);
                    contract->complaint_flags = *(s32 *)(*self + existing_offset + 69);
                    contract->flags = *(s8 *)(*self + existing_offset + 78);
                    s8 previous_squad_status = *(s8 *)(*self + existing_offset + 79);
                    contract->wants_to_leave_confirmed = 0;
                    contract->offer_id = (Person *)-1;
                    ((Bits0_4 *)&contract->squad_status)->field = previous_squad_status;
                    ((SBits6_1 *)&contract->contract_type)->field = ((SBits6_1 *)(*self + existing_offset + 53))->field;
                    contract->club_appearances = *(s16 *)(*self + existing_offset + 59);
                    club_nation = club->nation;
                    if (club_nation != 0 && club_nation->id == PORTUGAL && is_eu_person(person, 0) == 0) {
                        *(Words2 *)(s32)frame.text_2 = *(Words2 *)((T *)&game_date)->subtract_weeks_from_date((u32)copied_date_buffer, 100);
                        if (date_later((u32)frame.text_2, (s32)&person->joined_club) != 0) {
                            person_nation = person->nation;
                            if (!((person_nation == 0 || person_nation->id != BRAZIL) && random_below(3) != 0)) {
                                person->second_nation = &nations[PORTUGAL];
                            }
                        }
                    }
                } else {
                    u32 squad_status_case = (s8)((Bits4_4 *)&contract->squad_status)->field - 1;
                    switch ((s32)squad_status_case) {
                    case 0:
                        contract->happiness = 75;
                        break;
                    case 1:
                        contract->happiness = 50;
                        break;
                    case 2:
                        contract->happiness = 40;
                        break;
                    case 3:
                    case 4:
                    case 5:
                    case 7:
                        contract->happiness = 0;
                        break;
                    }
                    contract->offer_id = (Person *)-1;
                    s32 club_index_times_nine = club_index * 9;
                    contract->wants_to_leave_confirmed = 0;
                    contract->reset_morale(person, (Club *)((s32)clubs + club_index * 5 + club_index_times_nine * 64));
                    contract->club_appearances = 0;
                }
                existing_contract = (StaffContracts *)(*self + existing_offset);
                existing_contract->person_id = contract->person_id;
                existing_contract->club_index = contract->club_index;
                existing_contract->signing_on_fee = contract->signing_on_fee;
                existing_contract->wage = contract->wage;
                existing_dword_cursor = &existing_contract->goal_bonus;
                s32 existing_source_delta = (s32)contract - (s32)existing_contract;
                for (s32 existing_dwords_left = 3; existing_dwords_left != 0; existing_dwords_left--) {
                    *existing_dword_cursor = *(s32 *)(existing_source_delta + (s32)existing_dword_cursor);
                    existing_dword_cursor++;
                }
                existing_byte_cursor = &existing_contract->non_promotion_release_clause;
                s32 existing_end_bias = -(s32)existing_contract - 28;
                do {
                    *existing_byte_cursor = *(s8 *)((s32)existing_byte_cursor + existing_source_delta);
                    existing_byte_cursor++;
                } while ((u32)((s32)existing_byte_cursor + existing_end_bias) < 5);
                existing_contract->release_fee = contract->release_fee;
                ((T *)&existing_contract->start_date)->copy_date((u32)copied_date_buffer, (s32)&contract->start_date);
                ((T *)&existing_contract->expiry_date)->copy_date((u32)copied_date_buffer, (s32)&contract->expiry_date);
                ((SBits0_6 *)&existing_contract->contract_type)->field = ((SBits0_6 *)&contract->contract_type)->field;
                ((SBits6_1 *)&existing_contract->contract_type)->field = ((SBits6_1 *)&contract->contract_type)->field;
                ((Bits7_1 *)&existing_contract->contract_type)->field = ((Bits7_1 *)&contract->contract_type)->field;
                existing_contract->field_36 = contract->field_36;
                existing_contract->squad_number = contract->squad_number;
                existing_contract->club_appearances = contract->club_appearances;
                existing_contract->happiness = contract->happiness;
                existing_contract->consecutive_matches_missed = contract->consecutive_matches_missed;
                existing_contract->consecutive_matches_played = contract->consecutive_matches_played;
                existing_contract->concerns = contract->concerns;
                existing_contract->mood = contract->mood;
                existing_contract->complaint_flags = contract->complaint_flags;
                existing_contract->wants_to_leave_confirmed = contract->wants_to_leave_confirmed;
                existing_contract->offer_id = contract->offer_id;
                existing_contract->flags = contract->flags;
                ((Bits0_4 *)&existing_contract->squad_status)->field = ((Bits0_4 *)&contract->squad_status)->field;
                ((Bits4_4 *)&existing_contract->squad_status)->field = ((Bits4_4 *)&contract->squad_status)->field;
            } else {
                contract_count = (Row79_444 *)self[2];
                contracts_base = (char *)*self;
                free_slot = (StaffContracts *)contracts_base;
                for (slot_index = 0; (s32)slot_index < (s32)contract_count; slot_index = (Row79_444 *)((s32)slot_index + 1), free_slot = free_slot + 1) {
                    if ((s32)free_slot->person_id == -1) {
                        u32 free_status_case = (s8)((Bits4_4 *)&contract->squad_status)->field - 1;
                        switch ((s32)free_status_case) {
                        case 0:
                            contract->happiness = 75;
                            break;
                        case 1:
                            contract->happiness = 50;
                            break;
                        case 2:
                            contract->happiness = 40;
                            break;
                        case 3:
                        case 4:
                        case 5:
                        case 7:
                            contract->happiness = 0;
                            break;
                        }
                        contract->wants_to_leave_confirmed = 0;
                        contract->offer_id = (Person *)-1;
                        contract->reset_morale(person, &clubs[(s32)contract->club_index]);
                        free_slot->person_id = contract->person_id;
                        free_slot->club_index = contract->club_index;
                        free_slot->signing_on_fee = contract->signing_on_fee;
                        free_slot->wage = contract->wage;
                        free_dword_cursor = &free_slot->goal_bonus;
                        s32 free_source_delta = (s32)contract - (s32)free_slot;
                        for (s32 free_dwords_left = 3; free_dwords_left != 0; free_dwords_left--) {
                            *free_dword_cursor = *(s32 *)(free_source_delta + (s32)free_dword_cursor);
                            free_dword_cursor++;
                        }
                        free_byte_cursor = &free_slot->non_promotion_release_clause;
                        do {
                            *free_byte_cursor = *(s8 *)((s32)free_byte_cursor + free_source_delta);
                            free_byte_cursor++;
                        } while ((u32)((s32)free_byte_cursor - (s32)free_slot - 28) < 5);
                        free_slot->release_fee = contract->release_fee;
                        ((T *)&free_slot->start_date)->copy_date((u32)copied_date_buffer, (s32)&contract->start_date);
                        ((T *)&free_slot->expiry_date)->copy_date((u32)copied_date_buffer, (s32)&contract->expiry_date);
                        ((SBits0_6 *)&free_slot->contract_type)->field = ((SBits0_6 *)&contract->contract_type)->field;
                        ((SBits6_1 *)&free_slot->contract_type)->field = ((SBits6_1 *)&contract->contract_type)->field;
                        ((Bits7_1 *)&free_slot->contract_type)->field = ((Bits7_1 *)&contract->contract_type)->field;
                        free_slot->field_36 = contract->field_36;
                        free_slot->squad_number = contract->squad_number;
                        free_slot->club_appearances = contract->club_appearances;
                        free_slot->happiness = contract->happiness;
                        free_slot->consecutive_matches_missed = contract->consecutive_matches_missed;
                        free_slot->consecutive_matches_played = contract->consecutive_matches_played;
                        free_slot->concerns = contract->concerns;
                        free_slot->mood = contract->mood;
                        free_slot->complaint_flags = contract->complaint_flags;
                        free_slot->wants_to_leave_confirmed = contract->wants_to_leave_confirmed;
                        free_slot->offer_id = contract->offer_id;
                        free_slot->flags = contract->flags;
                        ((Bits0_4 *)&free_slot->squad_status)->field = ((Bits0_4 *)&contract->squad_status)->field;
                        ((Bits4_4 *)&free_slot->squad_status)->field = ((Bits4_4 *)&contract->squad_status)->field;
                        ((PersonContractIndex *)person_contract_index)[(s32)free_slot->person_id].first_contract = slot_index;
                        reused_slot_finances = (Finance *)finance_manager->get_club_finances(&clubs[(s32)contract->club_index]);
                        if (reused_slot_finances != 0) {
                            reused_slot_finances->calculate_wage_budget();
                        }
                        return 1;
                    }
                }
                s32 old_capacity = self[1];
                if ((s32)contract_count >= old_capacity) {
                    s32 grown_capacity = old_capacity + 100;
                    self[1] = grown_capacity;
                    if (contracts_base != 0) {
                        grown_contracts = (char *)resize_memory_block((s32)contracts_base, grown_capacity * 80);
                    } else {
                        grown_contracts = (char *)allocate(grown_capacity * 80);
                    }
                    *self = (s32)grown_contracts;
                    if (grown_contracts == 0) {
                        REPORT_ERROR(contract_manager_source, 0x1637);
                    }
                    new_offer_id = -1;
                }
                u32 appended_status_case = (s8)((Bits4_4 *)&contract->squad_status)->field - 1;
                switch ((s32)appended_status_case) {
                case 0:
                    contract->happiness = 75;
                    break;
                case 1:
                    contract->happiness = 50;
                    break;
                case 2:
                    contract->happiness = 40;
                    break;
                case 3:
                case 4:
                case 5:
                case 7:
                    contract->happiness = 0;
                    break;
                }
                contract->wants_to_leave_confirmed = 0;
                contract->offer_id = (Person *)new_offer_id;
                contract->reset_morale(person, &clubs[(s32)contract->club_index]);
                contract->club_appearances = 0;
                ((PersonContractIndex *)person_contract_index)[(s32)contract->person_id].first_contract = (Row79_444 *)self[2];
                s32 appended_index = self[2];
                appended_contract = (StaffContracts *)(appended_index * 80 + *self);
                self[2] = appended_index + 1;
                appended_contract->person_id = contract->person_id;
                appended_contract->club_index = contract->club_index;
                appended_contract->signing_on_fee = contract->signing_on_fee;
                appended_contract->wage = contract->wage;
                tail_dword_cursor = &appended_contract->goal_bonus;
                s32 appended_source_delta = (s32)contract - (s32)appended_contract;
                for (s32 appended_dwords_left = 3; appended_dwords_left != 0; appended_dwords_left--) {
                    *tail_dword_cursor = *(s32 *)(appended_source_delta + (s32)tail_dword_cursor);
                    tail_dword_cursor++;
                }
                tail_byte_cursor = &appended_contract->non_promotion_release_clause;
                s32 appended_end_bias = -(s32)appended_contract - 28;
                do {
                    *tail_byte_cursor = *(s8 *)((s32)tail_byte_cursor + appended_source_delta);
                    tail_byte_cursor++;
                } while ((u32)((s32)tail_byte_cursor + appended_end_bias) < 5);
                appended_contract->release_fee = contract->release_fee;
                ((T *)&appended_contract->start_date)->copy_date((u32)copied_date_buffer, (s32)&contract->start_date);
                ((T *)&appended_contract->expiry_date)->copy_date((u32)copied_date_buffer, (s32)&contract->expiry_date);
                ((SBits0_6 *)&appended_contract->contract_type)->field = ((SBits0_6 *)&contract->contract_type)->field;
                ((SBits6_1 *)&appended_contract->contract_type)->field = ((SBits6_1 *)&contract->contract_type)->field;
                ((Bits7_1 *)&appended_contract->contract_type)->field = ((Bits7_1 *)&contract->contract_type)->field;
                appended_contract->field_36 = contract->field_36;
                appended_contract->squad_number = contract->squad_number;
                appended_contract->club_appearances = contract->club_appearances;
                appended_contract->happiness = contract->happiness;
                appended_contract->consecutive_matches_missed = contract->consecutive_matches_missed;
                appended_contract->consecutive_matches_played = contract->consecutive_matches_played;
                appended_contract->concerns = contract->concerns;
                appended_contract->mood = contract->mood;
                appended_contract->complaint_flags = contract->complaint_flags;
                appended_contract->wants_to_leave_confirmed = contract->wants_to_leave_confirmed;
                appended_contract->offer_id = contract->offer_id;
                appended_contract->flags = contract->flags;
                ((Bits0_4 *)&appended_contract->squad_status)->field = ((Bits0_4 *)&contract->squad_status)->field;
                ((Bits4_4 *)&appended_contract->squad_status)->field = ((Bits4_4 *)&contract->squad_status)->field;
            }
        }
        person->wage = contract->wage;
        if (((Bits0_6 *)&contract->contract_type)->field == 2 && person->player != 0) {
            adjust_player_morale(person, 20, 0);
        }
        club_finances = (Finance *)finance_manager->get_club_finances(&clubs[(s32)contract->club_index]);
        if (club_finances != 0) {
            club_finances->calculate_wage_budget();
        }
        if (job == person->club_job) {
            return 1;
        }
        if (remove_person_from_club(person->club, person, 0, 1, 0) == 0) {
            REPORT_ERROR(contract_manager_source, 0x1672);
            return 0;
        }
        if (here::add_person_to_club((s32)&clubs[(s32)contract->club_index], (s32)person, job, (s32)&person->joined_club, 1, 0) == 0) {
            REPORT_ERROR(contract_manager_source, 0x167a);
            return 0;
        }
        return 1;
    }
    return 0;
}

// fn_004d01e0 plays alone
#include "game.h"
struct T {

};
struct Bits0_1 {
    u8 field : 1;
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
void before() {}

void ContractManager::sign_loan_contract(StaffContracts *contract)
{
    s32 *manager_words = (s32 *)this;
    s32 searched_count;
    s32 zero_start;
    s32 contract_entry;
    s32 free_slot;
    Club *new_club_kept;
    Club *old_club;
    Person *previous_contract;
    Row79_444 *previous_contract_number;
    s32 person_number;
    Person *loan_person;
    ContractManager *new_contract_slot;
    s32 new_contract_index;
    char *grown_contracts;
    s32 new_capacity;
    s32 contract_capacity;
    s32 reused_slot_number;
    s32 free_contract_address;
    char *contracts_base;
    s8 *tail_byte_destination;
    s32 reuse_source_delta;
    s32 reuse_words_left;
    s32 *reuse_word_destination;
    Person *contract_person;
    s32 slot_index;
    s32 contract_count;
    StaffContracts *staff_contracts;
    s32 second_contract_index;
    ClubRecords2 *second_start_date;
    s32 byte_loop_bias;
    s8 *second_byte_destination;
    s32 second_source_delta;
    s32 second_words_left;
    s32 *second_word_destination;
    Club *new_club;
    Club *new_club_record;
    s32 club_index;
    s32 club_address_part;
    s8 new_contract_flags;
    s8 old_contract_flags;
    s32 flagged_contract_address;
    s32 found_contract_address;
    s32 current_contract_number;
    s32 checked_person_number;
    PlayerStats *stats;
    s32 new_club_id;
    Date saved_joined_date;
    loan_person = &persons[(s32)contract->person_id];
    if (loan_person == 0) {
        previous_contract = 0;
    } else {
        person_number = loan_person->id;
        if (person_number >= person_count) {
            previous_contract = 0;
        } else {
            previous_contract_number = ((PersonContractIndex *)person_contract_index)[person_number].first_contract;
            if ((s32)previous_contract_number < 0) {
                previous_contract = 0;
            } else {
                previous_contract = (Person *)&contract_manager_2->contracts[(s32)previous_contract_number];
            }
        }
    }
    found_contract = (PersonContract *)previous_contract;
    if (previous_contract != 0) {
        old_club = &clubs[(s32)previous_contract->first_name];
        if (old_club != 0) {
            ((ClubRecords2 *)&saved_joined_date)->copy_date(&loan_person->joined_club);
            club_index = (s32)contract->club_index;
            club_address_part = (s32)clubs + club_index;
            new_club_record = (Club *)(club_index * 580 + club_address_part);
            new_club_id = new_club_record->id;
            new_club = new_club_record;
            stats = (PlayerStats *)player_stats;
            new_club_kept = new_club;
            stats->archive_season_stats(loan_person, -1, 0, 1, new_club_id, 0);
            if (loan_person != 0) {
                checked_person_number = loan_person->id;
                if (checked_person_number < person_count) {
                    current_contract_number = (s32)((PersonContractIndex *)person_contract_index)[checked_person_number].first_contract;
                    if (current_contract_number >= 0) {
                        found_contract_address = current_contract_number * 80 + *manager_words;
                        contract_entry = found_contract_address;
                        if (found_contract_address != 0) {
                            if (has_internal_reserves(old_club) != 0) {
                                flagged_contract_address = contract_entry;
                                old_contract_flags = *(s8 *)(flagged_contract_address + 53);
                                new_contract_flags = ((Bits0_1 *)&loan_person->playing_squad)->field == 0 ? old_contract_flags | 64 : old_contract_flags & 191;
                            } else if (get_linked_club(old_club, 0, 1) != 0) {
                                flagged_contract_address = contract_entry;
                                old_contract_flags = *(s8 *)(flagged_contract_address + 53);
                                new_contract_flags = old_club != loan_person->club ? old_contract_flags | 64 : old_contract_flags & 191;
                            } else {
                                old_contract_flags = *(s8 *)(contract_entry + 53);
                                flagged_contract_address = contract_entry;
                                new_contract_flags = old_contract_flags & 191;
                            }
                            *(s8 *)(flagged_contract_address + 53) = new_contract_flags;
                            virtual_staff->remove_virtual_players((u32 *)new_club, 0);
                            tactics_manager->remove_player_from_tactics(loan_person->club, loan_person, 0, 1);
                            tactics_manager->remove_player_from_tactics(loan_person->club, loan_person, 1, 1);
                            add_person_to_club(new_club, loan_person, 11, &game_date, 1, 0);
                            ((ClubRecords2 *)&loan_person->joined_club)->copy_date(&saved_joined_date);
                            second_contract_index = ((PersonContractIndex *)person_contract_index)[loan_person->id].second_contract;
                            if (second_contract_index > -1) {
                                staff_contracts = (StaffContracts *)(second_contract_index * 80 + *manager_words);
                                staff_contracts->person_id = contract->person_id;
                                staff_contracts->club_index = contract->club_index;
                                staff_contracts->signing_on_fee = contract->signing_on_fee;
                                staff_contracts->wage = contract->wage;
                                second_word_destination = &staff_contracts->goal_bonus;
                                second_source_delta = (s32)contract - (s32)staff_contracts;
                                for (second_words_left = 3; second_words_left != 0; second_words_left--) {
                                    *second_word_destination = *(s32 *)(second_source_delta + (s32)second_word_destination);
                                    second_word_destination++;
                                }
                                second_byte_destination = &staff_contracts->non_promotion_release_clause;
                                byte_loop_bias = -(s32)staff_contracts - 28;
                                do {
                                    *second_byte_destination = *(s8 *)((s32)second_byte_destination + second_source_delta);
                                    second_byte_destination++;
                                } while ((u32)((s32)second_byte_destination + byte_loop_bias) < 5);
                                second_start_date = (ClubRecords2 *)&staff_contracts->start_date;
                                staff_contracts->release_fee = contract->release_fee;
                                second_start_date->copy_date((Date *)&contract->start_date);
                                ((ClubRecords2 *)&staff_contracts->expiry_date)->copy_date((Date *)&contract->expiry_date);
                                ((SBits0_6 *)&staff_contracts->contract_type)->field = ((SBits0_6 *)&contract->contract_type)->field;
                                ((SBits6_1 *)&staff_contracts->contract_type)->field = ((SBits6_1 *)&contract->contract_type)->field;
                                ((Bits7_1 *)&staff_contracts->contract_type)->field = ((Bits7_1 *)&contract->contract_type)->field;
                                staff_contracts->field_36 = contract->field_36;
                                staff_contracts->squad_number = contract->squad_number;
                                staff_contracts->club_appearances = contract->club_appearances;
                                staff_contracts->happiness = contract->happiness;
                                staff_contracts->consecutive_matches_missed = contract->consecutive_matches_missed;
                                staff_contracts->consecutive_matches_played = contract->consecutive_matches_played;
                                staff_contracts->concerns = contract->concerns;
                                staff_contracts->mood = contract->mood;
                                staff_contracts->complaint_flags = contract->complaint_flags;
                                staff_contracts->wants_to_leave_confirmed = contract->wants_to_leave_confirmed;
                                staff_contracts->offer_id = contract->offer_id;
                                staff_contracts->flags = contract->flags;
                                ((Bits0_4 *)&staff_contracts->squad_status)->field = ((Bits0_4 *)&contract->squad_status)->field;
                                ((Bits4_4 *)&staff_contracts->squad_status)->field = ((Bits4_4 *)&contract->squad_status)->field;
                            } else {
                                contract_count = manager_words[2];
                                contracts_base = (char *)*manager_words;
                                slot_index = 0;
                                zero_start = 0;
                                free_contract_address = (s32)contracts_base;
                                if (contract_count > 0) {
                                    do {
                                        if ((s32)((Block181 *)free_contract_address)->person == -1) {
                                            contract_person = contract->person_id;
                                            free_slot = slot_index;
                                            ((Block181 *)free_contract_address)->person = contract_person;
                                            ((Block181 *)free_contract_address)->field_4 = contract->club_index;
                                            ((Block181 *)free_contract_address)->field_8 = contract->signing_on_fee;
                                            ((Block181 *)free_contract_address)->field_c = contract->wage;
                                            reuse_word_destination = (s32 *)(free_contract_address + 16);
                                            reuse_source_delta = (s32)contract - free_contract_address;
                                            for (reuse_words_left = 3; reuse_words_left != 0; reuse_words_left--) {
                                                *reuse_word_destination = *(s32 *)(reuse_source_delta + (s32)reuse_word_destination);
                                                reuse_word_destination++;
                                            }
                                            tail_byte_destination = (s8 *)(free_contract_address + 28);
                                            do {
                                                *tail_byte_destination = *(s8 *)((s32)tail_byte_destination + reuse_source_delta);
                                                tail_byte_destination++;
                                            } while ((u32)((s32)tail_byte_destination - free_contract_address - 28) < 5);
                                            ((Block181 *)free_contract_address)->field_21 = contract->release_fee;
                                            ((ClubRecords2 *)(free_contract_address + 37))->copy_date((Date *)&contract->start_date);
                                            ((ClubRecords2 *)(free_contract_address + 45))->copy_date((Date *)&contract->expiry_date);
                                            ((SBits0_6 *)(free_contract_address + 53))->field = ((SBits0_6 *)&contract->contract_type)->field;
                                            ((SBits6_1 *)(free_contract_address + 53))->field = ((SBits6_1 *)&contract->contract_type)->field;
                                            ((Bits7_1 *)(free_contract_address + 53))->field = ((Bits7_1 *)&contract->contract_type)->field;
                                            ((Block181 *)free_contract_address)->field_36 = contract->field_36;
                                            ((Block181 *)free_contract_address)->field_3a = contract->squad_number;
                                            ((Block181 *)free_contract_address)->field_3b = contract->club_appearances;
                                            ((Block181 *)free_contract_address)->field_3d = contract->happiness;
                                            ((Block181 *)free_contract_address)->field_3e = contract->consecutive_matches_missed;
                                            ((Block181 *)free_contract_address)->field_3f = contract->consecutive_matches_played;
                                            ((Block181 *)free_contract_address)->field_40 = contract->concerns;
                                            ((Block181 *)free_contract_address)->field_44 = contract->mood;
                                            ((Block181 *)free_contract_address)->field_45 = contract->complaint_flags;
                                            ((Block181 *)free_contract_address)->field_49 = contract->wants_to_leave_confirmed;
                                            ((Block181 *)free_contract_address)->field_4a = contract->offer_id;
                                            ((Block181 *)free_contract_address)->field_4e = contract->flags;
                                            ((Bits0_4 *)((Block181 *)free_contract_address + 1))->field = ((Bits0_4 *)&contract->squad_status)->field;
                                            ((Bits4_4 *)((Block181 *)free_contract_address + 1))->field = ((Bits4_4 *)&contract->squad_status)->field;
                                            reused_slot_number = free_slot;
                                            ((PersonContractIndex *)person_contract_index)[loan_person->id].second_contract = reused_slot_number;
                                            return;
                                        }
                                        slot_index++;
                                        free_contract_address += 80;
                                    } while (slot_index < contract_count);
                                    searched_count = slot_index;
                                }
                                contract_capacity = manager_words[1];
                                if (contract_count >= contract_capacity) {
                                    new_capacity = contract_capacity + 100;
                                    manager_words[1] = new_capacity;
                                    if (contracts_base != 0) {
                                        grown_contracts = (char *)resize_memory_block((s32)contracts_base, new_capacity * 80);
                                    } else {
                                        grown_contracts = (char *)allocate(new_capacity * 80);
                                    }
                                    *manager_words = (s32)grown_contracts;
                                    if (grown_contracts == 0) REPORT_ERROR(contract_manager_source, 0x1708);
                                }
                                ((PersonContractIndex *)person_contract_index)[loan_person->id].second_contract = manager_words[2];
                                new_contract_index = manager_words[2];
                                new_contract_slot = (ContractManager *)(new_contract_index * 80 + *manager_words);
                                manager_words[2] = new_contract_index + 1;
                                new_contract_slot->copy_contract(contract);
                            }
                            ((Finance *)finance_manager->get_club_finances(old_club))->calculate_wage_budget();
                            ((Finance *)finance_manager->get_club_finances(new_club_kept))->calculate_wage_budget();
                            return;
                        }
                    }
                }
            }
            REPORT_ERROR(contract_manager_source, 0x16a9);
        }
    }
}

// fn_004d07e0 plays
#pragma pack(1)
namespace here {
    void set_playing_squad_status(s32, s32);  // fn_00540980
}
struct T {

};

void ContractManager::end_loan_spell(Person *person)
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 left;
    Club *linked_club;
    Person **squad;
    s32 contract_ptr;
    s32 contract_offset;
    s32 first_contract_2;
    s32 person_id_2;
    Club *club;
    Person *person_2;
    Row79_444 *first_contract_index;
    s32 person_count_2;
    Club *loan_club;
    Club *club_2;
    Person *person_3;
    Row79_444 *first_contract_index_2;
    s32 person_count_3;
    s32 second_contract_2;
    Club *club_3;
    Person *person_4;
    loan_club = person->club;
    if (loan_club == 0) {
        REPORT_ERROR(contract_manager_source, 0x1729);
        return;
    }
    if (get_linked_club(loan_club, (Person *)&frame.out_info, 1) != 0 && frame.out_info == 0) {
        loan_club = get_linked_club(loan_club, 0, 1);
    }
    if (person != 0) {
        person_id_2 = person->id;
        if (person_id_2 < person_count) {
            first_contract_2 = (s32)((PersonContractIndex *)person_contract_index)[person_id_2].first_contract;
            if (first_contract_2 >= 0) {
                contract_offset = first_contract_2 * 80;
                contract_ptr = contract_offset + (s32)this->contracts;
                if (contract_ptr != 0) {
                    person_4 = (Person *)((s32)contract_manager_2->contracts + contract_offset);
                    found_contract = (PersonContract *)person_4;
                    if (person_4 != 0) {
                        club_3 = &clubs[(s32)person_4->first_name];
                    } else {
                        club_3 = 0;
                    }
                    ((PlayerStats *)player_stats)->archive_season_stats(person, -1, 0, 0, club_3->id, 0);
                    discipline_manager->restore_parked_bans(person);
                    tactics_manager->remove_player_from_tactics(person->club, person, 0, 1);
                    tactics_manager->remove_player_from_tactics(person->club, person, 1, 1);
                    second_contract_2 = ((PersonContractIndex *)person_contract_index)[person->id].second_contract;
                    if (second_contract_2 != -1) {
                        this->contracts[second_contract_2].person_id = -1;
                        ((PersonContractIndex *)person_contract_index)[person->id].second_contract = -1;
                    }
                    remove_person_from_club(person->club, person, 0, 1, 0);
                    ((Finance *)finance_manager->get_club_finances(loan_club))->calculate_wage_budget();
                    person_count_3 = person->id;
                    if (person_count_3 >= person_count) {
                        person_3 = 0;
                    } else {
                        first_contract_index_2 = ((PersonContractIndex *)person_contract_index)[person_count_3].first_contract;
                        if ((s32)first_contract_index_2 < 0) {
                            person_3 = 0;
                        } else {
                            person_3 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index_2];
                        }
                    }
                    found_contract = (PersonContract *)person_3;
                    if (person_3 != 0) {
                        club_2 = &clubs[(s32)person_3->first_name];
                    } else {
                        club_2 = 0;
                    }
                    ((Finance *)finance_manager->get_club_finances(club_2))->calculate_wage_budget();
                    if (all_transfers->player_search->find_shortlist_slot(loan_club, person, 0, 0) != 0) {
                        all_transfers->player_search->update_shortlist_entry(person, loan_club, 4, 0);
                    }
                    person_count_2 = person->id;
                    if (person_count_2 >= person_count) {
                        person_2 = 0;
                    } else {
                        first_contract_index = ((PersonContractIndex *)person_contract_index)[person_count_2].first_contract;
                        if ((s32)first_contract_index < 0) {
                            person_2 = 0;
                        } else {
                            person_2 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index];
                        }
                    }
                    found_contract = (PersonContract *)person_2;
                    if (person_2 != 0) {
                        club = &clubs[(s32)person_2->first_name];
                    } else {
                        club = 0;
                    }
                    person->club = club;
                    if (has_internal_reserves(club) != 0) {
                        if ((s8)(*(s8 *)(contract_ptr + 53) & 64) != 0) {
                            here::set_playing_squad_status((s32)person, 2);
                        } else {
                            here::set_playing_squad_status((s32)person, 1);
                        }
                    } else {
                        linked_club = get_linked_club(person->club, 0, 1);
                        if (linked_club != 0) {
                            here::set_playing_squad_status((s32)person, 1);
                            squad = linked_club->squad;
                            for (left = 50; left != 0; left--) {
                                if (*squad == person) {
                                    person->club = linked_club;
                                }
                                squad++;
                            }
                        } else {
                            here::set_playing_squad_status((s32)person, 1);
                        }
                    }
                    if (person->squad_selected_for == 16) {
                        person->squad_selected_for = 4;
                    }
                    return;
                }
            }
        }
    }
    REPORT_ERROR(contract_manager_source, 0x1735);
}

// fn_004d0b50 plays
struct T {

};

Finance *ContractManager::clear_first_contract(Person *person)
{
    Finance *club_finances;
    Club *club;
    char *text;
    Club *clubs_2;
    s32 result = (s32)((PersonContractIndex *)person_contract_index)[person->id].first_contract;
    if (result != -1) {
        text = (char *)this->contracts;
        s32 contract_offset = result * 80;
        clubs_2 = clubs;
        s32 club_field_address = contract_offset + (s32)text + 4;
        ((SquadContract *)(contract_offset + (s32)text))->person_id = -1;
        club = &clubs_2[*(s32 *)club_field_address];
        ((PersonContractIndex *)person_contract_index)[person->id].first_contract = (Row79_444 *)-1;
        club_finances = (Finance *)finance_manager->get_club_finances(club);
        if (club_finances != 0) {
            return club_finances->calculate_wage_budget();
        }
        return club_finances;
    }
    return (Finance *)result;
}

// fn_004d0bd0 exact
void ContractManager::clear_second_contract(Person *entry)
{
    ContractManager *self = this;
    char *table;
    char *base;
    u32 index = entry->id;
    table = person_contract_index;
    u32 second_contract_id = ((PersonContractIndex *)table)[index].second_contract;
    if (second_contract_id == 0xffffffffu) {
        second_contract_id;
        return;
    }
    base = (char *)self->contracts;
    ((SquadContract *)base)[second_contract_id].person_id = 0xffffffffu;
    index = entry->id;
    table = person_contract_index;
    ((PersonContractIndex *)table)[index].second_contract = 0xffffffffu;
    table;
}

// fn_004d0c20 plays
u32 ContractManager::get_contract_wage(Person *person)
{
    if (person != 0) {
        s32 person_id = person->id;
        if (person_id < person_count) {
            Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_id].first_contract;
            if ((s32)first_contract_index >= 0) {
                s32 contract = (s32)&this->contracts[(s32)first_contract_index];
                if (contract != 0) {
                    return *(s32 *)(contract + 12);
                }
            }
        }
    }
    return 0;
}

// fn_004d0c60 plays alone
#include "game.h"
struct T {
    s32 has_active_release_clause();  // fn_00867b50
    u32 calculate_player_value(Person *, Club *, s8, s16, u32);  // fn_004d0c60
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 abs(s32);
#pragma optimize("p", on)

u32 T::calculate_player_value(Person *person, Club *buying_club, s8 ignore_contract_length, s16 manager_rating, u32 flag)
{
    Club *club;
    Person *squad_contract;
    double adjusted_value;
    double base_value;
    u32 reputation;
    Player *player;
    s32 peak_age;
    Nation *nation;
    double buyer_standing;
    Nation *non_division_nation;
    Nation *division_nation;
    Competition *competition;
    StaffContracts *contract;
    double portugal_value;
    Nation *market_nation;
    Nation *sale_nation;
    Nation *fee_nation;
    if (person == 0) {
        squad_contract = 0;
    } else {
        s32 person_id = person->id;
        if (person_id >= person_count) {
            squad_contract = 0;
        } else {
            Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_id].first_contract;
            if ((s32)first_contract_index < 0) {
                squad_contract = 0;
            } else {
                squad_contract = (Person *)&contract_manager_2->contracts[(s32)first_contract_index];
            }
        }
    }
    found_contract = (PersonContract *)squad_contract;
    if (squad_contract != 0) {
        club = &clubs[(s32)squad_contract->first_name];
    } else {
        club = 0;
    }
    contract = (StaffContracts *)((ContractManager *)this)->find_contract_with_club(person, club);
    player = person->player;
    if (player != 0) {
        if (player->attacker >= 15) {
            base_value = 13000000.0;
            peak_age = 28;
        } else if (player->attacking_midfielder >= 15) {
            base_value = 11000000.0;
            peak_age = 29;
        } else if (player->midfielder >= 15) {
            base_value = 10000000.0;
            peak_age = 29;
        } else if (player->defensive_midfielder >= 15) {
            base_value = 9000000.0;
            peak_age = 29;
        } else if (player->goalkeeper == 20) {
            base_value = 6000000.0;
            peak_age = 33;
        } else {
            base_value = 8000000.0;
            peak_age = 29;
        }
        s8 age = *(s8 *)((s32)person + 24);
        s32 peak_age_byte = (s8)peak_age;
        s32 years_before_peak = peak_age_byte - age;
        s8 years_before_peak_byte = years_before_peak;
        double years_to_peak_scaled = (double)years_before_peak;
        if (years_to_peak_scaled > 5.0) {
            years_to_peak_scaled = 8.0 - years_to_peak_scaled * 0.5;
        }
        double age_factor = ((years_to_peak_scaled * (double)abs((s32)years_to_peak_scaled)) * 0.3333333432674408) * 0.08333333333333333 + 1.0;
        if (player->goalkeeper < 15) {
            age_factor = (((((double)(player->flair - 15) * 0.013333333333333334 + 1.0) * (((double)player->finishing * 0.005 + 1.0) * age_factor)) * ((double)player->vision * 0.0033333333333333335 + 1.0)) * ((double)(player->pace - 15) * 0.013333333333333334 + 1.0)) * ((double)(player->leadership - 15) * 0.013333333333333334 + 1.0);
        }
        float number_9 = (1.33 - ((double)(player->injury_proneness * player->injury_proneness) * 0.05) * 0.034) * age_factor;
        double reputation_weight_unrounded = (double)player->home_reputation * 0.0003333333333333333 + 0.17;
        if (reputation_weight_unrounded < 1.1) {
            reputation_weight_unrounded = 1.1;
        }
        if (number_9 < 0.01) {
            reputation_weight_unrounded = 0.01;
        } else if (reputation_weight_unrounded >= number_9) {
            reputation_weight_unrounded = number_9;
        }
        float reputation_weight = reputation_weight_unrounded;
        if (buying_club == 0) {
            reputation = player->current_reputation;
        } else {
            u32 reputation_seen_by = get_reputation_seen_by(person, buying_club->manager, 0);
            if (manager_rating == -1) {
                manager_rating = estimate_player_ability(buying_club->manager, person, buying_club, 1, reputation_seen_by);
            }
            s16 manager_rating_scaled = manager_rating * 50;
            if (manager_rating_scaled < 0) {
                manager_rating_scaled = 0;
            }
            s32 capped_seen_reputation = reputation_seen_by;
            if (reputation_seen_by >= 0x1388) {
                capped_seen_reputation = 0x1388;
            }
            reputation = (s32)(((double)(manager_rating_scaled + reputation_seen_by) + (double)(u32)capped_seen_reputation * reputation_weight) * 0.3333333432674408);
            if (reputation <= 1) {
                reputation = 1;
            } else if (reputation > 0x2ee0) {
                reputation = 0x2ee0;
            }
        }
        s16 world_reputation = player->world_reputation;
        if (world_reputation > 0x1388 && age < peak_age_byte + 4) {
            u32 world_reputation_floor = (reputation >> 1) + world_reputation - 2500;
            if (world_reputation_floor > reputation) {
                reputation = world_reputation_floor;
            }
            if (world_reputation > 0x1f40 && age <= (s8)peak_age) {
                double star_reputation = ((double)world_reputation * 2.25 + (double)(reputation >> 1)) - 12500.0;
                double reputation_real = (double)reputation;
                if (star_reputation <= reputation_real) {
                    star_reputation = reputation_real;
                }
                reputation = (s32)star_reputation;
            }
        }
        u8 caps = person->international_caps;
        if (caps != 0) {
            nation = person->nation;
            if (nation != 0) {
                s8 caps_age_bonus = nation->reputation * caps / 18;
                s32 caps_years = (s16)(nation->reputation * caps / 18);
                s32 limited_caps_years = caps_years;
                if (caps_years >= years_before_peak) {
                    limited_caps_years = years_before_peak;
                }
                if (limited_caps_years < 0) {
                    caps_age_bonus = 0;
                } else if (caps_years >= years_before_peak) {
                    caps_age_bonus = years_before_peak_byte;
                }
                age += caps_age_bonus;
            }
        }
        s8 age_curve_index = peak_age - age + 10;
        if (age_curve_index < 0) {
            age_curve_index = 0;
        } else if (age_curve_index >= 20) {
            age_curve_index = 19;
        }
        double age_curve_value = ((double)*(s8 *)((u32)player_value_age_percentages + age_curve_index) * (((double)(reputation * reputation) * base_value) * 1e-08)) * 0.01;
        if (buying_club != 0) {
            competition = buying_club->division;
            if (competition != 0) {
                division_nation = buying_club->nation;
                if (division_nation != 0) {
                    double division_development = (double)division_nation->state_of_development;
                    if (division_development < 1.0 || division_development > 3.0) {
                        division_development = 3.0;
                    }
                    s32 division_professional_status = buying_club->professional_status;
                    double division_divisor_scale = (division_development + 1.0) * 0.5;
                    switch (division_professional_status) {
                    case 3:
                        division_divisor_scale = division_divisor_scale * 7.5;
                        break;
                    case 2:
                        division_divisor_scale += division_divisor_scale;
                        break;
                    }
                    buyer_standing = (double)(competition->reputation * competition->reputation * 25 + buying_club->reputation) / (division_divisor_scale * 1000.0);
                } else {
                    buyer_standing = 1.0;
                }
            } else {
                non_division_nation = buying_club->nation;
                if (non_division_nation != 0) {
                    double state_of_development = (double)non_division_nation->state_of_development;
                    if (state_of_development < 1.0 || state_of_development > 3.0) {
                        state_of_development = 3.0;
                    }
                    s32 club_professional_status = buying_club->professional_status;
                    switch (club_professional_status) {
                    case 3:
                        state_of_development = state_of_development * 7.5;
                        break;
                    case 2:
                        state_of_development += state_of_development;
                        break;
                    }
                    buyer_standing = (double)(non_division_nation->league_standard * non_division_nation->league_standard * 25 + buying_club->reputation) / (state_of_development * 1000.0);
                } else {
                    buyer_standing = 1.0;
                }
            }
        } else {
            buyer_standing = (double)(random_below(3) + 1);
        }
        double standing_shortfall = 20.0 - buyer_standing;
        double standing_multiplier = 1.0 - ((standing_shortfall * standing_shortfall) * 0.2) * 0.02;
        if (standing_multiplier < 0.1) {
            standing_multiplier = 0.1;
        } else if (standing_multiplier > 1.1) {
            standing_multiplier = 1.1;
        }
        double market_value = standing_multiplier * age_curve_value;
        double standing_squared = buyer_standing * buyer_standing;
        if (standing_squared * 65000.0 < market_value) {
            market_value = market_value * 0.25 + standing_squared * 32500.0;
        }
        double minimum_value = buyer_standing * 5000.0;
        if (market_value < minimum_value) {
            market_value = minimum_value;
        }
        if (ignore_contract_length != 0) {
            if (buying_club != 0) {
                fee_nation = buying_club->nation;
                if (fee_nation != 0 && fee_nation->id == PORTUGAL) {
                    if (market_value < 6000000.0) {
                        portugal_value = ((market_value * 1.6666666666666668e-07) * 0.6 + 0.3) * market_value;
                        if (portugal_value < 5000.0) {
                            market_value = 5000.0;
                        } else {
                            market_value = portugal_value;
                        }
                    } else {
                        portugal_value = market_value * 0.9;
                        market_value = portugal_value;
                    }
                }
            }
            if (contract != 0 && ((T *)contract)->has_active_release_clause() != 0) {
                double capped_fee = (double)(s32)contract->release_fee;
                if (market_value < capped_fee) {
                    capped_fee = market_value;
                }
                return (s32)capped_fee;
            }
        } else {
            if (contract != 0) {
                if (all_transfers->get_contract_nation_status(person) != 0) {
                    s32 days_to_expiry = contract->expiry_year * 365 + contract->expiry_date - (u16)game_year * 365 - *(s16 *)&game_date;
                    if (days_to_expiry >= 1) {
                        s32 days_for_threshold = days_to_expiry;
                        if ((s32)buying_club == (s32)club) {
                            s8 happiness = contract->happiness;
                            days_for_threshold = days_to_expiry;
                            if (happiness > 0) {
                                if (((Bits0_6 *)&contract->contract_type)->field == 2) {
                                    days_to_expiry = days_to_expiry + happiness * 7 + 200;
                                    days_for_threshold = days_to_expiry;
                                } else {
                                    market_value = market_value * 0.5;
                                    days_for_threshold = days_to_expiry;
                                }
                            }
                        }
                        double expiry_fraction = (double)days_to_expiry * 0.0014285714285714286;
                        if (days_for_threshold < 350) {
                            market_value = market_value * expiry_fraction;
                        } else {
                            double long_contract_divisor = 2.5 - expiry_fraction;
                            if (long_contract_divisor < 1.0) {
                                long_contract_divisor = 1.0;
                            }
                            if (long_contract_divisor > 2.0) {
                                long_contract_divisor = 2.0;
                            }
                            market_value = market_value / long_contract_divisor;
                        }
                    } else {
                        return 0;
                    }
                }
                if (market_value != 0.0) {
                    if (buying_club != 0) {
                        sale_nation = buying_club->nation;
                        if (sale_nation != 0 && sale_nation->id == PORTUGAL) {
                            if (market_value < 6000000.0) {
                                adjusted_value = market_value * ((market_value * 1.6666666666666668e-07) * 0.6 + 0.3);
                                if (adjusted_value < 5000.0) {
                                    adjusted_value = 5000.0;
                                }
                                market_value = adjusted_value;
                            } else {
                                adjusted_value = market_value * 0.9;
                                market_value = adjusted_value;
                            }
                        }
                    }
                }
            } else {
                market_value = 0.0;
            }
            if (buying_club != 0) {
                market_nation = buying_club->nation;
                if (market_nation != 0) {
                    if (market_nation->id == FRANCE) {
                        adjusted_value = market_value * 0.8;
                        market_value = adjusted_value;
                    } else if (market_nation != 0 && market_nation->id == SOUTH_KOREA) {
                        double quarter_value = market_value * 0.25;
                        market_value = quarter_value;
                        if (quarter_value > 125000.0) {
                            market_value = (double)(s32)((market_value - 125000.0) * 0.5 + 125000.0);
                        }
                        if (market_value > 250000.0) {
                            adjusted_value = (double)(s32)((market_value - 250000.0) * 0.5 + 250000.0);
                            market_value = adjusted_value;
                        }
                    }
                }
            }
            if (contract != 0) {
                if (((T *)contract)->has_active_release_clause() != 0) {
                    double contract_fee_limit = (double)(s32)contract->release_fee;
                    if (market_value >= contract_fee_limit) {
                        market_value = contract_fee_limit;
                    }
                }
            }
        }
        return (s32)market_value;
    }
    if (club != 0) {
        return all_transfers->get_compensation_amount(person, club, 1);
    }
    return 0;
}

// fn_004d1600 plays
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s8 get_wealth_rating();  // fn_005986b0
    s32 has_active_release_clause();  // fn_00867b50
    s32 calculate_asking_price(s32, Club *, Person *, s32, s8, s32);  // fn_004d1600
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" s32 abs(s32);
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s8 get_player_attribute(s32, s32);  // fn_005431e0
    s32 estimate_player_ability(s32, s32, s32, s32, s32);  // fn_006e86d0
}
// number 0x00800000

s32 T::calculate_asking_price(s32 club, Club *buying_club, Person *person, s32 other_club, s8 flag_a, s32 flag_b)
{
    u8 out_info[60];
    Club *club_2;
    StaffContracts *contract;
    s32 price;
    double number;
    s32 rating_price;
    double number_2;
    s32 stardom_bonus;
    double club_reputation;
    s16 club_reputation_2;
    s32 stardom_excess;
    s16 effective_rating;
    s16 rating_limit;
    double number_4;
    s8 club_training;
    s32 boosted_rating;
    s32 club_reputation_scaled;
    s32 manager_rating;
    s32 second_capped_attribute;
    s32 second_scaled_attribute;
    double number_5;
    s8 player_age;
    s8 second_attribute;
    s32 first_capped_attribute;
    s8 first_scaled_attribute;
    s32 value_16;
    s16 rating_before_age_cut;
    s16 potential_ability_2;
    s16 scaled_reputation;
    s32 demand_price;
    double number_6;
    s32 player_value;
    double number_7;
    double number_8;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    Finance *club_finances;
    s32 expiry_blended_price;
    double number_13;
    s32 days_to_expiry;
    double number_14;
    s32 triple_player_value;
    s32 value_plus_margin;
    s32 premium_price;
    double number_15;
    s32 reputation_markup;
    s32 price_premium;
    double number_16;
    double number_17;
    double number_18;
    s32 premium_limit;
    s32 weighted_reputation;
    s32 club_reputation_3;
    double number_19;
    s32 raw_premium;
    double player_value_2;
    double number_21;
    double number_22;
    double number_23;
    double number_24;
    double number_25;
    s32 expiry_scaled_value;
    double number_26;
    double number_27;
    double number_28;
    s32 manager_rating_2;
    double number_29;
    double number_30;
    double number_31;
    s32 first_team_capped_price;
    double number_32;
    double number_33;
    double number_34;
    double number_35;
    double number_36;
    double number_37;
    double number_38;
    double number_39;
    double number_40;
    double number_41;
    double number_42;
    double number_43;
    double number_44;
    s32 rotation_capped_price;
    double number_45;
    s32 manager_rating_3;
    double number_46;
    double number_47;
    double number_48;
    s32 key_player_capped_price;
    double number_49;
    double number_50;
    double number_51;
    double number_52;
    double number_53;
    double number_54;
    s32 unhappy_capped_price;
    double number_55;
    double number_56;
    double number_57;
    double number_58;
    double number_59;
    double number_60;
    double number_61;
    double number_62;
    double number_63;
    double number_64;
    s32 age_37_price_cap;
    s32 age_36_price_cap;
    s32 age_35_price_cap;
    s32 age_34_price_cap;
    s32 age_33_price_cap;
    s32 age_32_price_cap;
    s32 age_31_price_cap;
    s32 age_30_price_cap;
    s32 age_29_price_cap;
    double number_65;
    double price_2;
    double number_67;
    Nation *nation;
    u32 years_past_limit;
    s8 loyalty_2;
    s32 reread_contract_flags;
    s32 rating_contract_flags;
    s8 nation_league_standard;
    ShortlistSlot2 *shortlist_slot;
    Person *person_2;
    s8 squad_status_bits;
    s8 physical_score;
    Player *player;
    s8 pace_acceleration_sum;
    s8 bonus_check_attribute;
    s16 adjusted_happiness;
    s8 happiness_2;
    Person *acting_manager;
    s8 squad_status_bits_2;
    s8 loyalty_3;
    Player *player_2;
    s8 squad_status_bits_3;
    s32 unsettled_contract_flags;
    Competition *competition;
    s8 squad_status_bits_4;
    s8 squad_status_bits_5;
    s8 squad_status_bits_6;
    s8 loyalty_4;
    Player *player_3;
    s8 squad_status_bits_7;
    s32 unhappy_contract_flags;
    Competition *competition_2;
    s8 squad_status_bits_8;
    s8 squad_status_bits_9;
    s32 small_club_contract_flags;
    s8 squad_status_bits_10;
    Club *has_first_contract_flag_2;
    s16 club_reputation_4;
    Nation *nation_2;
    s32 nation_id;
    s32 expiry_contract_flags;
    s32 ceiling_base;
    s8 squad_status_bits_11;
    Club *club_3;
    double number_68;
    double number_69;
    double number_70;
    double number_71;
    char *person_contract_index_2;
    s32 person_id_scaled;
    double number_72;
    s32 reputation_band_address;
    s32 club_reputation_scaled_2;
    double number_73;
    double number_74;
    double number_75;
    double number_76;
    double number_77;
    s16 premium_happiness;
    double number_78;
    double number_79;
    double number_80;
    double number_81;
    s8 mood_2;
    double number_82;
    s32 club_rating_level;
    s16 rating_threshold;
    u8 squad_status_2;
    Stadium *stadium;
    Stadium *stadium_2;
    Competition *competition_3;
    Stadium *stadium_3;
    Stadium *stadium_4;
    s32 rangers_club_id;
    s32 club_id;
    s32 celtic_club_id;
    s32 buying_club_id;
    s32 weighted_happiness;
    s16 happiness_shortfall;
    double number_83;
    s32 days_at_club;
    u32 squad_level_case;
    u8 squad_status_3;
    s8 squad_role_bits;
    Club *is_managed_by_human_2;
    Person *acting_manager_2;
    u32 squad_role_index;
    double number_84;
    double number_85;
    double number_86;
    double state_of_development;
    Nation *nation_3;
    double number_87;
    double state_of_development_2;
    Nation *nation_4;
    Competition *competition_4;
    s32 club_professional_status;
    s32 club_professional_status_2;
    *(s32 *)&out_info[12] = 0;
    *(s32 *)&out_info[16] = 0x3ff00000;
    *(s32 *)&out_info[52] = 0;
    *(s32 *)&out_info[56] = 0x3ff00000;
    *(s32 *)&out_info[4] = 0;
    *(s32 *)&out_info[8] = 0x3ff00000;
    *(s32 *)&out_info[20] = 0;
    *(s32 *)&out_info[24] = 0x3ff00000;
    if (club != 0) {
        contract = (StaffContracts *)this->find_contract_with_club((s32)person, club);
        if (contract != 0 && ((Bits0_6 *)&contract->contract_type)->field == 2 && contract->wants_to_leave_confirmed == 0) {
            if (is_managed_by_human((Club *)club, 1, 1, 0, 0) != 0 && human_managers->get_holiday_value(get_acting_manager((Club *)club)) != 0 && human_managers->get_match_option(0, get_acting_manager((Club *)club)) != 0 && (s8)(contract->flags & 4) == 0) {
                return person->value;
            }
            competition_4 = ((Club *)club)->division;
            if (competition_4 != 0) {
                nation_4 = ((Club *)club)->nation;
                if (nation_4 != 0) {
                    state_of_development_2 = (double)nation_4->state_of_development;
                    if (state_of_development_2 < 1.0 || state_of_development_2 > 3.0) {
                        state_of_development_2 = 3.0;
                    }
                    club_professional_status_2 = ((Club *)club)->professional_status;
                    number_87 = (state_of_development_2 + 1.0) * 0.5;
                    switch (club_professional_status_2) {
                    case 3:
                        number_87 = number_87 * 7.5;
                        break;
                    case 2:
                        number_87 = number_87 * 4.0;
                        break;
                    }
                    number_86 = (double)(competition_4->reputation * competition_4->reputation * 25 + ((Club *)club)->reputation) / (number_87 * 1000.0);
                } else {
                    number_86 = 1.0;
                }
            } else {
                nation_3 = ((Club *)club)->nation;
                if (nation_3 != 0) {
                    state_of_development = (double)nation_3->state_of_development;
                    if (state_of_development < 1.0 || state_of_development > 3.0) {
                        state_of_development = 3.0;
                    }
                    club_professional_status = ((Club *)club)->professional_status;
                    switch (club_professional_status) {
                    case 3:
                        state_of_development = state_of_development * 7.5;
                        break;
                    case 2:
                        state_of_development += state_of_development;
                        break;
                    }
                    number_86 = (double)(nation_3->league_standard * nation_3->league_standard * 25 + ((Club *)club)->reputation) / (state_of_development * 1000.0);
                } else {
                    number_86 = 1.0;
                }
            }
            number_85 = 20.0 - number_86;
            number_84 = 1.0 - ((number_85 * number_85) * 0.2) * 0.016666666666666666;
            *(double *)&out_info[36] = number_84;
            if (number_84 < 0.1) {
                *(s32 *)&out_info[36] = -0x66666666;
                *(s32 *)&out_info[40] = 0x3fb99999;
            } else if (number_84 > 1.1) {
                *(s32 *)&out_info[36] = -0x66666666;
                *(s32 *)&out_info[40] = 0x3ff19999;
            }
            player_age = *(s8 *)((s32)person + 24);
            if (player_age > 28) {
                *(double *)&out_info[52] = pow(1.0 - (double)(player_age - 28) * 0.1, 2.0);
            }
            happiness_2 = contract->happiness;
            adjusted_happiness = happiness_2;
            squad_role_index = (s8)((Bits4_4 *)&contract->squad_status)->field - 1;
            switch ((s32)squad_role_index) {
            case 0:
                happiness_shortfall = -happiness_2 + 75 >= 0 ? -happiness_2 + 75 : 0;
                goto go_on_2;
            case 3:
                happiness_shortfall = -happiness_2 + 25 >= 0 ? -happiness_2 + 25 : 0;
                goto go_on_2;
            case 1:
            case 4:
                happiness_shortfall = -happiness_2 + 50 >= 0 ? -happiness_2 + 50 : 0;
                goto go_on_2;
            case 2:
                happiness_shortfall = -happiness_2 + 40 >= 0 ? -happiness_2 + 40 : 0;
                goto go_on_2;
            case 5:
                happiness_shortfall = -happiness_2 >= 0 ? -happiness_2 : 0;
                goto go_on_2;
            case 6:
                adjusted_happiness = -100;
                break;
            }
            happiness_shortfall = 0;
            go_on_2:;
            if (awol_manager->is_person_awol(person, 1) != 0) {
                if (get_acting_manager((Club *)club) == 0) {
                    happiness_shortfall = 0;
                    adjusted_happiness = -100;
                    flag_a = 0;
                } else {
                    if (get_acting_manager((Club *)club)->non_player != 0) {
                        acting_manager_2 = get_acting_manager((Club *)club);
                        if (adjusted_happiness < -(acting_manager_2->non_player->discipline * 5)) {
                            happiness_shortfall = 0;
                            flag_a = 0;
                            goto go_on_3;
                        }
                        acting_manager = get_acting_manager((Club *)club);
                        adjusted_happiness = -(acting_manager->non_player->discipline * 5);
                    }
                    happiness_shortfall = 0;
                    flag_a = 0;
                }
            }
            go_on_3:;
            mood_2 = contract->mood;
            if (mood_2 > 0) {
                number_81 = (double)mood_2 * 0.0033333333333333335;
            } else {
                number_81 = (double)mood_2 * 0.007462686567164179;
            }
            number_80 = number_81 + 1.0;
            if (contract->complaint_flags == 0) {
                number_79 = number_80 * 1.2;
            } else {
                number_79 = number_80 * 0.8333333333333334;
            }
            number_78 = number_79;
            manager_rating = here::estimate_player_ability((s32)((Club *)club)->manager, (s32)person, club, 1, person->player->current_reputation / 2 + (u16)(person->player->potential_ability * 25));
            player_value = this->calculate_player_value((s32)person, club, 0, manager_rating, 0);
            if (player_value != 0) {
                if (flag_a != 0) {
                    is_managed_by_human_2 = (Club *)is_managed_by_human((Club *)club, 0, 1, 0, 0);
                    if (is_managed_by_human_2 == 0 && has_contract_status_flags(person, is_managed_by_human_2) == 0) {
                        squad_status_3 = contract->squad_status;
                        squad_role_bits = squad_status_3 & 240;
                        if (squad_role_bits != 112 && squad_role_bits != -128) {
                            squad_level_case = (s8)(squad_status_3 >> 4) - 1;
                            switch ((s32)squad_level_case) {
                            case 1:
                                number_83 = 6.0;
                                break;
                            case 3:
                            case 4:
                                number_83 = 3.5;
                                break;
                            case 2:
                                number_83 = 5.5;
                                break;
                            case 0:
                            default:
                                number_83 = 7.5;
                                break;
                            }
                            days_at_club = (u16)game_year * 365 + *(s16 *)&game_date - (u16)person->joined_club.year * 365 - person->joined_club.day;
                            if (days_at_club >= 0) {
                                if (days_at_club > 365) {
                                    days_at_club = 365;
                                } else if (!(days_at_club > 121)) {
                                    days_at_club = 121;
                                }
                            } else {
                                days_at_club = 121;
                            }
                            *(double *)&out_info[12] = number_83 - (double)days_at_club / (365.0 / (number_83 - 1.0));
                            if (other_club != 0 && *(double *)&out_info[12] > 2.0) {
                                ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 1;
                            }
                        }
                    }
                }
                weighted_happiness = happiness_shortfall / 2 + adjusted_happiness;
                *(double *)&out_info[28] = (double)weighted_happiness * 0.01167 + 1.4165;
                if (adjusted_happiness >= 50 && is_managed_by_human((Club *)club, 0, 1, 0, 0) == 0) {
                    *(double *)&out_info[28] = ((double)(weighted_happiness * weighted_happiness / 50) * 0.006 + 0.7) * *(double *)&out_info[28];
                }
                if (other_club != 0) {
                    if (adjusted_happiness > 60) {
                        ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 2;
                    } else if (adjusted_happiness > 20) {
                        ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 4;
                    }
                }
                club_finances = (Finance *)finance_manager->get_club_finances((Club *)club);
                if (club_finances == 0) {
                    number_12 = 0.0;
                } else {
                    number_12 = (double)*(s64 *)club_finances;
                }
                number_11 = number_12;
                club_reputation_scaled_2 = ((Club *)club)->reputation / 500;
                reputation_band_address = (u32)asking_price_by_club_reputation + club_reputation_scaled_2 * 8;
                if (number_11 < ((double *)asking_price_by_club_reputation)[club_reputation_scaled_2]) {
                    number_74 = (number_11 - *(double *)reputation_band_address) / *(double *)reputation_band_address;
                    number_73 = number_11 * 1.25e-06;
                    if (number_73 < 0.0) {
                        number_72 = (number_74 + 0.0) / (0.0 + 1.0);
                    } else {
                        if (number_73 > 10.0) {
                            number_73 = 10.0;
                        }
                        number_72 = (number_74 + number_73) / (number_73 + 1.0);
                    }
                } else {
                    number_72 = number_11 / *(double *)reputation_band_address;
                }
                person_contract_index_2 = person_contract_index;
                person_id_scaled = person->id * 79;
                *(double *)&out_info[44] = (double)adjusted_happiness;
                number_71 = (number_72 + (double)((u8)(*(s8 *)(person_id_scaled + (s32)person_contract_index_2 + 11) & 15) * (u8)(*(s8 *)(person_id_scaled + (s32)person_contract_index_2 + 11) & 15)) * 0.05) + *(double *)&out_info[44] * 0.002;
                if (number_71 > 1.0) {
                    number_70 = number_71 * 0.25 + 0.75;
                } else {
                    number_70 = number_71 * 0.2125 + 0.7875;
                }
                number_69 = number_70;
                number_75 = *(double *)&out_info[44] * 0.0025 + 0.5;
                if (number_75 > number_69) {
                    number_69 = number_75;
                } else if (2.5 < number_69) {
                    number_69 = 2.5;
                }
                if (buying_club != 0) {
                    premium_happiness = adjusted_happiness;
                    if (adjusted_happiness > 20) {
                        premium_happiness = adjusted_happiness;
                        if (contract->complaint_flags == 0) {
                            premium_happiness = (s32)(*(double *)&out_info[44] * 1.5);
                        }
                    }
                    buying_club_id = buying_club->id;
                    celtic_club_id = GLASGOW_CELTIC;
                    rangers_club_id = GLASGOW_RANGERS;
                    if (buying_club_id == celtic_club_id || buying_club_id == rangers_club_id) {
                        club_id = ((Club *)club)->id;
                        if (club_id == celtic_club_id || club_id == rangers_club_id) {
                            number_77 = (double)premium_happiness * 0.04 + 2.3;
                            *(double *)&out_info[4] = number_77;
                            if (number_77 < 2.3) {
                                number_77 = 2.3;
                                *(double *)&out_info[4] = 2.3;
                            }
                            if (other_club != 0 && number_77 >= 1.3) {
                                ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 8;
                            }
                            goto go_on_9;
                        }
                    }
                    if (get_table_clash_type(buying_club, (Club *)club) != 0) {
                        stadium_4 = buying_club->stadium;
                        if (stadium_4 != 0) {
                            stadium_3 = ((Club *)club)->stadium;
                            if (stadium_3 != 0 && stadium_4->city == stadium_3->city) {
                                number_77 = (double)premium_happiness * 0.03333333333333333 + 2.0;
                                *(double *)&out_info[4] = number_77;
                                if (number_77 < 2.0) {
                                    number_77 = 2.0;
                                    *(double *)&out_info[4] = number_77;
                                    if (other_club != 0 && number_77 >= 1.3) {
                                        ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 8;
                                    }
                                    goto go_on_9;
                                }
                                if (other_club != 0 && number_77 >= 1.3) {
                                    ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 8;
                                }
                                goto go_on_9;
                            }
                        }
                        number_77 = (double)premium_happiness * 0.02 + 1.6;
                        *(double *)&out_info[4] = number_77;
                        if (number_77 < 1.3) {
                            number_77 = 1.3;
                            *(double *)&out_info[4] = number_77;
                        }
                        if (other_club != 0 && number_77 >= 1.3) {
                            ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 8;
                        }
                    } else if ((s32)buying_club != (s32)((Club *)club)->rivals[0] && (s32)buying_club != (s32)((Club *)club)->rivals[1] && (s32)buying_club != (s32)((Club *)club)->rivals[2]) {
                        competition_3 = buying_club->division;
                        if (competition_3 != 0 && competition_3->id != A_LOWER_DIVISION && competition_3 == ((Club *)club)->division) {
                            number_77 = (double)premium_happiness * 0.005 + 1.0;
                            *(double *)&out_info[4] = number_77;
                            if (number_77 < 1.0) {
                                number_77 = 1.0;
                                *(double *)&out_info[4] = 1.0;
                            }
                            if (other_club != 0 && number_77 > 1.3) {
                                ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 16;
                            }
                        } else {
                            number_77 = *(double *)&out_info[4];
                        }
                    } else {
                        stadium_2 = buying_club->stadium;
                        if (stadium_2 != 0) {
                            stadium = ((Club *)club)->stadium;
                            if (stadium != 0 && stadium_2->city == stadium->city) {
                                number_77 = (double)premium_happiness * 0.02 + 1.6;
                                *(double *)&out_info[4] = number_77;
                                if (number_77 < 1.3) {
                                    number_77 = 1.3;
                                    *(double *)&out_info[4] = 1.3;
                                    if (other_club != 0 && number_77 >= 1.3) {
                                        ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 8;
                                    }
                                    goto go_on_9;
                                }
                                if (other_club != 0 && number_77 >= 1.3) {
                                    ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 8;
                                }
                                goto go_on_9;
                            }
                        }
                        number_77 = (double)premium_happiness * 0.01 + 1.3;
                        *(double *)&out_info[4] = number_77;
                        if (!(number_77 >= 1.3)) {
                            number_77 = 1.3;
                            *(double *)&out_info[4] = 1.3;
                        }
                        if (other_club != 0 && number_77 >= 1.3) {
                            ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 8;
                        }
                    }
                } else {
                    number_77 = *(double *)&out_info[4];
                }
                go_on_9:;
                club_rating_level = (s16)(((Club *)club)->reputation / 50 + 1);
                rating_threshold = club_rating_level * 17 / 20;
                if (other_club != 0 && (s8)(contract->squad_status & 240) == 80) {
                    ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 32;
                } else if ((s16)manager_rating > rating_threshold && *(s8 *)((s32)person + 24) < 25) {
                    squad_status_2 = contract->squad_status;
                    if ((s8)(squad_status_2 >> 4) < 7) {
                        if (other_club != 0 && (s8)(squad_status_2 & 240) == 96) {
                            ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 32;
                        } else {
                            number_82 = (double)(s16)(s32)((double)((s16)manager_rating - rating_threshold) * ((double)club_rating_level * 0.005)) * 0.04 + 1.0;
                            *(double *)&out_info[20] = number_82;
                            if (number_82 < 1.0) {
                                number_82 = 1.0;
                                *(double *)&out_info[20] = 1.0;
                            }
                            if ((s8)(squad_status_2 & 240) == 64) {
                                *(double *)&out_info[28] = *(double *)&out_info[28] * number_82;
                            }
                            if (other_club != 0) {
                                if (number_82 > 1.6) {
                                    ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 32;
                                }
                            }
                        }
                    }
                }
                number_76 = (number_77 * number_77) * *(double *)&out_info[12];
                if (number_76 < 4.25) {
                    number_76 = 4.25;
                } else if (number_76 > 10.0) {
                    number_76 = 10.0;
                }
                *(double *)&out_info[28] = ((((number_69 * *(double *)&out_info[28]) * number_78) * *(double *)&out_info[20]) * *(double *)&out_info[4]) * *(double *)&out_info[12];
                if (number_76 < *(double *)&out_info[28]) {
                    *(double *)&out_info[28] = number_76;
                } else {
                    *(s32 *)&out_info[28] = *(s32 *)&out_info[28];
                    *(s32 *)&out_info[32] = *(s32 *)&out_info[32];
                }
                number_68 = number_69 * 6.0;
                if (number_68 < *(double *)&out_info[28]) {
                    *(double *)&out_info[28] = number_68;
                }
                club_reputation_3 = ((Club *)club)->reputation;
                weighted_reputation = (s16)(s32)(((double)person->player->current_reputation + (double)person->player->home_reputation) * 0.3 + (double)person->player->world_reputation * 0.4);
                premium_limit = club_reputation_3 * 225 + weighted_reputation * 225 - 0xdbba0;
                if (premium_limit < 0x249f0) {
                    premium_limit = 0x249f0;
                } else if (premium_limit > 0x1e8480) {
                    premium_limit = 0x1e8480;
                }
                number_24 = *(double *)&out_info[44] * 0.5 + 50.0;
                number_23 = (((((double)weighted_reputation - ((double)club_reputation_3 * 1.2 - 2000.0)) * ((double)weighted_reputation * 5e-08) + 1.0) * number_24 + 100.0) - number_24) * 0.01;
                if (number_23 > 1.0) {
                    number_23 = pow(number_23, 5.0);
                }
                if (1.0 > number_23) {
                    number_23 = 1.0;
                } else if (3.0 < number_23) {
                    number_23 = 3.0;
                }
                number_18 = *(double *)&out_info[28];
                player_value_2 = (double)player_value;
                *(double *)&out_info[20] = player_value_2;
                raw_premium = (s32)(player_value_2 * *(double *)&out_info[28] - player_value_2);
                number_19 = (double)raw_premium;
                if (raw_premium < 0) {
                    number_22 = *(double *)&out_info[20] * -0.4;
                    if (number_19 <= number_22) {
                        number_19 = number_22;
                    }
                    price_premium = (s32)number_19;
                    if (price_premium < -0x2dc6c0) {
                        price_premium = -0x2dc6c0;
                        goto go_on_10;
                    }
                } else {
                    number_16 = number_19 * *(double *)&out_info[12];
                    number_17 = (double)(s32)((double)premium_limit * number_18);
                    if (number_16 >= number_17) {
                        number_16 = number_17;
                    }
                    number_21 = *(double *)&out_info[12] * *(double *)&out_info[12];
                    if (number_21 > 25.0) {
                        number_21 = 25.0;
                    }
                    price_premium = (s32)(((number_21 * *(double *)&out_info[36]) * *(double *)&out_info[52]) * (double)(s32)number_16);
                }
                if (price_premium > 0 && has_contract_status_flags(person, 0) != 0) {
                    price_premium = (s32)((double)price_premium * 0.5);
                }
                if (price_premium > 0x2faf080) {
                    price_premium = 0x2faf080;
                }
                go_on_10:;
                premium_price = player_value + price_premium;
                if (number_23 > 1.0) {
                    reputation_markup = (s32)((double)premium_price * number_23 - (double)premium_price);
                    if (reputation_markup > 0x4c4b40) {
                        reputation_markup = (s32)((double)reputation_markup * 0.625 + 1875000.0);
                    }
                    if (reputation_markup > 10000000) {
                        reputation_markup = (s32)((double)reputation_markup * 0.125 + 8750000.0);
                    }
                    premium_price += (s32)((*(double *)&out_info[36] * *(double *)&out_info[52]) * (double)reputation_markup);
                }
                if (premium_price < 1000) {
                    premium_price = 1000;
                }
                if (all_transfers->is_work_permit_needed(person, (Club *)club, 0) != 0) {
                    if (premium_price >= player_value) {
                        premium_price = player_value;
                    }
                } else if (has_contract_status_flags(person, 0) != 0) {
                    if (other_club != 0) {
                        *(s16 *)other_club = *(s16 *)other_club & 2048;
                    }
                    number_15 = (double)person->value * *(double *)&out_info[4];
                    *(double *)&out_info[20] = (double)premium_price;
                    if (number_15 >= *(double *)&out_info[20]) {
                        number_15 = *(double *)&out_info[20];
                        premium_price = (s32)number_15;
                    } else {
                        premium_price = (s32)number_15;
                    }
                } else {
                    club_3 = person->club;
                    if (club_3 != 0 && get_linked_club(club_3, (Person *)out_info, 1) != 0 && *(s32 *)out_info == 0) {
                        squad_status_bits_11 = contract->squad_status & 240;
                        if (squad_status_bits_11 != 16 && squad_status_bits_11 != 80 && squad_status_bits_11 != 32 && squad_status_bits_11 != 48) {
                            if (other_club != 0) {
                                *(s16 *)other_club = *(s16 *)other_club & 2048;
                            }
                            number_15 = (double)person->value * *(double *)&out_info[4];
                            *(double *)&out_info[20] = (double)premium_price;
                            if (!(number_15 < *(double *)&out_info[20])) {
                                number_15 = *(double *)&out_info[20];
                                premium_price = (s32)number_15;
                            } else {
                                premium_price = (s32)number_15;
                            }
                        }
                    }
                }
                if (is_managed_by_human((Club *)club, 0, 1, 0, 0) == 0 && other_club != 0 && (s16)(*(s16 *)other_club & 2048) != 0 && ((Club *)club)->reputation > 0x109a && *(s8 *)((s32)person + 24) > 18 && (s8)(contract->squad_status & 240) != 112 && ((T *)club_finances)->get_wealth_rating() != -1 && ((T *)club_finances)->get_wealth_rating() != -2 && premium_price < ((Club *)club)->reputation * 100 + 0x2625a0) {
                    premium_price = person->club->reputation * 100 + 0x2625a0;
                }
                value_plus_margin = player_value + 0x4c4b40;
                triple_player_value = player_value * 3;
                ceiling_base = triple_player_value;
                if (triple_player_value <= value_plus_margin) {
                    ceiling_base = value_plus_margin;
                }
                number_14 = (double)premium_price;
                if (number_14 >= ((double)ceiling_base * *(double *)&out_info[4]) * *(double *)&out_info[12]) {
                    if (triple_player_value <= value_plus_margin) {
                        triple_player_value = value_plus_margin;
                    }
                    number_14 = ((double)triple_player_value * *(double *)&out_info[4]) * *(double *)&out_info[12];
                }
                price = (s32)number_14;
                if (price > player_value) {
                    expiry_contract_flags = contract->complaint_flags;
                    if ((s8)(expiry_contract_flags & 107) != 0 || (expiry_contract_flags & 256) != 0) {
                        days_to_expiry = contract->expiry_year * 365 + contract->expiry_date - (u16)game_year * 365 - *(s16 *)&game_date;
                        if (days_to_expiry >= 365) {
                            expiry_scaled_value = player_value;
                        } else {
                            expiry_scaled_value = (s32)((double)player_value * ((double)days_to_expiry * 0.0027397260273972603));
                        }
                        number_13 = (double)days_to_expiry * 0.0027 - 0.485;
                        if (number_13 < 0.0) {
                            number_13 = 0.0;
                        } else if (number_13 > 1.0) {
                            number_13 = 1.0;
                        }
                        number_25 = (double)expiry_scaled_value;
                        expiry_blended_price = (s32)((1.0 - number_13) * number_25 + (double)price * number_13);
                        number_10 = number_11 * *(double *)&out_info[4];
                        number_9 = number_10 + number_10;
                        if (number_9 < 1.0) {
                            number_9 = 1.0;
                        }
                        number_8 = (double)(expiry_scaled_value + expiry_blended_price) / number_9;
                        if (number_8 < 1.0) {
                            number_8 = 1.0;
                        } else if (number_8 > 3.0) {
                            number_8 = 3.0;
                        }
                        number_7 = 1.375 - number_8 * 0.375;
                        price = (s32)((1.0 - number_7) * number_25 + (double)expiry_blended_price * number_7);
                    }
                }
                shortlist_slot = (ShortlistSlot2 *)all_transfers->player_search->find_shortlist_slot((Club *)club, person, 0, 1);
                club_reputation_4 = ((Club *)club)->reputation;
                if (club_reputation_4 > 4000) {
                    nation_2 = ((Club *)club)->nation;
                    if (nation_2 != 0) {
                        nation_id = nation_2->id;
                        if ((nation_id == ENGLAND || nation_id == ITALY || nation_id == SPAIN || nation_id == FRANCE || nation_id == GERMANY || nation_id == SCOTLAND || nation_id == UNITED_STATES || nation_id == JAPAN || nation_id == HOLLAND || nation_id == PORTUGAL) && (nation_2->league_standard > 12 || club_reputation_4 >= 0x1b58) && club_finances != 0 && ((T *)club_finances)->get_wealth_rating() != -1 && ((T *)club_finances)->get_wealth_rating() != -2) {
                            has_first_contract_flag_2 = (Club *)has_first_contract_flag(person, 0);
                            if (has_first_contract_flag_2 == 0 && is_listed_at_own_request(person, has_first_contract_flag_2) == 0) {
                                if ((shortlist_slot == 0 || shortlist_slot->person_id != person->id) && (person->squad_selected_for != 2 || ((Club *)club)->euro_flag <= -1)) {
                                    if (shortlist_slot != 0) {
                                        if (shortlist_slot->person_id == -1) {
                                            if (player_age < 22) {
                                                squad_status_bits_5 = contract->squad_status & 240;
                                                if (squad_status_bits_5 != 112 && squad_status_bits_5 != 96) {
                                                    manager_rating_2 = (s16)manager_rating;
                                                    if (manager_rating_2 * 50 > ((Club *)club)->reputation) {
                                                        number_28 = ((double)manager_rating_2 / (double)(-(contract->mood / 4) + 125)) * (double)price;
                                                        *(double *)&out_info[44] = (double)(price - abs(player_age - 20) * 0x145855 + 0x4c4b40);
                                                        if (number_28 >= *(double *)&out_info[44]) {
                                                            number_28 = *(double *)&out_info[44];
                                                        }
                                                        price = (s32)number_28;
                                                    }
                                                }
                                            }
                                            if (((Club *)club)->reputation <= 0x1a5e) {
                                                competition = ((Club *)club)->division;
                                                if (competition == 0 || competition->reputation <= 15) {
                                                    if (contract->complaint_flags != 0 && contract->mood <= 0) {
                                                        goto go_on_16;
                                                    }
                                                    squad_status_bits_4 = contract->squad_status & 240;
                                                    if (squad_status_bits_4 == 16) {
                                                        number_43 = (double)(price + 0x3d090);
                                                        *(double *)&out_info[4] = (double)price * 1.25;
                                                        if (number_43 >= *(double *)&out_info[4]) {
                                                            number_43 = *(double *)&out_info[4];
                                                        }
                                                        price = (s32)number_43;
                                                        if (buying_club != 0 && competition == buying_club->division) {
                                                            number_42 = (double)(price + 0xc350);
                                                            *(double *)&out_info[12] = (double)price * 1.05;
                                                            if (number_42 >= *(double *)&out_info[12]) {
                                                                number_42 = *(double *)&out_info[12];
                                                            }
                                                            demand_price = (s32)number_42;
                                                            goto go_on_14;
                                                        }
                                                        goto go_on_16;
                                                    }
                                                    if (squad_status_bits_4 != 32 && contract->happiness <= -person->loyalty + 40) {
                                                        goto go_on_16;
                                                    }
                                                    number_41 = (double)(price + 0x186a0);
                                                    *(double *)&out_info[4] = (double)price * 1.1;
                                                    if (number_41 >= *(double *)&out_info[4]) {
                                                        number_41 = *(double *)&out_info[4];
                                                    }
                                                    price = (s32)number_41;
                                                    if (buying_club != 0 && competition == buying_club->division) {
                                                        number_40 = (double)(price + 0x61a8);
                                                        *(double *)&out_info[12] = (double)price * 1.025;
                                                        if (number_40 >= *(double *)&out_info[12]) {
                                                            number_40 = *(double *)&out_info[12];
                                                        }
                                                        demand_price = (s32)number_40;
                                                        goto go_on_14;
                                                    }
                                                    goto go_on_16;
                                                }
                                            }
                                            unsettled_contract_flags = contract->complaint_flags;
                                            if (unsettled_contract_flags != 0 && contract->mood <= 0) {
                                                if ((unsettled_contract_flags & 257) != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) > 425) {
                                                    squad_status_bits_3 = contract->squad_status & 240;
                                                    if (squad_status_bits_3 == 16) {
                                                        number_39 = (double)(price + 0x7a120);
                                                        *(double *)&out_info[4] = (double)price * 1.25;
                                                        if (number_39 >= *(double *)&out_info[4]) {
                                                            number_39 = *(double *)&out_info[4];
                                                        }
                                                        price = (s32)number_39;
                                                        if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                            number_38 = (double)(price + 0x3d090);
                                                            *(double *)&out_info[4] = (double)price * 1.1;
                                                            if (number_38 >= *(double *)&out_info[4]) {
                                                                number_38 = *(double *)&out_info[4];
                                                            }
                                                            demand_price = (s32)number_38;
                                                            goto go_on_14;
                                                        }
                                                    } else if (squad_status_bits_3 == 32) {
                                                        number_37 = (double)(price + 0xf4240);
                                                        *(double *)&out_info[44] = (double)price * 1.2;
                                                        if (number_37 >= *(double *)&out_info[44]) {
                                                            number_37 = *(double *)&out_info[44];
                                                        }
                                                        price = (s32)number_37;
                                                        if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                            number_36 = (double)(price + 0x30d40);
                                                            *(double *)&out_info[12] = (double)price * 1.05;
                                                            if (number_36 >= *(double *)&out_info[12]) {
                                                                number_36 = *(double *)&out_info[12];
                                                            }
                                                            demand_price = (s32)number_36;
                                                            goto go_on_14;
                                                        }
                                                    } else if (squad_status_bits_3 == 48) {
                                                        number_35 = (double)(price + 0xb71b0);
                                                        *(double *)&out_info[12] = (double)price * 1.15;
                                                        if (number_35 >= *(double *)&out_info[12]) {
                                                            number_35 = *(double *)&out_info[12];
                                                        }
                                                        price = (s32)number_35;
                                                        if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                            number_34 = (double)(price + 0x249f0);
                                                            *(double *)&out_info[12] = (double)price * 1.02;
                                                            if (number_34 >= *(double *)&out_info[12]) {
                                                                number_34 = *(double *)&out_info[12];
                                                            }
                                                            demand_price = (s32)number_34;
                                                            goto go_on_14;
                                                        }
                                                    }
                                                } else if (((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) > 225 && (s8)(contract->squad_status & 240) != 112) {
                                                    loyalty_3 = person->loyalty;
                                                    if (person->professionalism + loyalty_3 > 10) {
                                                        player_2 = person->player;
                                                        if (player_2 != 0 && player_2->current_reputation > 0x1482 && contract->happiness > (s8)(10 - loyalty_3) && player_age > 22 && player_age < 31) {
                                                            number_33 = (double)(price + 0xb71b0);
                                                            *(double *)&out_info[12] = (double)price * 1.15;
                                                            if (number_33 >= *(double *)&out_info[12]) {
                                                                number_33 = *(double *)&out_info[12];
                                                            }
                                                            price = (s32)number_33;
                                                            if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                                number_32 = (double)(price + 0x249f0);
                                                                *(double *)&out_info[12] = (double)price * 1.02;
                                                                if (number_32 >= *(double *)&out_info[12]) {
                                                                    number_32 = *(double *)&out_info[12];
                                                                }
                                                                demand_price = (s32)number_32;
                                                                goto go_on_14;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                squad_status_bits_2 = contract->squad_status & 240;
                                                if (squad_status_bits_2 == 16) {
                                                    first_team_capped_price = price + 0x1e8480;
                                                    price = price * 2;
                                                    if (first_team_capped_price < price) {
                                                        price = first_team_capped_price;
                                                    }
                                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                        number_31 = (double)(price + 0x186a0);
                                                        *(double *)&out_info[4] = (double)price * 1.1;
                                                        if (number_31 >= *(double *)&out_info[4]) {
                                                            number_31 = *(double *)&out_info[4];
                                                        }
                                                        demand_price = (s32)number_31;
                                                        goto go_on_14;
                                                    }
                                                } else if (squad_status_bits_2 == 32) {
                                                    number_30 = (double)(price + 0x16e360);
                                                    *(double *)&out_info[12] = (double)price * 1.5;
                                                    if (number_30 >= *(double *)&out_info[12]) {
                                                        number_30 = *(double *)&out_info[12];
                                                    }
                                                    price = (s32)number_30;
                                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                        number_29 = (double)(price + 0x124f8);
                                                        *(double *)&out_info[44] = (double)price * 1.075;
                                                        if (number_29 >= *(double *)&out_info[44]) {
                                                            number_29 = *(double *)&out_info[44];
                                                        }
                                                        demand_price = (s32)number_29;
                                                        goto go_on_14;
                                                    }
                                                } else if (squad_status_bits_2 == 48) {
                                                    number_27 = (double)(price + 0xf4240);
                                                    *(double *)&out_info[12] = (double)price * 1.5;
                                                    if (number_27 >= *(double *)&out_info[12]) {
                                                        number_27 = *(double *)&out_info[12];
                                                    }
                                                    price = (s32)number_27;
                                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                        number_26 = (double)(price + 0x4e20);
                                                        *(double *)&out_info[12] = (double)price * 1.02;
                                                        if (number_26 >= *(double *)&out_info[12]) {
                                                            number_26 = *(double *)&out_info[12];
                                                        }
                                                        demand_price = (s32)number_26;
                                                        goto go_on_14;
                                                    }
                                                }
                                            }
                                        }
                                        goto go_on_16;
                                    }
                                    goto go_on_13;
                                }
                                if (player_age < 25) {
                                    squad_status_bits_10 = contract->squad_status & 240;
                                    if (squad_status_bits_10 != 112 && squad_status_bits_10 != 96) {
                                        manager_rating_3 = (s16)manager_rating;
                                        if (manager_rating_3 * 50 > ((Club *)club)->reputation) {
                                            number_45 = ((double)manager_rating_3 / (double)(-(contract->mood / 4) + 125)) * (double)price;
                                            *(double *)&out_info[44] = (double)(price - abs(player_age - 20) * 0x145855 + 0x4c4b40);
                                            if (number_45 >= *(double *)&out_info[44]) {
                                                number_45 = *(double *)&out_info[44];
                                            }
                                            price = (s32)number_45;
                                        }
                                    }
                                }
                                if (((Club *)club)->reputation <= 0x1a5e) {
                                    competition_2 = ((Club *)club)->division;
                                    if (competition_2 == 0 || competition_2->reputation <= 15) {
                                        small_club_contract_flags = contract->complaint_flags;
                                        if (small_club_contract_flags != 0 && contract->mood <= 0) {
                                            if ((small_club_contract_flags & 257) != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) > 425) {
                                                squad_status_bits_9 = contract->squad_status & 240;
                                                if (squad_status_bits_9 == 16) {
                                                    number_64 = (double)(price + 0x5b8d8);
                                                    *(double *)&out_info[4] = (double)price * 1.25;
                                                    if (number_64 >= *(double *)&out_info[4]) {
                                                        number_64 = *(double *)&out_info[4];
                                                    }
                                                    price = (s32)number_64;
                                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                        number_63 = (double)(price + 0xc350);
                                                        *(double *)&out_info[12] = (double)price * 1.05;
                                                        if (number_63 >= *(double *)&out_info[12]) {
                                                            number_63 = *(double *)&out_info[12];
                                                        }
                                                        demand_price = (s32)number_63;
                                                        goto go_on_14;
                                                    }
                                                } else if (squad_status_bits_9 == 32) {
                                                    number_62 = (double)(price + 0x30d40);
                                                    *(double *)&out_info[44] = (double)price * 1.2;
                                                    if (number_62 >= *(double *)&out_info[44]) {
                                                        number_62 = *(double *)&out_info[44];
                                                    }
                                                    price = (s32)number_62;
                                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                        number_61 = (double)(price + 0x927c);
                                                        *(double *)&out_info[12] = (double)price * 1.025;
                                                        if (number_61 >= *(double *)&out_info[12]) {
                                                            number_61 = *(double *)&out_info[12];
                                                        }
                                                        demand_price = (s32)number_61;
                                                        goto go_on_14;
                                                    }
                                                }
                                            }
                                            goto go_on_16;
                                        }
                                        squad_status_bits_8 = contract->squad_status & 240;
                                        if (squad_status_bits_8 == 16) {
                                            number_60 = (double)(price + 0xb71b0);
                                            *(double *)&out_info[12] = (double)price * 1.75;
                                            if (number_60 >= *(double *)&out_info[12]) {
                                                number_60 = *(double *)&out_info[12];
                                            }
                                            price = (s32)number_60;
                                            if (buying_club != 0 && competition_2 == buying_club->division) {
                                                number_59 = (double)(price + 0x186a0);
                                                *(double *)&out_info[4] = (double)price * 1.1;
                                                if (number_59 >= *(double *)&out_info[4]) {
                                                    number_59 = *(double *)&out_info[4];
                                                }
                                                demand_price = (s32)number_59;
                                                goto go_on_14;
                                            }
                                            goto go_on_16;
                                        }
                                        if (squad_status_bits_8 == 32) {
                                            number_58 = (double)(price + 0x61a80);
                                            *(double *)&out_info[44] = (double)price * 1.4;
                                            if (number_58 >= *(double *)&out_info[44]) {
                                                number_58 = *(double *)&out_info[44];
                                            }
                                            price = (s32)number_58;
                                            if (buying_club != 0 && competition_2 == buying_club->division) {
                                                number_57 = (double)(price + 0x124f8);
                                                *(double *)&out_info[44] = (double)price * 1.075;
                                                if (number_57 >= *(double *)&out_info[44]) {
                                                    number_57 = *(double *)&out_info[44];
                                                }
                                                demand_price = (s32)number_57;
                                                goto go_on_14;
                                            }
                                            goto go_on_16;
                                        }
                                        if (squad_status_bits_8 == 48) {
                                            number_56 = (double)(price + 0x249f0);
                                            *(double *)&out_info[12] = (double)price * 1.15;
                                            if (number_56 >= *(double *)&out_info[12]) {
                                                number_56 = *(double *)&out_info[12];
                                            }
                                            price = (s32)number_56;
                                            if (buying_club != 0 && competition_2 == buying_club->division) {
                                                number_55 = (double)(price + 0x61a8);
                                                *(double *)&out_info[12] = (double)price * 1.025;
                                                if (number_55 >= *(double *)&out_info[12]) {
                                                    number_55 = *(double *)&out_info[12];
                                                }
                                                demand_price = (s32)number_55;
                                                goto go_on_14;
                                            }
                                        }
                                        goto go_on_16;
                                    }
                                }
                                unhappy_contract_flags = contract->complaint_flags;
                                if (unhappy_contract_flags != 0 && contract->mood <= -50) {
                                    if ((unhappy_contract_flags & 257) != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) > 425) {
                                        squad_status_bits_7 = contract->squad_status & 240;
                                        if (squad_status_bits_7 == 16) {
                                            unhappy_capped_price = price + 0x2625a0;
                                            price = price * 2;
                                            if (unhappy_capped_price < price) {
                                                price = unhappy_capped_price;
                                            }
                                            if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                demand_price = price + 0xf4240;
                                                price = price * 2;
                                                if (!(demand_price >= price)) {
                                                    goto go_on_14;
                                                }
                                            }
                                            goto go_on_16;
                                        }
                                        if (squad_status_bits_7 == 32) {
                                            number_54 = (double)(price + 0x16e360);
                                            *(double *)&out_info[12] = (double)price * 1.5;
                                            if (number_54 >= *(double *)&out_info[12]) {
                                                number_54 = *(double *)&out_info[12];
                                            }
                                            price = (s32)number_54;
                                            if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                number_53 = (double)(price + 0xb71b0);
                                                *(double *)&out_info[12] = (double)price * 1.75;
                                                if (number_53 >= *(double *)&out_info[12]) {
                                                    number_53 = *(double *)&out_info[12];
                                                }
                                                demand_price = (s32)number_53;
                                                goto go_on_14;
                                            }
                                            goto go_on_16;
                                        }
                                        if (squad_status_bits_7 == 48) {
                                            number_52 = (double)(price + 0xf4240);
                                            *(double *)&out_info[4] = (double)price * 1.25;
                                            if (number_52 >= *(double *)&out_info[4]) {
                                                number_52 = *(double *)&out_info[4];
                                            }
                                            price = (s32)number_52;
                                            if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                                number_51 = (double)(price + 0x61a80);
                                                *(double *)&out_info[4] = (double)price * 1.25;
                                                if (number_51 >= *(double *)&out_info[4]) {
                                                    number_51 = *(double *)&out_info[4];
                                                }
                                                demand_price = (s32)number_51;
                                                goto go_on_14;
                                            }
                                        }
                                        goto go_on_16;
                                    }
                                    if (buying_club != 0 && ((DbFiles *)&contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) > 225 && (s8)(contract->squad_status & 240) != 112 && person->professionalism > 5) {
                                        loyalty_4 = person->loyalty;
                                        if (loyalty_4 > 5) {
                                            player_3 = person->player;
                                            if (player_3 != 0 && player_3->current_reputation > 0x186a && contract->happiness > -loyalty_4 && player_age > 22 && player_age < 31) {
                                                number_50 = (double)(price + 0xf4240);
                                                *(double *)&out_info[4] = (double)price * 1.25;
                                                if (number_50 >= *(double *)&out_info[4]) {
                                                    number_50 = *(double *)&out_info[4];
                                                }
                                                price = (s32)number_50;
                                                if (((Club *)club)->division == buying_club->division && get_table_clash_type((Club *)club, buying_club) != 0) {
                                                    number_49 = (double)(price + 0x61a80);
                                                    *(double *)&out_info[4] = (double)price * 1.25;
                                                    if (number_49 >= *(double *)&out_info[4]) {
                                                        number_49 = *(double *)&out_info[4];
                                                    }
                                                    demand_price = (s32)number_49;
                                                    goto go_on_14;
                                                }
                                            }
                                        }
                                    }
                                    goto go_on_16;
                                }
                                squad_status_bits_6 = contract->squad_status & 240;
                                if (squad_status_bits_6 == 16) {
                                    key_player_capped_price = price + 0x4c4b40;
                                    price = price * 5;
                                    if (key_player_capped_price < price) {
                                        price = key_player_capped_price;
                                    }
                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                        demand_price = price + 0xf4240;
                                        price = price * 2;
                                        if (!(demand_price >= price)) {
                                            goto go_on_14;
                                        }
                                    }
                                    goto go_on_16;
                                }
                                if (squad_status_bits_6 == 32) {
                                    number_47 = (double)(price + 0x2625a0);
                                    number_48 = (double)price * 2.5;
                                    if (number_47 >= number_48) {
                                        number_47 = number_48;
                                    }
                                    price = (s32)number_47;
                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                        number_46 = (double)(price + 0xb71b0);
                                        *(double *)&out_info[12] = (double)price * 1.75;
                                        if (number_46 >= *(double *)&out_info[12]) {
                                            number_46 = *(double *)&out_info[12];
                                        }
                                        demand_price = (s32)number_46;
                                        goto go_on_14;
                                    }
                                    goto go_on_16;
                                }
                                if (squad_status_bits_6 == 48) {
                                    rotation_capped_price = price + 0x16e360;
                                    price = price * 2;
                                    if (rotation_capped_price < price) {
                                        price = rotation_capped_price;
                                    }
                                    if (buying_club != 0 && ((Club *)club)->division == buying_club->division) {
                                        number_44 = (double)(price + 0x61a80);
                                        *(double *)&out_info[44] = (double)price * 1.4;
                                        if (number_44 >= *(double *)&out_info[44]) {
                                            number_44 = *(double *)&out_info[44];
                                        }
                                        demand_price = (s32)number_44;
                                        goto go_on_14;
                                    }
                                }
                                goto go_on_16;
                            }
                        }
                    }
                }
                if (shortlist_slot != 0) {
                    goto go_on_16;
                }
                go_on_13:;
                if (price > player_value) {
                    if (adjusted_happiness < 60) {
                        demand_price = (s32)((double)player_value * 0.67 + (double)price * 0.33);
                    } else {
                        number_6 = 1.27 - *(double *)&out_info[44] * 0.01;
                        demand_price = (s32)((1.0 - number_6) * (double)price + (double)player_value * number_6);
                    }
                } else {
                    goto go_on_16;
                }
                go_on_14:;
                price = demand_price;
                go_on_16:;
                if (player_age < 24 && flag_b != 0 && (s16)manager_rating > 110 && ((Club *)club)->nation != 0 && (s8)(contract->squad_status & 240) != 112) {
                    stardom_bonus = 0;
                    player = person->player;
                    boosted_rating = manager_rating;
                    if (player->goalkeeper != 20) {
                        pace_acceleration_sum = player->pace + player->acceleration;
                        number_5 = 2.6 - (double)player_age * 0.07;
                        physical_score = (s32)(((((double)player->stamina * 1.2 + (double)player->strength) * number_5 + (double)player->teamwork * 0.8) + (double)player->work_rate * 1.2) + (double)player->jumping * 0.75);
                        first_scaled_attribute = (s32)((double)here::get_player_attribute((s32)person, 11) * number_5);
                        first_capped_attribute = (u8)first_scaled_attribute;
                        if (first_scaled_attribute >= 20) {
                            first_capped_attribute = 20;
                        }
                        second_attribute = here::get_player_attribute((s32)person, 12);
                        second_scaled_attribute = (s32)(s64)((double)second_attribute * number_5);
                        value_16 = (s32)((s64)((double)second_attribute * number_5) >> 32);
                        if ((s8)second_scaled_attribute < 20) {
                            second_capped_attribute = (u8)second_scaled_attribute;
                        } else {
                            second_capped_attribute = 20;
                            second_scaled_attribute = 20;
                        }
                        bonus_check_attribute = second_scaled_attribute;
                        if (pace_acceleration_sum == 40) {
                            if (physical_score > 85) {
                                boosted_rating = manager_rating + 15;
                            } else if (physical_score > 75) {
                                boosted_rating = manager_rating + 10;
                                value_16 = manager_rating;
                            } else if (physical_score > 65) {
                                boosted_rating = manager_rating + 8;
                            } else if (physical_score > 50) {
                                boosted_rating = manager_rating + 5;
                                value_16 = manager_rating;
                            } else {
                                boosted_rating = manager_rating;
                                if (physical_score > 35) {
                                    boosted_rating = manager_rating + 3;
                                }
                            }
                            if ((s8)first_capped_attribute > 15) {
                                boosted_rating += ((u16)(s8)first_capped_attribute - 13) * ((u16)(s8)first_capped_attribute - 13);
                            }
                            if ((s8)second_scaled_attribute > 15) {
                                boosted_rating += ((u16)(s8)second_scaled_attribute - 14) * ((u16)(s8)second_scaled_attribute - 14);
                            }
                        } else if (pace_acceleration_sum > 34) {
                            if (physical_score > 75) {
                                boosted_rating = manager_rating + 8;
                                value_16 = manager_rating;
                            } else if (physical_score > 65) {
                                boosted_rating = manager_rating + 5;
                            } else if (physical_score > 50) {
                                boosted_rating = manager_rating + 3;
                                value_16 = manager_rating;
                            } else {
                                boosted_rating = manager_rating;
                                if (physical_score > 35) {
                                    boosted_rating = manager_rating + 1;
                                }
                            }
                            if ((s8)first_capped_attribute > 15) {
                                boosted_rating += ((u16)(s8)first_capped_attribute - 15) * ((u16)(s8)first_capped_attribute - 15);
                            }
                            if ((s8)second_scaled_attribute > 15) {
                                boosted_rating += (s32)((double)(((s8)second_capped_attribute - 15) * ((s8)second_capped_attribute - 15)) * 0.8);
                            }
                        } else if (pace_acceleration_sum > 25) {
                            if (physical_score > 75) {
                                boosted_rating = manager_rating + 5;
                            } else if (physical_score > 65) {
                                boosted_rating = manager_rating + 3;
                            } else if (physical_score > 50) {
                                boosted_rating = manager_rating + 1;
                            } else {
                                boosted_rating = manager_rating;
                                if (physical_score < 35) {
                                    boosted_rating = manager_rating - 3;
                                }
                            }
                            if ((s8)first_capped_attribute > 15) {
                                boosted_rating += (s32)((double)(((s8)first_capped_attribute - 15) * ((s8)first_capped_attribute - 15)) * 0.8);
                                bonus_check_attribute = second_capped_attribute;
                            }
                            if (bonus_check_attribute > 15) {
                                boosted_rating += (s32)((double)(((s8)second_capped_attribute - 15) * ((s8)second_capped_attribute - 15)) * 0.5);
                            }
                        } else {
                            boosted_rating = manager_rating;
                            if (pace_acceleration_sum < 15) {
                                if (physical_score > 50) {
                                    boosted_rating = manager_rating - 5;
                                } else if (physical_score > 35) {
                                    boosted_rating = manager_rating - 8;
                                } else {
                                    boosted_rating = manager_rating - 10;
                                }
                            }
                        }
                    }
                    if (shortlist_slot != 0 && shortlist_slot->person_id == person->id) {
                        boosted_rating += ((Club *)club)->reputation / 1000;
                    }
                    squad_status_bits = contract->squad_status & 240;
                    if (squad_status_bits == 16) {
                        if (*(s8 *)((s32)person + 24) < 19 && ((Club *)club)->reputation / 500 + (s16)boosted_rating < 121) {
                            boosted_rating = 121;
                        } else {
                            club_reputation_scaled = ((Club *)club)->reputation / 500;
                            boosted_rating += club_reputation_scaled;
                        }
                    } else if (squad_status_bits != 32 && squad_status_bits != 48) {
                        if (!(*(s8 *)((s32)person + 24) >= 19 || squad_status_bits != 64)) {
                            club_reputation_scaled = ((Club *)club)->reputation / 670;
                            boosted_rating += club_reputation_scaled;
                        }
                    } else if (*(s8 *)((s32)person + 24) < 19) {
                        club_reputation_scaled = ((Club *)club)->reputation / 500;
                        boosted_rating += club_reputation_scaled;
                    } else {
                        club_reputation_scaled = ((Club *)club)->reputation / 670;
                        boosted_rating += club_reputation_scaled;
                    }
                    rating_before_age_cut = boosted_rating;
                    effective_rating = boosted_rating;
                    if (*(s8 *)((s32)person + 24) > 20) {
                        effective_rating = rating_before_age_cut;
                        if (person->player->current_ability < 45) {
                            effective_rating = boosted_rating + ((Club *)club)->reputation / -1000;
                        }
                    }
                    if ((s16)manager_rating > 120) {
                        club_training = ((Club *)club)->training;
                        if (club_training > 10) {
                            effective_rating = effective_rating + club_training - 10;
                        }
                    }
                    person_2 = ((Club *)club)->manager;
                    if (person_2 != 0 && person_2->non_player != 0) {
                        if (is_managed_by_human((Club *)club, 1, 1, 0, 0) == 0) {
                            effective_rating = effective_rating + ((Club *)club)->manager->non_player->youngsters - 10;
                        }
                        if (((T *)&person->joined_club)->is_date_after(*(s32 *)&((Club *)club)->manager->joined_club, ((Club *)club)->manager->joined_club.leap) != 0) {
                            potential_ability_2 = person->player->potential_ability;
                            if (effective_rating < potential_ability_2) {
                                effective_rating += (s32)((double)(potential_ability_2 - effective_rating) * 0.5);
                            }
                        }
                    }
                    if (effective_rating > 120) {
                        club_reputation_2 = ((Club *)club)->reputation;
                        club_reputation = (double)club_reputation_2;
                        number_4 = club_reputation * 0.0167 + 100.0;
                        if (number_4 < 150.0) {
                            number_4 = 150.0;
                        } else if (number_4 > 220.0) {
                            number_4 = 220.0;
                        }
                        rating_limit = (s32)number_4;
                        if (effective_rating >= rating_limit) {
                            effective_rating = rating_limit;
                        }
                        if (effective_rating > 150 && shortlist_slot != 0 && club_reputation_2 >= 2500 && ((Club *)club)->nation->league_standard > 10) {
                            stardom_excess = effective_rating * 4 - 600;
                            if (stardom_excess >= 200) {
                                stardom_excess = 200;
                            }
                            stardom_bonus = (s32)((double)((s16)stardom_excess * (s16)stardom_excess * 250) * (club_reputation * 0.00016666666666666666));
                        }
                        rating_price = (s32)((double)(effective_rating * effective_rating * 250 - 0x36ee80) * 0.6153846153846154 + (double)stardom_bonus);
                        nation_league_standard = ((Club *)club)->nation->league_standard;
                        if (nation_league_standard < 13 || ((Club *)club)->professional_status == 3) {
                            scaled_reputation = ((Club *)club)->reputation;
                            if (((Club *)club)->professional_status == 3 && scaled_reputation < 0x1482) {
                                scaled_reputation = (s32)((double)scaled_reputation * 0.75);
                            }
                            if (nation_league_standard < 5 && scaled_reputation > 4000) {
                                scaled_reputation = 4000 - (s32)((double)(scaled_reputation - 4000) * -0.2);
                            }
                            if (scaled_reputation < 0x1482) {
                                rating_price = (s32)((double)rating_price * ((double)scaled_reputation * 0.00019047619047619048));
                            }
                        }
                        rating_contract_flags = contract->complaint_flags;
                        if (rating_contract_flags != 0) {
                            if (contract->mood < -50) {
                                rating_price = (s32)((double)rating_price * 0.75);
                            }
                            if ((rating_contract_flags & 0x800000) != 0) {
                                rating_price = (s32)((double)rating_price * 0.8);
                            }
                            if ((s8)(contract->get_concerns() & 8) != 0) {
                                rating_price = (s32)((double)rating_price * 0.95);
                            }
                            reread_contract_flags = contract->complaint_flags;
                            if ((s8)(reread_contract_flags & 1) != 0) {
                                rating_price = (s32)((double)rating_price * 0.9);
                            }
                            if ((s8)(reread_contract_flags & 64) != 0) {
                                rating_price = (s32)((double)rating_price * 0.9);
                            }
                        }
                        loyalty_2 = person->loyalty;
                        if (loyalty_2 < 6 && person->professionalism < 10) {
                            if (contract->mood < 0) {
                                rating_price = (s32)((double)rating_price * 0.9);
                            }
                            if (buying_club != 0 && buying_club->reputation - 750 > ((Club *)club)->reputation) {
                                number_2 = (double)rating_price * 0.9;
                                rating_price = (s32)number_2;
                            }
                        } else if (loyalty_2 > 15 && contract->mood >= 0) {
                            number_2 = (double)rating_price * 1.1;
                            rating_price = (s32)number_2;
                        }
                        if (price < rating_price) {
                            price = rating_price;
                            if (other_club != 0) {
                                ((Block102 *)other_club)->field_1 = ((Block102 *)other_club)->field_1 | 32;
                                price = rating_price;
                            }
                        }
                    }
                }
                if (person->player->goalkeeper == 20) {
                    player_age -= 3;
                }
                if (player_age > 28) {
                    years_past_limit = player_age - 29;
                    switch ((s32)years_past_limit) {
                    case 0:
                        age_29_price_cap = player_value + 0x4c4b40;
                        if (price >= age_29_price_cap) {
                            price = age_29_price_cap;
                            break;
                        }
                        break;
                    case 1:
                        age_30_price_cap = player_value + 0x3d0900;
                        if (price >= age_30_price_cap) {
                            price = age_30_price_cap;
                            break;
                        }
                        break;
                    case 2:
                        age_31_price_cap = player_value + 0x319750;
                        if (price >= age_31_price_cap) {
                            price = age_31_price_cap;
                            break;
                        }
                        break;
                    case 3:
                        age_32_price_cap = player_value + 0x2625a0;
                        if (price >= age_32_price_cap) {
                            price = age_32_price_cap;
                            break;
                        }
                        break;
                    case 4:
                        age_33_price_cap = player_value + 0x1ab3f0;
                        if (price >= age_33_price_cap) {
                            price = age_33_price_cap;
                            break;
                        }
                        break;
                    case 5:
                        age_34_price_cap = player_value + 0xf4240;
                        if (price >= age_34_price_cap) {
                            price = age_34_price_cap;
                            break;
                        }
                        break;
                    case 6:
                        age_35_price_cap = player_value + 0x7a120;
                        if (price >= age_35_price_cap) {
                            price = age_35_price_cap;
                            break;
                        }
                        break;
                    case 7:
                        age_36_price_cap = player_value + 0x30d40;
                        if (price >= age_36_price_cap) {
                            price = age_36_price_cap;
                            break;
                        }
                        break;
                    case 8:
                        age_37_price_cap = player_value + 0x186a0;
                        if (price >= age_37_price_cap) {
                            price = age_37_price_cap;
                            break;
                        }
                        break;
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                    case 16:
                        if (price >= player_value) {
                            price = player_value;
                        }
                    }
                }
                nation = ((Club *)club)->nation;
                if (nation != 0) {
                    if (nation->id == PORTUGAL) {
                        if (price > player_value) {
                            number = (double)player_value;
                            price_2 = (double)price;
                            if (price < 0x5b8d80) {
                                number_67 = ((price_2 * 1.6666666666666668e-07) * 0.6 + 0.3) * price_2;
                                if (number <= number_67) {
                                    number = number_67;
                                }
                            } else {
                                number_65 = price_2 * 0.9;
                                if (number <= number_65) {
                                    number = number_65;
                                }
                            }
                        } else {
                            if (((T *)contract)->has_active_release_clause() != 0) {
                                club_2 = contract->release_fee;
                                if (price >= (s32)club_2) {
                                    return (s32)club_2;
                                }
                            }
                            return price;
                        }
                    } else if (nation != 0 && nation->id == SOUTH_KOREA && price > player_value && price > 0xc350) {
                        number = (double)(price - 0xc350) * 0.15 + 50000.0;
                    } else {
                        if (((T *)contract)->has_active_release_clause() != 0) {
                            club_2 = contract->release_fee;
                            if (price >= (s32)club_2) {
                                return (s32)club_2;
                            }
                        }
                        return price;
                    }
                    price = (s32)number;
                }
                if (((T *)contract)->has_active_release_clause() != 0) {
                    club_2 = contract->release_fee;
                    if (price >= (s32)club_2) {
                        return (s32)club_2;
                    }
                }
                return price;
            }
        }
    }
    return 0;
}

// fn_004d42d0 exact
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 has_active_release_clause();  // fn_00867b50
};

u32 ContractManager::get_asking_price(Club *club, Club *buying_club, Person *person)
{
    char file_type[256];
    char file_name[256];
    Club *price;
    Club *name;
    Club *contract;
    Club *asking_value;
    Club *name_2;
    Club *club_2;
    Person *person_2;
    if (person == 0) {
        person_2 = 0;
    } else {
        s32 person_count_2 = person->id;
        if (person_count_2 >= person_count) {
            person_2 = 0;
        } else {
            Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_count_2].first_contract;
            if ((s32)first_contract_index < 0) {
                person_2 = 0;
            } else {
                person_2 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index];
            }
        }
    }
    found_contract = (PersonContract *)person_2;
    if (person_2 != 0) {
        club_2 = &clubs[(s32)person_2->first_name];
    } else {
        club_2 = 0;
    }
    if (is_managed_by_human(club_2, 0, 1, 0, 0) == 0) {
        split_path(contract_manager_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1f28);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return person->value;
    }
    contract = (Club *)find_contract_with_club(person, club_2);
    if (contract != 0 && ((Bits0_6 *)&contract->name[49])->field == 2 && contract->short_name[17] == 0) {
        asking_value = (Club *)person->value;
        if (((T *)contract)->has_active_release_clause() != 0) {
            name_2 = (Club *)*(s32 *)&contract->name[29];
            if ((s32)asking_value >= (s32)name_2) {
                asking_value = name_2;
            }
        }
        price = calculate_asking_price(club, buying_club, person, 0, 1, 1);
        if ((s32)price <= (s32)asking_value) {
            price = asking_value;
        }
        if (((T *)contract)->has_active_release_clause() != 0) {
            name = (Club *)*(s32 *)&contract->name[29];
            if ((s32)price >= (s32)name) {
                price = name;
            }
        }
        if (has_contract_status_flags(person, 0) != 0) {
            return (u32)asking_value;
        }
        if ((s8)(contract->short_name[22] & 4) == 0) {
            return (u32)asking_value;
        }
        s8 contract_kind = contract->short_name[23] & 240;
        if (contract_kind != 16 && contract_kind != 80) {
            if (contract_kind != 32 && contract_kind != 48) {
                return (u32)asking_value;
            }
            return ((s32)price + (s32)asking_value) / 2;
        }
        return (u32)price;
    }
    return 0;
}

// fn_004d44e0 exact
namespace here {
    s8 scale_staff_attribute(s32, s8);  // fn_00544410
}

u8 ContractManager::pick_preferred_job(Person *person)
{
    if (person->player != 0) {
        if (person->non_player != 0 && (here::scale_staff_attribute((s32)person->non_player, person->non_player->coaching) >= 10 || here::scale_staff_attribute((s32)person->non_player, person->non_player->coaching_goalkeepers) >= 10)) {
            return 15;
        }
        return 11;
    }
    if (person->non_player != 0) {
        if (person->club_job == 5 || person->club_job == 12 || person->national_job == 5 || person->national_job == 12) {
            return 6;
        }
        if (person->club != 0 && is_suited_to_job(person->club_job, person) != 0) {
            return person->club_job;
        }
        if (person->national_job_nation != 0 && is_suited_to_job(person->national_job, person) != 0) {
            return person->national_job;
        }
        if (is_suited_to_job(person->club_job, person) != 0) {
            return person->club_job;
        }
        if (here::scale_staff_attribute((s32)person->non_player, person->non_player->coaching) >= 15 || here::scale_staff_attribute((s32)person->non_player, person->non_player->coaching_goalkeepers) >= 15) {
            return 8;
        }
    }
    return 9;
}

// fn_004d45f0 exact
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
    s32 month_index();  // fn_0054cfb0
};

s32 ContractManager::get_days_of_contract_period(Club *club)
{
    Date date;
    get_club_season_dates(club, 0, (ClubRecords2 *)&date);
    return ((T *)&((T *)&date)->add_days_to_date(10))->month_index();
}

// fn_004d4660 plays
struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_6 {
    u8 field : 6;
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
struct T {
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
};

u32 ContractManager::is_free_to_approach(StaffContracts *offer)
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    Club *club;
    StaffContracts *contract;
    Person *person;
    Person *person_2;
    Person *person_3;
    Person *person_4;
    person_2 = persons;
    person = &person_2[(s32)offer->person_id];
    if (person != 0) {
        s32 person_id_2 = person->id;
        if (person_id_2 < person_count) {
            Row79_444 *first_contract_2 = ((PersonContractIndex *)person_contract_index)[person_id_2].first_contract;
            if ((s32)first_contract_2 >= 0) {
                contract = (StaffContracts *)&this->contracts[(s32)first_contract_2];
                if (contract != 0) {
                    if ((s8)(*(s8 *)&contract->complaint_flags & 2) != 0) {
                        return 1;
                    }
                    Club *club_index = contract->club_index;
                    if (offer->club_index != club_index) {
                        return 1;
                    }
                    club = &clubs[(s32)club_index];
                    person_4 = &person_2[(s32)contract->person_id];
                    person_3 = person_4;
                    if (person_4->player == 0 && person_3->non_player != 0) {
                        return 1;
                    }
                    if (((Bits0_6 *)&offer->contract_type)->field != 0 && contract->wants_to_leave_confirmed == 0 && has_contract_status_flags(person_3, 0) == 0 && (s8)(contract->squad_status & 240) != 112) {
                        s8 age = *(s8 *)&person_3->age;
                        if (age < 25 && ((Bits0_4 *)&((PersonContractIndex *)person_contract_index)[person_3->id].retirement_flags)->field == 0) {
                            s32 contract_flags = contract->complaint_flags;
                            if ((s8)(contract_flags & 253) == 0 && (contract_flags & 256) == 0) {
                                return 1;
                            }
                        }
                        if (contract->wants_to_leave() == 0 && (s8)(contract->flags & 8) == 0) {
                            if (age > 23 && contract->consecutive_matches_played < 3 && contract->happiness < -50 && club->manager != 0) {
                                s32 cutoff_date_address = ((T *)&game_date)->subtract_days_from_date((u32)frame.text_2, 150);
                                s32 joined_club_address = (s32)&club->manager->joined_club;
                                *(Words2 *)(s32)frame.text = *(Words2 *)cutoff_date_address;
                                if (date_later((u32)frame.text, joined_club_address) != 0) {
                                    return 0;
                                }
                            }
                            return 1;
                        }
                    }
                    return 0;
                }
            }
        }
    }
    return 1;
}

// fn_004d4830 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 calculate_contract_value(s32, s32);  // fn_00866830
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)

void ContractManager::match_offer_total_value(StaffContracts *contract)
{
    char text[8];
    Person *person;
    s32 *pointer;
    s32 *total_slot;
    Club *club_index;
    LinkedList *offer_list;
    s32 person_id_2 = (s32)contract->person_id;
    person = &persons[person_id_2];
    float step = 100000.0;
    club_index = contract->club_index;
    offer_list = this->offer_list;
    if (offer_list != 0) {
        offer_list->current_node = offer_list->head_node;
        s32 item = this->offer_list->next_item();
        if (item != 0) {
            do {
                if (*(s32 *)item == person_id_2 && *(s32 *)(item + 4) == (s32)club_index) {
                    if (item != 0 && *(s8 *)(item + 80) == 3) {
                        s32 target_total = contract->calculate_contract_value(person, 0);
                        pointer = (s32 *)(item + 16);
                        total_slot = &contract->goal_bonus;
                        *total_slot = *pointer;
                        float number = (double)target_total;
                        total_slot[1] = pointer[1];
                        total_slot[2] = pointer[2];
                        memcpy((s32 *)&contract->non_promotion_release_clause, (s32 *)(item + 28), 20);
                        ((T *)&contract->expiry_date)->copy_date((u32)text, item + 45);
                        double contract_value = (double)((T *)contract)->calculate_contract_value((s32)person, 0);
                        while (1) {
                            double value_ratio = contract_value / number;
                            if (value_ratio >= 0.97) {
                                if (value_ratio <= 1.03) {
                                    break;
                                }
                            }
                            if (step > 10.0) {
                                step = (number - contract_value) * 0.5;
                                contract->wage = (s32)((double)contract->wage + step);
                                contract_value = (double)((T *)contract)->calculate_contract_value((s32)person, 0);
                            } else {
                                break;
                            }
                        }
                    }
                    return;
                }
                item = this->offer_list->next_item();
            } while (item != 0);
            return;
        }
    }
}

// fn_004d49a0 plays alone
#include "game.h"
struct T {
    s16 get_days_until_expiry();  // fn_0085fa00
};
struct Bits0_6 {
    u8 field : 6;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
void before() {}

void ContractManager::send_contract_news(ContractOffer2 *offer, s32 check_expiry)
{
    struct Frame {
        char text[8];
        u8 unused[16];
        s32 reasons;
        u8 unused_2[224];
        char text_fc[120];
        u8 unused_3[524];
    } frame;
    s32 count;
    s8 result;
    Club **club;
    TransferManager *transfer_manager;
    Person *person;
    s32 item;
    Club *item_club;
    PersonContract *contract;
    Club *club_2;
    s32 date;
    Player *player;
    s32 is_renewal;
    Person *manager;
    Block158 *offer_slot;
    s32 transfer_id_2;
    List list;
    person = &persons[(s32)offer->person_id];
    club_2 = &clubs[(s32)offer->club_id];
    contract = find_contract_with_club(person, club_2);
    Message news(3000, 0);
    ((NewsObject *)&news)->set_value(0, person->id);
    ((NewsObject *)&news)->set_value(1, person->first_name->id);
    ((NewsObject *)&news)->set_value(2, person->second_name->id);
    ((NewsObject *)&news)->set_value(3, person->common_name->id);
    ((NewsObject *)&news)->set_value(4, (s32)offer->club_id);
    ((NewsObject *)&news)->set_value(5, offer->outcome_state);
    date = (s32)&offer->expiry_date;
    ((NewsObject *)&news)->set_value(6, offer->expiry_date);
    ((NewsObject *)&news)->set_value(7, offer->field_2f);
    ((NewsObject *)&news)->set_value(8, offer->transfer_id);
    ((NewsObject *)&news)->set_value(10, (s8)(offer->contract_type * 4) >> 2);
    if (is_player_job(offer->job) != 0) {
        ((NewsObject *)&news)->set_value(11, 0);
    } else {
        ((NewsObject *)&news)->set_value(11, 1);
    }
    transfer_id_2 = offer->transfer_id;
    if (transfer_id_2 != -1) {
        offer_slot = (Block158 *)all_transfers->get_offer_slot((Person *)transfer_id_2)->id;
        if (offer_slot == 0) {
            REPORT_ERROR(contract_manager_source, 0x20c3);
            return;
        }
        ((NewsObject *)&news)->set_value(9, (s32)offer_slot->person);
    }
    all_transfers->player_search->rate_player_interest(person, club_2, 0, (s8)((s8)(offer->contract_type * 4) >> 2), ((Bits4_4 *)((s32)offer + 79))->field, (Person *)&frame.reasons);
    ((NewsObject *)&news)->set_value(12, frame.reasons);
    manager = club_2->manager;
    if (manager != 0) {
        ((NewsObject *)&news)->set_value(13, manager->id);
        ((NewsObject *)&news)->set_value(14, club_2->manager->first_name->id);
        ((NewsObject *)&news)->set_value(15, club_2->manager->second_name->id);
        ((NewsObject *)&news)->set_value(16, club_2->manager->common_name->id);
    } else {
        ((NewsObject *)&news)->set_value(13, -1);
        ((NewsObject *)&news)->set_value(14, -1);
        ((NewsObject *)&news)->set_value(15, -1);
        ((NewsObject *)&news)->set_value(16, -1);
    }
    if (check_expiry != 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)((s32)contract + 45);
        if (date_later((u32)frame.text, (u32)&date_three_months_ahead) == 0) {
            ((NewsObject *)&news)->set_value(17, 999);
        } else {
            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)contract + 45);
            if (date_later((u32)frame.text, (u32)&date_year_ahead) == 0) {
                ((NewsObject *)&news)->set_value(17, 1000);
            } else {
                check_expiry = 0;
                ((NewsObject *)&news)->set_value(17, 0);
            }
        }
    } else {
        ((NewsObject *)&news)->set_value(17, 0);
    }
    ((NewsObject *)&news)->set_value(18, 0x420e9);
    ((NewsObject *)&news)->set_value(19, random_below(3));
    if (club_2 != 0 && contract != 0 && offer->outcome_state == 2) {
        is_renewal = 1;
    } else {
        is_renewal = 0;
    }
    ((NewsObject *)&news)->set_value(20, is_renewal);
    ((NewsObject *)&news)->set_value(21, offer->job);
    ((NewsObject *)&news)->set_value(22, offer->wage);
    ((NewsObject *)&news)->set_value(23, offer->field_8);
    ((NewsObject *)&news)->set_value(24, offer->start_date);
    ((NewsObject *)&news)->set_value(25, offer->field_27);
    player = person->player;
    if (player != 0 && ((Bits0_6 *)&offer->contract_type)->field == 2 && (player->goalkeeper == 20 && get_age_on_date(person, date) > 37 || person->player->defender >= 15 && get_age_on_date(person, date) > 36 || person->player->midfielder >= 15 && get_age_on_date(person, date) > 35 || person->player->attacker >= 15 && get_age_on_date(person, date) > 34)) {
        ((NewsObject *)&news)->set_value(26, 1);
    } else {
        ((NewsObject *)&news)->set_value(26, 0);
    }
    ((NewsObject *)&news)->set_value(27, (u8)((PersonContractIndex *)person_contract_index)[person->id].retirement_flags >> 7);
    if (check_expiry == 0 && (club_2 == 0 || contract == 0 || ((T *)contract)->get_days_until_expiry() >= 180 || offer->outcome_state != 2)) {
        news_manager->send_to_club((char *)&news, &clubs[(s32)offer->club_id]);
        all_transfers->player_search->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
        if (offer->outcome_state == 2 && ((Bits0_6 *)&offer->contract_type)->field == 2) {
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            item = ((LinkedList *)&list)->next_item();
            if (item != 0) {
                do {
                    item_club = (Club *)*(s32 *)(item + 4);
                    if (item_club != offer->club_id) {
                        news_manager->send_to_club((char *)&news, &clubs[(s32)item_club]);
                    }
                    item = ((LinkedList *)&list)->next_item();
                } while (item != 0);
            }
        }
    } else {
        transfer_manager = all_transfers;
        if (transfer_manager != 0 && person->player != 0) {
            result = transfer_manager->collect_clubs_for_person(person, 538, (u32)frame.text_fc, 30);
        } else {
            result = 0;
        }
        if (result > 0) {
            count = result;
            club = (Club **)frame.text_fc;
            do {
                news_manager->send_to_club((char *)&news, *club);
                club++;
                count--;
            } while (count != 0);
        }
    }
}

// fn_004d4fb0 plays alone
#include "game.h"
#pragma optimize("p", on)
#pragma pack(1)
void before() {}

void ContractManager::write_contract_news(NewsObject *news_item, s32 a2, CompText *news_text)
{
    struct Frame {
        char text_0[100];
        char text_64[400];
        char text_1f4[400];
        char text_384[300];
        char text_4b0[400];
        char text_640[1024];
        char text_a40[250];
        char text_b3a[1002];
        u8 unused_f24[524];
    } frame;
    char *other_common_name_ref;
    Club *other_second_name_ref;
    Club *other_first_name_ref;
    char *common_name_ref;
    Club *second_name_ref;
    Club *first_name_ref;
    s32 club_index_scaled;
    s32 page_club_ref;
    s8 *clause_text_pointer;
    Club *club;
    s32 club_index_scaled_5;
    s32 clause_count;
    s32 other_person_flag;
    s8 *clause_slot_pointer;
    s32 person_index_2 = news_item->get_value(0);
    first_name_ref = (Club *)news_item->get_value(1);
    second_name_ref = (Club *)news_item->get_value(2);
    common_name_ref = (char *)news_item->get_value(3);
    s32 club_index = news_item->get_value(4);
    s8 news_kind = news_item->get_value(5);
    s32 person_offset_2 = person_index_2 * 110;
    s8 person_age = *(s8 *)(person_offset_2 + (s32)persons + 24);
    s16 end_year = news_item->get_value(7);
    Date o_frame_0((s16)news_item->get_value(6), end_year);
    s8 contract_kind = news_item->get_value(10);
    s32 news_flags = news_item->get_value(12);
    s32 other_person_index = news_item->get_value(13);
    other_first_name_ref = (Club *)news_item->get_value(14);
    other_second_name_ref = (Club *)news_item->get_value(15);
    other_common_name_ref = (char *)news_item->get_value(16);
    s32 wording_code = news_item->get_value(17);
    s32 format_marker = news_item->get_value(18);
    s32 wording_variant = news_item->get_value(19);
    s32 is_renewal = news_item->get_value(20);
    s32 offered_job = news_item->get_value(21);
    s32 weekly_wage = news_item->get_value(22);
    s32 lump_sum = news_item->get_value(23);
    s16 start_year = news_item->get_value(25);
    Date o_frame_c((s16)news_item->get_value(24), start_year);
    s32 days_between = (u16)*(s32 *)&o_frame_0.year * 365 + o_frame_0.day - (u16)*(s32 *)&o_frame_c.year * 365 - o_frame_c.day;
    s32 v30 = days_between / 7 * weekly_wage + lump_sum;
    if (v30 >= 0x2dc6c0) {
        v30 = v30 / 0xf4240 * 0xf4240;
    } else if (v30 > 0xf4240) {
        v30 = v30 / 0x7a120 * 0x7a120;
    }
    Money o_frame_8(v30);
    format_money_amount(frame.text_0, 100, ((Cash *)(u8 *)&o_frame_8)->get_converted_amount(6), 6);
    s32 rounded_years = (s32)((double)days_between * 0.0027397260273972603 + 0.5);
    s32 is_veteran = news_item->get_value(26);
    s32 retirement_flag = news_item->get_value(27);
    s32 current_page_object = page_managers[current_page].manager;
    s32 is_page_of_this_club = current_page_object != 0 && (page_club_ref = *(s32 *)(current_page_object + 57)) != 0 ? club_index == *(s32 *)page_club_ref : 0;
    format_name_by_indexes(first_name_ref, second_name_ref, common_name_ref, frame.text_64, 400, 1, person_index_2);
    format_name_by_indexes(first_name_ref, second_name_ref, common_name_ref, frame.text_1f4, 400, 5, person_index_2);
    if (other_person_index > -1) {
        format_name_by_indexes(other_first_name_ref, other_second_name_ref, other_common_name_ref, frame.text_4b0, 400, 1, other_person_index);
    }
    o_frame_0.format_long_weekday_date(frame.text_384, 300, 255);
    if (a2 == 0) {
        if (news_kind == 2) {
            if (contract_kind == 5) {
                format_text(text_buffer, contract_news_text_1, frame.text_1f4);
            } else if (format_marker != 0x420e9) {
                format_text(text_buffer, contract_news_text_2, frame.text_1f4);
            } else if (offered_job == 11 && is_renewal != 0) {
                if (wording_variant != 0) {
                    s32 club_index_scaled_3 = club_index * 9;
                    if (wording_variant != 1) {
                        format_text(text_buffer, contract_news_text_3, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_3 * 64 + 82), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_3 * 64 + 82), (s32)clubs + club_index * 5 + club_index_scaled_3 * 64 + 56, frame.text_1f4);
                    } else {
                        format_text(text_buffer, contract_news_text_4, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_3 * 64 + 82), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_3 * 64 + 82), frame.text_1f4, rounded_years, (s32)clubs + club_index * 5 + club_index_scaled_3 * 64 + 56);
                    }
                } else {
                    format_text(text_buffer, contract_news_text_5, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_1f4, clubs[club_index].short_name);
                }
            } else if (is_page_of_this_club == 0) {
                format_text(text_buffer, contract_news_text_6, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_1f4, clubs[club_index].short_name);
            } else {
                format_text(text_buffer, contract_news_text_2, frame.text_1f4);
            }
        } else {
            if (news_kind != 1 && news_kind != 3) {
                REPORT_ERROR(contract_manager_source, 0x223b);
                return;
            }
            if (contract_kind == 5) {
                format_text(text_buffer, contract_news_text_7, frame.text_1f4);
            } else if (format_marker != 0x420e9) {
                format_text(text_buffer, contract_news_text_8, frame.text_1f4);
            } else if (offered_job == 11 && is_renewal != 0) {
                if (retirement_flag != 0) {
                    format_text(text_buffer, contract_news_text_9, frame.text_1f4);
                } else {
                    switch (wording_variant) {
                    default:
                        format_text(text_buffer, contract_news_text_10, frame.text_1f4);
                        break;
                    case 1:
                        format_text(text_buffer, contract_news_text_11, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_1f4, rounded_years, clubs[club_index].short_name);
                        break;
                    case 0:
                        format_text(text_buffer, contract_news_text_12, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_1f4, clubs[club_index].short_name);
                        break;
                    }
                }
            } else if (is_page_of_this_club == 0) {
                format_text(text_buffer, contract_news_text_13, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_1f4, clubs[club_index].short_name);
            } else {
                format_text(text_buffer, contract_news_text_8, frame.text_1f4);
            }
        }
    } else if (news_kind == 2) {
        if (contract_kind == 5) {
            format_text(text_buffer, contract_news_text_14, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, frame.text_64, clubs[club_index].short_name, frame.text_384);
        } else {
            *(s8 *)(u8 (*)[1024])(s32)frame.text_640 = 0;
            clause_slot_pointer = (s8 *)frame.text_a40;
            for (s32 slots_left = 5; slots_left != 0; slots_left--) {
                *clause_slot_pointer = 0;
                clause_slot_pointer += 250;
            }
            s32 extra_clause_flag = news_flags & 8;
            if (extra_clause_flag != 0) {
                format_text(frame.text_a40, contract_news_text_15);
                other_person_flag = news_flags & 64;
                clause_count = 1;
                if (other_person_flag != 0) {
                    clause_count = 1;
                    if (other_person_index > -1) {
                        format_text(frame.text_b3a, contract_news_text_16, frame.text_4b0);
                        clause_count = 2;
                    }
                }
            } else {
                other_person_flag = news_flags & 64;
                clause_count = 0;
                if (other_person_flag != 0) {
                    clause_count = 0;
                    if (person_age < 24) {
                        clause_count = 0;
                        if (other_person_index > -1) {
                            format_text(frame.text_a40, contract_news_text_17, frame.text_4b0);
                            clause_count = 1;
                        }
                    }
                }
            }
            s32 clause_count_byte = (s8)clause_count;
            switch (clause_count_byte) {
            case 2:
                format_text(frame.text_640, refusal_reason_format, frame.text_a40, frame.text_b3a);
                break;
            case 1:
                print_to_text(frame.text_640, string_format, frame.text_a40);
                break;
            }
            if (format_marker != 0x420e9) {
                club = &clubs[club_index];
                format_text(text_buffer, contract_news_text_18, club->short_name_gender, club->short_name_gender, 100, frame.text_64, club->short_name, frame.text_384);
            } else if ((s8)clause_count != 0) {
                if (is_veteran != 0) {
                    if (other_person_flag != 0 && other_person_index > -1) {
                        if (v30 > wording_variant * 0xf4240 + 0xf4240) {
                            format_text(text_buffer, contract_news_text_19, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, clubs[club_index].short_name, rounded_years, frame.text_0, frame.text_640);
                        } else {
                            format_text(text_buffer, contract_news_text_20, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, frame.text_64, clubs[club_index].short_name, frame.text_384, frame.text_640);
                        }
                    } else if (v30 > wording_variant * 0xf4240 + 0xf4240) {
                        if (retirement_flag != 0) {
                            format_text(text_buffer, contract_news_text_21, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, clubs[club_index].short_name, rounded_years, frame.text_0);
                        } else {
                            format_text(text_buffer, contract_news_text_22, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, clubs[club_index].short_name, rounded_years, frame.text_0);
                        }
                    } else {
                        format_text(text_buffer, contract_news_text_23, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, frame.text_64, clubs[club_index].short_name, frame.text_384);
                    }
                } else if (extra_clause_flag != 0 && (s8)clause_count == 1) {
                    switch (wording_variant) {
                    default:
                        if (is_renewal != 0) {
                            if (retirement_flag != 0) {
                                if (rounded_years == 1) {
                                    format_text(text_buffer, contract_news_text_24, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, frame.text_64, frame.text_1f4, clubs[club_index].name);
                                } else {
                                    format_text(text_buffer, contract_news_text_25, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name, frame.text_64, rounded_years, frame.text_1f4, clubs[club_index].name);
                                }
                            } else {
                                s32 club_index_scaled_2 = club_index * 9;
                                if (rounded_years == 1) {
                                    format_text(text_buffer, contract_news_text_26, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_2 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_2 * 64 + 55), (s32)clubs + club_index * 5 + club_index_scaled_2 * 64 + 4, frame.text_64);
                                } else {
                                    format_text(text_buffer, contract_news_text_27, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_2 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_2 * 64 + 55), (s32)clubs + club_index * 5 + club_index_scaled_2 * 64 + 4, frame.text_64, rounded_years);
                                }
                            }
                        } else if (person_index_2 % 10 == 0 && weekly_wage >= 0x1f40) {
                            format_text(text_buffer, contract_news_text_28, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.text_64, rounded_years, clubs[club_index].name);
                        } else {
                            format_text(text_buffer, contract_news_text_29, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.text_64, rounded_years, clubs[club_index].name);
                        }
                        break;
                    case 1:
                        if (v30 > 0xf4240) {
                            if (is_renewal != 0) {
                                s32 club_index_scaled_7 = club_index * 9;
                                if (retirement_flag != 0) {
                                    format_text(text_buffer, contract_news_text_30, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_7 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_7 * 64 + 55), (s32)clubs + club_index * 5 + club_index_scaled_7 * 64 + 4, frame.text_64, rounded_years, frame.text_0, frame.text_1f4);
                                } else {
                                    format_text(text_buffer, contract_news_text_31, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_7 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_7 * 64 + 55), (s32)clubs + club_index * 5 + club_index_scaled_7 * 64 + 4, frame.text_64, rounded_years, frame.text_0, frame.text_1f4);
                                }
                            } else {
                                format_text(text_buffer, contract_news_text_32, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.text_64, rounded_years, clubs[club_index].name, frame.text_0);
                            }
                        } else {
                            s32 club_index_scaled_6 = club_index * 9;
                            if (is_renewal != 0) {
                                format_text(text_buffer, contract_news_text_33, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_6 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_6 * 64 + 55), (s32)clubs + club_index * 5 + club_index_scaled_6 * 64 + 4, frame.text_64, rounded_years);
                            } else {
                                format_text(text_buffer, contract_news_text_34, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_6 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_6 * 64 + 55), frame.text_64, rounded_years, (s32)clubs + club_index * 5 + club_index_scaled_6 * 64 + 4);
                            }
                        }
                        break;
                    case 0:
                        club_index_scaled_5 = club_index * 9;
                        if (is_renewal != 0) {
                            format_text(text_buffer, contract_news_text_35, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_5 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_5 * 64 + 55), 100, frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled_5 * 64 + 4, frame.text_384);
                        } else {
                            format_text(text_buffer, contract_news_text_36, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_5 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_5 * 64 + 55), 100, frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled_5 * 64 + 4, frame.text_384);
                        }
                        break;
                    }
                } else if (retirement_flag != 0 && weekly_wage >= 0x1388) {
                    format_text(text_buffer, contract_news_text_37, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.text_64, rounded_years, clubs[club_index].name, frame.text_640);
                } else {
                    format_text(text_buffer, contract_news_text_38, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.text_64, clubs[club_index].name, frame.text_640);
                }
            } else if (is_renewal != 0) {
                if (is_veteran != 0) {
                    format_text(text_buffer, contract_news_text_39, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, frame.text_64, clubs[club_index].short_name, frame.text_384);
                } else if (v30 > wording_variant * 0xf4240 + 0xf4240) {
                    if (wording_variant >= person_index_2 % 3) {
                        format_text(text_buffer, contract_news_text_40, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, clubs[club_index].short_name, rounded_years, frame.text_0);
                    } else {
                        format_text(text_buffer, contract_news_text_41, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name, frame.text_64, rounded_years, frame.text_0);
                    }
                } else {
                    club = &clubs[club_index];
                    format_text(text_buffer, contract_news_text_18, club->short_name_gender, club->short_name_gender, 100, frame.text_64, club->short_name, frame.text_384);
                }
            } else if (v30 > wording_variant * 0xf4240 + 0xf4240) {
                if (wording_variant >= person_index_2 % 3) {
                    format_text(text_buffer, contract_news_text_42, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, clubs[club_index].short_name, rounded_years, frame.text_0);
                } else {
                    format_text(text_buffer, contract_news_text_43, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, rounded_years, clubs[club_index].short_name, frame.text_0);
                }
            } else {
                format_text(text_buffer, contract_news_text_44, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, frame.text_64, clubs[club_index].short_name, frame.text_384);
            }
        }
    } else if (news_kind == 1) {
        if (contract_kind == 5) {
            format_text(text_buffer, contract_news_text_45, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, clubs[club_index].short_name);
        } else {
            *(s8 *)(u8 (*)[1024])(s32)frame.text_640 = 0;
            clause_text_pointer = (s8 *)frame.text_a40;
            for (s32 clause_slots_left = 5; clause_slots_left != 0; clause_slots_left--) {
                *clause_text_pointer = 0;
                clause_text_pointer += 250;
            }
            s32 leading_clause_count = 0;
            if ((news_flags & 256) != 0) {
                leading_clause_count = 0;
                if (other_person_index > -1) {
                    format_text(frame.text_a40, contract_news_text_46, frame.text_4b0);
                    leading_clause_count = 1;
                }
            }
            s8 total_clause_count = leading_clause_count;
            if ((s8)(news_flags & 4) != 0) {
                format_text((char *)((u32)frame.text_a40 + (s8)leading_clause_count * 250), contract_news_text_47);
                total_clause_count = leading_clause_count + 1;
            }
            switch (total_clause_count) {
            case 2:
                format_text(frame.text_640, refusal_reason_format, frame.text_a40, frame.text_b3a);
                break;
            case 1:
                print_to_text(frame.text_640, string_format, frame.text_a40);
                break;
            }
            format_name_by_indexes(first_name_ref, second_name_ref, common_name_ref, frame.text_64, 300, 1, person_index_2);
            if (is_page_of_this_club == 0) {
                if (wording_code == 999) {
                    if (total_clause_count != 0) {
                        format_text(text_buffer, contract_news_text_48, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.text_64, clubs[club_index].name, frame.text_640);
                    } else {
                        format_text(text_buffer, contract_news_text_49, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.text_64, clubs[club_index].name);
                    }
                } else if (wording_code == 1000) {
                    s32 club_index_scaled_4 = club_index * 9;
                    if (total_clause_count != 0) {
                        format_text(text_buffer, contract_news_text_50, 100, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_4 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_4 * 64 + 55), frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled_4 * 64 + 4, frame.text_640);
                    } else {
                        format_text(text_buffer, contract_news_text_51, 100, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_4 * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled_4 * 64 + 55), frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled_4 * 64 + 4);
                    }
                } else {
                    club_index_scaled = club_index * 9;
                    if (total_clause_count != 0) {
                        format_text(text_buffer, contract_news_text_52, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled * 64 + 4, frame.text_640);
                    } else {
                        format_text(text_buffer, contract_news_text_53, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled * 64 + 4);
                    }
                }
            } else {
                club_index_scaled = club_index * 9;
                if (total_clause_count != 0) {
                    format_text(text_buffer, contract_news_text_52, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled * 64 + 4, frame.text_640);
                } else {
                    format_text(text_buffer, contract_news_text_53, *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), *(s8 *)((s32)clubs + club_index * 5 + club_index_scaled * 64 + 55), frame.text_64, (s32)clubs + club_index * 5 + club_index_scaled * 64 + 4);
                }
            }
        }
    } else if (news_kind == 3) {
        format_text(text_buffer, contract_news_text_54, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, frame.text_64, clubs[club_index].short_name);
    }
    news_text->set_text(text_buffer);
    news_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), first_name_ref, second_name_ref, common_name_ref, 0) != 0) {
        news_text->add_replacement(frame.text_64, 2007, person_offset_2 + (s32)persons);
        news_text->add_replacement(frame.text_1f4, 2007, person_offset_2 + (s32)persons);
    }
    if (other_person_index > -1) {
        s32 person_offset = other_person_index * 110;
        if (matches_person_identity((Person *)(person_offset + (s32)persons), other_first_name_ref, other_second_name_ref, other_common_name_ref, 0) != 0) {
            news_text->add_replacement(frame.text_4b0, 2007, person_offset + (s32)persons);
        }
    }
}

// fn_004d64e0 exact
struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 does_club_have_human_manager(u32);  // fn_007875e0
};

void ContractManager::post_contract_news(Person *person, Club *club)
{
    ContractManager *unused_this = this;
    Club *eax_result;
    eax_result = (Club *)0u;
    news_manager;
    if (((T *)news_manager)->does_club_have_human_manager((u32)club) != 0) {
        Message o_local(0x00000bc4u, 0u);
        ((NewsObject *)&o_local)->set_value(0u, (u32)person->id);
        ((NewsObject *)&o_local)->set_value(1u, (u32)person->first_name->id);
        ((NewsObject *)&o_local)->set_value(2u, (u32)person->second_name->id);
        ((NewsObject *)&o_local)->set_value(3u, (u32)person->common_name->id);
        ((NewsObject *)&o_local)->set_value(4u, (u32)club->id);
        eax_result = news_manager->send_to_club((char *)&o_local, club);
    }
    eax_result;
}

// fn_004d65c0 exact
void ContractManager::fill_contract_news_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char *name_gender;
    Club *second_index;
    Club *club;
    s32 person_index = message->get_value(0);
    club = (Club *)message->get_value(1);
    second_index = (Club *)message->get_value(2);
    name_gender = (char *)message->get_value(3);
    s32 club_index = message->get_value(4);
    if (is_signed != 0) {
        {
            char name_text[300];
            format_name_by_indexes(club, second_index, name_gender, name_text, 300, 1, person_index);
            format_text(text_buffer, contract_news_text_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name, name_text);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            if (matches_person_identity(&persons[person_index], club, second_index, name_gender, 0) != 0) {
                comp_text->add_replacement(name_text, 2007, (s32)&persons[person_index]);
                return;
            }
        }
    } else {
        {
            char text[300];
            format_name_by_indexes(club, second_index, name_gender, text, 300, 5, person_index);
            format_text(text_buffer, contract_news_text_text_2, 100, text);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], club, second_index, name_gender, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_index]);
            }
        }
    }
}

// fn_004d6790 exact
struct T {

};
inline T *news() { return *(T **)(*(s32 *)&all_transfers + 2134); }

void ContractManager::post_contract_message(PersonContract *contract, s8 kind, s32 detail, s32 notify_clubs)
{
    Nation *nation;
    Club *club;
    Person *person;
    Nation *nation_2;
    if (contract == 0) {
        REPORT_ERROR(contract_manager_source, 0x24f0);
    } else {
        Message news_2(3005, 0);
        club = &clubs[(s32)contract->club_id];
        person = &persons[(s32)contract->person_id];
        ((NewsObject *)&news_2)->set_value(0, club->id);
        ((NewsObject *)&news_2)->set_value(2, person->id);
        ((NewsObject *)&news_2)->set_value(3, person->first_name->id);
        ((NewsObject *)&news_2)->set_value(4, person->second_name->id);
        ((NewsObject *)&news_2)->set_value(5, person->common_name->id);
        ((NewsObject *)&news_2)->set_value(6, kind);
        ((NewsObject *)&news_2)->set_value(7, detail);
        ((NewsObject *)&news_2)->set_value(8, person->player != 0);
        nation_2 = club->nation;
        if (nation_2 != 0 && is_special_rules_nation(nation_2) == 0) {
            notify_clubs = 0;
        }
        news_manager->send_to_club((char *)&news_2, club);
        if (notify_clubs != 0) {
            List list;
            ((ShortlistManager *)news())->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
            *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
            s32 item = ((LinkedList *)&list)->next_item();
            if (item != 0) {
                do {
                    s32 other_club = *(s32 *)(item + 4);
                    if (other_club != club->id) {
                        nation = clubs[other_club].nation;
                        if (nation != 0 && is_special_rules_nation(nation) != 0) {
                            news_manager->send_to_club((char *)&news_2, &clubs[*(s32 *)(item + 4)]);
                        }
                    }
                    item = ((LinkedList *)&list)->next_item();
                } while (item != 0);
            }
        }
    }
}

// fn_004d6a00 exact
void ContractManager::fill_contract_kind_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char name_text[300];
    char *common_name_id;
    Club *other_club;
    Club *club;
    s32 club_index = message->get_value(0);
    s32 person_index = message->get_value(2);
    club = (Club *)message->get_value(3);
    other_club = (Club *)message->get_value(4);
    common_name_id = (char *)message->get_value(5);
    s32 kind = message->get_value(6);
    s32 flag = message->get_value(7);
    s32 is_player = message->get_value(8);
    format_name_by_indexes(club, other_club, common_name_id, name_text, 300, 1, person_index);
    if (is_signed != 0) {
        switch (kind) {
        case 6:
            if (flag != 0) {
                format_text(text_buffer, contract_kind_text_text_1, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, contract_kind_text_text_2, 100, name_text);
                } else {
                    format_text(text_buffer, contract_kind_text_text_3, 100, name_text);
                }
            }
            break;
        case 5:
            if (flag != 0) {
                format_text(text_buffer, contract_kind_text_text_4, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, contract_kind_text_text_5, 100, name_text);
                } else {
                    format_text(text_buffer, contract_kind_text_text_6, 100, name_text);
                }
            }
            break;
        case 7:
            format_text(text_buffer, contract_kind_text_text_7, 100, name_text);
            break;
        case 1:
            if (flag != 0) {
                format_text(text_buffer, contract_kind_text_text_8, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, contract_kind_text_text_9, 100, name_text);
                } else {
                    format_text(text_buffer, contract_kind_text_text_10, 100, name_text);
                }
            }
            break;
        case 2:
            if (flag != 0) {
                format_text(text_buffer, contract_kind_text_text_11, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, contract_kind_text_text_12, 100, name_text);
                } else {
                    format_text(text_buffer, contract_kind_text_text_13, 100, name_text);
                }
            }
            break;
        case 3:
            if (flag != 0) {
                format_text(text_buffer, contract_kind_text_text_14, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, contract_kind_text_text_15, 100, name_text);
                } else {
                    format_text(text_buffer, contract_kind_text_text_16, 100, name_text);
                }
            }
            break;
        case 4:
            if (flag != 0) {
                format_text(text_buffer, contract_kind_text_text_17, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, contract_kind_text_text_18, 100, name_text);
                } else {
                    format_text(text_buffer, contract_kind_text_text_19, 100, name_text);
                }
            }
            break;
        default:
            break;
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        if (matches_person_identity(&persons[person_index], club, other_club, common_name_id, 0) != 0) {
            comp_text->add_replacement(name_text, 2007, (s32)&persons[person_index]);
            return;
        }
    } else {
        format_text(text_buffer, contract_kind_text_text_20, 100, name_text);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index], club, other_club, common_name_id, 0) != 0) {
            comp_text->add_replacement(name_text, 2007, (s32)&persons[person_index]);
        }
    }
}

// fn_004d6d70 exact
void before() {}

Club *ContractManager::post_contract_change_news(PersonContract *contract, s32 other_club)
{
    Club *result;
    Club *club;
    Person *person;
    if (contract == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(contract_manager_source, (char *)contract, (char *)contract, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2611);
            result = (Club *)show_message(error_title, message_text, (s32)contract);
            left_button_down = (s32)contract;
        }
    } else {
        Message message(3006, 0);
        club = &clubs[(s32)contract->club_id];
        person = &persons[(s32)contract->person_id];
        ((NewsObject *)&message)->set_value(0, club->id);
        ((NewsObject *)&message)->set_value(2, person->id);
        ((NewsObject *)&message)->set_value(3, person->first_name->id);
        ((NewsObject *)&message)->set_value(4, person->second_name->id);
        ((NewsObject *)&message)->set_value(5, person->common_name->id);
        if (other_club != 0) {
            ((NewsObject *)&message)->set_value(6, *(s32 *)other_club);
        } else {
            ((NewsObject *)&message)->set_value(6, -1);
        }
        result = news_manager->send_to_club((char *)&message, club);
    }
    return result;
}

// fn_004d6ee0 exact
void ContractManager::fill_transfer_news_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char *common_name_id;
    Club *second_name_id;
    Club *club;
    s32 club_index = message->get_value(0);
    s32 person_index = message->get_value(2);
    club = (Club *)message->get_value(3);
    second_name_id = (Club *)message->get_value(4);
    common_name_id = (char *)message->get_value(5);
    s32 other_club_index = message->get_value(6);
    if (is_signed != 0) {
        {
            char name_text[300];
            format_name_by_indexes(club, second_name_id, common_name_id, name_text, 300, 1, person_index);
            if (other_club_index > -1) {
                format_text(text_buffer, transfer_news_text_text_1, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, name_text, clubs[club_index].name, clubs[other_club_index].name);
            } else {
                format_text(text_buffer, transfer_news_text_text_2, clubs[club_index].name_gender, clubs[club_index].name_gender, name_text, clubs[club_index].name);
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            if (other_club_index > -1) {
                comp_text->add_replacement(clubs[other_club_index].name, 2005, (s32)&clubs[other_club_index]);
            }
            if (matches_person_identity(&persons[person_index], club, second_name_id, common_name_id, 0) != 0) {
                comp_text->add_replacement(name_text, 2007, (s32)&persons[person_index]);
                return;
            }
        }
    } else {
        {
            char name_text_2[300];
            format_name_by_indexes(club, second_name_id, common_name_id, name_text_2, 300, 5, person_index);
            if (other_club_index > -1) {
                format_text(text_buffer, transfer_news_text_text_3, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, name_text_2, clubs[other_club_index].short_name);
            } else {
                format_text(text_buffer, transfer_news_text_text_4, name_text_2);
            }
            comp_text->set_text(text_buffer);
            if (other_club_index > -1) {
                comp_text->add_replacement(clubs[other_club_index].short_name, 2005, (s32)&clubs[other_club_index]);
            }
            if (matches_person_identity(&persons[person_index], club, second_name_id, common_name_id, 0) != 0) {
                comp_text->add_replacement(name_text_2, 2007, (s32)&persons[person_index]);
            }
        }
    }
}

// fn_004d71b0 plays alone
#include "game.h"
struct T {

};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
#pragma optimize("p", on)
void before() {}

void ContractManager::post_transfer_interest_news(Person *person, Club *club)
{
    Club *interested_clubs[30];
    s32 left;
    s8 found_count;
    Club **slot;
    TransferManager *transfer_manager;
    s32 has_first_contract_flag_2;
    s8 count;
    s8 count_2;
    Club *club_2;
    s32 listed_club_limit;
    s32 interest_total;
    s32 interest_total_2;
    s8 interested_count;
    s32 interest_total_3;
    s8 interested_count_2;
    s8 inner_index;
    s8 outer_index;
    s32 count_3;
    s32 inner_index_2;
    s32 interested_club;
    s32 interested_slot_address;
    s32 *count_4;
    s32 compared_club;
    s32 item;
    s32 club_index;
    s32 fee;
    s32 raw_fee;
    Club *valuation;
    Finance3 *balance;
    StaffContracts *contract;
    if (person != 0 && person->player != 0 && club != 0 && club->manager != 0) {
        interested_count = 0;
        contract = (StaffContracts *)find_contract_with_club(person, club);
        List list;
        if (contract != 0) {
            Message message(3050, 0);
            ((NewsObject *)&message)->set_value(0, club->id);
            ((NewsObject *)&message)->set_value(1, person->id);
            ((NewsObject *)&message)->set_value(2, person->first_name->id);
            ((NewsObject *)&message)->set_value(3, person->second_name->id);
            ((NewsObject *)&message)->set_value(4, person->common_name->id);
            ((NewsObject *)&message)->set_value(5, club->manager->id);
            ((NewsObject *)&message)->set_value(6, club->manager->first_name->id);
            ((NewsObject *)&message)->set_value(7, club->manager->second_name->id);
            ((NewsObject *)&message)->set_value(8, club->manager->common_name->id);
            ((NewsObject *)&message)->set_value(9, contract->complaint_flags);
            ((NewsObject *)&message)->set_value(10, (s8)((Bits4_4 *)&contract->squad_status)->field);
            ((NewsObject *)&message)->set_value(11, get_player_position_mask(person->player));
            ((NewsObject *)&message)->set_value(12, random_below(2));
            has_first_contract_flag_2 = has_first_contract_flag(person, club);
            if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && (has_first_contract_flag_2 != 0 || (s8)(contract->squad_status & 240) == 16)) {
                fee = person->value;
            } else {
                valuation = calculate_asking_price(club, 0, person, 0, 1, 1);
                raw_fee = (s32)(((double)random_below(41) * 0.01 + 0.8) * (double)(s32)valuation);
                if (raw_fee > 0x2710 && raw_fee < 0x30d40) {
                    fee = raw_fee / 0x2710 * 0x2710;
                } else if (raw_fee < 0xf4240) {
                    fee = raw_fee / 0x186a0 * 0x186a0;
                } else if (raw_fee < 0x4c4b40) {
                    fee = raw_fee / 0x3d090 * 0x3d090;
                } else {
                    fee = raw_fee / 0xf4240 * 0xf4240;
                }
            }
            ((NewsObject *)&message)->set_value(13, fee);
            if (fee >= 0x7a120) {
                all_transfers->player_search->collect_person_interest(person, (LinkedList *)&list, 1, 1, 0);
                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                item = ((LinkedList *)&list)->next_item();
                if (item != 0) {
                    for (; item != 0; item = ((LinkedList *)&list)->next_item()) {
                        if (interested_count >= 30) {
                            break;
                        }
                        if (is_managed_by_human(&clubs[*(s32 *)(item + 4)], 0, 1, 0, 0) != 0) {
                            balance = (Finance3 *)finance_manager->get_club_finances(&clubs[*(s32 *)(item + 4)]);
                            if (balance == 0 || (double)balance->get_transfer_funds(0, 0, 0, 1, 0) < (double)fee * 1.1) {
                                continue;
                            }
                        }
                        club_index = *(s32 *)(item + 4);
                        if (club_index > -1) {
                            interested_clubs[interested_count++] = &clubs[club_index];
                        }
                    }
                } else {
                    interested_count = 0;
                }
                interest_total = interested_count;
                outer_index = 0;
                interest_total_2 = interest_total;
                interested_count_2 = interested_count;
                if (interest_total - 1 > 0) {
                    do {
                        inner_index = outer_index + 1;
                        if (inner_index < interested_count) {
                            inner_index_2 = inner_index;
                            interested_slot_address = (s32)&interested_clubs[outer_index];
                            count_3 = interest_total_2 - inner_index_2;
                            count_4 = (s32 *)&interested_clubs[inner_index_2];
                            do {
                                interested_club = *(s32 *)interested_slot_address;
                                compared_club = *count_4;
                                if (*(s16 *)(interested_club + 128) < *(s16 *)(compared_club + 128)) {
                                    *(s32 *)interested_slot_address = compared_club;
                                    *count_4 = interested_club;
                                }
                                count_4++;
                                count_3--;
                            } while (count_3 != 0);
                            interest_total_2 = interest_total;
                        }
                        outer_index = inner_index;
                    } while (inner_index < interest_total_2 - 1);
                    interested_count_2 = interested_count;
                    interest_total = interest_total_2;
                }
                interest_total_3 = interest_total;
                if (interested_count_2 >= 3) {
                    interest_total_3 = 3;
                }
                count = 15;
                ((NewsObject *)&message)->set_value(14, interest_total_3);
                count_2 = 0;
                while (1) {
                    listed_club_limit = interest_total;
                    if (interested_count >= 3) {
                        listed_club_limit = 3;
                    }
                    if (count_2 < listed_club_limit) {
                        if (count_2 == 1) {
                            if (interested_clubs[1] == interested_clubs[0]) {
                                ((NewsObject *)&message)->set_value((s8)(count - 2), 1);
                                break;
                            }
                        } else if (count_2 == 2) {
                            club_2 = interested_clubs[2];
                            if (club_2 == interested_clubs[0] || club_2 == interested_clubs[1]) {
                                ((NewsObject *)&message)->set_value((s8)(count - 3), 2);
                                break;
                            }
                        }
                        ((NewsObject *)&message)->set_value(count++, *(s32 *)interested_clubs[count_2]);
                        count_2++;
                    } else {
                        break;
                    }
                }
                ((NewsObject *)&message)->set_value(count, has_first_contract_flag_2 == 0);
                transfer_manager = all_transfers;
                if (transfer_manager != 0 && person->player != 0) {
                    found_count = transfer_manager->collect_clubs_for_person(person, 538, (u32)interested_clubs, 30);
                } else {
                    found_count = 0;
                }
                if (found_count > 0) {
                    left = found_count;
                    slot = interested_clubs;
                    do {
                        news_manager->send_to_club((char *)&message, *slot);
                        slot++;
                        left--;
                    } while (left != 0);
                }
            }
        }
    }
}

// fn_004d7770 plays alone
#include "game.h"
#pragma pack(1)
// Emulator: differs, but only with more than five clubs, for which neither function has room
void before() {}

void ContractManager::fill_unhappy_player_text(NewsObject *message, s32 with_reasons, CompText *comp_text)
{
    struct Frame {
        u8 unused[4];
        char text[20];
        u8 unused_2[44];
        char text_2[52];
        char text_3[120];
        char text_4[120];
        char out_text[120];
        char arguments[120];
        char arguments_2[120];
        char arguments_3[1252];
        char out[1024];
        u8 unused_3[12];
    } frame;
    char *other_common_name;
    Club *other_second_name;
    Club *other_first_name;
    char *person_common_name;
    Club *person_second_name;
    Club *person_first_name;
    s32 closing_wording_choice;
    Nation *nation;
    s8 next_value_index;
    s32 club_index = message->get_value(0);
    s32 person_index = message->get_value(1);
    person_first_name = (Club *)message->get_value(2);
    person_second_name = (Club *)message->get_value(3);
    person_common_name = (char *)message->get_value(4);
    s32 other_person_index = message->get_value(5);
    other_first_name = (Club *)message->get_value(6);
    other_second_name = (Club *)message->get_value(7);
    other_common_name = (char *)message->get_value(8);
    s32 reason_bits = message->get_value(9);
    s32 squad_status = message->get_value(10);
    s32 position_flags = message->get_value(11);
    s8 position_noun_gender = format_position_noun(position_flags, frame.out_text, 120, 1);
    s32 wording_variant = message->get_value(12);
    s8 index = 15;
    *(s32 *)&frame.text[12] = message->get_value(13);
    frame.text[16] = 15;
    s32 listed_club_count = message->get_value(14);
    if (listed_club_count > 0) {
        s32 wanted_club_number = 0;
        do {
            next_value_index = index + 1;
            s32 club_index_2 = message->get_value(index);
            ((s32 *)frame.text)[wanted_club_number] = (s32)&clubs[club_index_2];
            wanted_club_number = (s8)(index - 14);
            index = next_value_index;
        } while (wanted_club_number < listed_club_count);
        frame.text[16] = next_value_index;
    }
    s32 value_11 = message->get_value(*(s32 *)&frame.text[16]);
    *(s32 *)&frame.text[16] = value_11;
    format_name_by_indexes(person_first_name, person_second_name, person_common_name, frame.text_3, 120, 1, person_index);
    format_name_by_indexes(person_first_name, person_second_name, person_common_name, frame.arguments, 120, 5, person_index);
    format_name_by_indexes(other_first_name, other_second_name, other_common_name, frame.text_4, 120, 1, other_person_index);
    format_name_by_indexes(other_first_name, other_second_name, other_common_name, frame.arguments_2, 120, 5, other_person_index);
    Money money(*(s32 *)&frame.text[12]);
    format_money_amount(frame.text_2, 50, ((Cash *)&money)->get_converted_amount(6), 6);
    if (with_reasons != 0) {
        s8 reason_count = 0;
        *(s8 *)(u8 (*)[1024])(s32)frame.out = 0;
        *(s8 *)(u8 (*)[1252])(s32)frame.arguments_3 = 0;
        frame.arguments_3[250] = 0;
        frame.arguments_3[500] = 0;
        frame.arguments_3[750] = 0;
        frame.arguments_3[1000] = 0;
        if (value_11 != 0) {
            reason_count = 0;
            if ((s8)(reason_bits & 1) != 0) {
                format_text(frame.arguments_3, unhappy_player_text_text_1);
                reason_count = 1;
            }
            if ((s8)(reason_bits & 2) != 0) {
                if ((reason_bits & 0x1000000) != 0) {
                    format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_2);
                } else {
                    format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_3);
                }
                reason_count++;
            }
            if (reason_count < 5) {
                if ((reason_bits & 256) != 0) {
                    format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_4);
                    reason_count++;
                }
                if (reason_count < 5) {
                    if ((s8)(reason_bits & 16) != 0) {
                        s32 first_wording_choice = person_index % 3;
                        if (first_wording_choice == listed_club_count % 3) {
                            format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_5);
                        } else if (first_wording_choice == listed_club_count % 2) {
                            format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_6);
                        } else {
                            format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_7);
                        }
                        value_11 = *(s32 *)&frame.text[16];
                        reason_count++;
                    }
                    if (reason_count < 5) {
                        if ((s8)(reason_bits & 32) != 0) {
                            nation = clubs[club_index].nation;
                            if (nation != 0) {
                                format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_8, nation->name_gender, nation->name_gender, nation->name);
                                reason_count++;
                            }
                        }
                        if (reason_count < 5) {
                            if ((reason_bits & 0x4000) != 0) {
                                format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_9);
                                reason_count++;
                            }
                            if (reason_count < 5 && (reason_bits & 0x20000) != 0) {
                                format_text((char *)((u32)frame.arguments_3 + reason_count * 250), unhappy_player_text_text_10, persons[person_index].nation->short_name_gender, persons[person_index].nation->short_name_gender, (s32)persons[person_index].nation->short_name);
                                reason_count++;
                            }
                        }
                    }
                }
            }
            u32 reason_case = reason_count - 1;
            switch ((s32)reason_case) {
            case 0:
                format_text(frame.out, unhappy_player_text_text_11, frame.arguments_3);
                break;
            case 1:
                format_text(frame.out, unhappy_player_text_text_12, frame.arguments_3, &frame.arguments_3[250]);
                break;
            case 2:
                format_text(frame.out, unhappy_player_text_text_13, frame.arguments_3, &frame.arguments_3[250], &frame.arguments_3[500]);
                break;
            case 3:
                format_text(frame.out, unhappy_player_text_text_14, (u32)frame.arguments_3 + person_index % 2 * 250, (u32)&frame.arguments_3[500] + person_index % 2 * 250);
                break;
            case 4:
                closing_wording_choice = *(s32 *)&frame.text[12] % 3;
                switch (closing_wording_choice) {
                default:
                    format_text(frame.out, unhappy_player_text_text_15);
                    break;
                case 1:
                    format_text(frame.out, unhappy_player_text_text_16);
                    break;
                case 0:
                    format_text(frame.out, unhappy_player_text_text_17);
                    break;
                }
                break;
            }
        }
        if (wording_variant != 0) {
            if (listed_club_count != 0 && (*(s32 *)&frame.text[12] - reason_bits) % 2 != 0) {
                if (value_11 != 0) {
                    format_text(text_buffer, unhappy_player_text_text_18, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, *(s32 *)frame.text + 56, frame.text_2, clubs[club_index].name, frame.out_text, frame.text_3);
                } else {
                    format_text(text_buffer, unhappy_player_text_text_19, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, *(s32 *)frame.text + 56, frame.text_2, frame.text_3, clubs[club_index].name, frame.out_text, frame.text_4);
                }
                comp_text->set_text(text_buffer);
            } else {
                if (value_11 == 0) {
                    format_text(text_buffer, unhappy_player_text_text_20, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.text_4, frame.out_text, frame.text_3, frame.text_2);
                } else if (squad_status == 1) {
                    format_text(text_buffer, unhappy_player_text_text_21, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.text_4, frame.text_2, frame.text_3, frame.out_text);
                } else if (reason_count != 0) {
                    format_text(text_buffer, unhappy_player_text_text_22, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name, frame.text_4, frame.text_3, frame.arguments_2, frame.text_2, frame.out);
                } else if (reason_bits != 0) {
                    format_text(text_buffer, unhappy_player_text_text_23, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.text_4, frame.text_3, frame.arguments_2, frame.text_2, frame.out_text);
                } else {
                    format_text(text_buffer, unhappy_player_text_text_24, clubs[club_index].name_gender, clubs[club_index].name_gender, 100, clubs[club_index].name, frame.text_4, frame.text_3, frame.arguments_2, frame.text_2);
                }
                comp_text->set_text(text_buffer);
                if (listed_club_count == 1) {
                    format_text(text_buffer, unhappy_player_text_text_25, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s32 *)frame.text + 56, frame.arguments);
                    comp_text->append_text(text_buffer);
                } else if (listed_club_count >= 2) {
                    format_text(text_buffer, unhappy_player_text_text_26, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s32 *)frame.text + 56, *(s32 *)&frame.text[4] + 56);
                    comp_text->append_text(text_buffer);
                }
            }
        } else {
            if (reason_count != 0) {
                if (squad_status == 1) {
                    format_text(text_buffer, unhappy_player_text_text_27, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4, frame.arguments, frame.out);
                } else {
                    format_text(text_buffer, unhappy_player_text_text_28, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4, frame.arguments, frame.out);
                }
            } else if (squad_status == 1) {
                if (value_11 != 0) {
                    format_text(text_buffer, unhappy_player_text_text_29, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
                } else {
                    format_text(text_buffer, unhappy_player_text_text_30, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
                }
            } else if (value_11 != 0) {
                format_text(text_buffer, unhappy_player_text_text_31, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
            } else {
                format_text(text_buffer, unhappy_player_text_text_32, clubs[club_index].name_gender, clubs[club_index].name_gender, position_noun_gender, position_noun_gender, clubs[club_index].name, frame.out_text, frame.text_3, frame.text_4);
            }
            comp_text->set_text(text_buffer);
            if (listed_club_count == 1) {
                format_text(text_buffer, unhappy_player_text_text_33, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s32 *)frame.text + 56, frame.text_2);
                comp_text->append_text(text_buffer);
            } else if (listed_club_count == 2) {
                format_text(text_buffer, unhappy_player_text_text_34, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), frame.text_2, *(s32 *)frame.text + 56, *(s32 *)&frame.text[4] + 56);
                comp_text->append_text(text_buffer);
            } else if (listed_club_count == 3) {
                format_text(text_buffer, unhappy_player_text_text_35, *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)frame.text + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[4] + 82), *(s8 *)(*(s32 *)&frame.text[8] + 82), *(s8 *)(*(s32 *)&frame.text[8] + 82), frame.text_2, *(s32 *)frame.text + 56, *(s32 *)&frame.text[4] + 56, *(s32 *)&frame.text[8] + 56);
                comp_text->append_text(text_buffer);
            } else {
                if (*(s32 *)&frame.text[12] % 6 > 2) {
                    format_text(text_buffer, unhappy_player_text_text_36, frame.arguments_2, frame.text_2);
                } else {
                    format_text(text_buffer, unhappy_player_text_text_37, frame.arguments, frame.text_2);
                }
                comp_text->append_text(text_buffer);
            }
        }
    } else {
        s32 short_wording_choice = (reason_bits / 5 + wording_variant) * person_index % 4;
        switch (short_wording_choice) {
        default:
            format_text(text_buffer, unhappy_player_text_text_38, frame.arguments);
            break;
        case 2:
            if (value_11 != 0) {
                format_text(text_buffer, unhappy_player_text_text_39, 100, frame.arguments_2, frame.arguments);
                break;
            }
            format_text(text_buffer, unhappy_player_text_text_40, frame.arguments_2, frame.arguments);
            break;
        case 1:
            format_text(text_buffer, unhappy_player_text_text_41, clubs[club_index].name_gender, clubs[club_index].name_gender, frame.arguments, clubs[club_index].name);
            break;
        case 0:
            if (value_11 == 0 && person_index % 20 > 5) {
                format_text(text_buffer, unhappy_player_text_text_42, frame.arguments);
            } else {
                format_text(text_buffer, unhappy_player_text_text_43, frame.arguments);
            }
            break;
        }
        comp_text->set_text(text_buffer);
    }
    comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
    s32 person_offset = person_index * 110;
    if (matches_person_identity((Person *)(person_offset + (s32)persons), person_first_name, person_second_name, person_common_name, 0) != 0) {
        comp_text->add_replacement(frame.text_3, 2007, person_offset + (s32)persons);
        comp_text->add_replacement(frame.arguments, 2007, person_offset + (s32)persons);
    }
    s32 other_person_offset = other_person_index * 110;
    if (matches_person_identity((Person *)(other_person_offset + (s32)persons), other_first_name, other_second_name, other_common_name, 0) != 0) {
        comp_text->add_replacement(frame.text_4, 2007, other_person_offset + (s32)persons);
    }
    s8 replaced_club_count = 0;
    if (listed_club_count > 0) {
        s32 replaced_club_number = 0;
        do {
            s32 listed_club_address = ((s32 *)frame.text)[replaced_club_number];
            comp_text->add_replacement((char *)(listed_club_address + 4), 2005, listed_club_address);
            comp_text->add_replacement((char *)(listed_club_address + 56), 2005, listed_club_address);
            replaced_club_count++;
            replaced_club_number = replaced_club_count;
        } while (replaced_club_number < listed_club_count);
    }
}

// fn_004d8610 exact
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s8 post_transfer_interest_news(s32, s32);  // fn_004d71b0
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
inline s8 get68(s32 p) { return *(s8 *)(p + 68); }

s8 ContractManager::check_contract_request(StaffContracts *contract)
{
    s8 result;
    Person *club_exchange_offers;
    LinkedList *offers;
    LinkedList *is_player_listed_2;
    Person *person;
    Person *person_slot;
    Person *person_2;
    Player *player;
    Club *club;
    Nation *nation;
    Player *player_2;
    s8 mood;
    s8 flags;
    Club *club_2;
    if (contract == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(contract_manager_source, (char *)contract, (char *)contract, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2999);
            result = show_message(error_title, message_text, (s32)contract);
            left_button_down = (s32)contract;
        }
    } else {
        club = &clubs[(s32)contract->club_index];
        person_2 = persons;
        person_slot = &person_2[(s32)contract->person_id];
        person = person_slot;
        player = person_slot->player;
        result = (s32)player;
        if (player != 0) {
            club_2 = (Club *)((T *)news_manager)->does_club_have_human_manager((s32)club);
            if (club_2 == 0) {
                if ((s8)(contract->squad_status & 240) != 16) {
                    if ((double)(float)(s32)calculate_asking_price(club, club_2, person, club_2, 1, 1) < (float)((T *)this)->calculate_player_value((s32)person, (s32)club, 0, -1, 0) * 1.5) {
                        flags = contract->flags;
                        if ((s8)(flags & 2) != 0) {
                            contract->flags = flags & 253;
                        }
                        contract->flags = contract->flags | 8;
                        adjust_player_morale(person, 12, 0);
                        all_transfers->player_search->alert_clubs_to_player(person, 1);
                        result = ((T *)this)->post_transfer_interest_news((s32)person, (s32)club);
                        return result;
                    }
                }
                if (random_below(get68((s32)contract) + person->loyalty * 20 + 100) < random_below(50)) {
                    contract->add_complaint(0x10000, 0);
                }
                adjust_player_morale(person, -12, 0);
                result = person->loyalty * 5 + 56;
                mood = contract->mood;
                if (mood + result > 100) {
                    contract->mood = 100;
                } else if (mood + result < -100) {
                    contract->mood = -100;
                } else {
                    contract->mood = mood + result;
                }
            } else {
                is_player_listed_2 = (LinkedList *)all_transfers->is_player_listed(person);
                result = (s32)is_player_listed_2;
                if (is_player_listed_2 == 0) {
                    offers = (LinkedList *)all_transfers->find_offers_for_player(person, is_player_listed_2, is_player_listed_2);
                    result = (s32)offers;
                    if (offers == 0) {
                        club_exchange_offers = (Person *)all_transfers->find_club_exchange_offers(person, offers);
                        result = (s32)club_exchange_offers;
                        if (club_exchange_offers == 0) {
                            Message message(3007, (s32)club_exchange_offers);
                            ((NewsObject *)&message)->set_value(0, club->id);
                            ((NewsObject *)&message)->set_value(2, person->id);
                            ((NewsObject *)&message)->set_value(3, person->first_name->id);
                            ((NewsObject *)&message)->set_value(4, person->second_name->id);
                            ((NewsObject *)&message)->set_value(5, person->common_name->id);
                            ((NewsObject *)&message)->set_value(6, contract->complaint_flags);
                            ((NewsObject *)&message)->set_value(7, 0);
                            ((NewsObject *)&message)->set_value(8, 0);
                            if ((random_below(person->loyalty) == 0 || random_below(person->professionalism) == 0) && (player_2 = person->player) != 0 && player_2->world_reputation > 0x128e) {
                                ((NewsObject *)&message)->set_value(9, 1);
                            } else {
                                ((NewsObject *)&message)->set_value(9, 0);
                            }
                            nation = person->nation;
                            if (nation != 0) {
                                ((NewsObject *)&message)->set_value(10, nation->id);
                            } else {
                                ((NewsObject *)&message)->set_value(10, -1);
                            }
                            if (*(s8 *)&person->age > 32) {
                                ((NewsObject *)&message)->set_value(11, 1);
                            } else {
                                ((NewsObject *)&message)->set_value(11, 0);
                            }
                            ((NewsObject *)&message)->set_value(12, contract->get_concerns());
                            result = (s32)news_manager->send_to_club((char *)&message, club);
                        }
                    }
                }
            }
        }
    }
    return result;
}

// fn_004d8990 plays
char *ContractManager::fill_move_request_text(NewsObject *message, s32 with_reasons, CompText *comp_text)
{
    u8 whole_frame[2880];
    ContractManager *self = this;
    char *short_identity_match;
    char *identity_match;
    char *name_id;
    Club *club_2;
    Club *club;
    Club *clubs_base_reminder;
    Club *clubs_base_wanted;
    Nation *nation;
    s32 club_index = message->get_value(0);
    s32 person_index = message->get_value(2);
    club = (Club *)message->get_value(3);
    club_2 = (Club *)message->get_value(4);
    name_id = (char *)message->get_value(5);
    s32 reason_bits = message->get_value(6);
    s32 flag_extra = message->get_value(7);
    s32 decision = message->get_value(8);
    s8 alternate_wording = message->get_value(9);
    s32 nation_id = message->get_value(10);
    s8 names_nation = message->get_value(11);
    s8 reason_flags = message->get_value(12);
    if (with_reasons != 0) {
        s32 first_reason_count = 0;
        s32 first_reason_bit = reason_bits & 1;
        *(s8 *)*(u8 (*)[1024])(s32)&whole_frame[1856] = 0;
        *(s8 *)*(u8 (*)[250])(s32)&whole_frame[304] = 0;
        *(s8 *)*(u8 (*)[250])(s32)&whole_frame[554] = 0;
        *(s8 *)*(u8 (*)[752])(s32)&whole_frame[804] = 0;
        *(s8 *)(*(u8 (*)[752])(s32)&whole_frame[804] + 250) = 0;
        *(s8 *)(*(u8 (*)[752])(s32)&whole_frame[804] + 500) = 0;
        if (first_reason_bit != 0) {
            format_text((char *)(u32)*(u8 (*)[250])(s32)&whole_frame[304], unhappy_player_text_text_1);
            first_reason_count = 1;
        }
        s8 reason_count = first_reason_count;
        if ((s8)(reason_bits & 2) != 0) {
            if (alternate_wording != 0) {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + (s8)first_reason_count * 250), move_request_text_text_1);
            } else if ((reason_bits & 0x1000000) != 0) {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + (s8)first_reason_count * 250), unhappy_player_text_text_2);
            } else {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + (s8)first_reason_count * 250), unhappy_player_text_text_3);
            }
            reason_count = first_reason_count + 1;
        }
        if (reason_count < 5) {
            if ((s8)(reason_bits & 4) != 0) {
                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_2);
                reason_count++;
            }
            if (reason_count < 5) {
                if ((reason_bits & 256) != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), unhappy_player_text_text_4);
                    reason_count++;
                }
                if (reason_count < 5) {
                    if ((s8)(reason_bits & 8) != 0) {
                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_3);
                        reason_count++;
                    }
                    if (reason_count < 5 && (s8)(reason_bits & 16) != 0) {
                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), unhappy_player_text_text_5);
                        reason_count++;
                    }
                }
            }
        }
        s32 club_offset = club_index * 581;
        if (((Club *)(club_offset + (s32)clubs))->reputation < 0x1a5e) {
            if (reason_count < 5) {
                if ((reason_bits & 0x20000000) != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_4);
                    reason_count++;
                }
            }
        }
        if (reason_count < 5) {
            if ((s8)(reason_bits & 32) != 0) {
                nation = (Nation *)(s32)((Club *)(club_offset + (s32)clubs))->nation;
                if (nation != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_5, nation->name_gender, nation->name_gender, (s32)nation->name);
                    reason_count++;
                }
            }
            if (reason_count < 5) {
                if ((s8)(reason_bits & 64) != 0) {
                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_6);
                    reason_count++;
                }
                if (reason_count < 5) {
                    if ((s8)(reason_bits & 128) != 0) {
                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_7);
                        reason_count++;
                    }
                    if (reason_count < 5) {
                        if ((reason_bits & 512) != 0) {
                            format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_8);
                            reason_count++;
                        }
                        if (reason_count < 5) {
                            if ((reason_bits & 0x4000) != 0) {
                                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_9);
                                reason_count++;
                            }
                            if (reason_count < 5) {
                                if ((reason_bits & 1024) != 0) {
                                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_10);
                                    reason_count++;
                                }
                                if (reason_count < 5) {
                                    s32 reason_bit_2048 = reason_bits & 2048;
                                    if (reason_bit_2048 != 0) {
                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_11);
                                        reason_count++;
                                    }
                                    if (reason_count < 5) {
                                        if ((reason_bits & 0x2000) != 0) {
                                            format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_12);
                                            reason_count++;
                                        }
                                        if (reason_count < 5) {
                                            if (reason_bit_2048 != 0) {
                                                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_13);
                                                reason_count++;
                                            }
                                            if (reason_count < 5) {
                                                if ((reason_bits & 0x20000) != 0) {
                                                    if (names_nation != 0 && nation_id != -1) {
                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_14, nations[nation_id].short_name_gender, nations[nation_id].short_name_gender, (s32)nations[nation_id].short_name);
                                                    } else {
                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_15);
                                                    }
                                                    reason_count++;
                                                }
                                                if (reason_count < 5) {
                                                    if ((reason_bits & 0x400000) != 0) {
                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_16);
                                                        reason_count++;
                                                    }
                                                    if (reason_count < 5) {
                                                        if ((reason_bits & 0x2000000) != 0) {
                                                            format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_17);
                                                            reason_count++;
                                                        }
                                                        if (reason_count < 5) {
                                                            if ((reason_bits & 0x4000000) != 0) {
                                                                format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_18);
                                                                reason_count++;
                                                            }
                                                            if (reason_count < 5) {
                                                                if ((reason_bits & 0x200000) != 0) {
                                                                    format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_19);
                                                                    reason_count++;
                                                                }
                                                                if (reason_count < 5) {
                                                                    if ((reason_bits & 0x40000) != 0 && first_reason_bit == 0) {
                                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_20);
                                                                        reason_count++;
                                                                    }
                                                                    if (reason_count < 5 && (s8)(reason_flags & 128) != 0) {
                                                                        format_text((char *)((u32)*(u8 (*)[250])(s32)&whole_frame[304] + reason_count * 250), move_request_text_text_21);
                                                                        reason_count++;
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
                    }
                }
            }
        }
        u32 reason_index = reason_count - 1;
        switch ((s32)reason_index) {
        case 0:
            print_to_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], string_format, (u32)*(u8 (*)[250])(s32)&whole_frame[304]);
            break;
        case 1:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], refusal_reason_format, (u32)*(u8 (*)[250])(s32)&whole_frame[304], (u32)*(u8 (*)[250])(s32)&whole_frame[554]);
            break;
        case 2:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], move_request_text_text_22, (u32)*(u8 (*)[250])(s32)&whole_frame[304], (u32)*(u8 (*)[250])(s32)&whole_frame[554], (u32)*(u8 (*)[752])(s32)&whole_frame[804]);
            break;
        case 3:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], move_request_text_text_23, (u32)*(u8 (*)[250])(s32)&whole_frame[304] + person_index % 2 * 250, (u32)*(u8 (*)[752])(s32)&whole_frame[804] + person_index % 2 * 250);
            break;
        case 4:
            format_text((char *)(u32)*(u8 (*)[1024])(s32)&whole_frame[1856], move_request_text_text_24);
            break;
        }
        {
            format_name_by_indexes(club, club_2, name_id, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[4], 300, 1, person_index);
            format_name_by_indexes(club, club_2, name_id, (char *)(u32)*(u8 (*)[300])(s32)&whole_frame[1556], 300, 5, person_index);
            if (reason_count != 0) {
                if (reason_count > person_index % 3 + 2) {
                    if (alternate_wording != 0 && (reason_bits - person_index) % 3 != 0) {
                        clubs_base_wanted = clubs;
                        s32 wanted_name_gender = ((Club *)(club_offset + (s32)clubs_base_wanted))->name_gender;
                        if (reason_count < 4) {
                            format_text(text_buffer, move_request_text_text_25, 100, wanted_name_gender, wanted_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_base_wanted->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                        } else {
                            format_text(text_buffer, move_request_text_text_26, 100, wanted_name_gender, wanted_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_base_wanted->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556]);
                        }
                    } else {
                        format_text(text_buffer, move_request_text_text_27, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs->name[club_offset], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                    }
                } else if (alternate_wording != 0 && (reason_bits - person_index) % 3 == 0) {
                    clubs_base_reminder = clubs;
                    s32 reminder_name_gender = ((Club *)(club_offset + (s32)clubs_base_reminder))->name_gender;
                    if (reason_count < 4) {
                        format_text(text_buffer, move_request_text_text_28, 100, reminder_name_gender, reminder_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_base_reminder->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                    } else {
                        format_text(text_buffer, move_request_text_text_29, 100, reminder_name_gender, reminder_name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs_base_reminder->name[club_offset], (u32)*(u8 (*)[300])(s32)&whole_frame[1556]);
                    }
                } else {
                    format_text(text_buffer, move_request_text_text_30, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs->name[club_offset], (u32)*(u8 (*)[1024])(s32)&whole_frame[1856]);
                }
            } else {
                format_text(text_buffer, move_request_text_text_31, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, (u32)*(u8 (*)[300])(s32)&whole_frame[4], &clubs->name[club_offset]);
            }
            comp_text->set_text(text_buffer);
            if (flag_extra != 0) {
                if (decision == 1) {
                    format_text(text_buffer, move_request_text_text_32);
                } else {
                    format_text(text_buffer, move_request_text_text_33);
                }
                comp_text->append_text(text_buffer);
            }
            comp_text->add_replacement(&clubs->name[club_offset], 2005, club_offset + (s32)clubs);
            s32 person_offset = person_index * 110;
            identity_match = (char *)matches_person_identity((Person *)(person_offset + (s32)persons), club, club_2, name_id, 0);
            if (identity_match != 0) {
                return comp_text->add_replacement((char *)(u32)*(u8 (*)[300])(s32)&whole_frame[4], 2007, person_offset + (s32)persons);
            }
        }
        return identity_match;
    }
    {
        char name_text[300];
        format_name_by_indexes(club, club_2, name_id, name_text, 300, 5, person_index);
        format_text(text_buffer, move_request_text_text_34, name_text);
        comp_text->set_text(text_buffer);
        s32 person_record_offset = person_index * 110;
        short_identity_match = (char *)matches_person_identity((Person *)(person_record_offset + (s32)persons), club, club_2, name_id, 0);
        if (short_identity_match != 0) {
            return comp_text->add_replacement(name_text, 2007, person_record_offset + (s32)persons);
        }
    }
    return short_identity_match;
}

// fn_004d9460 plays
struct T {

};
void before() {}

void ContractManager::post_contract_status_news(StaffContracts *contract, s32 kind)
{
    Club *club;
    Person *person;
    if (contract == 0) {
        REPORT_ERROR(contract_manager_source, 0x2ba6);
    } else {
        Message message(3008, 0);
        club = &clubs[(s32)contract->club_index];
        person = &persons[(s32)contract->person_id];
        ((NewsObject *)&message)->set_value(0, club->id);
        ((NewsObject *)&message)->set_value(2, person->id);
        ((NewsObject *)&message)->set_value(3, person->first_name->id);
        ((NewsObject *)&message)->set_value(4, person->second_name->id);
        ((NewsObject *)&message)->set_value(5, person->common_name->id);
        ((NewsObject *)&message)->set_value(6, kind);
        ((NewsObject *)&message)->set_value(7, contract->consecutive_matches_played > 1);
        news_manager->send_to_club((char *)&message, club);
    }
}

// fn_004d95e0 exact
#pragma pack(push, 1)
struct R { u8 p[581]; };
#pragma pack(pop)

void ContractManager::fill_renewal_news_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char *name_id;
    Club *club_2;
    Club *club;
    s32 club_offset;
    s32 club_index = message->get_value(0);
    s32 person_index = message->get_value(2);
    club = (Club *)message->get_value(3);
    club_2 = (Club *)message->get_value(4);
    name_id = (char *)message->get_value(5);
    s32 flags = message->get_value(6);
    s32 flag = message->get_value(7);
    if (is_signed != 0) {
        {
            char name_text[300];
            format_name_by_indexes(club, club_2, name_id, name_text, 300, 1, person_index);
            if ((s8)(flags & 1) != 0) {
                club_offset = club_index * 581;
                format_text(text_buffer, renewal_news_text_text_1, *(s8 *)((s32)&((R *)clubs)[club_index] + 55), *(s8 *)((s32)&((R *)clubs)[club_index] + 55), *(s8 *)((s32)&((R *)clubs)[club_index] + 55), *(s8 *)((s32)&((R *)clubs)[club_index] + 55), name_text, (s32)&((R *)clubs)[club_index] + 4, (s32)&((R *)clubs)[club_index] + 4);
            } else {
                if ((s8)(flags & 20) != 0 && flag != 0) {
                    club_offset = club_index * 581;
                    format_text(text_buffer, renewal_news_text_text_2, *(s8 *)((s32)&((R *)clubs)[club_index] + 55), *(s8 *)((s32)&((R *)clubs)[club_index] + 55), name_text, (s32)&((R *)clubs)[club_index] + 4);
                } else {
                    club_offset = club_index * 581;
                    format_text(text_buffer, renewal_news_text_text_3, *(s8 *)((s32)&((R *)clubs)[club_index] + 55), *(s8 *)((s32)&((R *)clubs)[club_index] + 55), name_text, (s32)&((R *)clubs)[club_index] + 4);
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement((char *)((s32)&((R *)clubs)[club_index] + 4), 2005, (s32)&((R *)clubs)[club_index]);
            if (matches_person_identity(&persons[person_index], club, club_2, name_id, 0) != 0) {
                comp_text->add_replacement(name_text, 2007, (s32)&persons[person_index]);
                return;
            }
        }
    } else {
        {
            char name_text_2[300];
            format_name_by_indexes(club, club_2, name_id, name_text_2, 300, 5, person_index);
            format_text(text_buffer, renewal_news_text_text_4, name_text_2);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], club, club_2, name_id, 0) != 0) {
                comp_text->add_replacement(name_text_2, 2007, (s32)&persons[person_index]);
            }
        }
    }
}

// fn_004d9840 exact
struct Bits0_6 {
    u8 field : 6;
};
inline s32 is_five(u8 *p) { s32 r = ((Bits0_6 *)(p + 53))->field == 5; return r; }

void ContractManager::post_no_contract_news(StaffContracts *contract)
{
    Club *club;
    Person *person;
    Person *found_contract_2;
    LinkedList *offers;
    LinkedList *is_player_listed_2;
    if (contract == 0) {
        REPORT_ERROR(contract_manager_source, 0x2c36);
    } else {
        club = &clubs[(s32)contract->club_index];
        person = &persons[(s32)contract->person_id];
        is_player_listed_2 = (LinkedList *)all_transfers->is_player_listed(person);
        if (is_player_listed_2 == 0) {
            offers = (LinkedList *)all_transfers->find_offers_for_player(person, is_player_listed_2, is_player_listed_2);
            if (offers == 0) {
                found_contract_2 = (Person *)all_transfers->find_club_exchange_offers(person, offers);
                if (found_contract_2 == 0) {
                    if (person != 0) {
                        s32 person_index = person->id;
                        if (person_index >= person_count) {
                            found_contract_2 = 0;
                        } else {
                            Row79_444 *contract_index = ((PersonContractIndex *)person_contract_index)[person_index].first_contract;
                            if ((s32)contract_index < 0) {
                                found_contract_2 = 0;
                            } else {
                                found_contract_2 = (Person *)&contract_manager_2->contracts[(s32)contract_index];
                            }
                        }
                    }
                    found_contract = (PersonContract *)found_contract_2;
                    if (found_contract_2 == 0 || !is_five((u8 *)found_contract_2)) {
                        Message message(3009, 0);
                        ((NewsObject *)&message)->set_value(0, club->id);
                        ((NewsObject *)&message)->set_value(2, person->id);
                        ((NewsObject *)&message)->set_value(3, person->first_name->id);
                        ((NewsObject *)&message)->set_value(4, person->second_name->id);
                        ((NewsObject *)&message)->set_value(5, person->common_name->id);
                        ((NewsObject *)&message)->set_value(6, 0);
                        ((NewsObject *)&message)->set_value(7, 0);
                        ((NewsObject *)&message)->set_value(8, contract->flags);
                        ((NewsObject *)&message)->set_value(9, contract->flags);
                        ((NewsObject *)&message)->set_value(10, 0);
                        ((NewsObject *)&message)->set_value(11, *(s8 *)&person->age);
                        news_manager->send_to_club((char *)&message, club);
                    }
                }
            }
        }
    }
}

// fn_004d9a90 plays
inline void format_playing_time(s32 status)
{
    switch (status - 1) {
    case 0:
        format_text(text_buffer, g_009adbd8);
        break;
    case 1:
        format_text(text_buffer, g_009adb9c);
        break;
    case 2:
        format_text(text_buffer, g_009adb58);
        break;
    case 3:
        format_text(text_buffer, g_009adb24);
        break;
    case 4:
        format_text(text_buffer, g_009adad8);
        break;
    case 5:
        format_text(text_buffer, g_009ada90);
        break;
    case 6:
        format_text(text_buffer, g_009ada5c);
        break;
    }
}

char *ContractManager::fill_playing_time_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char *result;
    char *result_2;
    char *name_id;
    Club *club_2;
    Club *club;
    s32 club_index = message->get_value(0);
    s32 person_index = message->get_value(2);
    club = (Club *)message->get_value(3);
    club_2 = (Club *)message->get_value(4);
    name_id = (char *)message->get_value(5);
    s32 has_status_change = message->get_value(6);
    s32 status = message->get_value(7);
    s32 old_flags = message->get_value(8);
    s32 new_flags = message->get_value(9);
    s32 has_reaction = message->get_value(10);
    message->get_value(11);
    {
        char name_text[300];
        if (is_signed != 0) {
            {
                format_name_by_indexes(club, club_2, name_id, name_text, 300, 1, person_index);
                format_text(text_buffer, playing_time_text_text_1, name_text);
            }
            comp_text->set_text(text_buffer);
            if (has_status_change != 0 && new_flags != -1) {
                if (old_flags != new_flags) {
                    if ((s8)(new_flags & 2) != 0) {
                        u32 status_index_4 = status - 1;
                        switch ((s32)status_index_4) {
                        case 0:
                            format_text(text_buffer, playing_time_text_text_2);
                            break;
                        case 1:
                            format_text(text_buffer, playing_time_text_text_3);
                            break;
                        case 2:
                            format_text(text_buffer, playing_time_text_text_4);
                            break;
                        case 3:
                            format_text(text_buffer, playing_time_text_text_5);
                            break;
                        case 4:
                            format_text(text_buffer, playing_time_text_text_6);
                            break;
                        case 5:
                            format_text(text_buffer, playing_time_text_text_7);
                            break;
                        case 6:
                            format_text(text_buffer, playing_time_text_text_8);
                            break;
                        }
                    } else if ((s8)(new_flags & 1) != 0) {
                        u32 status_index_3 = status - 1;
                        switch ((s32)status_index_3) {
                        case 0:
                            format_text(text_buffer, playing_time_text_text_9);
                            break;
                        case 1:
                            format_text(text_buffer, playing_time_text_text_10);
                            break;
                        case 2:
                            format_text(text_buffer, playing_time_text_text_11);
                            break;
                        case 3:
                            format_text(text_buffer, playing_time_text_text_12);
                            break;
                        case 4:
                            format_text(text_buffer, playing_time_text_text_13);
                            break;
                        case 5:
                            format_text(text_buffer, playing_time_text_text_14);
                            break;
                        case 6:
                            format_text(text_buffer, playing_time_text_text_15);
                            break;
                        }
                    } else if ((s8)(old_flags & 1) != 0) {
                        u32 status_index_2 = status - 1;
                        switch ((s32)status_index_2) {
                        case 0:
                            format_text(text_buffer, playing_time_text_text_16);
                            break;
                        case 1:
                            format_text(text_buffer, playing_time_text_text_17);
                            break;
                        case 2:
                            format_text(text_buffer, playing_time_text_text_18);
                            break;
                        case 3:
                            format_text(text_buffer, playing_time_text_text_19);
                            break;
                        case 4:
                            format_text(text_buffer, playing_time_text_text_20);
                            break;
                        case 5:
                            format_text(text_buffer, playing_time_text_text_21);
                            break;
                        case 6:
                            format_text(text_buffer, playing_time_text_text_22);
                            break;
                        }
                    } else if ((s8)(old_flags & 2) != 0) {
                        u32 status_index = status - 1;
                        switch ((s32)status_index) {
                        case 0:
                            format_text(text_buffer, playing_time_text_text_23);
                            break;
                        case 1:
                            format_text(text_buffer, playing_time_text_text_24);
                            break;
                        case 2:
                            format_text(text_buffer, playing_time_text_text_25);
                            break;
                        case 3:
                            format_text(text_buffer, playing_time_text_text_26);
                            break;
                        case 4:
                            format_text(text_buffer, playing_time_text_text_27);
                            break;
                        case 5:
                            format_text(text_buffer, playing_time_text_text_28);
                            break;
                        case 6:
                            format_text(text_buffer, playing_time_text_text_29);
                            break;
                        }
                    } else {
                        format_playing_time(status);
                    }
                } else {
                    format_playing_time(status);
                }
                comp_text->append_text(text_buffer);
                if (has_reaction != 0) {
                    if ((s8)(new_flags & 1) != 0) {
                        format_text(text_buffer, playing_time_text_text_30);
                    } else if (status == 1) {
                        format_text(text_buffer, playing_time_text_text_31);
                    } else if (status != 3 && status != 2) {
                        format_text(text_buffer, playing_time_text_text_32);
                    } else {
                        format_text(text_buffer, playing_time_text_text_33);
                    }
                    comp_text->append_text(text_buffer);
                }
            }
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            result_2 = (char *)matches_person_identity(&persons[person_index], club, club_2, name_id, 0);
            if (result_2 == 0) {
                return result_2;
            }
        } else {
            {
                format_name_by_indexes(club, club_2, name_id, name_text, 300, 5, person_index);
                format_text(text_buffer, playing_time_text_text_34, name_text);
            }
            comp_text->set_text(text_buffer);
            result = (char *)matches_person_identity(&persons[person_index], club, club_2, name_id, 0);
            if (result == 0) {
                return result;
            }
        }
        {
            return comp_text->add_replacement(name_text, 2007, (s32)&persons[person_index]);
        }
    }
}

// fn_004d9f80 exact
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};

void ContractManager::post_contract_terms_news(StaffContracts *contract)
{
    Club *club;
    Player *player;
    Person *person;
    Person *club_exchange_offers;
    LinkedList *offers;
    LinkedList *is_player_listed_2;
    if (contract == 0) {
        REPORT_ERROR(contract_manager_source, 0x2d91);
    } else {
        club = &clubs[(s32)contract->club_index];
        person = &persons[(s32)contract->person_id];
        is_player_listed_2 = (LinkedList *)all_transfers->is_player_listed(person);
        if (is_player_listed_2 == 0) {
            offers = (LinkedList *)all_transfers->find_offers_for_player(person, is_player_listed_2, is_player_listed_2);
            if (offers == 0) {
                club_exchange_offers = (Person *)all_transfers->find_club_exchange_offers(person, offers);
                if (club_exchange_offers == 0) {
                    Message message(3010, (s32)club_exchange_offers);
                    ((NewsObject *)&message)->set_value(0, club->id);
                    ((NewsObject *)&message)->set_value(2, person->id);
                    ((NewsObject *)&message)->set_value(3, person->first_name->id);
                    ((NewsObject *)&message)->set_value(4, person->second_name->id);
                    ((NewsObject *)&message)->set_value(5, person->common_name->id);
                    ((NewsObject *)&message)->set_value(6, (s8)((Bits4_4 *)&contract->squad_status)->field);
                    ((NewsObject *)&message)->set_value(7, 0);
                    ((NewsObject *)&message)->set_value(8, contract->expiry_date);
                    ((NewsObject *)&message)->set_value(9, contract->expiry_year);
                    ((NewsObject *)&message)->set_value(10, contract->wage);
                    if (person->loyalty < 10 && person->professionalism < 5 && (player = person->player) != 0 && player->world_reputation > 0x128e) {
                        ((NewsObject *)&message)->set_value(11, 1);
                    } else {
                        ((NewsObject *)&message)->set_value(11, 0);
                    }
                    news_manager->send_to_club((char *)&message, club);
                }
            }
        }
    }
}

// fn_004da190 exact
void ContractManager::fill_contract_wish_text(NewsObject2 *message, s32 is_signed, CompText *comp_text)
{
    char text[300];
    s32 club = ((NewsObject *)message)->get_value(0);
    s32 person = ((NewsObject *)message)->get_value(2);
    Club *first = (Club *)((NewsObject *)message)->get_value(3);
    Club *second = (Club *)((NewsObject *)message)->get_value(4);
    char *third = (char *)((NewsObject *)message)->get_value(5);
    s32 kind = ((NewsObject *)message)->get_value(6);
    s8 old = ((NewsObject *)message)->get_value(7);
    s8 free = ((NewsObject *)message)->get_value(11);
    if (is_signed != 0) {
        if (old == 0) {
            Date date(((NewsObject *)message)->get_value(8), ((NewsObject *)message)->get_value(9));
            s32 number = ((NewsObject *)message)->get_value(10);
            s32 row = (s32)&persons[person];
            s32 id;
            StaffContracts *entry = 0;
            if (row != 0 && (id = *(s32 *)row) < person_count && (s32)((PersonContractIndex *)person_contract_index)[id].first_contract >= 0) {
                entry = (StaffContracts *)&contract_manager_2->contracts[(s32)((PersonContractIndex *)person_contract_index)[id].first_contract];
            }
            if (entry != 0 && entry->wage == number && date.year == (s16)entry->expiry_year && date.day == entry->expiry_date) {
                s32 *item = 0;
                if (this->offer_list != 0) {
                    this->offer_list->current_node = this->offer_list->head_node;
                    item = (s32 *)this->offer_list->next_item();
                    while (item != 0) {
                        if (*item == id && item[1] == club) {
                            break;
                        }
                        item = (s32 *)this->offer_list->next_item();
                    }
                }
                if (item != 0) {
                    s32 about = message->news_id;
                    Person *manager = (Person *)page_managers[current_page].manager;
                    news_manager->set_news_value(manager, about, 7, 1, message);
                }
            } else {
                s32 about = message->news_id;
                Person *manager = (Person *)page_managers[current_page].manager;
                news_manager->set_news_value(manager, about, 7, 1, message);
            }
        }
        format_name_by_indexes(first, second, third, text, 300, 1, person);
        if (free != 0) {
            switch (kind) {
            default:
                format_text(text_buffer, contract_wish_text_text_1, 100, text);
                break;
            case 3:
                format_text(text_buffer, contract_wish_text_text_2, 100, text);
                break;
            case 2:
                format_text(text_buffer, contract_wish_text_text_3, 100, text);
                break;
            case 1:
                format_text(text_buffer, contract_wish_text_text_4, 100, text);
                break;
            }
        } else {
            switch (kind) {
            default:
                format_text(text_buffer, contract_wish_text_text_5, text);
                break;
            case 3:
                format_text(text_buffer, contract_wish_text_text_6, text);
                break;
            case 2:
                format_text(text_buffer, contract_wish_text_text_7, text);
                break;
            case 1:
                format_text(text_buffer, contract_wish_text_text_8, text);
                break;
            }
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club].name, 2005, (s32)&clubs[club]);
        if (matches_person_identity(&persons[person], first, second, third, 0) != 0) {
            comp_text->add_replacement(text, 2007, (s32)&persons[person]);
        }
    } else {
        format_name_by_indexes(first, second, third, text, 300, 5, person);
        format_text(text_buffer, contract_wish_text_text_9, text);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person], first, second, third, 0) != 0) {
            comp_text->add_replacement(text, 2007, (s32)&persons[person]);
        }
    }
}

// fn_004da590 plays
struct T {

};
void before() {}

void ContractManager::post_contract_wish_news(Person *person, s8 kind, s32 flag)
{
    ContractManager *self = this;
    s32 item;
    s32 club;
    Club *contract_club;
    Person *person_2;
    Row79_444 *first_contract_index;
    s32 person_id;
    char *person_contract_index_2;
    s32 item_2;
    Club *club_2;
    Club *club_3;
    s32 club_4;
    s32 club_address_step;
    Nation *nation;
    Nation *nation_2;
    Club *club_5;
    Nation *nation_3;
    Player *player;
    Row79_444 *first_contract_index_2;
    s32 person_id_2;
    s32 person_count_2;
    Club *club_6;
    Person *person_3;
    Row79_444 *first_contract_index_3;
    s32 person_count_3;
    Person *person_4;
    Row79_444 *first_contract_index_4;
    s32 person_count_4;
    if (person == 0) {
        person_4 = 0;
    } else {
        person_count_4 = person->id;
        if (person_count_4 >= person_count) {
            person_4 = 0;
        } else {
            first_contract_index_4 = ((PersonContractIndex *)person_contract_index)[person_count_4].first_contract;
            if ((s32)first_contract_index_4 < 0) {
                person_4 = 0;
            } else {
                person_4 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index_4];
            }
        }
    }
    found_contract = (PersonContract *)person_4;
    if (person_4 != 0 && &clubs[(s32)person_4->first_name] != 0) {
        List out;
        Message news(3001, 0);
        if (person == 0) {
            person_3 = 0;
        } else {
            person_count_3 = person->id;
            if (person_count_3 >= person_count) {
                person_3 = 0;
            } else {
                first_contract_index_3 = ((PersonContractIndex *)person_contract_index)[person_count_3].first_contract;
                if ((s32)first_contract_index_3 < 0) {
                    person_3 = 0;
                } else {
                    person_3 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index_3];
                }
            }
        }
        found_contract = (PersonContract *)person_3;
        if (person_3 != 0) {
            club_6 = &clubs[(s32)person_3->first_name];
        } else {
            club_6 = 0;
        }
        ((NewsObject *)&news)->set_value(0, club_6->id);
        ((NewsObject *)&news)->set_value(2, person->id);
        ((NewsObject *)&news)->set_value(3, person->first_name->id);
        ((NewsObject *)&news)->set_value(4, person->second_name->id);
        ((NewsObject *)&news)->set_value(5, person->common_name->id);
        ((NewsObject *)&news)->set_value(6, kind);
        person_count_2 = person_count;
        person_contract_index_2 = person_contract_index;
        if (person == 0) {
            person_2 = 0;
        } else {
            person_id = person->id;
            if (person_id >= person_count_2) {
                person_2 = 0;
            } else {
                first_contract_index = ((PersonContractIndex *)person_contract_index_2)[person_id].first_contract;
                if ((s32)first_contract_index < 0) {
                    person_2 = 0;
                } else {
                    person_2 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index];
                }
            }
        }
        found_contract = (PersonContract *)person_2;
        if (person_2 != 0) {
            contract_club = &clubs[(s32)person_2->first_name];
        } else {
            contract_club = 0;
        }
        if (kind == 6) {
            if (person == 0) {
                ((NewsObject *)&news)->set_value(7, *(s32 *)4);
            } else {
                person_id_2 = person->id;
                if (person_id_2 >= person_count_2) {
                    ((NewsObject *)&news)->set_value(7, *(s32 *)4);
                } else {
                    first_contract_index_2 = ((PersonContractIndex *)person_contract_index_2)[person_id_2].first_contract;
                    if ((s32)first_contract_index_2 < 0) {
                        ((NewsObject *)&news)->set_value(7, *(s32 *)4);
                    } else {
                        ((NewsObject *)&news)->set_value(7, self->contracts[(s32)first_contract_index_2].club_id);
                    }
                }
            }
        } else {
            ((NewsObject *)&news)->set_value(7, -1);
        }
        ((NewsObject *)&news)->set_value(8, flag);
        player = flag != 0 ? person->player : 0;
        if (player != 0 && player->world_reputation > 0x1b58) {
            news_manager->send_to_all((char *)&news);
        } else if (player != 0 && player->current_reputation > 0x1b58) {
            news_manager->send_to_nation((char *)&news, person->nation);
            nation_3 = contract_club->nation;
            if (person->nation != nation_3) {
                news_manager->send_to_nation((char *)&news, nation_3);
            }
            club_5 = person->club;
            if (club_5 != 0 && club_5 != contract_club) {
                nation_2 = club_5->nation;
                if (nation_2 != contract_club->nation && nation_2 != person->nation) {
                    news_manager->send_to_nation((char *)&news, nation_2);
                }
            }
            all_transfers->player_search->collect_person_interest(person, (LinkedList *)&out, 1, 1, 0);
            *(s32 *)((u8 *)&out + 10) = *(s32 *)((u8 *)&out + 2);
            item_2 = ((LinkedList *)&out)->next_item();
            if (item_2 != 0) {
                do {
                    club_4 = *(s32 *)(item_2 + 4);
                    if (club_4 != contract_club->id && (kind != 6 || club_4 != person->club->id)) {
                        club_address_step = (s32)clubs + club_4;
                        club_3 = (Club *)(club_4 * 580 + club_address_step);
                        nation = club_3->nation;
                        club_2 = club_3;
                        if (nation != person->nation && nation != person->club->nation && nation != contract_club->nation) {
                            news_manager->send_to_club((char *)&news, club_2);
                        }
                    }
                    item_2 = ((LinkedList *)&out)->next_item();
                } while (item_2 != 0);
            }
        } else {
            news_manager->send_to_club((char *)&news, contract_club);
            if (kind == 6) {
                news_manager->send_to_club((char *)&news, person->club);
            }
            all_transfers->player_search->collect_person_interest(person, (LinkedList *)&out, 1, 1, 0);
            *(s32 *)((u8 *)&out + 10) = *(s32 *)((u8 *)&out + 2);
            item = ((LinkedList *)&out)->next_item();
            if (item != 0) {
                do {
                    club = *(s32 *)(item + 4);
                    if (club != contract_club->id && (kind != 6 || club != person->club->id)) {
                        news_manager->send_to_club((char *)&news, &clubs[club]);
                    }
                    item = ((LinkedList *)&out)->next_item();
                } while (item != 0);
            }
        }
    }
}

// fn_004daa00 exact
struct R110 { u8 b[110]; };

void ContractManager::fill_staff_contract_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char arguments[300];
    s32 club_index;
    s32 other_club_index;
    s32 person_index;
    char *name_key;
    Club *second_index;
    Club *first_index;
    s32 is_current_club;
    s32 page_club;
    s32 page_manager;
    s32 is_done;
    s8 kind;
    club_index = message->get_value(0);
    person_index = message->get_value(2);
    first_index = (Club *)message->get_value(3);
    second_index = (Club *)message->get_value(4);
    name_key = (char *)message->get_value(5);
    kind = message->get_value(6);
    other_club_index = message->get_value(7);
    is_done = message->get_value(8) == 1;
    page_manager = page_managers[current_page].manager;
    if (page_manager != 0 && (page_club = *(s32 *)(page_manager + 57)) != 0) {
        is_current_club = club_index == *(s32 *)page_club;
    } else {
        is_current_club = 0;
    }
    format_name_by_indexes(first_index, second_index, name_key, arguments, 300, 1, person_index);
    if (is_signed == 0) {
        if (is_done != 0 && is_current_club == 0) {
            format_text(text_buffer, staff_contract_text_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, arguments, clubs[club_index].short_name);
        } else if (kind == 5) {
            format_text(text_buffer, staff_contract_text_text_2, 100, arguments);
        } else if (kind == 6) {
            format_text(text_buffer, staff_contract_text_text_3, 100, arguments);
        } else if (kind != 1 && is_done == 0) {
            format_text(text_buffer, staff_contract_text_text_4, 100, arguments);
        } else {
            format_text(text_buffer, staff_contract_text_text_5, arguments);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)&((R110 *)persons)[person_index], first_index, second_index, name_key, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, (s32)&((R110 *)persons)[person_index]);
        }
        if (club_index != -1) {
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            return;
        }
    } else {
        if (kind == 5) {
            format_text(text_buffer, staff_contract_text_text_6, arguments);
        } else if (kind == 6) {
            format_text(text_buffer, staff_contract_text_text_7, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, arguments, clubs[other_club_index].short_name);
        } else if (kind == 1) {
            format_text(text_buffer, staff_contract_text_text_8, 100, arguments);
        } else if (is_done != 0) {
            if (is_current_club != 0) {
                format_text(text_buffer, staff_contract_text_text_9, 100, arguments);
            } else {
                format_text(text_buffer, staff_contract_text_text_10, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, arguments);
            }
        } else {
            format_text(text_buffer, staff_contract_text_text_11, 100, arguments);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)&((R110 *)persons)[person_index], first_index, second_index, name_key, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, (s32)&((R110 *)persons)[person_index]);
        }
        if (other_club_index != -1) {
            comp_text->add_replacement(clubs[other_club_index].short_name, 2005, (s32)&clubs[other_club_index]);
        }
        if (club_index != -1) {
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        }
    }
}

// fn_004dade0 exact
struct cm_seh_frame {
    void *prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 does_club_have_human_manager(u32);  // fn_007875e0
};

void ContractManager::post_person_club_news(Person *person, Club *club)
{
    ContractManager *unused_this = this;
    Club *eax_result;
    eax_result = (Club *)0u;
    news_manager;
    if (((T *)news_manager)->does_club_have_human_manager((u32)club) != 0) {
        Message o_local(0x00000bbcu, 0u);
        ((NewsObject *)&o_local)->set_value(0u, (u32)person->id);
        ((NewsObject *)&o_local)->set_value(1u, (u32)person->first_name->id);
        ((NewsObject *)&o_local)->set_value(2u, (u32)person->second_name->id);
        ((NewsObject *)&o_local)->set_value(3u, (u32)person->common_name->id);
        ((NewsObject *)&o_local)->set_value(4u, (u32)club->id);
        eax_result = news_manager->send_to_club((char *)&o_local, club);
    }
    eax_result;
}

// fn_004daec0 exact
void ContractManager::fill_offer_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char *name_table;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (is_signed != 0) {
        s32 person_index = message->get_value(0);
        first_index_2 = (Club *)message->get_value(1);
        second_index_2 = (Club *)message->get_value(2);
        common_index = (char *)message->get_value(3);
        s32 club_index = message->get_value(4);
        {
            char text[300];
            format_name_by_indexes(first_index_2, second_index_2, common_index, text, 300, 1, person_index);
            format_text(text_buffer, offer_text_text_1, 100, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name_gender, text, clubs[club_index].name, clubs[club_index].name);
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_index]);
            }
        }
    } else {
        s32 offer_person_index = message->get_value(0);
        first_index = (Club *)message->get_value(1);
        second_index = (Club *)message->get_value(2);
        name_table = (char *)message->get_value(3);
        {
            char offer_text[300];
            format_name_by_indexes(first_index, second_index, name_table, offer_text, 300, 1, offer_person_index);
            format_text(text_buffer, offer_text_text_2, 100, offer_text);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[offer_person_index], first_index, second_index, name_table, 0) != 0) {
                comp_text->add_replacement(offer_text, 2007, (s32)&persons[offer_person_index]);
            }
        }
    }
}

// fn_004db0b0 exact
PersonContract *ContractManager::post_transfer_news(Person *person, Club *club)
{
    Club *early_1;
    PersonContract *result;
    Club *club_2;
    Person *person_2;
    Club *contract_club;
    Person *contract;
    if (person == 0) {
        result = 0;
    } else {
        s32 person_index = person->id;
        if (person_index >= person_count) {
            result = 0;
        } else {
            Row79_444 *first_contract_2 = ((PersonContractIndex *)person_contract_index)[person_index].first_contract;
            if ((s32)first_contract_2 < 0) {
                result = 0;
            } else {
                result = (PersonContract *)&contract_manager_2->contracts[(s32)first_contract_2];
            }
        }
    }
    found_contract = result;
    if (result != 0) {
        result = (PersonContract *)&clubs[(s32)result->club_id];
        if (result != 0) {
            Message news(4024, 0);
            ((NewsObject *)&news)->set_value(0, person->id);
            ((NewsObject *)&news)->set_value(1, person->first_name->id);
            ((NewsObject *)&news)->set_value(2, person->second_name->id);
            ((NewsObject *)&news)->set_value(3, person->common_name->id);
            ((NewsObject *)&news)->set_value(4, person->club->id);
            if (person == 0) {
                contract = 0;
            } else {
                s32 person_count_2 = person->id;
                if (person_count_2 >= person_count) {
                    contract = 0;
                } else {
                    Row79_444 *first_contract_index = ((PersonContractIndex *)person_contract_index)[person_count_2].first_contract;
                    if ((s32)first_contract_index < 0) {
                        contract = 0;
                    } else {
                        contract = (Person *)&contract_manager_2->contracts[(s32)first_contract_index];
                    }
                }
            }
            found_contract = (PersonContract *)contract;
            if (contract != 0) {
                contract_club = &clubs[(s32)contract->first_name];
            } else {
                contract_club = 0;
            }
            ((NewsObject *)&news)->set_value(5, contract_club->id);
            ((NewsObject *)&news)->set_value(6, club->id);
            club_2 = person->club;
            if (club == club_2) {
                if (person == 0) {
                    person_2 = 0;
                } else {
                    s32 person_count_3 = person->id;
                    if (person_count_3 >= person_count) {
                        person_2 = 0;
                    } else {
                        Row79_444 *first_contract_index_2 = ((PersonContractIndex *)person_contract_index)[person_count_3].first_contract;
                        if ((s32)first_contract_index_2 < 0) {
                            person_2 = 0;
                        } else {
                            person_2 = (Person *)&contract_manager_2->contracts[(s32)first_contract_index_2];
                        }
                    }
                }
                found_contract = (PersonContract *)person_2;
                if (person_2 != 0) {
                    early_1 = &clubs[(s32)person_2->first_name];
                } else {
                    early_1 = 0;
                }
                result = (PersonContract *)news_manager->send_to_club((char *)&news, early_1);
            } else {
                result = (PersonContract *)news_manager->send_to_club((char *)&news, club_2);
            }
        }
    }
    return result;
}

// fn_004db2e0 exact
void ContractManager::fill_loan_news_text(NewsObject *message, s32 is_signed, CompText *comp_text)
{
    char *name_gender_2;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (is_signed != 0) {
        s32 person_index = message->get_value(0);
        first_index_2 = (Club *)message->get_value(1);
        second_index_2 = (Club *)message->get_value(2);
        common_index = (char *)message->get_value(3);
        s32 club_index_1 = message->get_value(4);
        s32 club_index_2 = message->get_value(5);
        s32 club_index = message->get_value(6);
        {
            char text[300];
            format_name_by_indexes(first_index_2, second_index_2, common_index, text, 300, 1, person_index);
            if (club_index == club_index_2) {
                format_text(text_buffer, loan_news_text_text_1, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_1].name_gender, clubs[club_index_1].name_gender, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_2].short_name, text, clubs[club_index_1].short_name, clubs[club_index_2].short_name);
            } else {
                format_text(text_buffer, loan_news_text_text_2, clubs[club_index_1].name_gender, clubs[club_index_1].name_gender, 0, clubs[club_index_2].name_gender, clubs[club_index_2].name_gender, clubs[club_index_1].short_name, text, clubs[club_index_2].short_name);
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index_1].short_name, 2005, (s32)&clubs[club_index_1]);
            comp_text->add_replacement(clubs[club_index_2].short_name, 2005, (s32)&clubs[club_index_2]);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_index]);
                return;
            }
        }
    } else {
        s32 loanee_index = message->get_value(0);
        first_index = (Club *)message->get_value(1);
        second_index = (Club *)message->get_value(2);
        name_gender_2 = (char *)message->get_value(3);
        s32 second_club_index = message->get_value(5);
        s32 club_index_3 = message->get_value(6);
        {
            char arguments[300];
            format_name_by_indexes(first_index, second_index, name_gender_2, arguments, 300, 1, loanee_index);
            if (club_index_3 == second_club_index) {
                format_text(text_buffer, loan_news_text_text_3, arguments);
            } else {
                format_text(text_buffer, loan_news_text_text_4, 100, arguments);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[loanee_index], first_index, second_index, name_gender_2, 0) != 0) {
                comp_text->add_replacement(arguments, 2007, (s32)&persons[loanee_index]);
            }
        }
    }
}

// fn_004db5c0 plays alone
#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" s32 abs(s32);
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct Record_236 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
struct Record_2a5 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
#pragma pack(1)
void before() {}

void ContractManager2::load_contracts(char *folder_path)
{
    struct Frame {
        s32 result;
        u8 unused[40];
        char file_type[256];
        char file_name[256];
        u8 unused_2[132];
    } frame;
    s32 *self = (s32 *)this;
    s32 o_local_2a8__own;
    char first_contract_end[8];
    u8 trailing_byte[4];
    char list_count[18];
    s32 first_contract_copy;
    s32 words_left;
    s32 person_offset;
    s32 person_count_2;
    s32 person_row;
    Person *current_person;
    s32 second_contract_index;
    s32 nation_count_2;
    s32 slots_left;
    Person *no_person;
    Club *clubs_2;
    Club *squad_slot_offset;
    Club *club_offset;
    s32 nation_count_3;
    s32 club_count_2;
    Person *second_contract_record;
    s32 second_contract_index_2;
    s32 person_id;
    Person *person_entry;
    s32 target_second_contract;
    char *contract_base;
    s32 second_contract_index_3;
    s32 *contract_links;
    char *contract_index_base;
    s32 index_entry_offset;
    s32 source_first_contract;
    s32 first_contract_index;
    s32 found_second_contract;
    s32 second_contract_index_4;
    s32 date_high_word;
    s32 found_first_contract;
    s32 first_contract_index_2;
    s32 list_record;
    LinkedList *first_list;
    s16 i;
    LinkedList *new_second_list;
    s16 record_number;
    s16 first_list_count;
    LinkedList *new_first_list;
    s32 short_count_field;
    s32 short_records_read;
    char *short_records;
    s32 short_record_count;
    s32 person_count_3;
    s32 person_number;
    s32 contract_to_fix;
    char *contract_array;
    s32 first_contract_index_3;
    char *contract_index_copy;
    s32 person_index;
    s32 person_address;
    s32 contract_to_check;
    s32 first_contract_index_4;
    s32 person_index_2;
    s32 first_contract_address;
    s32 first_contract_index_5;
    s32 person_index_3;
    s32 index_3;
    Block217 *next_old_record;
    Block217 *old_record_cursor;
    s32 contract_offset;
    s32 next_contract_offset;
    s32 byte_index;
    s32 words_remaining;
    s32 *source_word;
    s32 target_offset;
    s32 first_word;
    char *contract_bytes;
    s32 count;
    s32 contract_count_field;
    s32 contracts_read;
    char *contract_records;
    s32 contract_count;
    s32 extra_count_field;
    s32 extra_records_read;
    char *extra_records;
    s32 extra_record_count;
    frame.result = (s32)open_zip_entry(folder_path, load_contracts_text_1, 0, 22, 4);
    if (frame.result == 0) {
        split_path(contract_manager_source, (char *)frame.result, (char *)frame.result, frame.file_type, frame.file_name);
        print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x30b5, load_contracts_text_2);
    } else {
        if (abs(save_version) > 0x3e000) {
            extra_count_field = (s32)(self + 12);
            if (read_buffered((char *)extra_count_field, 4, 1, (ZipArchive *)(char *)frame.result) != 1) {
                split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30bf, load_contracts_text_3);
                format_text(message_title, load_error_title);
                format_text(message_body, load_error_format, message_text);
                show_message(message_title, message_body, 0);
                return;
            }
            extra_record_count = *(s32 *)extra_count_field;
            self[11] = extra_record_count;
            if (extra_record_count != 0) {
                extra_records = (char *)allocate(extra_record_count * 21);
                self[10] = (s32)extra_records;
                if (extra_records == 0) {
                    split_path(contract_manager_source, extra_records, extra_records, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30ca, load_contracts_text_4);
                    format_text(message_title, error_title_2);
                    format_text(message_body, error_message_format, message_text);
                    show_message(message_title, message_body, 0);
                    return;
                }
                extra_records_read = read_buffered(extra_records, 21, *(s32 *)extra_count_field, (ZipArchive *)(char *)frame.result);
                if (extra_records_read != *(s32 *)extra_count_field) {
                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30d2, load_contracts_text_5);
                    format_text(message_title, load_error_title);
                    format_text(message_body, load_error_format, message_text);
                    show_message(message_title, message_body, 0);
                    return;
                }
            }
        }
        contract_count_field = (s32)(self + 1);
        if (read_buffered((char *)contract_count_field, 4, 1, (ZipArchive *)(char *)frame.result) != 1) {
            split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30db, load_contracts_text_6);
        } else {
            contract_count = *(s32 *)contract_count_field;
            self[2] = contract_count;
            if (contract_count != 0) {
                contract_records = (char *)allocate(contract_count * 80);
                *self = (s32)contract_records;
                if (contract_records == 0) {
                    split_path(contract_manager_source, contract_records, contract_records, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30e8, load_contracts_text_7);
                    format_text(message_title, error_title_2);
                    format_text(message_body, error_message_format, message_text);
                    show_message(message_title, message_body, 0);
                    return;
                }
                if (abs(save_version) > 0x3e032) {
                    contracts_read = read_buffered(contract_records, 80, *(s32 *)contract_count_field, (ZipArchive *)(char *)frame.result);
                    if (contracts_read != *(s32 *)contract_count_field) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30f2, load_contracts_text_8);
                        format_text(message_title, load_error_title);
                        format_text(message_body, load_error_format, message_text);
                        show_message(message_title, message_body, 0);
                        return;
                    }
                } else {
                    o_local_2a8__own = allocate(*(s32 *)contract_count_field * 76);
                    if (o_local_2a8__own == 0) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30fe, load_contracts_text_9);
                        format_text(message_title, error_title_2);
                        format_text(message_body, error_message_format, message_text);
                        show_message(message_title, message_body, 0);
                        return;
                    }
                    count = *(s32 *)contract_count_field;
                    if (read_buffered((char *)*self, 76, count, (ZipArchive *)(char *)frame.result) != count) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3105, load_contracts_text_8);
                        format_text(message_title, load_error_title);
                        format_text(message_body, load_error_format, message_text);
                        show_message(message_title, message_body, 0);
                        return;
                    }
                    index_3 = 0;
                    if (count > 0) {
                        old_record_cursor = (Block217 *)&((Person *)o_local_2a8__own)->second_name;
                        contract_offset = 0;
                        do {
                            contract_bytes = (char *)*self;
                            first_word = *(s32 *)((s32)old_record_cursor - 8);
                            words_left = 3;
                            *(s32 *)(contract_offset + (s32)contract_bytes) = first_word;
                            *(s32 *)(contract_offset + *self + 4) = *(s32 *)((s32)old_record_cursor - 4);
                            *(s32 *)(contract_offset + *self + 8) = old_record_cursor->field_0;
                            source_word = (s32 *)((s32)old_record_cursor + 8);
                            *(s32 *)(contract_offset + *self + 12) = old_record_cursor->field_4;
                            target_offset = contract_offset + 16;
                            do {
                                target_offset += 4;
                                *(s32 *)(target_offset + *self - 4) = *source_word;
                                source_word++;
                                words_remaining = words_left -= 1;
                            } while (words_remaining != 0);
                            for (byte_index = 0; byte_index < 5; byte_index++) {
                                *(s8 *)(contract_offset + *self + byte_index + 28) = *(s8 *)((s32)old_record_cursor + byte_index + 20);
                            }
                            *(s32 *)(contract_offset + *self + 33) = old_record_cursor->field_19;
                            ((ClubRecords2 *)(contract_offset + *self + 37))->copy_date((Date *)((s32)old_record_cursor + 29));
                            ((ClubRecords2 *)(contract_offset + *self + 45))->copy_date((Date *)((s32)old_record_cursor + 37));
                            ((SBits0_6 *)(contract_offset + *self + 53))->field = ((SBits0_6 *)((s32)old_record_cursor + 45))->field;
                            ((SBits6_1 *)(contract_offset + *self + 53))->field = ((SBits6_1 *)((s32)old_record_cursor + 45))->field;
                            ((Bits7_1 *)(contract_offset + *self + 53))->field = ((Bits7_1 *)((s32)old_record_cursor + 45))->field;
                            *(s32 *)(contract_offset + *self + 54) = old_record_cursor->field_2e;
                            *(s8 *)(contract_offset + *self + 58) = old_record_cursor->field_32;
                            *(s16 *)(contract_offset + *self + 59) = old_record_cursor->field_33;
                            *(s8 *)(contract_offset + *self + 61) = old_record_cursor->field_35;
                            *(s8 *)(contract_offset + *self + 62) = old_record_cursor->field_36;
                            *(s8 *)(contract_offset + *self + 63) = old_record_cursor->field_37;
                            *(s32 *)(contract_offset + *self + 64) = 0;
                            *(s8 *)(contract_offset + *self + 68) = old_record_cursor->field_38;
                            *(s32 *)(contract_offset + *self + 69) = 0;
                            *(s8 *)(contract_offset + *self + 73) = old_record_cursor->field_3d;
                            *(s32 *)(contract_offset + *self + 74) = old_record_cursor->field_3e;
                            *(s8 *)(contract_offset + *self + 78) = old_record_cursor->field_42;
                            next_old_record = (Block217 *)((s32)old_record_cursor + 76);
                            ((Bits0_4 *)(contract_offset + *self + 79))->field = ((Bits0_4 *)(old_record_cursor + 1))->field;
                            next_contract_offset = contract_offset + 80;
                            ((Bits4_4 *)(contract_offset + *self + 79))->field = ((Bits4_4 *)((s32)next_old_record - 9))->field;
                            index_3++;
                            old_record_cursor = next_old_record;
                            contract_offset = next_contract_offset;
                        } while (index_3 < self[1]);
                    }
                    free_memory(o_local_2a8__own);
                }
                person_count_3 = person_count;
                person_number = 0;
                if (person_count_3 > 0) {
                    contract_index_copy = person_contract_index;
                    o_local_2a8__own = 0;
                    do {
                        person_address = (s32)persons + o_local_2a8__own;
                        if (person_address != 0) {
                            person_index_3 = *(s32 *)person_address;
                            if (person_index_3 < person_count_3) {
                                first_contract_index_5 = (s32)((PersonContractIndex *)contract_index_copy)[person_index_3].first_contract;
                                if (first_contract_index_5 >= 0) {
                                    contract_array = (char *)*self;
                                    first_contract_address = first_contract_index_5 * 80 + (s32)contract_array;
                                    first_contract_copy = first_contract_address;
                                    if (first_contract_address != 0) {
                                        if (person_address == 0) {
                                            contract_to_check = 0;
                                        } else {
                                            person_index_2 = *(s32 *)person_address;
                                            if (person_index_2 >= person_count_3) {
                                                contract_to_check = 0;
                                            } else {
                                                first_contract_index_4 = (s32)((PersonContractIndex *)contract_index_copy)[person_index_2].first_contract;
                                                if (first_contract_index_4 < 0) {
                                                    contract_to_check = 0;
                                                } else {
                                                    contract_to_check = first_contract_index_4 * 80 + (s32)contract_array;
                                                }
                                            }
                                        }
                                        if (*(s32 *)contract_to_check != person_number) {
                                            if (person_address == 0) {
                                                contract_to_fix = 0;
                                            } else {
                                                person_index = *(s32 *)person_address;
                                                if (person_index >= person_count_3) {
                                                    contract_to_fix = 0;
                                                } else {
                                                    first_contract_index_3 = (s32)((PersonContractIndex *)contract_index_copy)[person_index].first_contract;
                                                    if (first_contract_index_3 < 0) {
                                                        contract_to_fix = 0;
                                                    } else {
                                                        contract_to_fix = first_contract_index_3 * 80 + (s32)contract_array;
                                                    }
                                                }
                                            }
                                            *(s32 *)contract_to_fix = person_number;
                                            person_count_3 = person_count;
                                            contract_index_copy = person_contract_index;
                                        }
                                    }
                                }
                            }
                        }
                        person_number++;
                        o_local_2a8__own += 110;
                    } while (person_number < person_count_3);
                }
            }
            short_count_field = (s32)(self + 4);
            if (read_buffered((char *)short_count_field, 4, 1, (ZipArchive *)(char *)frame.result) != 1) {
                split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3141, load_contracts_text_10);
            } else {
                short_record_count = *(s32 *)short_count_field;
                self[5] = short_record_count;
                if (short_record_count != 0) {
                    short_records = (char *)allocate(short_record_count * 14);
                    self[3] = (s32)short_records;
                    if (short_records == 0) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x314e, load_contracts_text_11);
                        format_text(message_title, error_title_2);
                        format_text(message_body, error_message_format, message_text);
                        show_message(message_title, message_body, 0);
                        return;
                    }
                    short_records_read = read_buffered(short_records, 14, *(s32 *)short_count_field, (ZipArchive *)(char *)frame.result);
                    if (short_records_read != *(s32 *)short_count_field) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3156, load_contracts_text_12);
                        format_text(message_title, load_error_title);
                        format_text(message_body, load_error_format, message_text);
                        show_message(message_title, message_body, 0);
                        return;
                    }
                }
                if (read_buffered((char *)(self + 6), 4, 1, (ZipArchive *)(char *)frame.result) != 1) {
                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x315e, load_contracts_text_13);
                } else if (read_buffered((char *)&list_count, 2, 1, (ZipArchive *)(char *)frame.result) != 1) {
                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3165, load_contracts_text_14);
                } else {
                    if (*(s16 *)&list_count != 0) {
                        Record_236 record_236;
                        new_first_list = (LinkedList *)new ListObject();
                        record_number = 0;
                        first_list_count = *(s16 *)&list_count;
                        self[13] = (s32)new_first_list;
                        if (first_list_count > 0) {
                            do {
                                if (read_buffered((char *)&record_236, 111, 1, (ZipArchive *)(char *)frame.result) != 1) {
                                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3177, load_contracts_text_15);
                                    format_text(message_title, load_error_title);
                                    format_text(message_body, load_error_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    return;
                                }
                                ((LinkedList *)self[13])->append_item((u32)&record_236, 111);
                                record_number++;
                            } while (record_number < *(s16 *)&list_count);
                        }
                    }
                    if (read_buffered((char *)&list_count, 2, 1, (ZipArchive *)(char *)frame.result) != 1) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3183, load_contracts_text_14);
                    } else {
                        if (*(s16 *)&list_count != 0) {
                            Record_2a5 o_frame_2a5;
                            new_second_list = (LinkedList *)new ListObject();
                            self[14] = (s32)new_second_list;
                            if (new_second_list == 0) {
                                split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3190, load_contracts_text_16);
                                format_text(message_title, error_title_2);
                                format_text(message_body, error_message_format, message_text);
                                show_message(message_title, message_body, 0);
                                return;
                            }
                            for (i = 0; i < *(s16 *)&list_count; i++) {
                                if (read_buffered((char *)&o_frame_2a5, 111, 1, (ZipArchive *)(char *)frame.result) != 1) {
                                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x319a, load_contracts_text_15);
                                    format_text(message_title, load_error_title);
                                    format_text(message_body, load_error_format, message_text);
                                    show_message(message_title, message_body, 0);
                                    return;
                                }
                                ((LinkedList *)self[14])->append_item((u32)&o_frame_2a5, 111);
                            }
                        }
                        if (read_buffered((char *)((u8 *)&trailing_byte + 3), 1, 1, (ZipArchive *)(char *)frame.result) == 0) {
                            first_list = (LinkedList *)self[13];
                            if (first_list != 0) {
                                first_list->current_node = first_list->head_node;
                                list_record = ((LinkedList *)self[13])->next_item();
                                if (list_record != 0) {
                                    do {
                                        if (strcmp((char *)persons[*(s32 *)list_record].second_name, load_contracts_text_17) == 0) {
                                            ((ClubRecords2 *)(list_record + 45))->copy_date((Date *)(u32)&Date(1, 5, 2004, -1));
                                        } else if (*(u16 *)(list_record + 47) < 2000) {
                                            ((ClubRecords2 *)(list_record + 45))->copy_date((Date *)(u32)&Date(1, 5, 2002, -1));
                                        }
                                        list_record = ((LinkedList *)self[13])->next_item();
                                    } while (list_record != 0);
                                }
                            }
                        }
                        close_buffered_file((u32)&frame.result);
                        if (person_count > 0) {
                            person_offset = 0;
                            person_row = 0;
                            do {
                                person_entry = (Person *)(person_offset + (s32)persons);
                                o_local_2a8__own = (s32)person_entry;
                                if (person_entry != 0) {
                                    person_id = person_entry->id;
                                    if (person_id < person_count) {
                                        contract_index_base = person_contract_index;
                                        index_entry_offset = person_id * 79;
                                        no_person = 0;
                                        contract_links = (s32 *)(index_entry_offset + (s32)contract_index_base);
                                        second_contract_index_4 = *(s32 *)(index_entry_offset + (s32)contract_index_base + 4);
                                        no_person = 0;
                                        if (second_contract_index_4 >= 0) {
                                            contract_base = (char *)*self;
                                            found_second_contract = second_contract_index_4 * 80 + (s32)contract_base;
                                            if (found_second_contract != 0) {
                                                first_contract_index_2 = *contract_links;
                                                if (first_contract_index_2 >= 0) {
                                                    found_first_contract = first_contract_index_2 * 80 + (s32)contract_base;
                                                    if (found_first_contract != 0) {
                                                        date_high_word = *(s32 *)(found_first_contract + 49);
                                                        *(s32 *)&first_contract_end = *(s32 *)(found_first_contract + 45);
                                                        *(s32 *)((u8 *)&first_contract_end + 4) = date_high_word;
                                                        if (date_earlier((u32)&first_contract_end, found_second_contract + 45) != 0) {
                                                            first_contract_index = *contract_links;
                                                            if (first_contract_index < 0) {
                                                                source_first_contract = 0;
                                                            } else {
                                                                source_first_contract = first_contract_index * 80 + (s32)contract_base;
                                                            }
                                                            second_contract_index_3 = contract_links[1];
                                                            if (second_contract_index_3 < 0) {
                                                                target_second_contract = 0;
                                                            } else {
                                                                target_second_contract = second_contract_index_3 * 80 + (s32)contract_base;
                                                            }
                                                            ((ClubRecords2 *)(target_second_contract + 45))->copy_date((Date *)(source_first_contract + 45));
                                                        }
                                                        goto go_on;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        no_person = 0;
                                    }
                                    current_person = (Person *)o_local_2a8__own;
                                    if (person_id < person_count) {
                                        second_contract_index_2 = ((PersonContractIndex *)person_contract_index)[person_id].second_contract;
                                        if (second_contract_index_2 >= (s32)no_person) {
                                            second_contract_record = (Person *)(second_contract_index_2 * 80 + *self);
                                            o_local_2a8__own = (s32)second_contract_record;
                                            if (second_contract_record != 0) {
                                                nation_count_3 = nation_count;
                                                club_count_2 = club_count;
                                                o_local_2a8__own = (s32)no_person;
                                                if (club_count_2 - nation_count_3 * 2 > 0) {
                                                    clubs_2 = clubs;
                                                    club_offset = 0;
                                                    do {
                                                        squad_slot_offset = club_offset;
                                                        for (slots_left = 50; slots_left != 0; slots_left--) {
                                                            if (*(s32 *)((s32)squad_slot_offset + (s32)clubs_2 + 215) == (s32)current_person) {
                                                                *(s32 *)((s32)squad_slot_offset + (s32)clubs_2 + 215) = (s32)no_person;
                                                                clubs_2 = clubs;
                                                            }
                                                            squad_slot_offset = (Club *)squad_slot_offset->name;
                                                        }
                                                        nation_count_2 = nation_count;
                                                        club_offset++;
                                                        o_local_2a8__own++;
                                                    } while (o_local_2a8__own < club_count - nation_count_2 * 2);
                                                }
                                                second_contract_index = ((PersonContractIndex *)person_contract_index)[current_person->id].second_contract;
                                                if (second_contract_index != -1) {
                                                    *(s32 *)(second_contract_index * 80 + *self) = -1;
                                                    ((PersonContractIndex *)person_contract_index)[current_person->id].second_contract = -1;
                                                }
                                            }
                                        }
                                    }
                                }
                            go_on:;
                                person_count_2 = person_count;
                                person_row++;
                                person_offset += 110;
                            } while (person_row < person_count_2);
                        }
                        return;
                    }
                }
            }
        }
    }
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
}

// fn_004dc3a0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

char *ContractManager::save_contracts(char *folder_path)
{
    char *file;
    char *item;
    char *item_2;
    s16 offer_list = 0;
    s32 needs_sort = this->field_1c;
    s8 file_version = 1;
    if (needs_sort != 0) {
        here::sort_array((s32)this->decisions + this->next_decision * 14, this->decision_count - this->next_decision, 14, (u32)compare_contract_entries);
        this->field_1c = 0;
    }
    file = open_zip_entry(folder_path, load_contracts_text_1, 1, 22, 4);
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(contract_manager_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x320f, save_contracts_text_1);
            }
        }
    } else {
        if (write_buffered((char *)&this->blocked_approach_count, 4, 1, (BufferedFile *)file) != 1) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(contract_manager_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format_2, version_text(), file_name_2, file_type_2, 0x3216, save_contracts_text_2);
                }
            }
        } else {
            if (this->blocked_approach_count != 0) {
                s32 written_blocked_approaches = write_buffered(this->blocked_approaches, 21, this->blocked_approach_count, (BufferedFile *)file);
                if (written_blocked_approaches != this->blocked_approach_count) {
                    {
                        char file_name_3[256];
                        {
                            char file_type_3[256];
                            split_path(contract_manager_source, 0, 0, file_name_3, file_type_3);
                            print_to_text(message_text, error_format_2, version_text(), file_name_3, file_type_3, 0x3221, save_contracts_text_3);
                        }
                    }
                    format_text(message_title, save_game_error_title);
                    format_text(message_body, save_game_failed_format, message_text);
                    return (char *)show_message(message_title, message_body, 0);
                }
            }
            if (write_buffered((char *)&this->contract_count, 4, 1, (BufferedFile *)file) != 1) {
                {
                    char file_name_4[256];
                    {
                        char file_type_4[256];
                        split_path(contract_manager_source, 0, 0, file_name_4, file_type_4);
                        print_to_text(message_text, error_format_2, version_text(), file_name_4, file_type_4, 0x3229, save_contracts_text_4);
                    }
                }
            } else {
                if (this->contract_count != 0) {
                    s32 written_contracts = write_buffered((char *)this->contracts, 80, this->contract_count, (BufferedFile *)file);
                    if (written_contracts != this->contract_count) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_5[256];
                                split_path(contract_manager_source, 0, 0, file_name_5, file_type_5);
                                print_to_text(message_text, error_format_2, version_text(), file_name_5, file_type_5, 0x3234, save_contracts_text_5);
                            }
                        }
                        format_text(message_title, save_game_error_title);
                        format_text(message_body, save_game_failed_format, message_text);
                        return (char *)show_message(message_title, message_body, 0);
                    }
                }
                if (write_buffered((char *)&this->decision_count, 4, 1, (BufferedFile *)file) != 1) {
                    {
                        char file_name_6[256];
                        {
                            char file_type_6[256];
                            split_path(contract_manager_source, 0, 0, file_name_6, file_type_6);
                            print_to_text(message_text, error_format_2, version_text(), file_name_6, file_type_6, 0x323c, save_contracts_text_6);
                        }
                    }
                } else {
                    if (this->decision_count != 0) {
                        s32 result = write_buffered(this->decisions, 14, this->decision_count, (BufferedFile *)file);
                        if (result != this->decision_count) {
                            {
                                char file_name_7[256];
                                {
                                    char file_type_7[256];
                                    split_path(contract_manager_source, 0, 0, file_name_7, file_type_7);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_7, file_type_7, 0x3247, save_contracts_text_7);
                                }
                            }
                            format_text(message_title, save_game_error_title);
                            format_text(message_body, save_game_failed_format, message_text);
                            return (char *)show_message(message_title, message_body, 0);
                        }
                    }
                    if (write_buffered((char *)&this->next_decision, 4, 1, (BufferedFile *)file) != 1) {
                        {
                            char file_name_8[256];
                            {
                                char file_type_8[256];
                                split_path(contract_manager_source, 0, 0, file_name_8, file_type_8);
                                print_to_text(message_text, error_format_2, version_text(), file_name_8, file_type_8, 0x324f, save_contracts_text_8);
                            }
                        }
                    } else {
                        if (this->offer_list != 0) offer_list = this->offer_list->item_count; else offer_list = 0;
                        if (write_buffered((char *)&offer_list, 2, 1, (BufferedFile *)file) != 1) {
                            {
                                char file_name_9[256];
                                {
                                    char file_type_9[256];
                                    split_path(contract_manager_source, 0, 0, file_name_9, file_type_9);
                                    print_to_text(message_text, error_format_2, version_text(), file_name_9, file_type_9, 0x325e, save_contracts_text_9);
                                }
                            }
                        } else {
                            if (this->offer_list != 0) {
                                this->offer_list->current_node = this->offer_list->head_node;
                                while ((item_2 = (char *)this->offer_list->next_item()) != 0) {
                                    if (write_buffered(item_2, 111, 1, (BufferedFile *)file) != 1) {
                                        {
                                            char file_name_10[256];
                                            {
                                                char file_type_10[256];
                                                split_path(contract_manager_source, 0, 0, file_name_10, file_type_10);
                                                print_to_text(message_text, error_format_2, version_text(), file_name_10, file_type_10, 0x326c, save_contracts_text_10);
                                            }
                                        }
                                        format_text(message_title, save_game_error_title);
                                        format_text(message_body, save_game_failed_format, message_text);
                                        return (char *)show_message(message_title, message_body, 0);
                                    }
                                }
                            }
                            if (this->club_offers != 0) offer_list = this->club_offers->item_count; else offer_list = 0;
                            if (write_buffered((char *)&offer_list, 2, 1, (BufferedFile *)file) != 1) {
                                {
                                    char file_name_11[256];
                                    {
                                        char file_type_11[256];
                                        split_path(contract_manager_source, 0, 0, file_name_11, file_type_11);
                                        print_to_text(message_text, error_format_2, version_text(), file_name_11, file_type_11, 0x327d, save_contracts_text_9);
                                    }
                                }
                            } else {
                                if (this->club_offers != 0) {
                                    this->club_offers->current_node = this->club_offers->head_node;
                                    while ((item = (char *)this->club_offers->next_item()) != 0) {
                                        if (write_buffered(item, 111, 1, (BufferedFile *)file) != 1) {
                                            {
                                                char file_name_12[256];
                                                {
                                                    char file_type_12[256];
                                                    split_path(contract_manager_source, 0, 0, file_name_12, file_type_12);
                                                    print_to_text(message_text, error_format_2, version_text(), file_name_12, file_type_12, 0x328b, save_contracts_text_10);
                                                }
                                            }
                                            format_text(message_title, save_game_error_title);
                                            format_text(message_body, save_game_failed_format, message_text);
                                            return (char *)show_message(message_title, message_body, 0);
                                        }
                                    }
                                }
                                if (write_buffered((char *)&file_version, 1, 1, (BufferedFile *)file) != 1) {
                                    {
                                        char file_name_13[256];
                                        {
                                            char file_type_13[256];
                                            split_path(contract_manager_source, 0, 0, file_name_13, file_type_13);
                                            print_to_text(message_text, error_format_2, version_text(), file_name_13, file_type_13, 0x3294, save_contracts_text_11);
                                        }
                                    }
                                } else {
                                    return close_buffered_file((u32)&file);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    ;
    format_text(message_title, save_game_error_title);
    format_text(message_body, save_game_failed_format, message_text);
    return (char *)show_message(message_title, message_body, 0);
}

// fn_004dc910 exact
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_date_before(s32, s32);  // fn_00456770
};

u32 compare_contract_entries(s32 left, s32 right)
{
    ClubScreens *club_screens_2;
    club_screens_2 = (ClubScreens *)(left + 4);
    if (((T *)club_screens_2)->is_date_before(*(s32 *)(right + 4), *(s32 *)(right + 8)) != 0) {
        return -1;
    }
    if (((T *)club_screens_2)->is_date_after(*(s32 *)(right + 4), *(s32 *)(right + 8)) != 0) {
        return 1;
    }
    return *(s8 *)(left + 12) - *(s8 *)(right + 12);
}

// fn_004dc970 exact
struct K { s32 a, b, c; };

s32 compare_blocked_approaches(K *left, K *right)  // fn_004dc970
{
    if (left == 0) return -1;
    if (right == 0) return 1;
    if (left->a == right->a) {
        if (left->b == right->b) return left->c - right->c;
        return left->b - right->b;
    }
    return left->a - right->a;
}

// fn_004dc9b0 exact
struct A1 {
    u32 previous;
    u32 handler;
    u32 scope;
};

void open_person_contract(Person *first_arg, u32 second_arg)
{
    Message o_local_area(0, 0);
    news_manager->find_news(first_arg, second_arg, (NewsObject2 *)&o_local_area);
    u32 index = ((NewsObject *)&o_local_area)->get_value(2);
    open_contract_offer((Person *)((u32)persons + (index + index * 5u * 2u) * 5u * 2u), 0, 0, 1);
}

// fn_004dca40 exact
struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};

void open_transfer_request_page(Person *person, u32 club)
{
    Person *first_value;
    NewsObject *menu_result;
    Message o_local_area(0u, 0u);
    u32 second_value = club;
    first_value = person;
    menu_result = news_manager;
    menu_result->find_news(first_value, second_value, (NewsObject2 *)&o_local_area);
    u32 choice0 = ((NewsObject *)&o_local_area)->get_value(0u);
    u32 choice2 = ((NewsObject *)&o_local_area)->get_value(2u);
    menu_result = (NewsObject *)screens.open_page((u32)build_transfer_request_page, (char *)(u32)handle_transfer_request_button, 1u, (char *)0u, (char *)0u);
    if (menu_result != 0u) {
        screens.set_page_value(0u, (s32)first_value, 0u);
        screens.set_page_value(1u, second_value, 0u);
        screens.set_page_value(2u, choice0, 0u);
        screens.set_page_value(3u, choice2, 0u);
    }
}
