// staff_contracts.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0085e2f0 exact
u32 compare_by_nation_capacity(u32 first, u32 second)
{
    u32 left = *(u32 *)first;
    u32 right = *(u32 *)second;
    u32 result = left - right;
    if (result != 0) {
        return result;
    }
    u32 left_ptr = *(u32 *)(first + 12u);
    if (left_ptr != 0) {
        u32 right_ptr = *(u32 *)(second + 12u);
        if (right_ptr == 0) {
            return 0;
        }
        right = *(u32 *)(right_ptr + 0x3cu);
        left = *(u32 *)(left_ptr + 0x3cu);
        return right - left;
    }
    return 0;
}

// fn_0085e320 exact
s32 compare_by_continent_capacity(s32 first, s32 second)
{
    s32 difference = *(s32 *)(first + 4) - *(s32 *)(second + 4);
    if (difference == 0) {
        s32 left_stadium = *(s32 *)(first + 12);
        if (left_stadium != 0) {
            s32 right_stadium = *(s32 *)(second + 12);
            if (right_stadium != 0) {
                return *(s32 *)(right_stadium + 60) - *(s32 *)(left_stadium + 60);
            }
        }
        return 0;
    }
    return difference;
}

// fn_0085e350 exact
s32 compare_by_capacity(s32 first, s32 second)
{
    s32 left_stadium = *(s32 *)(first + 12);
    if (left_stadium != 0) {
        s32 right_stadium = *(s32 *)(second + 12);
        if (right_stadium != 0) {
            return *(s32 *)(right_stadium + 60) - *(s32 *)(left_stadium + 60);
        }
    }
    return 0;
}

// fn_0085e380 exact
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_date_before(s32, s32);  // fn_00456770
};

u32 compare_bookings(s32 first, s32 second)
{
    ClubScreens *first_date;
    first_date = (ClubScreens *)(first + 4);
    if (((T *)first_date)->is_date_before(*(s32 *)(second + 4), *(s32 *)(second + 8)) != 0) {
        return -1;
    }
    if (((T *)first_date)->is_date_after(*(s32 *)(second + 4), *(s32 *)(second + 8)) != 0) {
        return 1;
    }
    return *(s32 *)first - *(s32 *)second;
}

// fn_0085e3d0 exact
void init_default_date()
{
    contract_default_date.set_date(23, 6, 1971, -1);
    at_exit((u32)destroy_default_date);
}

// fn_0085e400 exact
void destroy_default_date()
{
}

// fn_0085e410 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
#pragma pack(push, 1)
struct BlankContractObject { u8 gap_0[0x25]; Date m_25; Date m_2d; BlankContractObject(); };  // fn_0085e410
#pragma pack(pop)

BlankContractObject::BlankContractObject()
{
    StaffContracts *self = (StaffContracts *)this;
    self->club_index = (Club *)0xffffffffu;
    self->offer_id = (Person *)0xffffffffu;
    self->wants_to_leave_confirmed = 0;
    self->club_appearances = 0;
    self->flags = 0;
    self->concerns = 0;
    self->complaint_flags = 0;
    self->signing_on_fee = 0;
}

// fn_0085e480 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 add_weeks_to_date(s32, s32);  // fn_0054c770
};

void StaffContracts::set_trial_contract(Person *person, Club *club, s32 days)
{
    StaffContracts *self = this;
    char text[8];
    char trial_end[8];
    Nation *nation;
    self->person_id = (Person *)person->id;
    self->club_index = (Club *)club->id;
    self->signing_on_fee = 0;
    self->wage = 200;
    ((T *)&self->start_date)->copy_date((u32)text, (u32)&game_date);
    ((T *)&self->expiry_date)->copy_date((u32)trial_end, ((T *)&game_date)->add_weeks_to_date((u32)text, days));
    s8 old_contract_type = self->contract_type;
    self->field_36 = 200;
    self->squad_number = 0;
    self->mood = 0;
    self->contract_type = old_contract_type & 197 | 5;
    Person *person_id_2 = (Person *)((s32)self->person_id);
    self->flags = 0;
    self->complaint_flags = 0;
    clear_person_links(&persons[(s32)person_id_2]);
    self->concerns = 0;
    self->flags = 4;
    self->consecutive_matches_played = 0;
    self->consecutive_matches_missed = 0;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 ability = ((PlayerStats *)player_stats)->get_language_level(person, club, nation->first_language, 0);
            s32 n = ability > 10 ? 10 : ability;
            self->squad_status = (self->squad_status ^ n) & 15 ^ self->squad_status;
        }
    }
    self->wants_to_leave_confirmed = 0;
    self->offer_id = (Person *)-1;
    self->club_appearances = 0;
    self->non_promotion_release_clause = 0;
    self->minimum_fee_release_clause = 0;
    self->non_playing_release_clause = 0;
    self->relegation_release_clause = 0;
    self->manager_job_release_clause = 0;
    self->goal_bonus = -1;
    self->assist_bonus = (Competition *)-1;
    self->clean_sheet_bonus = -1;
    self->release_fee = 0;
}

// fn_0085e590 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
struct Bits0_4 {
    u8 field : 4;
};
#pragma pack(1)

void StaffContracts::set_loan_contract(Person *person, Club *club, Date *end_date, s8 wage_percent, s8 non_promotion, s8 minimum_fee)
{
    struct Frame {
        char text[8];
        u8 unused[512];
    } frame;
    StaffContracts *self = this;
    Nation *nation;
    StaffContracts *current;
    Club *club_2;
    current = (StaffContracts *)contract_manager_2->find_contract(person);
    if (current == 0) {
        REPORT_ERROR(staff_contracts_source, 245);
        return;
    }
    self->person_id = (Person *)person->id;
    club_2 = (Club *)club->id;
    self->signing_on_fee = 0;
    self->club_index = club_2;
    self->wage = (s32)current->wage * wage_percent / 100;
    ((T *)&self->start_date)->copy_date((u32)frame.text, (u32)&game_date);
    ((T *)&self->expiry_date)->copy_date((u32)frame.text, (s32)end_date);
    s32 loaned_person_id = (s32)self->person_id;
    s8 contract_flags = self->contract_type & 198 | 6;
    self->field_36 = self->wage;
    self->contract_type = contract_flags;
    s32 person_block = loaned_person_id * 5;
    self->squad_number = 0;
    self->wants_to_leave_confirmed = 0;
    s32 person_slot = loaned_person_id + person_block * 2;
    self->offer_id = (Person *)-1;
    self->mood = 0;
    self->flags = 0;
    self->complaint_flags = 0;
    clear_person_links((Person *)((s32)persons + person_slot * 10));
    self->concerns = 0;
    self->flags = 4;
    self->consecutive_matches_played = 0;
    self->consecutive_matches_missed = 0;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 ability = ((PlayerStats *)player_stats)->get_language_level(person, club, nation->first_language, 0);
            s32 ability_bits = 10;
            if (ability <= 10) {
                ability_bits = ability;
            }
            ((Bits0_4 *)&self->squad_status)->field = ability_bits;
        }
    }
    self->club_appearances = 0;
    self->non_promotion_release_clause = 0;
    self->minimum_fee_release_clause = 0;
    self->non_playing_release_clause = 0;
    self->relegation_release_clause = 0;
    self->manager_job_release_clause = 0;
    self->goal_bonus = -1;
    self->assist_bonus = (Competition *)-1;
    self->clean_sheet_bonus = -1;
    self->release_fee = 0;
    self->non_promotion_release_clause = non_promotion;
    self->minimum_fee_release_clause = minimum_fee;
}

// fn_0085e750 plays
struct T {
    u32 format_wage(s32, s8, s8);  // fn_0085e750
};
// number 0x00800000

u32 T::format_wage(s32 out, s8 style, s8 flags)
{
    u32 wage_value[1];
    char amount[200];
    char frame__4[12];
    s32 result;
    s8 period;
    s32 wage = ((StaffContracts *)this)->wage;
    *(s32 *)((u8 *)&frame__4 + 4) = wage;
    s32 options = game_settings->options;
    if ((options & 0x200000) != 0) {
        *(s32 *)&wage_value = wage;
        period = 8;
    } else if ((options & 0x400000) != 0) {
        period = 8;
        *(s32 *)&wage_value = wage * 4;
    } else {
        period = 4;
        *(s32 *)&wage_value = wage * 52;
    }
    *(s8 *)&frame__4 = period | flags;
    s32 money_flags = *(s32 *)&frame__4;
    format_money_amount(amount, 200, ((Cash *)&wage_value)->get_converted_amount(money_flags), money_flags);
    if (style == 0) {
        result = print_to_text((char *)out, string_format, amount);
    } else if (style == 2) {
        result = game_settings->options;
        if ((result & 0x200000) != 0) {
            result = (s32)format_text((char *)out, format_wage_text_1, amount);
        } else if ((result & 0x400000) != 0) {
            result = (s32)format_text((char *)out, format_wage_text_2, amount);
        } else if ((result & 0x800000) != 0) {
            result = (s32)format_text((char *)out, format_wage_text_3, amount);
        }
    } else {
        result = game_settings->options;
        if ((result & 0x200000) != 0) {
            result = (s32)format_text((char *)out, format_wage_text_4, amount);
        } else if ((result & 0x400000) != 0) {
            result = (s32)format_text((char *)out, format_wage_text_5, amount);
        } else if ((result & 0x800000) != 0) {
            result = (s32)format_text((char *)out, format_wage_text_6, amount);
        }
    }
    return result;
}

// fn_0085e8f0 exact
char *StaffContracts::format_expiry(char *arg)
{
    StaffContracts *self = this;
    u8 kind = (u8)self->contract_type & 0x3fu;
    if (kind == 3u) {
        return format_text(arg, format_expiry_text_1);
    }
    if (kind == 4u) {
        return format_text(arg, format_expiry_text_2, empty_text);
    }
    if (kind == 1u) {
        return format_text(arg, format_expiry_text_3);
    }
    return (char *)((Date *)&self->expiry_date)->format_short_numeric_date(arg, 0xc8u, 0xffu);
}

// fn_0085e960 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
struct Bits0_7 {
    u8 field : 7;
};
extern "C" s32 AUSTRALIA;
extern "C" s32 BELGIUM;
extern "C" s32 CROATIA;
extern "C" s32 DENMARK;
extern "C" s32 REPUBLIC_OF_IRELAND;
extern "C" s32 ENGLAND;
extern "C" s32 FINLAND;
extern "C" s32 FRANCE;
extern "C" s32 GERMANY;
extern "C" s32 HOLLAND;
extern "C" s32 ITALY;
extern "C" s32 JAPAN;
extern "C" s32 NORTHERN_IRELAND;
extern "C" s32 NORWAY;
extern "C" s32 POLAND;
extern "C" s32 PORTUGAL;
extern "C" s32 SCOTLAND;
extern "C" s32 SOUTH_KOREA;
extern "C" s32 SPAIN;
extern "C" s32 SWEDEN;
extern "C" s32 UNITED_STATES;
extern "C" s32 WALES;
extern "C" s32 competition_objects;
extern "C" u8 persons[];
extern "C" u8 game_date[];
extern "C" u8 game_year[];
extern "C" s32 player_stats;
extern "C" s32 game_start_date;
extern "C" s16 game_start_year;
extern "C" s32 game_start_date_second_word;
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void clear_person_links(s32);  // fn_00549c90
s32 random_below(s32);  // fn_0090cfc0
struct Plain {
    s16 day, year;
    s32 leap;
    Plain get_span_between_dates(s32, s32);  // fn_0054cc30
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
    void get_days_since(s32, s32);  // fn_0054cdb0
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
    void set_new_contract(Person *, s32);  // fn_0085e960
    double calculate_demanded_wage(s32, s32, s32, s32, s32, s32);  // fn_00864550
};
struct V98_0 {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual s32 call();
};
struct V9c_1 {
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
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    virtual void v24();
    virtual void v25();
    virtual void v26();
    virtual void v27();
    virtual void v28();
    virtual void v29();
    virtual void v30();
    virtual void v31();
    virtual void v32();
    virtual void v33();
    virtual void v34();
    virtual void v35();
    virtual void v36();
    virtual void v37();
    virtual void v38();
    virtual s32 call();
};

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void T::set_new_contract(Person *person, s32 wage)
{
    u8 text[16];
    StaffContracts *self = (StaffContracts *)((s32)this);
    u8 joined_date_copy[8];
    u8 doubled_base_amount[8];
    s32 linked_flag;
    float kept_wage;
    double final_wage;
    s32 current_wage;
    float no_nation_wage_floor;
    s8 level;
    s8 club_stars;
    s8 cap_bonus;
    u8 caps;
    Nation *nation;
    s8 reputation_stars;
    Club *club;
    s32 parent_club;
    float germany_group_wage_floor;
    float sweden_australia_wage_floor;
    float wales_group_wage_floor;
    float denmark_poland_norway_wage_floor;
    float belgium_portugal_wage_floor;
    float default_wage_floor;
    float croatia_wage_floor;
    float scotland_wage_floor;
    float korea_wage_floor;
    s32 unset_amount;
    s8 club_status;
    s32 nation_id;
    Nation *wage_nation;
    s32 club_attendance;
    s32 wage_was_given;
    s32 no_value;
    s32 demanded_wage;
    Player *player;
    s32 clause_amount;
    double scaled_amount;
    s32 reduced_wage;
    s8 person_loyalty;
    s8 person_ambition;
    s32 division_competition_object;
    Competition *current_division;
    s16 reputation;
    NonPlayer *staff_record;
    Player *reputation_player;
    s32 clause_total_amount;
    s32 clause_premium;
    double raised_base_amount;
    s32 clause_base_amount;
    s32 manager_clause_amount;
    s32 division_object;
    Competition *club_division;
    s8 player_age;
    s32 start_date_address;
    s32 joined_date_second_word;
    s32 today_first_word;
    s32 start_date_first_word;
    u16 current_year;
    u16 first_season_year;
    s32 start_date_second_word;
    s16 new_start_year;
    u16 years_since_joined;
    s8 person_age;
    Player *highly_paid_player;
    s32 joined_date_address;
    s32 capped_language_level;
    s8 language_level;
    Nation *club_nation;
    s32 person_club;
    s32 index_times_eleven;
    s32 index_times_five;
    s32 person_index;
    s8 new_squad_status;
    s8 squad_status_bits;
    s8 contract_type_bits;
    wage_was_given = 1;
    Date &date = *new (text) Date;
    Date default_date(10, 6, 2000, -1);
    contract_type_bits = ((Bits0_7 *)((s32)self + 53))->field;
    self->wants_to_leave_confirmed = 0;
    self->contract_type = contract_type_bits;
    squad_status_bits = ((Bits0_4 *)((s32)self + 79))->field;
    *(s32 *)((s32)self + 74) = -1;
    new_squad_status = squad_status_bits | 32;
    self->club_appearances = 0;
    self->squad_status = new_squad_status;
    person_index = (s32)self->person_id;
    self->squad_number = 0;
    self->signing_on_fee = 0;
    person_club = (s32)person->club;
    index_times_five = person_index * 5;
    self->mood = 0;
    self->flags = 0;
    index_times_eleven = person_index + index_times_five * 2;
    self->complaint_flags = 0;
    clear_person_links(*(s32 *)persons + index_times_eleven * 10);
    self->concerns = 0;
    self->flags = 4;
    self->consecutive_matches_played = 0;
    self->consecutive_matches_missed = 0;
    if (person_club != 0) {
        club_nation = (Nation *)((s32)((Club *)person_club)->nation);
        if (club_nation != 0) {
            language_level = ((T *)player_stats)->get_language_level((s32)person, person_club, club_nation->first_language, 0);
            capped_language_level = 10;
            if (language_level <= 10) {
                capped_language_level = language_level;
            }
            ((Bits0_4 *)((s32)self + 79))->field = capped_language_level;
        }
    }
    club = (Club *)((s32)person->club);
    if (club != 0) {
        parent_club = get_linked_club((s32)club, (u32)&linked_flag, 1);
        if (parent_club != 0 && *&linked_flag == 0) {
            club = (Club *)parent_club;
        }
    }
    if (wage < 0) {
        wage_was_given = 0;
        wage = ((T *)*(s32 *)&contract_manager_2)->calculate_player_value((s32)person, (s32)club, 0, -1, 0);
    }
    if (club == 0) {
        self->contract_type = self->contract_type & 195 | 3;
    } else {
        player = (Player *)((s32)person->player);
        reputation_stars = club->reputation / 500;
        club_stars = reputation_stars + 1;
        if (club->professional_status == 2) {
            if (reputation_stars < 1) {
                club_stars = 1;
            } else {
                club_stars = reputation_stars;
                if (reputation_stars > 4) {
                    club_stars = 4;
                }
            }
        }
        *(s32 *)((s32)self + 4) = club->id;
        caps = *(u8 *)((s32)person + 34);
        if (caps != 0) {
            nation = (Nation *)((s32)person->nation);
            if (nation != 0) {
                cap_bonus = (s32)(((double)caps * 0.125) * ((double)nation->league_standard * 0.25));
                if (cap_bonus > 4) {
                    cap_bonus = 4;
                } else if (cap_bonus == 0) {
                    cap_bonus = 1;
                }
            } else {
                cap_bonus = 1;
            }
            club_stars += cap_bonus;
        }
        reputation_player = (Player *)((s32)person->player);
        if (reputation_player != 0) {
            reputation = reputation_player->current_reputation;
        } else {
            staff_record = (NonPlayer *)((s32)person->non_player);
            if (staff_record != 0) {
                reputation = staff_record->current_reputation;
            }
        }
        if ((s8)wage_was_given != 0) {
            current_wage = person->wage;
            if (current_wage != 0 && current_wage <= reputation * 15) {
                kept_wage = (double)current_wage;
                demanded_wage = current_wage;
                joined_date_address = (s32)person + 62;
                self->contract_type = self->contract_type & 194 | 2;
                ((T *)(u32)game_date)->get_days_since(*(s32 *)joined_date_address, *(s32 *)(joined_date_address + 4));
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->get_span_between_dates(*(s32 *)joined_date_address, *(s32 *)(joined_date_address + 4))));
                ((T *)((s32)self + 37))->copy_date(joined_date_address);
                years_since_joined = *(u16 *)((u8 *)&date + 2);
                if (kept_wage > 32500.0 && years_since_joined > 1) {
                    new_start_year = game_start_year;
                    *(s16 *)((s32)self + 39) = new_start_year;
                } else {
                    if (kept_wage > 21250.0) {
                        highly_paid_player = (Player *)((s32)person->player);
                        if (highly_paid_player != 0 && highly_paid_player->defender == 20) {
                            *(s16 *)((s32)self + 39) = game_start_year;
                            ((T *)((s32)self + 45))->copy_date((s32)person + 70);
                            level = club_stars;
                            goto go_on_5;
                        }
                    }
                    person_age = *(s8 *)((s32)person + 24);
                    if ((person_age < 24 || person_age > 29) && years_since_joined > 2) {
                        *(s16 *)((s32)self + 39) = *(s16 *)game_year - 2;
                    } else if (years_since_joined > 3) {
                        new_start_year = *(s16 *)game_year - 3;
                        *(s16 *)((s32)self + 39) = new_start_year;
                    }
                }
                ((T *)((s32)self + 45))->copy_date((s32)person + 70);
                level = club_stars;
                goto go_on_5;
            }
        }
        demanded_wage = (s32)((T *)(s32)self)->calculate_demanded_wage((s32)person, (s32)club, 0, -1, 11, 0);
        start_date_first_word = game_start_date;
        start_date_second_word = game_start_date_second_word;
        *(s32 *)&(*(u8 (*)[8])(text + 8)) = start_date_first_word;
        first_season_year = *(u16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2);
        *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = start_date_second_word;
        current_year = *(u16 *)game_year;
        kept_wage = -1.0;
        level = club_stars;
        if (first_season_year >= current_year) {
            today_first_word = *(s32 *)game_date;
            if (first_season_year <= current_year) {
                level = club_stars;
                if ((s16)start_date_first_word < (s16)today_first_word) {
                    goto go_on_3;
                }
            }
            joined_date_second_word = *(s32 *)((s32)person + 66);
            *(s32 *)&joined_date_copy = *(s32 *)((s32)person + 62);
            *(s32 *)((u8 *)&joined_date_copy + 4) = joined_date_second_word;
            if (date_earlier((u32)(u8 *)&joined_date_copy, (u32)game_date) != 0) {
                start_date_address = (s32)self + 37;
                ((T *)start_date_address)->copy_date((s32)person + 62);
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->get_span_between_dates(*(s32 *)start_date_address, *(s32 *)(start_date_address + 4))));
                if (*(u16 *)((u8 *)&date + 2) > 2) {
                    *(s16 *)((s32)self + 39) = *(s16 *)game_year - 1;
                }
            } else {
                ((T *)((s32)self + 37))->copy_date((u32)(u8 *)&default_date);
            }
            self->contract_type = self->contract_type & 194 | 2;
            ((T *)((s32)self + 45))->copy_date((s32)person + 70);
            level = club_stars;
        } else {
            go_on_3:;
            self->contract_type = self->contract_type & 194 | 2;
            ((T *)((s32)self + 37))->copy_date((u32)game_date);
            *(s16 *)((s32)self + 47) = *(s16 *)game_year + 1;
            self->expiry_date = *(s16 *)game_date;
            self->field_36 = 0;
        }
        self->signing_on_fee = 0;
        go_on_5:;
        *(s32 *)((s32)self + 33) = 0;
        self->manager_job_release_clause = 0;
        self->minimum_fee_release_clause = 0;
        if ((s32)person->player != 0) {
            self->manager_job_release_clause = 0;
            player_age = *(s8 *)((s32)person + 24);
            if (player_age > 32 && reputation > 3250 && person->id % 3 == 0 && person->professionalism + person->determination + person->ambition + person->id % 10 + player_age - 28 > 45 || (s32)person->non_player != 0) {
                self->minimum_fee_release_clause = 0;
                self->manager_job_release_clause = 1;
            }
            if (person->club_job == 11 && reputation > 2750 && reputation / 50 + random_below(20) + person->ambition * 2 - person->loyalty * 3 > club_stars * 12) {
                club_division = (Competition *)((s32)club->division);
                if (club_division != 0) {
                    division_object = *(s32 *)(competition_objects + club_division->id * 4);
                    if (division_object != 0 && *(s8 *)(division_object + 67) == 2 && ((V98_0 *)division_object)->call() != 0) {
                        manager_clause_amount = random_below(wage / 4) + wage;
                        if (manager_clause_amount < 0x3d090) {
                            manager_clause_amount = 0x3d090;
                        }
                        self->minimum_fee_release_clause = 0;
                        self->non_promotion_release_clause = 1;
                        *(s32 *)((s32)self + 33) = manager_clause_amount;
                    } else {
                        self->non_promotion_release_clause = 0;
                    }
                } else {
                    self->non_promotion_release_clause = 0;
                }
            } else {
                self->non_promotion_release_clause = 0;
            }
            if (person->club_job == 11 && reputation > 0x1964 && reputation / 50 - person->loyalty * 4 - random_below(20) > club_stars * 14) {
                clause_base_amount = random_below(wage / 4) + wage;
                raised_base_amount = (double)clause_base_amount * 0.95 + 150000.0;
                *(double *)doubled_base_amount = (double)(clause_base_amount * 2);
                if (raised_base_amount <= *(double *)doubled_base_amount) {
                    raised_base_amount = *(double *)doubled_base_amount;
                }
                clause_premium = (s32)raised_base_amount;
                if (clause_premium > 12000000) {
                    clause_premium = (s32)((double)clause_premium * 0.21 + 9500000.0);
                }
                clause_total_amount = clause_base_amount + clause_premium;
                if (clause_total_amount < 0x3d090) {
                    clause_total_amount = 0x3d090;
                }
                self->minimum_fee_release_clause = 0;
                self->non_playing_release_clause = 1;
                *(s32 *)((s32)self + 33) = clause_total_amount;
            } else {
                self->non_playing_release_clause = 0;
            }
            if (person->club_job == 11 && reputation > 1750 && reputation / 50 + person->ambition * 3 - person->loyalty * 2 - random_below(20) > club_stars * 10) {
                current_division = (Competition *)((s32)club->division);
                if (current_division != 0) {
                    division_competition_object = *(s32 *)(competition_objects + current_division->id * 4);
                    if (division_competition_object != 0 && *(s8 *)(division_competition_object + 67) == 2 && ((V9c_1 *)division_competition_object)->call() != 0) {
                        reduced_wage = wage - random_below(wage / 2);
                        clause_amount = reduced_wage;
                        if (reduced_wage < 0xc350) {
                            clause_amount = 0xc350;
                            reduced_wage = 0xc350;
                        }
                        person_loyalty = person->loyalty;
                        person_ambition = person->ambition;
                        if (person_loyalty < 5 && person_ambition > 10) {
                            scaled_amount = (double)reduced_wage * 0.5;
                            clause_amount = (s32)scaled_amount;
                        } else if (person_loyalty >= 5 && person_ambition > 10) {
                            scaled_amount = (double)reduced_wage * 0.75;
                            clause_amount = (s32)scaled_amount;
                        } else if (person_loyalty < 15) {
                            scaled_amount = (double)reduced_wage * 0.85;
                            clause_amount = (s32)scaled_amount;
                        }
                        self->minimum_fee_release_clause = 0;
                        self->relegation_release_clause = 1;
                        *(s32 *)((s32)self + 33) = clause_amount;
                    } else {
                        self->relegation_release_clause = 0;
                    }
                } else {
                    self->relegation_release_clause = 0;
                }
            } else {
                self->relegation_release_clause = 0;
            }
            if (player->attacker >= 15) {
                no_value = -1;
                self->goal_bonus = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            } else {
                no_value = -1;
                self->goal_bonus = -1;
            }
            if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
                *(s32 *)((s32)self + 20) = no_value;
            } else {
                *(s32 *)((s32)self + 20) = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            }
            if (player->goalkeeper == 20) {
                self->clean_sheet_bonus = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            } else {
                self->clean_sheet_bonus = no_value;
            }
            level = club_stars;
        }
        if ((s32)person->player == 0) {
            self->non_promotion_release_clause = 0;
            self->minimum_fee_release_clause = 0;
            self->non_playing_release_clause = 0;
            self->relegation_release_clause = 0;
            unset_amount = -1;
            self->manager_job_release_clause = 0;
            self->goal_bonus = -1;
            *(s32 *)((s32)self + 20) = -1;
            self->clean_sheet_bonus = -1;
            *(s32 *)((s32)self + 33) = 0;
        } else {
            unset_amount = -1;
        }
        final_wage = kept_wage;
        if ((s8)wage_was_given == 0) {
            if (final_wage != -1.0) {
                wage_nation = (Nation *)((s32)club->nation);
                if (wage_nation != 0) {
                    nation_id = wage_nation->id;
                    if (nation_id == SOUTH_KOREA) {
                        korea_wage_floor = (double)(level * level);
                        if (final_wage < korea_wage_floor) {
                            final_wage = korea_wage_floor;
                        }
                        if (final_wage > 1000.0) {
                            final_wage = (final_wage - 1000.0) * 0.5 + 1000.0;
                        }
                        if (final_wage > 2500.0) {
                            final_wage = (final_wage - 2500.0) * 0.5 + 2500.0;
                        }
                    } else if (nation_id == SCOTLAND) {
                        scotland_wage_floor = (double)(level * level * 5);
                        if (final_wage < scotland_wage_floor) {
                            final_wage = scotland_wage_floor;
                        }
                        club_attendance = club->attendance;
                        if (club_attendance >= 0x3a98) {
                            if (club_attendance < 0x6b6c) {
                                if (final_wage > 2500.0) {
                                    final_wage = (final_wage - 2500.0) * 0.25 + 2500.0;
                                }
                            } else if (final_wage > 10000.0) {
                                final_wage = (final_wage - 10000.0) * 0.25 + 10000.0;
                            }
                        } else if (final_wage > 500.0) {
                            final_wage = (final_wage - 500.0) * 0.25 + 500.0;
                        }
                    } else {
                        if (nation_id == CROATIA) {
                            croatia_wage_floor = (double)(level * level * 10);
                            if (final_wage < croatia_wage_floor) {
                                final_wage = croatia_wage_floor;
                            }
                            if (final_wage > 10000.0) {
                                final_wage = (final_wage - 10000.0) * 0.25 + 10000.0;
                            }
                            goto go_on_12;
                        }
                        if (nation_id != GERMANY && nation_id != FRANCE && nation_id != HOLLAND) {
                            if (nation_id != SWEDEN && nation_id != AUSTRALIA) {
                                if (nation_id != WALES && nation_id != FINLAND && nation_id != REPUBLIC_OF_IRELAND && nation_id != NORTHERN_IRELAND) {
                                    if (nation_id != DENMARK && nation_id != POLAND && nation_id != NORWAY) {
                                        if (nation_id != BELGIUM && nation_id != PORTUGAL) {
                                            if (nation_id != JAPAN && nation_id != ENGLAND && nation_id != ITALY && nation_id != SPAIN && nation_id != UNITED_STATES) {
                                                default_wage_floor = (double)(level * level * 10);
                                                if (final_wage < default_wage_floor) {
                                                    final_wage = default_wage_floor;
                                                }
                                                if (final_wage > 25000.0) {
                                                    final_wage = (final_wage - 25000.0) * 0.25 + 25000.0;
                                                }
                                            }
                                        } else {
                                            belgium_portugal_wage_floor = (double)(level * level * 5);
                                            if (final_wage < belgium_portugal_wage_floor) {
                                                final_wage = belgium_portugal_wage_floor;
                                            }
                                            if (club->professional_status != 1) {
                                                if (final_wage > 250.0) {
                                                    final_wage = (final_wage - 250.0) * 0.15 + 250.0;
                                                }
                                            } else if (final_wage > 500.0) {
                                                final_wage = (final_wage - 500.0) * 0.15 + 500.0;
                                            }
                                        }
                                    } else {
                                        denmark_poland_norway_wage_floor = (double)(level * level * 5);
                                        if (final_wage < denmark_poland_norway_wage_floor) {
                                            final_wage = denmark_poland_norway_wage_floor;
                                        }
                                        if (club->professional_status != 1) {
                                            if (final_wage > 250.0) {
                                                final_wage = (final_wage - 250.0) * 0.1 + 250.0;
                                            }
                                        } else if (final_wage > 350.0) {
                                            final_wage = (final_wage - 350.0) * 0.1 + 350.0;
                                        }
                                    }
                                } else {
                                    wales_group_wage_floor = (double)(level * level * 5);
                                    if (final_wage < wales_group_wage_floor) {
                                        final_wage = wales_group_wage_floor;
                                    }
                                    if (club->professional_status != 1) {
                                        if (final_wage > 125.0) {
                                            final_wage = (final_wage - 125.0) * 0.15 + 125.0;
                                        }
                                    } else if (final_wage > 200.0) {
                                        final_wage = (final_wage - 200.0) * 0.15 + 200.0;
                                    }
                                }
                            } else {
                                sweden_australia_wage_floor = (double)(level * level * 4);
                                if (final_wage < sweden_australia_wage_floor) {
                                    final_wage = sweden_australia_wage_floor;
                                }
                                if (club->professional_status != 1) {
                                    if (final_wage > 250.0) {
                                        final_wage = (final_wage - 250.0) * 0.25 + 250.0;
                                    }
                                } else if (final_wage > 500.0) {
                                    final_wage = (final_wage - 500.0) * 0.25 + 500.0;
                                }
                            }
                        } else {
                            germany_group_wage_floor = (double)(level * level * 10);
                            if (final_wage < germany_group_wage_floor) {
                                final_wage = germany_group_wage_floor;
                            }
                            if (final_wage > 20000.0) {
                                final_wage = (final_wage - 20000.0) * 0.25 + 20000.0;
                            }
                        }
                    }
                } else {
                    no_nation_wage_floor = (double)(level * level * 10);
                    if (final_wage < no_nation_wage_floor) {
                        final_wage = no_nation_wage_floor;
                    }
                }
            }
        }
        go_on_12:;
        club_status = club->professional_status;
        if (club_status == 2) {
            self->contract_type = self->contract_type | 128;
        } else if (club_status == 3) {
            self->non_promotion_release_clause = 0;
            self->minimum_fee_release_clause = 0;
            self->non_playing_release_clause = 0;
            self->relegation_release_clause = 0;
            self->manager_job_release_clause = 0;
            self->goal_bonus = unset_amount;
            *(s32 *)((s32)self + 20) = unset_amount;
            self->clean_sheet_bonus = unset_amount;
            *(s32 *)((s32)self + 33) = 0;
        }
        self->wage = (s32)final_wage;
    }
}

// fn_0085f7a0 plays
u32 StaffContracts2::set_release_clause(s8 clause)
{
    if (clause == 1) {
        this->field_1c = 0;
        this->field_20 = 0;
        *(s8 *)(clause + (s32)this + 28) = 1;
        return clause;
    }
    *(s8 *)((s32)this + 29) = 0;
    *(s8 *)(clause + (s32)this + 28) = 1;
    return clause;
}

// fn_0085f7d0 exact
u32 StaffContracts::set_bonus(u32 selector, u32 bonus_value)
{
    StaffContracts *self = this;
    u32 index = (u32)(s32)(s8)selector;
    ((u32 *)self)[index + 4] = bonus_value;
    return index;
}

// fn_0085f7e0 exact
u32 StaffContracts::clear_release_clause(u32 selector)
{
    StaffContracts *self = this;
    u32 index = (u32)(s32)(s8)selector;
    *(u8 *)((u32)self + index + 0x1cu) = 0;
    return index;
}

// fn_0085f7f0 exact
u32 StaffContracts::clear_bonus(u32 selector)
{
    StaffContracts *self = this;
    u32 index = (u32)(s32)(s8)selector;
    ((u32 *)self)[index + 4] = 0xffffffffu;
    return index;
}

// fn_0085f800 exact
void StaffContracts::clear_clauses_and_bonuses()
{
    StaffContracts *self = this;
    self->wants_to_leave_confirmed = 0;
    self->offer_id = (Person *)0xffffffffu;
    self->non_promotion_release_clause = 0;
    self->minimum_fee_release_clause = 0;
    self->non_playing_release_clause = 0;
    self->relegation_release_clause = 0;
    self->manager_job_release_clause = 0;
    self->goal_bonus = 0xffffffffu;
    self->assist_bonus = (Competition *)0xffffffffu;
    self->clean_sheet_bonus = 0xffffffffu;
}

// fn_0085f830 exact
void StaffContracts::format_bonus(s8 bonus, char *out, u32 flags, s8 name_only)
{
    char arguments[200];
    char frame__4[200];
    switch (bonus) {
    default:
        format_text(frame__4, format_bonus_text_1);
        break;
    case 2:
        format_text(frame__4, format_bonus_text_2);
        break;
    case 1:
        format_text(frame__4, format_bonus_text_3);
        break;
    case 0:
        format_text(frame__4, format_bonus_text_4);
        break;
    }
    if (name_only == 1) {
        strcpy(out, frame__4);
    } else {
        Money money(((s32 *)this)[bonus + 4]);
        format_money_amount(arguments, 200, ((Cash *)&money)->get_converted_amount(10), 10);
        format_text(out, format_bonus_text_5, arguments, frame__4);
    }
}

// fn_0085f940 exact alone
#include "match.h"

extern "C" u8 get_release_clause_name_text_6[];  // g_00a83788
extern "C" u8 get_release_clause_name_text_5[];  // g_00a8379c
extern "C" u8 get_release_clause_name_text_4[];  // g_00a837b8
extern "C" u8 get_release_clause_name_text_3[];  // g_00a837d4
extern "C" u8 get_release_clause_name_text_2[];  // g_00a837f0
extern "C" u8 get_release_clause_name_text_1[];  // g_00a8380c
s8 *format_text(s32, s8 *);  // fn_0066f4e0

s8 *__stdcall fn_0085f940(s8 sel, s32 val, u32 unused_a, u32 unused_b)
{
    switch (sel) {
    case 0:
        return format_text(val, (s8 *)get_release_clause_name_text_1);
    case 1:
        return format_text(val, (s8 *)get_release_clause_name_text_2);
    case 2:
        return format_text(val, (s8 *)get_release_clause_name_text_3);
    case 3:
        return format_text(val, (s8 *)get_release_clause_name_text_4);
    case 4:
        return format_text(val, (s8 *)get_release_clause_name_text_5);
    default:
        return format_text(val, (s8 *)get_release_clause_name_text_6);
    }
}

// fn_0085f9f0 exact
struct Bits0_6 {
    u8 field : 6;
};

s8 StaffContracts::is_expired()
{
    s8 result = ((Bits0_6 *)&this->contract_type)->field == 3;
    return result;
}

// fn_0085fa00 exact
s32 StaffContracts::get_days_until_expiry()
{
    StaffContracts *self = this;
    Person *second;
    Club *first;
    second = game_date_second_word;
    first = (Club *)*(u32 *)&game_date;
    return ((DbFiles *)&self->expiry_date)->get_days_since(first, second);
}

// fn_0085fa20 exact
struct Bits0_6 {
    u8 field : 6;
};

s8 StaffContracts::is_rolling()
{
    s8 result = ((Bits0_6 *)&this->contract_type)->field == 1;
    return result;
}

// fn_0085fa30 exact
struct Bits0_6 {
    u8 field : 6;
};

u32 StaffContracts::format_expiry_short(char *out, s8 month_only)
{
    if (month_only != 1 || ((Bits0_6 *)&this->contract_type)->field != 2) {
        s8 type = ((Bits0_6 *)&this->contract_type)->field;
        if (type == 3) {
            return (u32)format_text(out, format_expiry_text_1);
        }
        if (type == 4) {
            return (u32)format_text(out, format_expiry_text_2, empty_text);
        }
        if (type == 1) {
            return (u32)format_text(out, format_expiry_text_3);
        }
        s32 result = ((Date *)&this->expiry_date)->format_short_numeric_date(out, 200, 255);
        return result;
    }
    s8 month = ((DbFiles *)&this->expiry_date)->month_index();
    s16 year = this->expiry_year;
    switch (month) {
    case 0:
        return (u32)format_text(out, expiry_short_text_1, year);
    case 1:
        return (u32)format_text(out, expiry_short_text_2, year);
    case 2:
        return (u32)format_text(out, expiry_short_text_3, year);
    case 3:
        return (u32)format_text(out, expiry_short_text_4, year);
    case 4:
        return (u32)format_text(out, expiry_short_text_5, year);
    case 5:
        return (u32)format_text(out, expiry_short_text_6, year);
    case 6:
        return (u32)format_text(out, expiry_short_text_7, year);
    case 7:
        return (u32)format_text(out, expiry_short_text_8, year);
    case 8:
        return (u32)format_text(out, expiry_short_text_9, year);
    case 9:
        return (u32)format_text(out, expiry_short_text_10, year);
    case 10:
        return (u32)format_text(out, expiry_short_text_11, year);
    case 11:
        return (u32)format_text(out, expiry_short_text_12, year);
    default:
        return month;
    }
}

// fn_0085fc50 plays
struct T {
    s8 get_player_happiness_level(s32, s32);  // fn_004ca470
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
};
struct Bits0_1 {
    u8 field : 1;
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
SLOT(38, V98_0, s32, ());
SLOT(39, V9c_1, s32, ());
#pragma optimize("p", on)
void before() {}

s32 StaffContracts::set_offer_terms(Person *person, Club *club, s32 wage, s8 squad_status, s32 job, Person *manager, s32 extra)
{
    StaffContracts *self = this;
    s16 o_frame_0__own;
    char frame__60[8];
    Row80 *club_finances;
    s32 wage_limit;
    s32 wage_limit_2;
    s32 wage_limit_3;
    s32 job_six_wage_cap;
    s32 job_eight_wage_cap;
    s32 reputation;
    s32 reputation_2;
    s32 ability_score;
    s32 loyalty_penalty;
    s32 ambition_bonus;
    s32 stars_threshold;
    s32 doubled_first_value;
    double values[1];
    s32 unscaled_first_premium;
    s32 exit_clause_score;
    s32 age_3_2;
    s32 exit_clause_threshold;
    s32 player_value;
    s32 unscaled_release_premium;
    s32 unscaled_young_premium;
    s32 personality_bonus;
    s32 release_score;
    s32 release_threshold;
    s32 doubled_release_value;
    double values_2[1];
    s32 ability_sum;
    s32 doubled_young_value;
    double values_3[1];
    s32 big_player_score;
    s32 big_player_threshold;
    s32 doubled_big_value;
    double values_4[1];
    s32 unscaled_big_premium;
    s32 years_limit_less_one;
    s32 stars_ability_numerator;
    s32 loyalty;
    s32 keeper_third_bonus_share;
    s32 outfield_third_bonus_share;
    s32 keeper_second_bonus_share;
    s32 forward_second_bonus_share;
    s32 bonus_share;
    s32 club_wage_ceiling;
    s32 wage_limit_4;
    s32 wage_above_threshold;
    s32 years_short_of_limit;
    s32 happiness_3;
    s32 mood_2;
    s32 wage_4;
    s32 contract_flags;
    s32 out_info;
    double number;
    double number_2;
    float number_3;
    float number_4;
    float demanded_wage;
    double number_5;
    double number_6;
    float result;
    double number_7;
    float number_8;
    double number_9;
    float number_10;
    double demanded_wage_2;
    double demanded_wage_3;
    double number_11;
    s32 raised_wage_floor;
    s32 star_wage_floor;
    s32 wage_plus_raise;
    s32 contract_wage;
    s32 contract_wage_address;
    StaffContracts *club_contract;
    double number_12;
    s32 nation_wage_ceiling;
    s32 value_44;
    double number_13;
    double number_14;
    s16 reputation_3;
    s16 world_reputation;
    Player *player;
    double number_15;
    double number_16;
    s8 loyalty_2;
    s32 ambition;
    float number_17;
    double number_18;
    double interest_rating;
    double number_19;
    double number_20;
    s32 reputation_8;
    s16 reputation_4;
    Club *current_club;
    Person *current;
    s32 unused;
    s16 reputation_5;
    double wage_2;
    double number_22;
    double number_23;
    s32 unset_marker;
    s32 count;
    Club *club_2;
    s32 clause_fee_address;
    s32 clause_flags_address;
    s32 count_2;
    s32 bonus_amount;
    s8 contract_type_3;
    s32 wage_5;
    s8 contract_type_4;
    s8 contract_type_5;
    float number_24;
    Club *club_3;
    s32 unused_2;
    s32 leap;
    s16 o_frame_0__own_2;
    double number_25;
    s32 floored_ability;
    s32 stars_ability_level;
    s8 cap_adjusted_stars;
    s8 cap_bonus;
    u8 caps;
    Nation *nation;
    u8 club_stars;
    s8 reputation_6;
    s32 club_stars_kept;
    s16 ability;
    NonPlayer *non_player;
    double number_26;
    s32 years_limit;
    s16 expiry_day_of_year;
    s32 negotiated_current_wage;
    s32 current_wage_address;
    s32 new_club_current_wage;
    s32 exceeded_current_wage;
    s32 player_value_2;
    s32 player_value_3;
    s32 player_value_4;
    s32 player_value_5;
    s32 player_value_6;
    s8 age_2;
    Club *club_4;
    s32 nation_id_2;
    Nation *nation_2;
    s8 longer_contract_flag;
    s8 carried_contract_flag;
    s8 value_67;
    s32 raised_demand_flag;
    s8 value_69;
    s8 value_70;
    s8 value_71;
    s8 value_72;
    s8 value_73;
    s8 value_74;
    s8 value_75;
    s8 value_76;
    s8 uncapped_premium_flag;
    s8 value_78;
    s8 value_79;
    s8 attacker_premium_flag;
    s8 value_81;
    s8 general_star_premium_flag;
    s8 status_four_premium_flag;
    s8 value_84;
    s8 status_six_premium_flag;
    s16 current_reputation;
    u32 squad_status_index;
    s8 squad_status_13;
    s8 squad_status_14;
    s8 squad_status_15;
    s8 status;
    s8 squad_status_16;
    s8 squad_status_17;
    s8 squad_status_18;
    s8 squad_status_19;
    s8 squad_status_20;
    s8 squad_status_21;
    s8 squad_status_22;
    s8 squad_status_23;
    s8 squad_status_24;
    s8 squad_status_25;
    s8 squad_status_2;
    s8 squad_status_3;
    s8 squad_status_4;
    s8 squad_status_5;
    s8 squad_status_6;
    s8 squad_status_7;
    s8 squad_status_8;
    s8 squad_status_9;
    s8 squad_status_10;
    s8 squad_status_11;
    s8 squad_status_12;
    Player *player_2;
    s8 club_nation_slot;
    s8 days;
    Person *offer_slot;
    s32 big_clause_fee;
    s32 big_clause_premium;
    double number_27;
    s32 clause_contract_flags;
    Club *club_5;
    s32 unused_3;
    s32 release_premium;
    double number_28;
    double number_29;
    s32 unused_4;
    s32 release_clause_fee;
    double number_30;
    s32 release_base_fee;
    Club *club_6;
    s32 unused_5;
    s32 exit_clause_fee;
    double number_31;
    s8 loyalty_3;
    s8 ambition_2;
    s32 division_competition;
    Competition *division;
    Club *club_7;
    s32 unused_6;
    s32 first_clause_fee;
    s32 first_clause_premium;
    double number_32;
    s32 division_competition_2;
    Competition *division_2;
    s8 ambition_3;
    s32 person_id_2;
    s8 age_3;
    double number_33;
    s8 happiness_2;
    s32 wage_3;
    s32 current_wage;
    s16 current_reputation_2;
    Player *player_3;
    s32 limit_contract_flags;
    u32 flagless_happiness_index;
    u32 settled_happiness_index;
    s16 current_reputation_3;
    s32 highest_wage_ceiling;
    Player *player_4;
    s32 nation_3;
    Player *player_5;
    s16 reputation_7;
    Nation *nation_4;
    Competition *division_3;
    s32 nation_id;
    Nation *nation_5;
    s32 loyalty_4;
    s32 ambition_4;
    s32 person_id_3;
    s32 days_since;
    DbFiles *db_files;
    s16 current_reputation_4;
    char *person_contract_index_2;
    Nation *nation_6;
    u32 young_happiness_index;
    double number_34;
    s32 pressure_address;
    s16 current_reputation_5;
    double number_35;
    s32 value_fifth;
    s16 current_reputation_6;
    s32 stored_contract_flags;
    ContractManager *contract_manager_2_2;
    s8 contract_type_2;
    s8 kept_contract_bit;
    Date unused_7;
    self->release_fee = 0;
    self->manager_job_release_clause = 0;
    contract_manager_2_2 = contract_manager_2;
    contract_flags = 0;
    carried_contract_flag = 0;
    raised_demand_flag = 0;
    longer_contract_flag = 0;
    if (club == 0) {
        current_club = club_unless_5(person);
        club_contract = 0;
        club = current_club;
        if (current_club != 0) {
            club = get_linked_club(current_club, (Person *)&out_info, 1);
            if (club != 0) {
                if (out_info != 0) {
                    club = current_club;
                }
            } else {
                club = current_club;
            }
        } else {
            goto go_on;
        }
    } else {
        current = (Person *)contract_manager_2_2->find_contract(person);
        found_contract = (PersonContract *)current;
        if (current != 0 && ((Bits0_6 *)&current->nation_contract_expires.leap)->field != 5) {
            current_club = &clubs[(s32)current->first_name];
        } else {
            current_club = 0;
            club_contract = 0;
            goto go_on;
        }
    }
    club_contract = 0;
    if (current_club != 0) {
        club_contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, current_club);
    }
    go_on:;
    self->wants_to_leave_confirmed = 0;
    kept_contract_bit = self->contract_type & 64;
    self->offer_id = (Person *)-1;
    contract_type_2 = kept_contract_bit | 2;
    self->club_appearances = 0;
    self->contract_type = contract_type_2;
    self->person_id = (Person *)person->id;
    self->squad_number = 0;
    age_2 = *(s8 *)&person->age;
    player = person->player;
    status = squad_status;
    number_24 = (double)person->id / (double)person_count;
    if (status == -1 && player != 0) {
        if (club_contract != 0) {
            status = contract_manager_2->get_player_happiness_level(person, club_contract);
            stored_contract_flags = club_contract->complaint_flags;
            *(s8 *)&squad_status = status;
            if ((s8)(stored_contract_flags & 16) != 0 && status != 1) {
                status = 2;
                *(s8 *)&squad_status = 2;
                contract_flags = stored_contract_flags;
            } else {
                contract_flags = stored_contract_flags;
            }
        } else {
            status = all_transfers->player_search->get_planned_squad_status(person, club, 0);
            *(s8 *)&squad_status = status;
        }
    } else if (club_contract != 0) {
        stored_contract_flags = club_contract->complaint_flags;
        contract_flags = stored_contract_flags;
    }
    squad_status_15 = squad_status;
    squad_status_16 = squad_status;
    squad_status_17 = squad_status;
    squad_status_18 = squad_status;
    squad_status_14 = squad_status;
    squad_status_13 = squad_status;
    ((Bits4_4 *)&self->squad_status)->field = status;
    if (club != 0) {
        reputation_6 = club->reputation / 500;
        club_stars = reputation_6 + 1;
        club_stars_kept = club_stars;
        if (club->professional_status == 2) {
            club_stars_kept = (u8)reputation_6;
            if (reputation_6 < 1) {
                club_stars = 1;
                club_stars_kept = 1;
                self->club_index = (Club *)club->id;
            } else {
                club_stars = reputation_6;
                if (reputation_6 > 4) {
                    club_stars = 4;
                    club_stars_kept = 4;
                    self->club_index = (Club *)club->id;
                } else {
                    self->club_index = (Club *)club->id;
                }
            }
        } else {
            self->club_index = (Club *)club->id;
        }
    } else {
        if (person->non_player == 0 && player != 0) {
            club_stars = player->world_reputation / 500;
        } else {
            club_stars = *(s16 *)&person->national_job_nation->national_stadium / 500 + 1;
            club_stars_kept = club_stars;
            if ((s8)club_stars >= 3) {
                goto go_on_3;
            }
            club_stars = 3;
        }
        club_stars_kept = club_stars;
        go_on_3:;
        self->club_index = (Club *)-1;
    }
    cap_adjusted_stars = club_stars_kept;
    caps = person->international_caps;
    if (caps != 0) {
        nation = person->nation;
        if (nation != 0) {
            cap_bonus = (s32)(((double)caps * 0.125) * ((double)nation->league_standard * 0.25));
            if (cap_bonus > 4) {
                cap_bonus = 4;
            } else if (cap_bonus == 0) {
                cap_bonus = 1;
            }
        } else {
            cap_bonus = 1;
        }
        cap_adjusted_stars = club_stars + cap_bonus;
    }
    if (player != 0 && is_player_job(job) != 0) {
        ability = player->current_reputation;
    } else {
        non_player = person->non_player;
        if (non_player != 0) {
            ability = non_player->current_reputation;
        }
    }
    if (ability == 0) {
        ability = 1;
    }
    if (player != 0 && is_player_job(job) != 0) {
        value_fifth = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0) * 2 / 10;
        self->signing_on_fee = value_fifth;
        if (person->club == 0 && player->current_reputation < 2750 && club->reputation < 2000) {
            number_35 = (double)value_fifth * 0.25;
            self->signing_on_fee = (s32)number_35;
        } else {
            current_reputation_6 = player->current_reputation;
            if (current_reputation_6 < 0x109a) {
                number_35 = (double)value_fifth * 0.5;
                self->signing_on_fee = (s32)number_35;
            } else if (current_reputation_6 < 0x128e) {
                number_35 = (double)value_fifth * 0.75;
                self->signing_on_fee = (s32)number_35;
            }
        }
        if (club == current_club) {
            if (age_2 < 19 && player->current_reputation < 3750) {
                self->signing_on_fee = 0;
            } else {
                if (age_2 < 21) {
                    current_reputation_5 = player->current_reputation;
                    if (current_reputation_5 < 0x109a) {
                        pressure_address = (s32)&person->pressure;
                        if (current_reputation_5 < 2750) {
                            if (*(s8 *)pressure_address < 15) {
                                number_34 = (double)self->signing_on_fee * 0.1;
                            } else {
                                number_34 = (double)self->signing_on_fee * 0.5;
                            }
                        } else if (*(s8 *)pressure_address < 15) {
                            number_34 = (double)self->signing_on_fee * 0.25;
                        } else {
                            number_34 = (double)self->signing_on_fee * 0.5;
                        }
                    } else if (club == 0 || player->current_reputation >= 3500 || club->reputation >= 3500) {
                        goto go_on_9;
                    } else {
                        number_34 = (double)self->signing_on_fee * 0.5;
                    }
                } else if (club == 0 || player->current_reputation >= 3500 || club->reputation >= 3500) {
                    goto go_on_9;
                } else {
                    number_34 = (double)self->signing_on_fee * 0.5;
                }
                self->signing_on_fee = (s32)number_34;
            }
            go_on_9:;
            young_happiness_index = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract) - 1;
            switch ((s32)young_happiness_index) {
            case 0:
                self->signing_on_fee = (s32)((double)self->signing_on_fee * 0.9);
                goto go_on_10;
            case 1:
            case 2:
                self->signing_on_fee = (s32)((double)self->signing_on_fee * 0.75);
                goto go_on_10;
            default:
                self->signing_on_fee = (s32)((double)self->signing_on_fee * 0.25);
                goto go_on_10;
            case 3:
                break;
            }
            self->signing_on_fee = (s32)((double)self->signing_on_fee * 0.5);
        } else if (current_club != 0) {
            if (current_club->reputation < 0x109a) {
                self->signing_on_fee = (s32)((double)self->signing_on_fee * 0.5);
            }
            nation_6 = current_club->nation;
            if (!(nation_6 == 0 || nation_6->league_standard >= 10)) {
                self->signing_on_fee = (s32)((double)self->signing_on_fee * 0.5);
            }
        }
    } else {
        self->signing_on_fee = 0;
    }
    go_on_10:;
    if (person->club_job == 0) {
        print_to_text(text_buffer, set_offer_terms_text_1, person->id);
        if (player != 0) {
            person->club_job = 11;
        } else {
            person->club_job = 9;
            goto go_on_24;
        }
    }
    if (player != 0 && is_player_job(job) != 0) {
        if (current_club != 0 && current_club == club) {
            db_files = (DbFiles *)&club_contract->expiry_date;
            days_since = db_files->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
            person_contract_index_2 = person_contract_index;
            if (contract_flags != 0 || ((Bits0_4 *)(person->id * 79 + (s32)person_contract_index_2 + 11))->field != 0 || player->current_reputation >= 0x1c52 || days_since >= person->loyalty * 12 + 182 || club_contract->wants_to_leave_confirmed != 0) {
                if (person->pressure < 6 && *(s8 *)&person->age < 24) {
                    if (all_transfers->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                        current_reputation_4 = person->player->current_reputation;
                        if (current_reputation_4 < 3250 && current_reputation_4 < (s16)(club->reputation + 250) && db_files->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < -person->pressure + 200) {
                            demanded_wage_2 = self->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
                            goto go_on_11;
                        }
                    }
                }
                if (contract_flags != 0 && (contract_flags & 0x161a8) == 0) {
                    person_id_3 = person->id;
                    if (days_since < person_id_3 % 35 + 20 && ((Bits0_4 *)&((PersonContractIndex *)person_contract_index)[person_id_3].retirement_flags)->field == 0 && player->current_reputation + person->ambition * 20 < person->loyalty * 25 + 0x109a) {
                        demanded_wage_2 = self->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
                        goto go_on_11;
                    }
                }
                if (person->loyalty <= 18 && (player->current_reputation >= 0x1482 || ((Bits0_4 *)&((PersonContractIndex *)person_contract_index)[person->id].retirement_flags)->field != 0) || player->world_reputation >= 3500) {
                    demanded_wage_2 = self->calculate_demanded_wage(person, club, 0, squad_status, 11, 0);
                } else {
                    demanded_wage_2 = self->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
                }
            } else {
                demanded_wage_2 = self->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
            }
        } else {
            ambition_4 = person->ambition;
            loyalty_4 = person->loyalty;
            if (12500000 + (-(ambition_4 * 0x1e848) - loyalty_4 * 0x1e848) < 0) {
                *(s8 *)&squad_status = 1;
                if (person->pressure <= 5 && person->player->world_reputation <= 0x186a) {
                    demanded_wage_3 = self->calculate_demanded_wage(person, club, 0, 1, 11, 2);
                } else {
                    demanded_wage_3 = self->calculate_demanded_wage(person, club, 0, 1, 11, 1);
                }
                number_10 = demanded_wage_3;
                raised_demand_flag = 1;
                goto go_on_12;
            }
            if (10000000 + (-(ambition_4 * 0x1e848) - loyalty_4 * 0x1e848) < 0) {
                if ((s8)squad_status != 1) {
                    *(s8 *)&squad_status = 2;
                }
                demanded_wage_2 = self->calculate_demanded_wage(person, club, 0, squad_status, 11, 2);
            } else if (player->current_reputation > 0x1a5e) {
                demanded_wage_2 = self->calculate_demanded_wage(person, club, 0, squad_status, 11, 3);
            } else {
                demanded_wage_2 = self->calculate_demanded_wage(person, club, 0, squad_status, 11, 0);
            }
        }
        go_on_11:;
        number_10 = demanded_wage_2;
        go_on_12:;
        value_67 = raised_demand_flag;
        value_69 = raised_demand_flag;
        value_70 = raised_demand_flag;
        value_71 = raised_demand_flag;
        value_72 = raised_demand_flag;
        carried_contract_flag = raised_demand_flag;
        value_73 = raised_demand_flag;
        value_74 = raised_demand_flag;
        value_75 = raised_demand_flag;
        value_76 = raised_demand_flag;
        uncapped_premium_flag = raised_demand_flag;
        value_78 = raised_demand_flag;
        value_79 = raised_demand_flag;
        attacker_premium_flag = raised_demand_flag;
        value_81 = raised_demand_flag;
        general_star_premium_flag = raised_demand_flag;
        status_four_premium_flag = raised_demand_flag;
        value_84 = raised_demand_flag;
        status_six_premium_flag = raised_demand_flag;
        longer_contract_flag = raised_demand_flag;
        squad_status_19 = squad_status;
        squad_status_20 = squad_status;
        squad_status_21 = squad_status;
        squad_status_22 = squad_status;
        squad_status_23 = squad_status;
        squad_status_14 = squad_status;
        squad_status_24 = squad_status;
        squad_status_25 = squad_status;
        squad_status_2 = squad_status;
        squad_status_3 = squad_status;
        squad_status_4 = squad_status;
        squad_status_5 = squad_status;
        squad_status_6 = squad_status;
        squad_status_7 = squad_status;
        squad_status_8 = squad_status;
        squad_status_9 = squad_status;
        squad_status_10 = squad_status;
        squad_status_11 = squad_status;
        squad_status_12 = squad_status;
        squad_status_13 = squad_status;
        if (club_contract != 0) {
            contract_wage_address = (s32)&club_contract->wage;
            contract_wage = *(s32 *)contract_wage_address;
            if ((double)*(s32 *)contract_wage_address < number_10) {
                wage_plus_raise = contract_wage + 0x1f40;
                raised_wage_floor = contract_wage * 2;
                if (raised_wage_floor <= wage_plus_raise) {
                    raised_wage_floor = wage_plus_raise;
                }
                if (player->world_reputation > 0x1a5e && number_10 > 10000.0 && (double)raised_wage_floor < number_10) {
                    if (club != 0) {
                        nation_5 = club->nation;
                        if (nation_5 != 0) {
                            nation_id = nation_5->id;
                            if (nation_id == ENGLAND || nation_id == SPAIN || nation_id == ITALY) {
                                star_wage_floor = 0x124f8;
                            } else {
                                star_wage_floor = 0xc350;
                            }
                        } else {
                            star_wage_floor = 0xc350;
                        }
                    } else {
                        star_wage_floor = 0xc350;
                    }
                    if (current_club == club) {
                        if (raised_wage_floor < star_wage_floor) {
                            raised_wage_floor = star_wage_floor;
                        } else {
                            raised_wage_floor = (s32)((number_10 - (double)star_wage_floor) * 0.25 + (double)star_wage_floor);
                        }
                    } else if (club != 0) {
                        division_3 = club->division;
                        if (division_3 != 0) {
                            reputation_7 = (s32)((double)(division_3->reputation * club->reputation) * 0.05);
                        } else {
                            nation_4 = club->nation;
                            if (nation_4 != 0) {
                                reputation_7 = (s32)((double)(nation_4->league_standard * club->reputation) * 0.05);
                            } else {
                                reputation_7 = club->reputation;
                            }
                        }
                        if (reputation_7 > 0x1676) {
                            if (raised_wage_floor < star_wage_floor) {
                                raised_wage_floor = star_wage_floor;
                            } else {
                                raised_wage_floor = (s32)((number_10 - (double)star_wage_floor) * 0.25 + (double)star_wage_floor);
                            }
                        }
                    }
                }
                number_11 = (double)raised_wage_floor;
                if (number_10 > number_11) {
                    number_10 = number_11;
                }
            }
        }
        club_finances = finance_manager->get_club_finances(club);
        value_44 = 0;
        if (club_finances != 0) {
            value_44 = club_finances->field_10;
        }
        world_reputation = player->world_reputation;
        reputation_3 = world_reputation + person->ambition * 25 + person->pressure * 10 - person->loyalty * 25;
        if (((s8)squad_status != 1 || age_2 <= 18 || club_contract == 0 || club_contract->happiness <= 50) && (world_reputation <= 0x109a || reputation_3 <= club->reputation && (reputation_3 <= 0x1a5e || person->international_caps == 0 || (s8)squad_status >= 3 || (s8)squad_status == 0) || (s8)squad_status == 7)) {
            if (!(current_club == club && club_contract != 0 && club_contract->happiness > 50 && contract_manager_2->get_player_happiness_level(person, club_contract) == 1 && person->loyalty < 15 && person->ambition > 10 && person->pressure > 10 && reputation_3 > 0x1a5e && player->world_reputation > 0x109a)) {
                goto go_on_19;
            }
        }
        if ((club_contract == 0 || ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) <= person->pressure * 10 + 525 && (club_contract->consecutive_matches_played >= 2 || player->world_reputation >= 0x1676)) && is_in_six_nation_group(club) != 0 && age_2 > 18 && age_2 < 32) {
            highest_wage_ceiling = value_44;
            nation_wage_ceiling = value_44;
            if (reputation_3 > 0x1c52) {
                player_5 = person->player;
                nation_wage_ceiling = value_44;
                highest_wage_ceiling = value_44;
                if (player_5 != 0) {
                    nation_wage_ceiling = value_44;
                    highest_wage_ceiling = value_44;
                    if (player_5->goalkeeper != 20) {
                        nation_wage_ceiling = value_44;
                        highest_wage_ceiling = value_44;
                        if (person->loyalty != 20) {
                            nation_3 = club->nation->id;
                            number_14 = (double)reputation_3 * 0.0001;
                            if (nation_3 == ENGLAND) {
                                number_13 = number_14 * 85000.0;
                            } else {
                                if (nation_3 != SPAIN && nation_3 != ITALY) {
                                    nation_wage_ceiling = value_44;
                                    highest_wage_ceiling = value_44;
                                    goto go_on_15;
                                }
                                number_13 = number_14 * 105000.0;
                            }
                            nation_wage_ceiling = (s32)number_13;
                            highest_wage_ceiling = value_44;
                            if (value_44 < nation_wage_ceiling) {
                                highest_wage_ceiling = nation_wage_ceiling;
                            } else {
                                nation_wage_ceiling = value_44;
                            }
                        }
                    }
                }
            }
            go_on_15:;
            player_4 = person->player;
            if (player_4 != 0 && player_4->goalkeeper == 20 && highest_wage_ceiling > 0xea60) {
                nation_wage_ceiling = 0xea60;
            }
            ambition = person->ambition;
            loyalty_2 = person->loyalty;
            number_16 = (double)(ambition - person->professionalism - loyalty_2 + 4) * 0.0075;
            if (number_16 < -0.25) {
                number_16 = -0.25;
            } else if (number_16 > 0.15) {
                number_16 = 0.15000000596046448;
            }
            if (age_2 > 29) {
                if (reputation_3 < 0x1482) {
                    number_16 -= 0.1;
                } else if (person->pressure < 15) {
                    number_16 -= 0.05;
                }
            } else if (!(reputation_3 >= 0x109a || person->pressure >= 15)) {
                number_16 -= 0.05;
            }
            if (player->current_reputation + ambition * 25 < (s16)(club->reputation - 1250)) {
                number_16 -= 0.05;
            }
            if (player->goalkeeper == 20) {
                number_15 = number_16 + 0.45;
            } else if (player->defender == 20) {
                number_15 = number_16 + 0.7;
            } else {
                if (player->attacker == 20) {
                    if (reputation_3 > 0x1c52) {
                        if (loyalty_2 < 6) {
                            number_15 = number_16 + 1.0;
                            number_12 = number_15 * (double)nation_wage_ceiling;
                            if (number_10 < number_12) {
                                number_10 = number_12;
                            }
                            goto go_on_19;
                        }
                    } else {
                        number_15 = number_16 + 0.9;
                        number_12 = number_15 * (double)nation_wage_ceiling;
                        if (number_10 < number_12) {
                            number_10 = number_12;
                        }
                        goto go_on_19;
                    }
                }
                if (reputation_3 > 0x1c52) {
                    number_15 = number_16 + 0.95;
                } else {
                    number_15 = number_16 + 0.9;
                }
            }
            number_12 = number_15 * (double)nation_wage_ceiling;
            if (number_10 < number_12) {
                number_10 = number_12;
            }
        }
        go_on_19:;
        interest_rating = all_transfers->player_search->rate_player_interest(person, club, 0, 0, squad_status, manager);
        if (extra != 0) {
            *(float *)extra = interest_rating;
        }
        number_18 = 0.1 > interest_rating ? 0.1 : interest_rating;
        number_17 = 3.5 / number_18;
        if (club_contract != 0) {
            limit_contract_flags = contract_flags;
            if ((s8)(limit_contract_flags & 2) != 0) {
                if (number_17 > 1.25) {
                    number_17 = 1.25;
                }
            } else if (limit_contract_flags != 0) {
                if (interest_rating < 1.75) {
                    if (person->pressure <= 6 && *(s8 *)&person->age <= 23 && all_transfers->get_agreed_future_move(person, 0) == 0) {
                        if (has_contract_status_flags(person, club) == 0) {
                            current_reputation_3 = person->player->current_reputation;
                            if (current_reputation_3 <= 3249 && current_reputation_3 <= (s16)(club->reputation + 250)) {
                                if (((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) > -person->pressure + 200) {
                                    number_10 += 5000.0;
                                }
                            } else {
                                number_10 += 5000.0;
                            }
                        } else {
                            number_10 += 5000.0;
                        }
                    } else {
                        number_10 += 5000.0;
                    }
                }
            }
        } else {
            if (interest_rating < 1.75) {
                number_10 += 5000.0;
            }
            limit_contract_flags = contract_flags;
        }
        if (number_17 < 0.9) {
            number_17 = 0.8999999761581421;
        } else if (current_club == club) {
            if (club_contract != 0) {
                if (limit_contract_flags != 0) {
                    if ((s8)(limit_contract_flags & 2) == 0 && (age_2 >= 21 || player->current_reputation >= 0x109a || limit_contract_flags != 16)) {
                        if ((s8)(limit_contract_flags & 1) != 0) {
                            if (number_17 > 1.75) {
                                number_17 = 1.75;
                            }
                        } else if ((limit_contract_flags & 0x8400) != 0) {
                            if (number_17 > 1.5) {
                                number_17 = 1.5;
                            }
                        } else if (number_17 > 4.0) {
                            number_17 = 4.0;
                        }
                    } else if (number_17 > 1.2) {
                        number_17 = 1.2000000476837158;
                    }
                } else {
                    if (person->loyalty <= (s8)(person->id % 5 + 10) || ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) >= 30) {
                        if (age_2 >= 19 && age_2 <= 34) {
                            if (age_2 >= 21 && age_2 <= 31) {
                                if (person->loyalty > (s8)(person->id % 5 + 10) && ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 30) {
                                    if (number_17 > 1.25) {
                                        number_17 = 1.25;
                                    }
                                    goto go_on_22;
                                }
                            } else {
                                settled_happiness_index = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract) - 1;
                                switch ((s32)settled_happiness_index) {
                                case 1:
                                    if (number_17 > 1.5) {
                                        number_17 = 1.5;
                                    }
                                    goto go_on_22;
                                default:
                                    if (number_17 > 1.15) {
                                        number_17 = 1.149999976158142;
                                    }
                                    goto go_on_22;
                                case 0:
                                    break;
                                case 2:
                                case 3:
                                case 4:
                                    if (number_17 > 1.35) {
                                        number_17 = 1.350000023841858;
                                    }
                                    goto go_on_22;
                                }
                            }
                        } else {
                            flagless_happiness_index = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract) - 1;
                            switch ((s32)flagless_happiness_index) {
                            case 2:
                            case 3:
                            case 4:
                                if (number_17 > 1.25) {
                                    number_17 = 1.25;
                                }
                                goto go_on_22;
                            case 0:
                                break;
                            case 1:
                                if (number_17 > 1.35) {
                                    number_17 = 1.350000023841858;
                                }
                                goto go_on_22;
                            default:
                                if (number_17 > 1.15) {
                                    number_17 = 1.149999976158142;
                                }
                                goto go_on_22;
                            }
                        }
                        if (number_17 > 2.0) {
                            number_17 = 2.0;
                        }
                    } else if (number_17 > 1.25) {
                        number_17 = 1.25;
                    }
                    go_on_22:;
                    if (number_17 > 1.1 && age_2 < 20 && player->current_ability < -person->pressure - person->ambition + 125 && player->current_reputation < 0x109a && ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < -person->pressure - person->ambition + 120) {
                        number_17 = 1.100000023841858;
                    }
                }
            } else if (number_17 > 3.0) {
                number_17 = 3.0;
            }
        }
        number_8 = (double)number_17 * number_10;
        number_4 = number_8;
        if (club_contract != 0) {
            number_4 = number_8;
            if (club_contract != self) {
                wage_2 = (double)club_contract->wage;
                if (wage_2 > number_8) {
                    reputation_5 = club->reputation;
                    number_20 = 1.0;
                    reputation_4 = current_club->reputation;
                    if (reputation_5 < reputation_4) {
                        if (reputation_4 > 100) {
                            reputation_8 = reputation_4;
                        } else {
                            reputation_8 = 100;
                        }
                        number_20 = (double)reputation_5 / (double)reputation_8;
                        if (number_20 <= 0.5) {
                            number_20 = 0.5;
                        }
                    }
                    number_19 = wage_2 * number_20;
                    if (number_19 > number_8) {
                        number_4 = number_19;
                    } else {
                        number_4 = number_8;
                    }
                } else {
                    number_4 = number_8;
                }
            }
        }
        if ((limit_contract_flags & 0x1000000) != 0 && number_4 < (double)value_44 * 0.95) {
            club_wage_ceiling = club_finances->field_10;
            number_4 = (double)club_wage_ceiling * 0.949999988079071;
        }
        number_22 = 250000.0;
        if (number_4 > 200000.0 || age_2 > 34 && number_4 > 35000.0 || age_2 > 31 && number_4 > 75000.0 || player->goalkeeper == 20 && number_4 > 105000.0) {
            number_4 = 250000.0;
            number_22 = number_4;
        }
        if ((s8)squad_status == 7) {
            if (number_4 > 5000.0) {
                number_4 = number_22;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 6) {
            if (number_4 > 8250.0) {
                number_4 = number_22;
                longer_contract_flag = status_six_premium_flag;
                squad_status_13 = squad_status_12;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 5) {
            if (number_4 > 17500.0) {
                number_4 = number_22;
                longer_contract_flag = value_84;
                squad_status_13 = squad_status_11;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 4) {
            if (number_4 > 35000.0) {
                number_4 = number_22;
                longer_contract_flag = status_four_premium_flag;
                squad_status_13 = squad_status_10;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 3) {
            if (number_4 > 57500.0 && player->world_reputation < 0x1a5e) {
                if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                    player_3 = person->player;
                    carried_contract_flag = value_72;
                    squad_status_14 = squad_status_23;
                    if (player_3 != 0) {
                        current_reputation_2 = player_3->current_reputation;
                        carried_contract_flag = value_71;
                        squad_status_14 = squad_status_22;
                        if (current_reputation_2 > 0x186a) {
                            if (player_3->attacker != 20 && player_3->attacking_midfielder != 20) {
                                if (current_reputation_2 <= 0x1c52) {
                                    longer_contract_flag = value_81;
                                    squad_status_13 = squad_status_8;
                                    if (number_4 > 85000.0) {
                                        carried_contract_flag = value_69;
                                        squad_status_14 = squad_status_20;
                                        number_4 = 250000.0;
                                        longer_contract_flag = carried_contract_flag;
                                        squad_status_13 = squad_status_14;
                                    }
                                    goto go_on_26;
                                }
                            } else if (current_reputation_2 > 0x1c52) {
                                longer_contract_flag = attacker_premium_flag;
                                squad_status_13 = squad_status_7;
                                if (number_4 > 125000.0) {
                                    carried_contract_flag = value_67;
                                    squad_status_14 = squad_status_19;
                                    number_4 = 250000.0;
                                    longer_contract_flag = carried_contract_flag;
                                    squad_status_13 = squad_status_14;
                                }
                                goto go_on_26;
                            }
                            longer_contract_flag = general_star_premium_flag;
                            squad_status_13 = squad_status_9;
                            if (number_4 > 105000.0) {
                                carried_contract_flag = value_70;
                                squad_status_14 = squad_status_21;
                            } else {
                                goto go_on_26;
                            }
                        }
                    }
                }
                number_4 = 250000.0;
                longer_contract_flag = carried_contract_flag;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 2 && number_4 > 125000.0 && player->world_reputation < 0x1c52) {
            number_4 = number_22;
            longer_contract_flag = value_79;
            squad_status_13 = squad_status_6;
            goto go_on_26;
        }
        if (number_4 > number_22) {
            number_4 = number_22;
            longer_contract_flag = value_78;
            squad_status_13 = squad_status_5;
        } else {
            longer_contract_flag = uncapped_premium_flag;
            squad_status_13 = squad_status_4;
            if (club_contract != 0) {
                current_wage_address = (s32)&club_contract->wage;
                negotiated_current_wage = *(s32 *)current_wage_address;
                new_club_current_wage = *(s32 *)current_wage_address;
                exceeded_current_wage = *(s32 *)current_wage_address;
                value_44 = *(s32 *)current_wage_address;
                current_wage = *(s32 *)current_wage_address;
                longer_contract_flag = value_76;
                squad_status_13 = squad_status_3;
                if ((double)*(s32 *)current_wage_address > number_8) {
                    value_44 = exceeded_current_wage;
                    longer_contract_flag = value_75;
                    squad_status_13 = squad_status_2;
                    if (current_wage != 0) {
                        value_44 = new_club_current_wage;
                        longer_contract_flag = value_74;
                        squad_status_13 = squad_status_25;
                        if (current_club != club) {
                            number_7 = 0.0;
                            if ((club_contract->complaint_flags & 256) != 0) {
                                number_7 = 10.0;
                            }
                            if (has_contract_status_flags(person, current_club) != 0) {
                                number_7 += 10.0;
                            }
                            wage_3 = club_contract->wage;
                            if (wage_3 > 0x9c40) {
                                wage_above_threshold = wage_3 - 0x9c40;
                                number_7 += (double)wage_above_threshold * 0.00025;
                            }
                            if (age_2 > 33) {
                                years_short_of_limit = -age_2 + 38;
                                number_7 += ((double)years_short_of_limit + (double)years_short_of_limit);
                            }
                            happiness_2 = club_contract->happiness;
                            if (happiness_2 < 0) {
                                happiness_3 = happiness_2;
                                number_7 -= (double)happiness_3 * 0.2;
                            }
                            if (club_contract->complaint_flags != 0) {
                                mood_2 = club_contract->mood;
                                number_7 -= (double)mood_2 * 0.2;
                            }
                            if (number_7 < 0.0) {
                                number_7 = 0.0;
                            } else if (number_7 > 20.0) {
                                number_7 = 20.0;
                            }
                            number_9 = number_8 * 0.5;
                            wage_limit = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                            if ((double)wage_limit < number_9) {
                                number_33 = number_9;
                            } else {
                                wage_limit_2 = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                                number_33 = (double)wage_limit_2;
                            }
                            if (number_8 >= number_33) {
                                wage_limit_3 = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                                if ((double)wage_limit_3 < number_9) {
                                    number_8 = number_9;
                                } else {
                                    wage_limit_4 = ((Finance *)finance_manager->get_club_finances(club))->get_wage_limit_for_person(person, squad_status);
                                    number_8 = (double)wage_limit_4;
                                }
                            }
                            number_4 = ((20.0 - number_7) * (double)club_contract->wage + number_8 * number_7) * 0.05;
                            value_44 = negotiated_current_wage;
                            longer_contract_flag = value_73;
                            squad_status_13 = squad_status_24;
                        }
                    }
                }
            }
        }
    } else {
        go_on_24:;
        demanded_wage = self->calculate_demanded_wage(person, club, 0, squad_status, job, 0);
        result = all_transfers->player_search->rate_staff_job_interest(person, club, 0, job, manager);
        if (extra != 0) {
            *(float *)extra = result;
        }
        if (result < 0.1) {
            number_6 = 0.1;
        } else {
            number_6 = result;
        }
        number_5 = 3.5 / number_6;
        if (result < 1.75) {
            demanded_wage += 2500.0;
        }
        if (number_5 < 0.9) {
            number_5 = 0.8999999761581421;
        }
        number_4 = number_5 * demanded_wage;
        if ((s8)job == 6) {
            job_six_wage_cap = club->reputation * 2 + 1200;
            if ((double)job_six_wage_cap < number_4 && number_4 > 4100.0) {
                number_4 = 250000.0;
                longer_contract_flag = carried_contract_flag;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)job == 8) {
            job_eight_wage_cap = club->reputation + 500;
            if ((double)job_eight_wage_cap < number_4 && number_4 > 3200.0) {
                carried_contract_flag = 0;
                squad_status_14 = squad_status_18;
                number_4 = 250000.0;
                longer_contract_flag = carried_contract_flag;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)job == 9) {
            reputation = club->reputation;
            if (number_4 > (double)reputation * 0.75 + 250.0 && number_4 > 2100.0) {
                carried_contract_flag = 0;
                squad_status_14 = squad_status_17;
                number_4 = 250000.0;
                longer_contract_flag = carried_contract_flag;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)job == 10) {
            reputation_2 = club->reputation;
            if (number_4 > (double)reputation_2 * 0.75 + 250.0) {
                carried_contract_flag = 0;
                squad_status_14 = squad_status_16;
                if (number_4 > 1500.0) {
                    number_4 = 250000.0;
                    longer_contract_flag = carried_contract_flag;
                    squad_status_13 = squad_status_14;
                    goto go_on_26;
                }
            }
        }
        carried_contract_flag = 0;
        squad_status_14 = squad_status_15;
        if (!(number_4 <= 250000.0)) {
            number_4 = 250000.0;
            longer_contract_flag = carried_contract_flag;
            squad_status_13 = squad_status_14;
        }
    }
    go_on_26:;
    if (person->club_job == 11 && person->player != 0) {
        age_3 = *(s8 *)&person->age;
        if (age_3 > 32 && ability > 3250) {
            person_id_2 = person->id;
            if (!(person_id_2 % 3 == 0 && age_3 + person->professionalism + person->determination + person->ambition + person_id_2 % 10 - 28 > 45)) {
                if (person->non_player == 0) {
                    goto go_on_28;
                }
            }
        } else if (person->non_player == 0) {
            goto go_on_28;
        }
        self->minimum_fee_release_clause = 0;
        self->manager_job_release_clause = 1;
        go_on_28:;
        self->release_fee = 0;
        if (ability > 2750) {
            ability_score = ability / 50;
            ambition_3 = person->ambition;
            loyalty_penalty = person->loyalty * 2;
            ambition_bonus = ambition_3 * 2;
            stars_threshold = cap_adjusted_stars * 13;
            if ((((double)ability_score + number_24 * 20.0) - (double)loyalty_penalty) + (double)ambition_bonus > (double)stars_threshold && club != 0) {
                division_2 = club->division;
                if (division_2 != 0) {
                    division_competition_2 = *(s32 *)((s32)competition_objects + division_2->id * 4);
                    if (division_competition_2 != 0 && *(s8 *)(division_competition_2 + 67) == 2 && ((V98_0 *)division_competition_2)->call() != 0) {
                        player_value_2 = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                        value_44 = player_value_2 + (s32)(((double)player_value_2 * number_24) * 0.25);
                        first_clause_fee = value_44;
                        if (club_contract != 0) {
                            first_clause_fee = value_44;
                            if (((Bits0_1 *)&club_contract->complaint_flags)->field == 0) {
                                doubled_first_value = value_44 * 2;
                                number_32 = (double)value_44 * 0.95 + 150000.0;
                                values[0] = (double)doubled_first_value;
                                if (number_32 <= values[0]) {
                                    number_32 = values[0];
                                }
                                first_clause_premium = (s32)number_32;
                                unscaled_first_premium = first_clause_premium;
                                if (first_clause_premium > 0x2625a0) {
                                    first_clause_premium = (s32)(((double)unscaled_first_premium * 0.21 - 2500000.0) + 2500000.0);
                                }
                                first_clause_fee = value_44 + first_clause_premium;
                            }
                        }
                        if (first_clause_fee < 0x249f0) {
                            first_clause_fee = 0x249f0;
                        }
                        clause_flags_address = (s32)&self->non_promotion_release_clause;
                        self->minimum_fee_release_clause = 0;
                        *(s8 *)clause_flags_address = 1;
                        self->release_fee = (Club *)first_clause_fee;
                        goto go_on_29;
                    }
                }
            }
        }
        if (club_contract != 0 && club_contract->non_promotion_release_clause != 0) {
            club_7 = club_unless_5(person);
            if (club_7 == club) {
                number_4 = number_4 * 1.05;
            }
        }
        clause_flags_address = (s32)&self->non_promotion_release_clause;
        *(s8 *)clause_flags_address = 0;
        go_on_29:;
        if (ability > 2250) {
            exit_clause_score = ability / 50 + person->ambition * 3 - person->loyalty * 3;
            age_3_2 = age_2;
            exit_clause_threshold = cap_adjusted_stars * 10;
            if (((double)exit_clause_score + number_24 * 20.0) - (double)age_3_2 > (double)exit_clause_threshold && club != 0) {
                division = club->division;
                if (division != 0) {
                    division_competition = *(s32 *)((s32)competition_objects + division->id * 4);
                    if (division_competition != 0 && *(s8 *)(division_competition + 67) == 2 && ((V9c_1 *)division_competition)->call() != 0) {
                        player_value_3 = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                        value_44 = player_value_3 + (s32)(((double)player_value_3 * number_24) * -0.5);
                        exit_clause_fee = value_44;
                        if (value_44 < 0xc350) {
                            exit_clause_fee = 0xc350;
                            value_44 = 0xc350;
                        }
                        loyalty_3 = person->loyalty;
                        ambition_2 = person->ambition;
                        if (loyalty_3 < 5) {
                            if (ambition_2 > 10) {
                                number_31 = (double)value_44 * 0.5;
                                goto go_on_30;
                            }
                        } else if (ambition_2 > 10) {
                            number_31 = (double)value_44 * 0.75;
                            goto go_on_30;
                        }
                        if (loyalty_3 < 15) {
                            number_31 = (double)value_44 * 0.85;
                            go_on_30:;
                            exit_clause_fee = (s32)number_31;
                        }
                        self->minimum_fee_release_clause = 0;
                        self->relegation_release_clause = 1;
                        self->release_fee = (Club *)exit_clause_fee;
                        goto go_on_32;
                    }
                }
            }
        }
        if (club_contract != 0 && club_contract->relegation_release_clause != 0) {
            club_6 = club_unless_5(person);
            if (club_6 == club) {
                number_4 = number_4 * 1.05;
            }
        }
        self->relegation_release_clause = 0;
        go_on_32:;
        clause_contract_flags = contract_flags;
        if (club == current_club && (s8)(clause_contract_flags & 1) != 0) {
            player_value = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
            release_premium = (s32)(((double)player_value * number_24) * 0.25);
            release_base_fee = player_value;
        } else if (ability > 1250) {
            if (!(club_unless_5(person) != 0 && cap_adjusted_stars >= 18)) {
                personality_bonus = person->ambition * 4 - person->loyalty * 3;
                release_score = ability / 50 + personality_bonus - age_2;
                release_threshold = cap_adjusted_stars * 10;
                if ((double)release_score + number_24 * 10.0 > (double)release_threshold) {
                    player_value_5 = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                    value_44 = player_value_5 + (s32)(((double)player_value_5 * number_24) * 0.5);
                    release_clause_fee = value_44;
                    if ((s8)(clause_contract_flags == 0 & 1) == 0) {
                        goto go_on_34;
                    }
                    doubled_release_value = value_44 * 2;
                    number_29 = (double)value_44 * 0.95 + 150000.0;
                    values_2[0] = (double)doubled_release_value;
                    if (number_29 <= values_2[0]) {
                        number_29 = values_2[0];
                    }
                    release_premium = (s32)number_29;
                    unscaled_release_premium = release_premium;
                    release_base_fee = value_44;
                    if (!(release_premium <= 0x2625a0)) {
                        number_30 = (double)unscaled_release_premium;
                        release_base_fee = value_44;
                        release_premium = (s32)((number_30 * 0.21 - 2500000.0) + 2500000.0);
                    }
                } else {
                    goto otherwise_3;
                }
            } else {
                otherwise_3:;
                if (age_2 < 24) {
                    ability_sum = player->potential_ability + player->current_ability;
                    if ((s16)(s32)((double)ability_sum * 0.5) + (s16)(person->ambition * 2) - (s16)(person->loyalty * 3) > cap_adjusted_stars * 15) {
                        player_value_4 = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                        value_44 = player_value_4 + (s32)(((double)player_value_4 * number_24) * 0.5);
                        release_clause_fee = value_44;
                        if ((s8)(clause_contract_flags == 0 & 1) != 0) {
                            doubled_young_value = value_44 * 2;
                            number_28 = (double)value_44 * 0.95 + 150000.0;
                            values_3[0] = (double)doubled_young_value;
                            if (number_28 <= values_3[0]) {
                                number_28 = values_3[0];
                            }
                            release_premium = (s32)number_28;
                            unscaled_young_premium = release_premium;
                            release_base_fee = value_44;
                            if (release_premium > 0x2625a0) {
                                number_30 = (double)unscaled_young_premium;
                                release_base_fee = value_44;
                                release_premium = (s32)((number_30 * 0.21 - 2500000.0) + 2500000.0);
                            }
                            goto go_on_33;
                        }
                        goto go_on_34;
                    }
                }
                if (club_contract != 0 && club_contract->minimum_fee_release_clause != 0) {
                    club_5 = club_unless_5(person);
                    if (club_5 == club) {
                        number_4 = number_4 * 1.15;
                    }
                }
                self->minimum_fee_release_clause = 0;
                goto go_on_35;
            }
        } else {
            goto otherwise_3;
        }
        go_on_33:;
        release_clause_fee = release_base_fee + release_premium;
        go_on_34:;
        if (release_clause_fee < 0x249f0) {
            release_clause_fee = 0x249f0;
        }
        *(s32 *)clause_flags_address = 0;
        *(s8 *)(clause_flags_address + 4) = 0;
        self->minimum_fee_release_clause = 1;
        *(s8 *)clause_flags_address = 0;
        self->relegation_release_clause = 0;
        self->release_fee = (Club *)release_clause_fee;
        go_on_35:;
        if (ability > 0x1964) {
            big_player_score = ability / 50 - person->loyalty * 4;
            big_player_threshold = cap_adjusted_stars * 14;
            if ((double)big_player_score - number_24 * 20.0 > (double)big_player_threshold) {
                player_value_6 = contract_manager_2->calculate_player_value(person, club, 1, -1, 0);
                value_44 = player_value_6 + (s32)(((double)player_value_6 * number_24) * 0.5);
                big_clause_fee = value_44;
                if ((s8)(clause_contract_flags == 0 & 1) != 0) {
                    doubled_big_value = value_44 * 2;
                    number_27 = (double)value_44 * 0.95 + 150000.0;
                    values_4[0] = (double)doubled_big_value;
                    if (number_27 <= values_4[0]) {
                        number_27 = values_4[0];
                    }
                    big_clause_premium = (s32)number_27;
                    unscaled_big_premium = big_clause_premium;
                    if (big_clause_premium > 0x2625a0) {
                        big_clause_premium = (s32)(((double)unscaled_big_premium * 0.21 - 2500000.0) + 2500000.0);
                    }
                    big_clause_fee = value_44 + big_clause_premium;
                }
                if (big_clause_fee < 0x16e360) {
                    big_clause_fee = 0x16e360;
                }
                self->minimum_fee_release_clause = 0;
                self->non_playing_release_clause = 1;
                self->release_fee = (Club *)big_clause_fee;
            } else {
                self->non_playing_release_clause = 0;
            }
        } else {
            self->non_playing_release_clause = 0;
        }
    } else {
        clause_flags_address = (s32)&self->non_promotion_release_clause;
        *(s8 *)clause_flags_address = 0;
        self->minimum_fee_release_clause = 0;
        self->non_playing_release_clause = 0;
        self->relegation_release_clause = 0;
        self->manager_job_release_clause = 0;
    }
    if (club != 0) {
        if (player != 0 && current_club != club) {
            if (wage != -1) {
                offer_slot = all_transfers->get_offer_slot((Person *)wage);
                if (offer_slot == 0 && offer_slot->id == 0) {
                    REPORT_ERROR(staff_contracts_source, 3150);
                    ((ClubRecords2 *)&self->start_date)->copy_date(&game_date);
                } else {
                    all_transfers->find_next_window_date((TransferOffer *)offer_slot->id, (ClubRecords2 *)&self->start_date);
                }
            } else {
                all_transfers->find_next_club_window_date(club, (ClubRecords2 *)&self->start_date);
            }
        }
        ((ClubRecords2 *)&self->start_date)->copy_date(&game_date);
        days = contract_manager_2->get_days_of_contract_period(club);
        expiry_day_of_year = *(s16 *)(u32)&Date((s16)(random_below(28) + 1), days, 1998, -1);
        club_nation_slot = get_club_nation_slot(club);
        if (*(s32 *)((u32)nation_season_active_flags + club_nation_slot * 72) != 0) {
            o_frame_0__own_2 = game_year + 1;
        } else {
            o_frame_0__own = game_year;
            o_frame_0__own_2 = o_frame_0__own;
        }
        if (age_2 < 19) {
            number_26 = 3.0;
        } else if (age_2 < 29) {
            number_26 = 4.0;
        } else if (age_2 < 34) {
            player_2 = person->player;
            if (player_2 != 0 && player_2->goalkeeper > 15) {
                number_26 = 3.0;
            } else if (player_2 != 0 && player_2->defender > 15) {
                number_26 = 2.0;
            } else {
                number_26 = 1.5;
            }
        } else if (person->non_player != 0 && person->player == 0 && person->club_job != 11) {
            number_26 = 4.0;
        } else {
            number_26 = 1.0;
        }
        if (self->relegation_release_clause > 0 || *(s8 *)clause_flags_address > 0) {
            number_26 = number_26 * 0.75;
        }
        if (self->minimum_fee_release_clause > 0) {
            number_25 = 1.0;
        } else {
            floored_ability = ability;
            stars_ability_level = cap_adjusted_stars * 500;
            stars_ability_numerator = stars_ability_level;
            if (floored_ability <= stars_ability_level) {
                floored_ability = stars_ability_level;
            }
            number_25 = number_26 * ((double)stars_ability_numerator / (double)floored_ability);
            if (age_2 < 32) {
                loyalty = person->loyalty;
                number_25 += ((double)loyalty * 0.05 + 0.5) * number_24;
            }
        }
        if (player != 0) {
            squad_status_index = squad_status_13 - 1;
            switch ((s32)squad_status_index) {
            case 0:
                number_25 = number_25 * 1.25;
                break;
            case 3:
                number_25 = number_25 * 0.5;
                break;
            case 2:
            case 4:
                number_25 = number_25 * 0.75;
                if (age_2 < 24 && cap_adjusted_stars > 10 && number_25 < 2.0) {
                    number_25 = 2.0;
                }
                break;
            case 5:
                number_25 = number_25 * 0.5;
                if (number_25 > 2.0) {
                    number_25 = 2.0;
                }
                break;
            case 6:
                number_25 = 1.0;
                break;
            }
            current_reputation = player->current_reputation;
            if (current_reputation > 2250 && current_reputation > cap_adjusted_stars * 675) {
                if (current_reputation > 3250 && current_reputation > cap_adjusted_stars * 875) {
                    if (age_2 < 31 && age_2 > 20) {
                        if (person->loyalty < 15) {
                            number_25 = 1.0;
                        } else {
                            number_25 -= 2.0;
                        }
                    }
                } else if (age_2 > 19 && age_2 >= 21) {
                    if (age_2 < 27) {
                        if (person->loyalty < 5) {
                            number_25 = 1.0;
                        } else if (!(number_25 <= 3.0)) {
                            number_25 -= 1.0;
                        }
                    } else if (age_2 > 29 && age_2 < 32 && number_25 < 2.0) {
                        number_25 += 1.0;
                    }
                } else {
                    number_25 -= 1.0;
                }
            }
        }
        if (longer_contract_flag != 0) {
            if (number_25 < 3.0) {
                if (age_2 < 27) {
                    number_25 = 5.0;
                } else if (age_2 < 30) {
                    number_25 = 4.0;
                } else {
                    number_25 = 3.0;
                }
            } else {
                number_25 += 1.0;
            }
        }
        nation_2 = club->nation;
        if (nation_2 != 0) {
            nation_id_2 = nation_2->id;
            if (nation_id_2 == FINLAND || nation_id_2 == TURKEY) {
                number_25 = number_25 * 0.5;
                if (number_25 > 3.0) {
                    number_25 = 3.0;
                }
            }
        }
        if (number_4 < 500.0) {
            if (number_25 >= 2.0) {
                number_25 = 2.0;
            }
        } else if (number_4 < 1000.0) {
            if (number_25 >= 3.0) {
                number_25 = 3.0;
            }
        } else if (number_4 < 2000.0 && number_25 >= 4.0) {
            number_25 = 4.0;
        }
        years_limit = *(s8 *)max_contract_years;
        years_limit_less_one = years_limit - 1;
        if (number_25 > (double)years_limit_less_one) {
            number_25 = (double)years_limit - 1.0;
        } else if (number_25 < 1.0) {
            number_25 = 1.0;
        }
        club_4 = person->club;
        if (ability > (s16)(cap_adjusted_stars * 500 + 1250)) {
            if (club_4 == 0 && cap_adjusted_stars < 2 && (s8)(s32)(number_24 * 4.0) == 0) {
                self->contract_type = self->contract_type & 194 | 130;
            } else {
                self->contract_type = self->contract_type & 194 | 2;
            }
            o_frame_0__own_2 += (s32)(number_25 + 1.0);
        } else if (club_4 == 0 && cap_adjusted_stars < 2 && (s8)(s32)(number_24 * 5.0) == 0) {
            if (age_2 > 20) {
                self->contract_type = self->contract_type & 194 | 130;
                o_frame_0__own_2 += (s32)(number_25 + 1.0);
            } else {
                self->contract_type = self->contract_type & 193 | 1;
            }
        } else {
            self->contract_type = self->contract_type & 194 | 2;
            o_frame_0__own_2 += (s32)(number_25 + 1.0);
        }
        Date o_frame_3c((u16)expiry_day_of_year, o_frame_0__own_2);
        leap = person->club_contract_expires.leap;
        *(s32 *)&frame__60 = *(s32 *)&person->club_contract_expires;
        *(s32 *)((u8 *)&frame__60 + 4) = leap;
        if (date_later((u32)&frame__60, (u32)&o_frame_3c) != 0) {
            club_3 = club_unless_5(person);
            if (club == club_3) {
                ((ClubRecords2 *)&o_frame_3c)->copy_date(&person->club_contract_expires);
            }
        }
        ((ClubRecords2 *)&self->expiry_date)->copy_date(&o_frame_3c);
    }
    if (player != 0) {
        if (player->attacker >= 15) {
            self->goal_bonus = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        } else {
            self->goal_bonus = -1;
        }
        if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
            self->assist_bonus = (Competition *)-1;
        } else {
            *(s32 *)&self->assist_bonus = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        }
        if (player->goalkeeper == 20) {
            self->clean_sheet_bonus = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        } else {
            self->clean_sheet_bonus = -1;
        }
    }
    if (number_4 < 125.0 && club != 0 && club->professional_status == 2) {
        contract_type_4 = self->contract_type | 128;
        self->contract_type = contract_type_4;
    } else if (number_4 > 1250.0) {
        contract_type_5 = self->contract_type;
        if ((s8)(contract_type_5 & 128) != 0) {
            contract_type_4 = contract_type_5 & 127;
            self->contract_type = contract_type_4;
        }
    }
    wage_5 = (s32)number_4;
    contract_type_3 = self->contract_type;
    wage_4 = wage_5;
    self->wage = wage_5;
    number = (double)wage_4;
    switch ((s8)(contract_type_3 * 4) >> 2) {
    case 1:
        number = number * 0.5;
        break;
    }
    if ((s8)(contract_type_3 & 128) != 0) {
        number = number * 1.05;
    }
    number_2 = 0.0;
    if (player != 0) {
        count_2 = 0;
        unset_marker = -1;
        while (count_2 < 3) {
            bonus_amount = ((s32 *)self)[count_2 + 4];
            if (bonus_amount > -1) {
                if (count_2 >= 0) {
                    if (count_2 > 1) {
                        if (count_2 == 2) {
                            if (player->goalkeeper == 20) {
                                keeper_third_bonus_share = bonus_amount / 10;
                                number_2 += (double)keeper_third_bonus_share;
                            } else {
                                outfield_third_bonus_share = bonus_amount / 10;
                                number_2 -= (double)outfield_third_bonus_share;
                            }
                        } else {
                            bonus_share = bonus_amount / 10;
                            number_2 += (double)bonus_share;
                        }
                    } else if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
                        if (player->goalkeeper == 20) {
                            keeper_second_bonus_share = bonus_amount / 10;
                            number_2 -= (double)keeper_second_bonus_share;
                        }
                    } else {
                        forward_second_bonus_share = bonus_amount / 10;
                        number_2 += (double)forward_second_bonus_share;
                    }
                } else {
                    bonus_share = bonus_amount / 10;
                    number_2 += (double)bonus_share;
                }
            }
            count_2++;
        }
    } else {
        unset_marker = -1;
    }
    count = 0;
    while (count < 5) {
        if (*(s8 *)(clause_flags_address + count) != 0) {
            if (count != 1) {
                clause_fee_address = (s32)&self->release_fee;
                if (count != 2) {
                    if (*(s32 *)clause_fee_address >= 0x7a120) {
                        if (*(s32 *)clause_fee_address < 0x2625a0) {
                            number_23 = number_4 * 0.03999999910593033;
                        } else {
                            number_23 = number_4 * 0.019999999552965164;
                        }
                    } else {
                        number_23 = number_4 * 0.06666667014360428;
                    }
                } else if (*(s32 *)clause_fee_address < 0x2625a0) {
                    number_23 = number_4 * 0.10000000149011612;
                } else {
                    number_23 = number_4 * 0.06666667014360428;
                }
            } else {
                club_2 = self->release_fee;
                if ((s32)club_2 < 0x7a120) {
                    number_23 = number_4 * 0.10000000149011612;
                } else if ((s32)club_2 < 0x2625a0) {
                    number_23 = number_4 * 0.05000000074505806;
                } else {
                    number_23 = number_4 * 0.013333333656191826;
                }
            }
            number_2 += number_23;
        }
        count++;
    }
    if (player == 0) {
        self->minimum_fee_release_clause = 0;
        self->non_playing_release_clause = 0;
        self->relegation_release_clause = 0;
        self->manager_job_release_clause = 0;
        self->goal_bonus = unset_marker;
        self->assist_bonus = (Competition *)unset_marker;
        self->clean_sheet_bonus = unset_marker;
    }
    number_3 = number_4 * 0.10000000149011612;
    if (number_2 > number_3) {
        number_2 = number_3;
    }
    return (s32)(number_2 + number);
}

// fn_008626e0 exact
struct T {
    u32 calculate_wage(s32 *, u32, s32, s8, s8, s8);  // fn_00862720
};

u32 StaffContracts::set_demanded_wage(s32 *person)
{
    s32 *this_ = (s32 *)this;
    ((T *)this_)->calculate_wage(person, *(u32 *)((s8 *)person + 0x39), 1, -1, 0xb, 0);
    u32 demanded_wage = (u32)truncate_float_to_integer();
    *(u32 *)(this_ + 3) = demanded_wage;
    if ((s32)demanded_wage < 0x37) {
        *(u32 *)(this_ + 3) = 0x37;
    }
    return demanded_wage;
}

// fn_00862720 plays
struct T {
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s32 get_club_default_lookup(s32, s32);  // fn_00547770
    s32 next_runtime_random() throw();  // fn_00946a04
}

double StaffContracts::calculate_wage(Person *person, Club *club, s32 ignore_budget, u8 flags, s8 job, s8 extra)
{
    float wage;
    double raised;
    double number;
    double number_2;
    s32 standard_divisor;
    s32 league_standard_11;
    s8 league_standard;
    Nation *nation;
    s32 three_quarter_rule_reputation;
    s16 club_reputation_scaled;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    s32 reputation;
    double reputation_6;
    s16 reputation_2;
    float number_8;
    double number_9;
    s32 club_stars;
    s32 world_stars;
    NonPlayer *non_player;
    Player *player;
    double number_10;
    float number_11;
    double number_12;
    u32 wage_rating;
    float world_fraction;
    s32 person_id;
    s16 best_reputation;
    s16 world_reputation;
    s16 home_reputation;
    s16 current_reputation;
    double number_13;
    double current_reputation_4;
    double number_15;
    s32 non_plc_wage_limit;
    double number_16;
    s32 plc_wage_limit;
    double number_17;
    double number_18;
    float days_since;
    double number_19;
    NonPlayer *non_player_2;
    s32 stars_for_wage;
    s32 case_five_stars;
    s32 national_job_nation;
    Club *current_club;
    double number_20;
    NonPlayer *non_player_3;
    s32 case_four_stars;
    s32 national_job_nation_2;
    double number_21;
    NonPlayer *non_player_4;
    s32 case_three_stars;
    s32 national_job_nation_3;
    double number_22;
    NonPlayer *non_player_5;
    s32 case_two_stars;
    s32 national_job_nation_4;
    double number_23;
    NonPlayer *non_player_6;
    s32 case_one_stars;
    s32 national_job_nation_5;
    double number_24;
    NonPlayer *non_player_7;
    s32 case_zero_stars;
    s32 national_job_nation_6;
    double number_25;
    double number_26;
    s32 league_standard_9;
    s32 league_standard_10;
    s8 league_standard_2;
    s32 late_half_rule_reputation;
    double number_27;
    s32 league_standard_12;
    s32 league_standard_13;
    s8 league_standard_3;
    s32 half_rule_reputation;
    double number_28;
    s32 league_standard_14;
    s32 league_standard_15;
    s8 league_standard_4;
    s32 under_half_rule_reputation;
    double number_29;
    s32 league_standard_16;
    s32 league_standard_17;
    s8 league_standard_5;
    s32 late_under_half_rule_reputation;
    double number_30;
    s32 league_standard_18;
    s32 league_standard_19;
    s8 league_standard_6;
    s32 late_quarter_rule_reputation;
    double number_31;
    s32 league_standard_20;
    s32 league_standard_21;
    s8 league_standard_7;
    s32 lower_third_rule_reputation;
    double number_32;
    s32 league_standard_22;
    s32 league_standard_23;
    s8 league_standard_8;
    s32 quarter_rule_reputation;
    double number_33;
    double wage_2;
    PersonContract *contract;
    double budget_limit;
    s8 age;
    double number_35;
    double wage_limit;
    Finance *club_finances;
    Finance *finance;
    s32 nation_id;
    Player *player_2;
    s8 age_2;
    Nation *nation_2;
    Competition *division;
    Club *club_2;
    u32 status_case;
    PersonContract *contract_2;
    s32 nation_id_2;
    Nation *nation_3;
    s16 reputation_3;
    s8 state_of_development;
    Nation *nation_4;
    Nation *nation_5;
    s8 actual_region;
    Nation *nation_6;
    Nation *nation_7;
    s16 current_reputation_2;
    s8 loyalty;
    s8 flags_2;
    double number_36;
    double reputation_5;
    s16 reputation_4;
    double current_reputation_5;
    s16 current_reputation_3;
    u32 job_case;
    s8 role;
    current_club = club_unless_5(person);
    person_id = person->id;
    age = *(s8 *)&person->age;
    player = person->player;
    world_fraction = (double)person_id / (double)person_count;
    if (club != 0) {
        club_stars = (s8)(club->reputation / 500 + 1);
        if (current_club != 0) {
            stars_for_wage = club_stars;
            if (club->professional_status == 2) {
                club_stars--;
                if (club_stars >= 1) {
                    stars_for_wage = club_stars;
                    if (club_stars > 4) {
                        club_stars = 4;
                        goto go_on_2;
                    }
                    goto go_on_3;
                } else {
                    go_on:;
                    club_stars = 1;
                    go_on_2:;
                    stars_for_wage = club_stars;
                    go_on_3:;
                    if (current_club != 0) {
                        role = person->club_job;
                        if (role != 0) {
                            goto go_on_5;
                        }
                    }
                }
            } else {
                goto go_on_3;
            }
        } else {
            stars_for_wage = club_stars;
        }
    } else {
        if (player != 0) {
            world_stars = player->world_reputation / 500;
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                world_stars = non_player->world_reputation / 500;
            } else {
                goto go_on;
            }
        }
        if (world_stars < 1) {
            world_stars = 1;
        }
        club_stars = (s8)world_stars;
        goto go_on_2;
    }
    if (person->national_job_nation != 0) {
        role = person->national_job;
        if (role != 0) {
            goto go_on_5;
        }
    }
    role = person->club_job;
    if (role == 0) {
        if (player != 0) {
            role = 11;
        } else {
            role = person->national_job;
            if (role == 0) {
                role = 9;
            }
        }
    }
    go_on_5:;
    job_case = role - 5;
    switch ((s32)job_case) {
    case 0:
        if (current_club != 0) {
            case_zero_stars = current_club->reputation / 500 + 1;
            if (case_zero_stars > club_stars) {
                goto go_on_6;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_6 = (s32)person->national_job_nation;
            if (national_job_nation_6 != 0 && person->national_job != 11) {
                case_zero_stars = *(s16 *)(national_job_nation_6 + 128) / 500 + 1;
                if (!(case_zero_stars <= club_stars)) {
                    go_on_6:;
                    club_stars = case_zero_stars;
                    stars_for_wage = case_zero_stars;
                }
            }
        }
        non_player_7 = person->non_player;
        if (non_player_7 != 0) {
            number_24 = ((double)non_player_7->current_reputation * ((double)non_player_7->current_reputation * (double)non_player_7->current_reputation)) * 2.5e-08;
        } else {
            number_24 = ((world_fraction * 4.0 + 1.0) * 25000.0) * 0.0001;
        }
        wage = ((double)stars_for_wage * number_24) * 0.25;
        if (750.0 > wage) {
            wage = 750.0;
            goto go_on_26;
        }
        if (wage > 25000.0) {
            wage = 150000.0;
        }
        goto go_on_26;
    case 1:
        if (current_club != 0) {
            case_one_stars = current_club->reputation / 500 + 1;
            if (case_one_stars > club_stars) {
                goto go_on_8;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_5 = (s32)person->national_job_nation;
            if (national_job_nation_5 != 0) {
                case_one_stars = *(s16 *)(national_job_nation_5 + 128) / 500 + 1;
                if (!(case_one_stars <= club_stars || person->national_job == 11)) {
                    go_on_8:;
                    club_stars = case_one_stars;
                    stars_for_wage = case_one_stars;
                }
            }
        }
        non_player_6 = person->non_player;
        if (non_player_6 != 0) {
            number_23 = ((double)non_player_6->current_reputation * ((double)non_player_6->current_reputation * (double)non_player_6->current_reputation)) * 1e-08;
        } else {
            number_23 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)stars_for_wage * number_23) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && current_club != club) {
            if ((job == 11 || job == 6) && current_club->reputation / 500 + 4 <= club_stars) {
                if (wage < 2500.0) {
                    wage = wage * 1.35;
                }
                goto go_on_26;
            }
            wage = 150000.0;
            goto go_on_26;
        }
        break;
    case 2:
        if (current_club != 0) {
            case_two_stars = current_club->reputation / 500 + 1;
            if (case_two_stars > club_stars) {
                goto go_on_10;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_4 = (s32)person->national_job_nation;
            if (national_job_nation_4 != 0) {
                case_two_stars = *(s16 *)(national_job_nation_4 + 128) / 500 + 1;
                if (!(case_two_stars <= club_stars || person->national_job == 11)) {
                    go_on_10:;
                    club_stars = case_two_stars;
                    stars_for_wage = case_two_stars;
                }
            }
        }
        non_player_5 = person->non_player;
        if (non_player_5 != 0) {
            number_22 = ((double)non_player_5->current_reputation * ((double)non_player_5->current_reputation * (double)non_player_5->current_reputation)) * 1e-08;
        } else {
            number_22 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)stars_for_wage * number_22) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && current_club != club && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
            goto go_on_26;
        }
        break;
    case 3:
        if (current_club != 0) {
            case_three_stars = current_club->reputation / 500 + 1;
            if (case_three_stars > club_stars) {
                goto go_on_12;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_3 = (s32)person->national_job_nation;
            if (national_job_nation_3 != 0) {
                case_three_stars = *(s16 *)(national_job_nation_3 + 128) / 500 + 1;
                if (!(case_three_stars <= club_stars || person->national_job == 11)) {
                    go_on_12:;
                    club_stars = case_three_stars;
                    stars_for_wage = case_three_stars;
                }
            }
        }
        non_player_4 = person->non_player;
        if (non_player_4 != 0) {
            number_21 = ((double)non_player_4->current_reputation * ((double)non_player_4->current_reputation * (double)non_player_4->current_reputation)) * 5e-09;
        } else {
            number_21 = ((world_fraction * 4.0 + 1.0) * 5000.0) * 0.0001;
        }
        wage = ((double)stars_for_wage * number_21) * 0.25;
        if (275.0 > wage) {
            wage = 275.0;
        } else if (5000.0 < wage) {
            wage = 5000.0;
        }
        if (current_club != 0 && current_club != club && job != 6 && job != 11 && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
        }
        goto go_on_26;
    case 4:
        if (current_club != 0) {
            case_four_stars = current_club->reputation / 500 + 1;
            if (case_four_stars > club_stars) {
                goto go_on_14;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_2 = (s32)person->national_job_nation;
            if (national_job_nation_2 != 0) {
                case_four_stars = *(s16 *)(national_job_nation_2 + 128) / 500 + 1;
                if (!(case_four_stars <= club_stars || person->national_job == 11)) {
                    go_on_14:;
                    club_stars = case_four_stars;
                    stars_for_wage = case_four_stars;
                }
            }
        }
        non_player_3 = person->non_player;
        if (non_player_3 != 0) {
            number_20 = ((double)non_player_3->current_reputation * ((double)non_player_3->current_reputation * (double)non_player_3->current_reputation)) * 1e-09;
        } else {
            number_20 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)stars_for_wage * number_20) * 0.25;
        if (250.0 > wage) {
            wage = 250.0;
            goto go_on_26;
        }
        goto otherwise_3;
    case 5:
        if (current_club != 0) {
            case_five_stars = current_club->reputation / 500 + 1;
            if (case_five_stars > club_stars) {
                goto go_on_16;
            }
        }
        if (person->non_player != 0) {
            national_job_nation = (s32)person->national_job_nation;
            if (national_job_nation != 0) {
                case_five_stars = *(s16 *)(national_job_nation + 128) / 500 + 1;
                if (!(case_five_stars <= club_stars || person->national_job == 11)) {
                    go_on_16:;
                    club_stars = case_five_stars;
                    stars_for_wage = case_five_stars;
                }
            }
        }
        non_player_2 = person->non_player;
        if (non_player_2 != 0) {
            number_19 = ((double)non_player_2->current_reputation * ((double)non_player_2->current_reputation * (double)non_player_2->current_reputation)) * 1e-09;
        } else {
            number_19 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)stars_for_wage * number_19) * 0.25;
        if (200.0 > wage) {
            wage = 200.0;
            goto go_on_26;
        }
        goto otherwise_3;
    default:
        wage = 1000.0;
        goto go_on_26;
    case 6:
    case 7:
    case 8:
    case 10:
        if (player != 0) {
            flags_2 = flags;
            if (flags_2 == -1) {
                if (club != 0) {
                    current_reputation_3 = player->current_reputation;
                    reputation_4 = club->reputation;
                    if (current_reputation_3 > reputation_4 && age >= 24 && age < 34) {
                        flags_2 = 1;
                        *(s8 *)&flags = 1;
                    } else {
                        current_reputation_5 = (double)current_reputation_3;
                        reputation_5 = (double)reputation_4;
                        number_36 = reputation_5 * 0.75;
                        if (current_reputation_5 > number_36 && age >= 21) {
                            flags_2 = 2;
                            *(s8 *)&flags = 2;
                        } else if ((current_reputation_5 <= reputation_5 * 0.5 || age < 17) && age <= 24) {
                            if ((double)(player->potential_ability * 50) > number_36) {
                                flags_2 = 5;
                                *(s8 *)&flags = 5;
                            } else {
                                flags_2 = 6;
                                *(s8 *)&flags = 6;
                            }
                        } else {
                            flags_2 = 4;
                            *(s8 *)&flags = 4;
                        }
                    }
                }
            }
            if ((job == 13 || job == 15) && *(s8 *)&person->age > 35) {
                number_12 = 10000.0;
            } else if ((flags_2 == 6 || flags_2 == 5) && player->current_reputation < 2500) {
                number_12 = 8500.0;
            } else if ((flags_2 == 6 || flags_2 == 5) && player->current_reputation < 0x186a) {
                number_12 = 10000.0;
            } else if (player->attacker >= 15) {
                if (player->current_reputation > 0x1a5e) {
                    if (person->loyalty < 15) {
                        number_12 = 65000.0;
                    } else {
                        number_12 = 55000.0;
                    }
                } else {
                    number_12 = 50000.0;
                }
            } else if (player->defensive_midfielder < 15 && player->attacking_midfielder < 15 && player->midfielder < 15) {
                if (player->goalkeeper == 20) {
                    if (player->world_reputation > 0x1e46 && person->loyalty < 3) {
                        number_12 = 25000.0;
                    } else {
                        number_12 = 20000.0;
                    }
                } else if ((player->sweeper >= 15 || player->defender != 0) && player->world_reputation > 0x1d4c && person->loyalty < 6) {
                    number_12 = 30000.0;
                } else {
                    number_12 = 25000.0;
                }
            } else if (player->current_reputation > 0x1c52) {
                if (person->loyalty < 14) {
                    number_12 = 52500.0;
                } else {
                    number_12 = 45000.0;
                }
            } else {
                number_12 = 40000.0;
            }
            number_11 = number_12;
            if (fifa_transfer_rules_mode == 1 && number_11 > 11000.0 && club != 0) {
                if (is_in_six_nation_group(club) != 0) {
                    current_reputation_2 = player->current_reputation;
                    if (current_reputation_2 > 0x1a5e) {
                        loyalty = person->loyalty;
                        if (loyalty == 1) {
                            number_11 = number_11 * 1.15;
                        } else if (loyalty < 6) {
                            number_11 = number_11 * 1.125;
                        } else {
                            number_11 = number_11 * 1.1;
                        }
                    } else if (current_reputation_2 > 0x109a) {
                        number_11 = number_11 * 1.025;
                    }
                }
            }
            current_reputation = player->current_reputation;
            home_reputation = player->home_reputation;
            best_reputation = current_reputation;
            if (home_reputation > current_reputation) {
                best_reputation = home_reputation;
            }
            world_reputation = player->world_reputation;
            if (world_reputation > best_reputation) {
                best_reputation = world_reputation;
            }
            if (extra == 1) {
                if (best_reputation < 0x1c52) {
                    best_reputation = 0x1c52;
                }
            } else if (extra == 2 && best_reputation < 0x1a5e) {
                best_reputation = 0x1a5e;
            }
            wage_rating = (world_reputation + home_reputation + current_reputation + best_reputation * 4 + player->potential_ability * 50 + player->current_ability * 50) / 9 + (s32)(world_fraction * 8.0 - 4.0);
            nation_4 = person->nation;
            if (nation_4 != 0) {
                nation_6 = club->nation;
                if (nation_6 != 0) {
                    actual_region = nation_6->actual_region;
                    if (nation_4->actual_region != actual_region) {
                        if (current_club != 0) {
                            nation_7 = current_club->nation;
                            if (nation_7 == 0 || nation_7->actual_region == actual_region) {
                                goto go_on_18;
                            }
                        }
                        if (wage_rating < 1500) {
                            wage_rating = 1500;
                            goto go_on_19;
                        }
                        wage_rating = (s32)((double)wage_rating * 1.05);
                    }
                }
            }
            go_on_18:;
            if (wage_rating <= 1) {
                wage_rating = 1;
            }
            go_on_19:;
            wage = ((double)(wage_rating * wage_rating) * number_11) * 1e-08;
            if (wage < 175.0) {
                wage = 175.0;
            }
            if (current_club != 0) {
                nation_5 = current_club->nation;
                if (nation_5 != 0) {
                    state_of_development = nation_5->state_of_development;
                    goto go_on_20;
                }
            }
            if (nation_4 != 0) {
                state_of_development = nation_4->state_of_development;
            } else {
                state_of_development = 3;
            }
            go_on_20:;
            switch (state_of_development) {
            default:
                number_10 = wage * 0.5;
                break;
            case 2:
                number_10 = wage * 0.75;
                break;
            case 1:
                goto go_on_21;
            }
            wage = number_10;
            go_on_21:;
            if (club != 0) {
                reputation_3 = club->reputation;
                if (reputation_3 != 0) {
                    current_reputation_4 = (double)current_reputation;
                    if (reputation_3 < 2500) {
                        number_13 = current_reputation_4 * 0.00039999998989515007;
                    } else {
                        number_13 = current_reputation_4 / (double)(club_stars * 500);
                    }
                    if (number_13 < 0.85) {
                        number_13 = 0.8500000238418579;
                    }
                    if (number_13 > 1.15) {
                        number_13 = 1.149999976158142;
                    }
                    wage = number_13 * wage;
                }
            }
            if (club_stars < 10) {
                number_9 = (double)(club_stars * 2500);
                if (wage > number_9) {
                    wage = number_9;
                }
            } else if (club_stars < 15) {
                number_9 = (double)(club_stars * 2750);
                if (wage > number_9) {
                    wage = number_9;
                }
            } else {
                nation_3 = club->nation;
                if (nation_3 != 0) {
                    nation_id_2 = nation_3->id;
                    if (nation_id_2 == ENGLAND || nation_id_2 == SPAIN || nation_id_2 == ITALY) {
                        if (club->is_plc != 0) {
                            plc_wage_limit = club_stars * 3250;
                            number_17 = (double)plc_wage_limit;
                            if (wage > number_17) {
                                number_15 = (wage - number_17) * 0.1 + (double)plc_wage_limit;
                                wage = number_15;
                            }
                        } else {
                            non_plc_wage_limit = club_stars * 0x1388;
                            if (!((double)non_plc_wage_limit >= wage)) {
                                number_16 = (double)non_plc_wage_limit;
                                if (!(wage <= number_16)) {
                                    number_15 = (wage - number_16) * 0.1 + (double)non_plc_wage_limit;
                                    wage = number_15;
                                }
                            }
                        }
                    } else {
                        number_9 = (double)(club_stars * 3250);
                        if (wage > number_9) {
                            wage = number_9;
                        }
                    }
                } else {
                    number_9 = (double)(club_stars * 3250);
                    if (wage > number_9) {
                        wage = number_9;
                    }
                }
            }
            if (player->attacker == 20) {
                number_8 = 85000.0;
            } else if (player->attacking_midfielder != 20 && player->midfielder != 20) {
                if (player->defensive_midfielder == 20) {
                    number_8 = 65000.0;
                } else if (player->defender == 20) {
                    number_8 = 50000.0;
                } else {
                    number_8 = 40000.0;
                }
            } else {
                number_8 = 75000.0;
            }
            if (fifa_transfer_rules_mode == 1 && wage > 11000.0 && club != 0 && is_in_six_nation_group(club) != 0 && player->current_reputation > 0x1c52) {
                number_8 = number_8 * 1.1;
            }
            if (wage > number_8) {
                wage = ((double)wage - number_8) * 0.2 + number_8;
            }
            if (person->club == 0 && (age < 33 || person->international_caps == 0 || player->work_rate + person->determination > 30 || person->id % 15 == 0 || club->reputation > 0x1194)) {
                days_since = (double)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                if (here::get_club_default_lookup((s32)club, (u32)&game_date) != 0) {
                    days_since += 60.0;
                }
                number_18 = 1.375 - days_since * 0.012500000186264515;
                if (number_18 < 0.20000000298023224) {
                    number_18 = 0.20000000298023224;
                }
                wage = number_18 * wage;
            }
            goto go_on_26;
        }
        print_to_text(text_buffer, calculate_wage_text_1, person->first_name, person->second_name, person_id);
        wage = (double)(s32)((s64)here::next_runtime_random() * 4 / 0x8000) * 550.0;
        goto go_on_26;
    }
    if (job == 11 || job == 6) {
        goto go_on_26;
    }
    if (wage > 25000.0) {
        wage = 150000.0;
    }
    goto go_on_26;
    otherwise_3:;
    if (!(1000.0 >= wage)) {
        wage = 1000.0;
    }
    go_on_26:;
    if (club != 0) {
        if (player != 0) {
            if (club->professional_status != 1) {
                reputation_2 = club->reputation;
                reputation = reputation_2;
                reputation_6 = (double)reputation;
                if (reputation_2 > 2250) {
                    number_6 = reputation_6 * 0.00012;
                } else {
                    number_6 = reputation_6 * 0.0001;
                }
            } else {
                reputation = club->reputation;
                number_6 = (double)reputation * 0.00017;
            }
            number_5 = pow(number_6, 6.0);
            if (number_5 > 1.0) {
                number_5 = 1.0;
            }
            status_case = (s8)flags - 1;
            switch ((s32)status_case) {
            case 0:
                if (age < 20) {
                    number_4 = ((double)(reputation * 3) * number_5) * 0.6;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 1.5;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 1.25;
                }
                break;
            case 1:
                if (age < 20) {
                    number_4 = ((double)(reputation * 3) * number_5) * 0.3;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = (double)(club->reputation * 3) * number_5;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.6;
                }
                break;
            case 2:
                if (age < 20) {
                    number_25 = ((double)(reputation * 3) * number_5) * 0.25;
                    if (wage < number_25) {
                        wage = (wage + number_25) * 0.5;
                    }
                }
                if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.6;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.3;
                }
                break;
            case 3:
                if (age < 20) {
                    number_4 = ((double)(reputation * 3) * number_5) * 0.1;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.3;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.15;
                }
                break;
            case 4:
                number_4 = ((double)(reputation * 3) * number_5) * 0.05;
                break;
            case 5:
                number_4 = ((double)(reputation * 3) * number_5) * 0.02;
                if (wage < number_4) {
                    wage = (wage + number_4) * 0.5;
                }
                goto go_on_29;
            default:
                goto go_on_29;
            }
            if (!(wage >= number_4)) {
                wage = (wage + number_4) * 0.5;
            }
            go_on_29:;
            contract_2 = (PersonContract *)contract_manager_2->find_contract(person);
            if (contract_2 != 0 && (s8)(contract_2->contract_flags & 16) != 0) {
                switch ((s32)status_case) {
                case 0:
                case 1:
                    number_3 = wage * 0.67;
                    break;
                case 2:
                    number_3 = wage * 0.85;
                    break;
                case 3:
                    number_3 = wage * 2.5;
                    break;
                case 4:
                    number_3 = wage * 3.5;
                    break;
                case 5:
                    number_3 = wage * 7.5;
                    break;
                default:
                    goto go_on_30;
                }
                wage = number_3;
            }
        }
        go_on_30:;
        nation = club->nation;
        if (nation != 0) {
            club_2 = person->club;
            if (club_2 != 0) {
                if (club_2->nation == nation) {
                    nation_2 = person->nation;
                    if (nation_2 == nation) {
                        goto go_on_31;
                    }
                }
                if (club_2 != 0) {
                    if (club_2->nation == nation) {
                        nation_2 = person->nation;
                        if (nation_2 != nation && (person->loyalty > 3 || person->ambition < 15)) {
                            goto go_on_31;
                        }
                    }
                    if (club_2 != 0) {
                        goto go_on_34;
                    }
                }
            }
            nation_2 = person->nation;
            if (nation_2 != nation) {
                goto go_on_34;
            }
            go_on_31:;
            club_reputation_scaled = club->reputation / 50;
            nation_id = nation->id;
            if (nation_id == JAPAN) {
                number_33 = (double)(club_stars * club_stars * 10);
                if (wage < number_33) {
                    wage = number_33;
                }
                if (wage > 7500.0) {
                    number = (wage - 7500.0) * 0.25 + 7500.0;
                } else {
                    goto go_on_34;
                }
            } else if (nation_id != ENGLAND && nation_id != ITALY && nation_id != SPAIN) {
                if (nation_id == UNITED_STATES) {
                    division = club->division;
                    wage = wage * 0.75;
                    if (division != 0 && division->id == AMERICAN_A_LEAGUE) {
                        if (wage > 250.0) {
                            number = (wage - 250.0) * 0.15 + 250.0;
                        } else {
                            goto go_on_34;
                        }
                    } else if (nation_2 == nation) {
                        age_2 = *(s8 *)&person->age;
                        if (age_2 <= 31) {
                            if (age_2 < 24) {
                                player_2 = person->player;
                                if (player_2 != 0 && player_2->world_reputation < 3750) {
                                    if (wage > 1250.0) {
                                        number = (wage - 1250.0) * 0.2 + 1250.0;
                                    } else {
                                        goto go_on_34;
                                    }
                                    wage = number;
                                    goto go_on_34;
                                }
                            }
                            if (wage > 2750.0) {
                                number = (wage - 2750.0) * 0.2 + 2750.0;
                                wage = number;
                            }
                            goto go_on_34;
                        }
                        if (wage > 1250.0) {
                            number = (wage - 1250.0) * 0.2 + 1250.0;
                        } else {
                            goto go_on_34;
                        }
                    } else if (wage > 3250.0) {
                        number = (wage - 3250.0) * 0.25 + 3250.0;
                    } else {
                        goto go_on_34;
                    }
                } else if (nation_id == SOUTH_KOREA) {
                    league_standard_8 = nation->league_standard;
                    league_standard_23 = league_standard_8;
                    number_32 = 0.25;
                    quarter_rule_reputation = club_reputation_scaled;
                    if (quarter_rule_reputation > league_standard_23 * 10) {
                        league_standard_22 = 1;
                        if (league_standard_8 >= 1) {
                            league_standard_22 = league_standard_23;
                        }
                        number_32 = (((double)quarter_rule_reputation / (double)league_standard_22) * 0.1) * 0.25;
                        if (number_32 > 1.0) {
                            number_32 = 1.0;
                        }
                    }
                    wage = wage * number_32;
                    if (wage > 500.0) {
                        wage = (wage - 500.0) * 0.5 + 500.0;
                    }
                    if (wage > 1500.0) {
                        number = (wage - 1500.0) * 0.5 + 1500.0;
                    } else {
                        goto go_on_34;
                    }
                } else if (nation_id == SCOTLAND) {
                    league_standard_7 = nation->league_standard;
                    league_standard_21 = league_standard_7;
                    number_31 = 0.35;
                    lower_third_rule_reputation = club_reputation_scaled;
                    if (lower_third_rule_reputation > league_standard_21 * 10) {
                        league_standard_20 = 1;
                        if (league_standard_7 >= 1) {
                            league_standard_20 = league_standard_21;
                        }
                        number_31 = (((double)lower_third_rule_reputation / (double)league_standard_20) * 0.1) * 0.35;
                        if (number_31 > 1.0) {
                            number_31 = 1.0;
                        }
                    }
                    wage = wage * number_31;
                    if (wage > 10000.0) {
                        number = (wage - 10000.0) * 0.25 + 10000.0;
                    } else {
                        goto go_on_34;
                    }
                } else if (nation_id != GERMANY && nation_id != FRANCE && nation_id != HOLLAND) {
                    if (nation_id == SWEDEN) {
                        league_standard_6 = nation->league_standard;
                        league_standard_19 = league_standard_6;
                        number_30 = 0.25;
                        late_quarter_rule_reputation = club_reputation_scaled;
                        if (late_quarter_rule_reputation > league_standard_19 * 10) {
                            league_standard_18 = 1;
                            if (league_standard_6 >= 1) {
                                league_standard_18 = league_standard_19;
                            }
                            number_30 = (((double)late_quarter_rule_reputation / (double)league_standard_18) * 0.1) * 0.25;
                            if (number_30 > 1.0) {
                                number_30 = 1.0;
                            }
                        }
                        wage = wage * number_30;
                        if (club->professional_status != 1) {
                            if (wage > 150.0) {
                                number = (wage - 150.0) * 0.2 + 150.0;
                            } else {
                                goto go_on_34;
                            }
                        } else if (wage > 500.0) {
                            number = (wage - 500.0) * 0.2 + 500.0;
                        } else {
                            goto go_on_34;
                        }
                    } else if (nation_id != WALES && nation_id != FINLAND && nation_id != REPUBLIC_OF_IRELAND && nation_id != NORTHERN_IRELAND && nation_id != AUSTRALIA) {
                        if (nation_id != DENMARK && nation_id != NORWAY && nation_id != POLAND) {
                            if (nation_id == BELGIUM) {
                                league_standard_4 = nation->league_standard;
                                league_standard_15 = league_standard_4;
                                number_28 = 0.45;
                                under_half_rule_reputation = club_reputation_scaled;
                                if (under_half_rule_reputation > league_standard_15 * 10) {
                                    league_standard_14 = 1;
                                    if (league_standard_4 >= 1) {
                                        league_standard_14 = league_standard_15;
                                    }
                                    number_28 = (((double)under_half_rule_reputation / (double)league_standard_14) * 0.1) * 0.45;
                                    if (number_28 > 1.0) {
                                        number_28 = 1.0;
                                    }
                                }
                                wage = wage * number_28;
                                if (club->professional_status == 1) {
                                    if (wage > 500.0) {
                                        number = (wage - 500.0) * 0.2 + 500.0;
                                    } else {
                                        goto go_on_34;
                                    }
                                    wage = number;
                                    goto go_on_34;
                                }
                            } else {
                                if (nation_id != PORTUGAL && nation_id != CROATIA) {
                                    if (nation_id != BRAZIL && nation_id != ARGENTINA) {
                                        wage = wage * 0.3;
                                        if (wage > 15000.0) {
                                            number = (wage - 15000.0) * 0.25 + 15000.0;
                                            wage = number;
                                        }
                                        goto go_on_34;
                                    }
                                    league_standard_5 = nation->league_standard;
                                    league_standard_17 = league_standard_5;
                                    number_29 = 0.45;
                                    late_under_half_rule_reputation = club_reputation_scaled;
                                    if (late_under_half_rule_reputation > league_standard_17 * 10) {
                                        league_standard_16 = 1;
                                        if (league_standard_5 >= 1) {
                                            league_standard_16 = league_standard_17;
                                        }
                                        number_29 = (((double)late_under_half_rule_reputation / (double)league_standard_16) * 0.1) * 0.45;
                                        if (number_29 > 1.0) {
                                            number_29 = 1.0;
                                        }
                                    }
                                    wage = wage * number_29;
                                    if (wage > 25000.0) {
                                        number = (wage - 25000.0) * 0.25 + 25000.0;
                                        wage = number;
                                    }
                                    goto go_on_34;
                                }
                                league_standard_3 = nation->league_standard;
                                league_standard_13 = league_standard_3;
                                number_27 = 0.5;
                                half_rule_reputation = club_reputation_scaled;
                                if (half_rule_reputation > league_standard_13 * 10) {
                                    league_standard_12 = 1;
                                    if (league_standard_3 >= 1) {
                                        league_standard_12 = league_standard_13;
                                    }
                                    number_27 = (((double)half_rule_reputation / (double)league_standard_12) * 0.1) * 0.5;
                                    if (number_27 > 1.0) {
                                        number_27 = 1.0;
                                    }
                                }
                                wage = wage * number_27;
                                if (club->professional_status == 1) {
                                    if (wage > 500.0) {
                                        number = (wage - 500.0) * 0.2 + 500.0;
                                    } else {
                                        goto go_on_34;
                                    }
                                    wage = number;
                                    goto go_on_34;
                                }
                            }
                            if (wage > 250.0) {
                                number = (wage - 250.0) * 0.2 + 250.0;
                                wage = number;
                            }
                            goto go_on_34;
                        } else {
                            league_standard_2 = nation->league_standard;
                            league_standard_10 = league_standard_2;
                            number_26 = 0.5;
                            late_half_rule_reputation = club_reputation_scaled;
                            if (late_half_rule_reputation > league_standard_10 * 10) {
                                league_standard_9 = 1;
                                if (league_standard_2 >= 1) {
                                    league_standard_9 = league_standard_10;
                                }
                                number_26 = (((double)late_half_rule_reputation / (double)league_standard_9) * 0.1) * 0.5;
                                if (number_26 > 1.0) {
                                    number_26 = 1.0;
                                }
                            }
                            wage = wage * number_26;
                            if (club->professional_status != 1) {
                                if (wage > 250.0) {
                                    number = (wage - 250.0) * 0.1 + 250.0;
                                } else {
                                    goto go_on_34;
                                }
                            } else if (wage > 350.0) {
                                number = (wage - 350.0) * 0.1 + 350.0;
                            } else {
                                goto go_on_34;
                            }
                        }
                    } else if (club->professional_status != 1) {
                        if (wage > 100.0) {
                            number = (wage - 100.0) * 0.15 + 100.0;
                        } else {
                            goto go_on_34;
                        }
                    } else if (wage > 200.0) {
                        number = (wage - 200.0) * 0.15 + 200.0;
                    } else {
                        goto go_on_34;
                    }
                } else {
                    league_standard = nation->league_standard;
                    league_standard_11 = league_standard;
                    number_2 = 0.75;
                    three_quarter_rule_reputation = club_reputation_scaled;
                    if (three_quarter_rule_reputation > league_standard_11 * 10) {
                        standard_divisor = 1;
                        if (league_standard >= 1) {
                            standard_divisor = league_standard_11;
                        }
                        number_2 = (((double)three_quarter_rule_reputation / (double)standard_divisor) * 0.1) * 0.75;
                        if (number_2 > 1.0) {
                            number_2 = 1.0;
                        }
                    }
                    wage = wage * number_2;
                    if (wage > 20000.0) {
                        number = (wage - 20000.0) * 0.25 + 20000.0;
                    } else {
                        goto go_on_34;
                    }
                }
            } else {
                goto go_on_34;
            }
            wage = number;
        }
        go_on_34:;
        if (player != 0) {
            if (current_club != 0 && club != current_club) {
                contract = contract_manager_2->find_contract_with_club(person, current_club);
                if (contract != 0 && (s8)(contract->squad_status_bits & 240) == 112) {
                    wage_2 = (double)contract->wage;
                    if (wage > wage_2) {
                        wage = wage_2;
                    }
                }
            }
            if (ignore_budget == 0) {
                if (current_club == 0) {
                    if (person->player->current_reputation >= 2250) {
                        goto go_on_36;
                    }
                } else {
                    goto go_on_35;
                }
            }
            finance = (Finance *)finance_manager->get_club_finances(club);
            if (finance != 0) {
                budget_limit = (double)((T *)finance)->get_wage_limit_for_person((s32)person, flags);
                if (budget_limit < wage) {
                    wage = budget_limit;
                }
                if (!(current_club == 0 || ignore_budget != 0)) {
                    go_on_35:;
                    if (person->ambition > 10 && person->loyalty < 6 && player->current_reputation > 0x1a5e && (player->attacker == 20 || player->attacking_midfielder == 20 || player->midfielder == 20) && *(s8 *)&person->age > 20) {
                        contract_manager_2->find_contract_with_club(person, current_club);
                        club_finances = (Finance *)finance_manager->get_club_finances(club);
                        if (club_finances != 0) {
                            wage_limit = (double)((T *)club_finances)->get_wage_limit_for_person((s32)person, flags);
                            if (player->attacking_midfielder == 20) {
                                if (wage_limit > wage * 1.25) {
                                    raised = wage * 1.1;
                                    wage = raised;
                                }
                            } else {
                                number_35 = wage * 1.25;
                                if (player->midfielder == 20) {
                                    if (wage_limit > number_35) {
                                        raised = wage * 1.05;
                                        wage = raised;
                                    }
                                } else if (wage_limit > number_35) {
                                    raised = wage * 1.15;
                                    wage = raised;
                                }
                            }
                        } else {
                            return wage;
                        }
                    }
                }
            } else {
                return wage;
            }
        }
        go_on_36:;
        if (club->professional_status != 1) {
            if (club->reputation > 2250 && wage < 75.0) {
                return 75.0;
            }
            if (wage < 50.0) {
                return 50.0;
            }
        } else {
            if (age < 20 && wage < 75.0) {
                return 75.0;
            }
            if (wage < 100.0) {
                wage = 100.0;
            }
        }
    }
    return wage;
}

// fn_00864550 plays
struct T {
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    double calculate_demanded_wage(Person *, Club *, s32, s32, s8, s8);  // fn_00864550
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" double pow(double, double);
#pragma optimize("p", on)
namespace here {
    s32 get_club_default_lookup(s32, s32);  // fn_00547770
    s32 next_runtime_random() throw();  // fn_00946a04
}

double T::calculate_demanded_wage(Person *person, Club *club, s32 ignore_budget, s32 flags, s8 job, s8 extra)
{
    float wage;
    double raised;
    double number;
    double number_2;
    s32 league_divisor;
    s32 league_standard_9;
    s8 league_standard;
    Nation *nation;
    s32 three_quarter_scale_score;
    s16 club_reputation_score;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    s32 club_reputation;
    double number_7;
    s16 club_reputation_2;
    float number_8;
    double number_9;
    s32 general_wage_cap;
    s32 club_stars;
    s32 reputation_stars;
    NonPlayer *non_player;
    Player *player;
    double number_10;
    double number_11;
    float number_12;
    double number_13;
    double number_14;
    u32 wage_rating;
    float world_fraction;
    s16 effective_reputation;
    s16 world_reputation;
    s16 home_reputation;
    s16 current_reputation;
    double number_15;
    double world_reputation_4;
    s32 big_nation_wage_cap;
    double number_17;
    s32 plc_wage_cap;
    double number_18;
    double number_19;
    double number_20;
    double days_since;
    double number_21;
    NonPlayer *non_player_2;
    s32 tenth_role_stars;
    s32 national_job_nation_2;
    Club *current_club;
    double number_22;
    NonPlayer *non_player_3;
    s32 ninth_role_stars;
    s32 national_job_nation_3;
    double number_23;
    NonPlayer *non_player_4;
    s32 eighth_role_stars;
    s32 national_job_nation_4;
    double number_24;
    NonPlayer *non_player_5;
    s32 seventh_role_stars;
    s32 national_job_nation_5;
    double number_25;
    NonPlayer *non_player_6;
    s32 sixth_role_stars;
    s32 national_job_nation_6;
    double number_26;
    NonPlayer *non_player_7;
    s32 fifth_role_stars;
    s32 national_job_nation_7;
    double number_27;
    double number_28;
    s32 league_standard_10;
    s32 league_standard_11;
    s8 league_standard_2;
    s32 second_half_scale_score;
    double number_29;
    s32 league_standard_12;
    s32 league_standard_13;
    s8 league_standard_3;
    s32 first_half_scale_score;
    double number_30;
    s32 league_standard_14;
    s32 league_standard_15;
    s8 league_standard_4;
    s32 first_low_scale_score;
    double number_31;
    s32 league_standard_16;
    s32 league_standard_17;
    s8 league_standard_5;
    s32 second_low_scale_score;
    double number_32;
    s32 league_standard_18;
    s32 league_standard_19;
    s8 league_standard_6;
    s32 third_quarter_scale_score;
    double number_33;
    s32 league_standard_20;
    s32 league_standard_21;
    s8 league_standard_7;
    s32 second_quarter_scale_score;
    double number_34;
    s32 league_standard_22;
    s32 league_standard_23;
    s8 league_standard_8;
    s32 first_quarter_scale_score;
    double number_35;
    double wage_2;
    PersonContract *contract;
    double budget_limit;
    s8 age;
    double number_37;
    double wage_limit;
    Finance *club_finances;
    s8 flags_2;
    Finance *finance;
    s32 nation_id;
    s16 world_reputation_2;
    s8 fringe_player_age;
    s32 second_branch_score_limit;
    Player *player_2;
    s8 home_player_age;
    Nation *nation_2;
    Competition *competition;
    Club *club_2;
    u32 flags_case;
    PersonContract *contract_2;
    s32 person_id;
    s32 nation_id_2;
    Nation *nation_3;
    s16 paying_club_reputation;
    s8 state_of_development;
    Nation *nation_4;
    Nation *nation_5;
    s8 actual_region;
    Nation *nation_6;
    Nation *nation_7;
    s16 current_reputation_2;
    s8 player_loyalty;
    s16 world_reputation_3;
    s8 counts_as_foreign_move;
    Nation *nation_8;
    Club *club_3;
    double number_38;
    double number_39;
    s16 offering_club_reputation;
    double current_reputation_4;
    s16 current_reputation_3;
    u32 role_index;
    s8 role;
    current_club = club_unless_5(person);
    person_id = person->id;
    age = *(s8 *)&person->age;
    player = person->player;
    world_fraction = (double)person->id / (double)person_count;
    if (club != 0) {
        club_stars = (s8)(club->reputation / 500 + 1);
        if (current_club != 0) {
            if (club->professional_status == 2) {
                club_stars--;
                if (club_stars >= 1) {
                    if (club_stars > 4) {
                        club_stars = 4;
                    }
                    goto go_on_3;
                } else {
                    go_on:;
                    club_stars = 1;
                    go_on_3:;
                    if (current_club != 0) {
                        role = person->club_job;
                        if (role != 0) {
                            goto go_on_5;
                        }
                    }
                }
            } else {
                goto go_on_3;
            }
        }
    } else {
        if (player != 0) {
            reputation_stars = player->world_reputation / 500;
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                reputation_stars = non_player->world_reputation / 500;
            } else {
                goto go_on;
            }
        }
        if (reputation_stars < 1) {
            reputation_stars = 1;
        }
        club_stars = (s8)reputation_stars;
        goto go_on_3;
    }
    if (person->national_job_nation != 0) {
        role = person->national_job;
        if (role != 0) {
            goto go_on_5;
        }
    }
    role = person->club_job;
    if (role == 0) {
        if (player != 0) {
            role = 11;
        } else {
            role = person->national_job;
            if (role == 0) {
                role = 9;
            }
        }
    }
    go_on_5:;
    role_index = role - 5;
    switch ((s32)role_index) {
    case 0:
        if (current_club != 0) {
            fifth_role_stars = current_club->reputation / 500 + 1;
            if (fifth_role_stars > club_stars) {
                goto go_on_6;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_7 = (s32)person->national_job_nation;
            if (national_job_nation_7 != 0 && person->national_job != 11) {
                fifth_role_stars = *(s16 *)(national_job_nation_7 + 128) / 500 + 1;
                if (!(fifth_role_stars <= club_stars)) {
                    go_on_6:;
                    club_stars = fifth_role_stars;
                }
            }
        }
        non_player_7 = person->non_player;
        if (non_player_7 != 0) {
            number_26 = ((double)non_player_7->current_reputation * ((double)non_player_7->current_reputation * (double)non_player_7->current_reputation)) * 2.5e-08;
        } else {
            number_26 = ((world_fraction * 4.0 + 1.0) * 25000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_26) * 0.25;
        if (750.0 > wage) {
            wage = 750.0;
            goto go_on_32;
        }
        if (wage > 25000.0) {
            wage = 150000.0;
        }
        goto go_on_32;
    case 1:
        if (current_club != 0) {
            sixth_role_stars = current_club->reputation / 500 + 1;
            if (sixth_role_stars > club_stars) {
                goto go_on_8;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_6 = (s32)person->national_job_nation;
            if (national_job_nation_6 != 0) {
                sixth_role_stars = *(s16 *)(national_job_nation_6 + 128) / 500 + 1;
                if (!(sixth_role_stars <= club_stars || person->national_job == 11)) {
                    go_on_8:;
                    club_stars = sixth_role_stars;
                }
            }
        }
        non_player_6 = person->non_player;
        if (non_player_6 != 0) {
            number_25 = ((double)non_player_6->current_reputation * ((double)non_player_6->current_reputation * (double)non_player_6->current_reputation)) * 1e-08;
        } else {
            number_25 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_25) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && (s32)current_club != (s32)club) {
            if ((job == 11 || job == 6) && current_club->reputation / 500 + 4 <= club_stars) {
                if (wage < 2500.0) {
                    wage = wage * 1.35;
                }
                goto go_on_32;
            }
            wage = 150000.0;
            goto go_on_32;
        }
        break;
    case 2:
        if (current_club != 0) {
            seventh_role_stars = current_club->reputation / 500 + 1;
            if (seventh_role_stars > club_stars) {
                goto go_on_10;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_5 = (s32)person->national_job_nation;
            if (national_job_nation_5 != 0) {
                seventh_role_stars = *(s16 *)(national_job_nation_5 + 128) / 500 + 1;
                if (!(seventh_role_stars <= club_stars || person->national_job == 11)) {
                    go_on_10:;
                    club_stars = seventh_role_stars;
                }
            }
        }
        non_player_5 = person->non_player;
        if (non_player_5 != 0) {
            number_24 = ((double)non_player_5->current_reputation * ((double)non_player_5->current_reputation * (double)non_player_5->current_reputation)) * 1e-08;
        } else {
            number_24 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_24) * 0.25;
        if (500.0 > wage) {
            wage = 500.0;
        }
        if (current_club != 0 && (s32)current_club != (s32)club && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
            goto go_on_32;
        }
        break;
    case 3:
        if (current_club != 0) {
            eighth_role_stars = current_club->reputation / 500 + 1;
            if (eighth_role_stars > club_stars) {
                goto go_on_12;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_4 = (s32)person->national_job_nation;
            if (national_job_nation_4 != 0) {
                eighth_role_stars = *(s16 *)(national_job_nation_4 + 128) / 500 + 1;
                if (!(eighth_role_stars <= club_stars || person->national_job == 11)) {
                    go_on_12:;
                    club_stars = eighth_role_stars;
                }
            }
        }
        non_player_4 = person->non_player;
        if (non_player_4 != 0) {
            number_23 = ((double)non_player_4->current_reputation * ((double)non_player_4->current_reputation * (double)non_player_4->current_reputation)) * 5e-09;
        } else {
            number_23 = ((world_fraction * 4.0 + 1.0) * 5000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_23) * 0.25;
        if (275.0 > wage) {
            wage = 275.0;
        } else if (5000.0 < wage) {
            wage = 5000.0;
        }
        if (current_club != 0 && (s32)current_club != (s32)club && job != 6 && job != 11 && current_club->reputation / 500 + 4 > club_stars) {
            wage = 150000.0;
        }
        goto go_on_32;
    case 4:
        if (current_club != 0) {
            ninth_role_stars = current_club->reputation / 500 + 1;
            if (ninth_role_stars > club_stars) {
                goto go_on_14;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_3 = (s32)person->national_job_nation;
            if (national_job_nation_3 != 0) {
                ninth_role_stars = *(s16 *)(national_job_nation_3 + 128) / 500 + 1;
                if (!(ninth_role_stars <= club_stars || person->national_job == 11)) {
                    go_on_14:;
                    club_stars = ninth_role_stars;
                }
            }
        }
        non_player_3 = person->non_player;
        if (non_player_3 != 0) {
            number_22 = ((double)non_player_3->current_reputation * ((double)non_player_3->current_reputation * (double)non_player_3->current_reputation)) * 1e-09;
        } else {
            number_22 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_22) * 0.25;
        if (250.0 > wage) {
            wage = 250.0;
            goto go_on_32;
        }
        goto otherwise;
    case 5:
        if (current_club != 0) {
            tenth_role_stars = current_club->reputation / 500 + 1;
            if (tenth_role_stars > club_stars) {
                goto go_on_16;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_2 = (s32)person->national_job_nation;
            if (national_job_nation_2 != 0) {
                tenth_role_stars = *(s16 *)(national_job_nation_2 + 128) / 500 + 1;
                if (!(tenth_role_stars <= club_stars || person->national_job == 11)) {
                    go_on_16:;
                    club_stars = tenth_role_stars;
                }
            }
        }
        non_player_2 = person->non_player;
        if (non_player_2 != 0) {
            number_21 = ((double)non_player_2->current_reputation * ((double)non_player_2->current_reputation * (double)non_player_2->current_reputation)) * 1e-09;
        } else {
            number_21 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)club_stars * number_21) * 0.25;
        if (200.0 > wage) {
            wage = 200.0;
            goto go_on_32;
        }
        goto otherwise;
    default:
        wage = 1000.0;
        goto go_on_32;
    case 6:
    case 7:
    case 8:
    case 10:
        if (player != 0) {
            flags_2 = flags;
            if (flags_2 == -1 && club != 0) {
                offering_club_reputation = club->reputation;
                current_reputation_3 = player->current_reputation;
                if (current_reputation_3 > offering_club_reputation && age >= 24 && age < 34) {
                    flags_2 = 1;
                } else {
                    current_reputation_4 = (double)current_reputation_3;
                    number_39 = (double)offering_club_reputation;
                    number_38 = number_39 * 0.75;
                    if (current_reputation_4 > number_38 && age >= 21) {
                        flags_2 = 2;
                    } else if ((current_reputation_4 <= number_39 * 0.5 || age < 17) && age <= 24) {
                        if ((double)(player->potential_ability * 50) > number_38) {
                            flags_2 = 5;
                        } else {
                            flags_2 = 6;
                        }
                    } else {
                        flags_2 = 4;
                    }
                }
                *(u8 *)&flags = flags_2;
            }
            if (extra == 3) {
                number_12 = 85000.0;
            } else if (extra == 1) {
                if (person->loyalty < 15 && person->pressure > 15) {
                    number_12 = 92500.0;
                } else {
                    number_12 = 75000.0;
                }
            } else if (extra == 2) {
                if (age <= 22 || age >= 32) {
                    number_12 = 82500.0;
                } else {
                    number_12 = 75000.0;
                }
            } else {
                if ((job == 13 || job == 15) && age > 35) {
                    number_12 = 10000.0;
                    goto go_on_18;
                }
                if ((flags_2 == 6 || flags_2 == 5) && player->current_reputation < 2500) {
                    number_14 = 9350.0;
                } else if ((flags_2 == 6 || flags_2 == 5) && player->current_reputation < 0x186a) {
                    number_14 = 11000.0;
                } else if (player->attacker >= 15) {
                    if (player->current_reputation > 0x1a5e && *(s8 *)&person->age < 31) {
                        if (person->loyalty < 15) {
                            number_14 = 82500.0;
                        } else {
                            number_14 = 70000.0;
                        }
                    } else {
                        number_14 = 55000.0;
                    }
                } else if (player->defensive_midfielder < 15 && player->attacking_midfielder < 15 && player->midfielder < 15) {
                    if (player->goalkeeper == 20) {
                        if (player->world_reputation > 0x1c52 && person->loyalty < 3 && *(s8 *)&person->age < 34) {
                            number_14 = 37500.0;
                        } else {
                            number_14 = 22000.0;
                        }
                    } else if ((player->sweeper >= 15 || player->defender >= 15) && player->current_reputation > 0x1d4c && person->loyalty < 6 && *(s8 *)&person->age < 33) {
                        number_14 = 50000.0;
                    } else {
                        number_14 = 27500.0;
                    }
                } else if (player->current_reputation > 0x1c52 && *(s8 *)&person->age < 31) {
                    if (person->loyalty < 14) {
                        number_14 = 67750.0;
                    } else {
                        number_14 = 60000.0;
                    }
                } else {
                    number_14 = 44000.0;
                }
                number_12 = number_14;
            }
            go_on_18:;
            counts_as_foreign_move = 1;
            if (club != 0) {
                nation_8 = club->nation;
                counts_as_foreign_move = 1;
                if (nation_8 != 0) {
                    if (club->reputation >= 0x1676) {
                        counts_as_foreign_move = 1;
                        if (nation_8->league_standard >= 12) {
                            goto go_on_19;
                        }
                    }
                    club_3 = person->club;
                    if ((s32)club_3 != (s32)club) {
                        counts_as_foreign_move = 1;
                        if (club_3 != 0) {
                            counts_as_foreign_move = 1;
                            if (club_3->nation == nation_8) {
                                counts_as_foreign_move = 0;
                            }
                        }
                    } else {
                        counts_as_foreign_move = 0;
                    }
                }
            }
            go_on_19:;
            if (age > 18 && age < 32 && counts_as_foreign_move != 0) {
                world_reputation_3 = player->world_reputation;
                if (world_reputation_3 > person->loyalty * 25 - person->ambition * 10 + 0x1676) {
                    if (player->goalkeeper == 20) {
                        if (number_12 < 75000.0) {
                            go_on_20:;
                            number_13 = 75000.0;
                            go_on_21:;
                            number_12 = number_13;
                        }
                    } else {
                        if (number_12 == 92500.0) {
                            number_13 = 105000.0;
                            goto go_on_21;
                        }
                        if (number_12 == 75000.0) {
                            if (world_reputation_3 > 0x1c52) {
                                number_13 = 105000.0;
                                goto go_on_21;
                            } else {
                                number_13 = 92500.0;
                                goto go_on_21;
                            }
                        } else if (world_reputation_3 > 0x1c52) {
                            if (!(number_12 >= 92500.0)) {
                                number_13 = 92500.0;
                                goto go_on_21;
                            }
                        } else if (number_12 < 75000.0) {
                            goto go_on_20;
                        }
                    }
                }
            }
            if (fifa_transfer_rules_mode == 1 && number_12 > 11000.0 && club != 0) {
                if (is_in_six_nation_group(club) != 0) {
                    current_reputation_2 = player->current_reputation;
                    if (current_reputation_2 > 0x1a5e) {
                        player_loyalty = person->loyalty;
                        if (player_loyalty == 1) {
                            number_12 = number_12 * 1.15;
                        } else if (player_loyalty < 6) {
                            number_12 = number_12 * 1.125;
                        } else {
                            number_12 = number_12 * 1.1;
                        }
                    } else if (current_reputation_2 > 0x109a) {
                        number_12 = number_12 * 1.025;
                    }
                }
            }
            current_reputation = player->current_reputation;
            home_reputation = player->home_reputation;
            effective_reputation = current_reputation;
            if (home_reputation > current_reputation) {
                effective_reputation = home_reputation;
            }
            world_reputation = player->world_reputation;
            if (world_reputation > effective_reputation) {
                effective_reputation = world_reputation;
            }
            if (world_reputation < 1750 && effective_reputation > 3250) {
                effective_reputation = 3250 - (s32)(((double)effective_reputation - 3250.0) * -0.2);
            }
            if (extra == 1) {
                if (effective_reputation < 0x1c52) {
                    effective_reputation = 0x1c52;
                }
            } else if (extra == 2) {
                if (effective_reputation < 0x1a5e) {
                    effective_reputation = 0x1a5e;
                }
            } else if (extra == 0x14244 && effective_reputation < 0x1964) {
                effective_reputation = 0x1964;
            }
            if ((number_12 == 75000.0 || number_12 == 92500.0 || number_12 == 105000.0) && effective_reputation < 0x1c52) {
                effective_reputation = 0x1c52;
            }
            wage_rating = (current_reputation + home_reputation + world_reputation + effective_reputation * 4 + player->potential_ability * 50 + player->current_ability * 50) / 9 + (s32)(world_fraction * 8.0 - 4.0);
            nation_4 = person->nation;
            if (nation_4 != 0) {
                nation_6 = club->nation;
                if (nation_6 != 0) {
                    actual_region = nation_6->actual_region;
                    if (nation_4->actual_region != actual_region) {
                        if (current_club != 0) {
                            nation_7 = current_club->nation;
                            if (nation_7 == 0 || nation_7->actual_region == actual_region) {
                                goto go_on_23;
                            }
                        }
                        if (wage_rating < 1500) {
                            wage_rating = 1500;
                            goto go_on_24;
                        }
                        wage_rating = (s32)((double)wage_rating * 1.05);
                    }
                }
            }
            go_on_23:;
            if (wage_rating <= 1) {
                wage_rating = 1;
            }
            go_on_24:;
            wage = ((double)(wage_rating * wage_rating) * number_12) * 1e-08;
            if (wage < 175.0) {
                wage = 175.0;
            }
            if (current_club != 0) {
                nation_5 = current_club->nation;
                if (nation_5 != 0) {
                    state_of_development = nation_5->state_of_development;
                    goto go_on_25;
                }
            }
            if (world_reputation > 0x109a) {
                state_of_development = 1;
            } else if (nation_4 != 0) {
                state_of_development = nation_4->state_of_development;
            } else {
                state_of_development = 3;
            }
            go_on_25:;
            switch (state_of_development) {
            default:
                number_11 = wage * 0.5;
                break;
            case 2:
                number_11 = wage * 0.75;
                break;
            case 1:
                goto go_on_26;
            }
            wage = number_11;
            go_on_26:;
            if (club != 0) {
                paying_club_reputation = club->reputation;
                if (paying_club_reputation != 0) {
                    world_reputation_4 = (double)world_reputation;
                    if (paying_club_reputation < 2500) {
                        number_15 = world_reputation_4 * 0.00039999998989515007;
                    } else {
                        number_15 = world_reputation_4 / (double)(club_stars * 500);
                    }
                    if (number_15 < 0.85) {
                        number_15 = 0.8500000238418579;
                    }
                    if (number_15 > 1.15) {
                        number_15 = 1.149999976158142;
                    }
                    wage = number_15 * wage;
                }
            }
            if (club_stars < 10) {
                number_19 = (double)(club_stars * 2500);
                if (wage > number_19) {
                    wage = number_19;
                }
            } else if (club_stars < 15) {
                number_19 = (double)(club_stars * 2750);
                if (wage > number_19) {
                    wage = number_19;
                }
            } else {
                nation_3 = club->nation;
                if (nation_3 != 0) {
                    nation_id_2 = nation_3->id;
                    if (nation_id_2 == ENGLAND || nation_id_2 == SPAIN || nation_id_2 == ITALY) {
                        if (club->is_plc != 0) {
                            plc_wage_cap = club_stars * 0x1482;
                            number_18 = (double)plc_wage_cap;
                            if (wage > number_18) {
                                number_9 = (wage - number_18) * 0.1 + (double)plc_wage_cap;
                                wage = number_9;
                            }
                            goto go_on_28;
                        }
                        big_nation_wage_cap = club_stars * 0x1d4c;
                        if ((double)big_nation_wage_cap < wage) {
                            number_17 = (double)big_nation_wage_cap;
                            if (wage > number_17) {
                                number_9 = (wage - number_17) * 0.1 + (double)big_nation_wage_cap;
                                wage = number_9;
                            }
                        }
                        goto go_on_28;
                    }
                }
                general_wage_cap = club_stars * 3250;
                number_10 = (double)general_wage_cap;
                if (wage > number_10) {
                    number_9 = (wage - number_10) * 0.1 + (double)general_wage_cap;
                    wage = number_9;
                }
            }
            go_on_28:;
            if (player->attacker == 20) {
                number_8 = 150000.0;
            } else if (player->attacking_midfielder != 20 && player->midfielder != 20 && player->defensive_midfielder != 20) {
                if (player->defender == 20) {
                    number_8 = 100000.0;
                } else {
                    number_8 = 80000.0;
                }
            } else {
                number_8 = 125000.0;
            }
            if (fifa_transfer_rules_mode == 1 && club != 0 && is_in_six_nation_group(club) != 0 && player->current_reputation > 0x1c52) {
                number_8 = number_8 * 1.1;
            }
            if (wage > number_8) {
                wage = ((double)wage - number_8) * 0.2 + number_8;
            }
            if (person->club == 0 && (age < 33 || person->international_caps == 0 || player->work_rate + person->determination > 30 || person->id % 15 == 0 || club->reputation > 0x1194)) {
                days_since = (float)((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap);
                if (days_since > 250.0) {
                    days_since = 250.0;
                }
                if (here::get_club_default_lookup((s32)club, (u32)&game_date) != 0) {
                    days_since += 60.0;
                }
                if (days_since > 30.0) {
                    days_since = (days_since - 30.0) * 0.2 + 30.0;
                }
                number_20 = 1.375 - days_since * 0.012500000186264515;
                if (number_20 < 0.20000000298023224) {
                    number_20 = 0.20000000298023224;
                }
                wage = number_20 * wage;
            }
            goto go_on_32;
        }
        print_to_text(text_buffer, calculate_wage_text_1, (s32)person->first_name, (s32)person->second_name, person_id);
        wage = (double)(s32)((s64)here::next_runtime_random() * 4 / 0x8000) * 550.0;
        goto go_on_32;
    }
    if (job == 11 || job == 6) {
        goto go_on_32;
    }
    if (wage > 25000.0) {
        wage = 150000.0;
    }
    goto go_on_32;
    otherwise:;
    if (!(1000.0 >= wage)) {
        wage = 1000.0;
    }
    go_on_32:;
    if (club != 0) {
        if (player != 0) {
            if (club->professional_status != 1) {
                club_reputation_2 = club->reputation;
                club_reputation = club_reputation_2;
                number_7 = (double)club_reputation;
                if (club_reputation_2 > 2250) {
                    number_6 = number_7 * 0.00012;
                } else {
                    number_6 = number_7 * 0.0001;
                }
            } else {
                club_reputation = club->reputation;
                number_6 = (double)club_reputation * 0.00017;
            }
            number_5 = pow(number_6, 6.0);
            if (number_5 > 1.0) {
                number_5 = 1.0;
            }
            flags_case = (s8)flags - 1;
            switch ((s32)flags_case) {
            case 0:
                if (age < 20) {
                    number_4 = ((double)(club_reputation * 3) * number_5) * 0.6;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 1.5;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 1.25;
                }
                break;
            case 1:
                if (age < 20) {
                    number_4 = ((double)(club_reputation * 3) * number_5) * 0.3;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = (double)(club->reputation * 3) * number_5;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.6;
                }
                break;
            case 2:
                if (age < 20) {
                    number_27 = ((double)(club_reputation * 3) * number_5) * 0.25;
                    if (wage < number_27) {
                        wage = (wage + number_27) * 0.5;
                    }
                }
                if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.6;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.3;
                }
                break;
            case 3:
                if (age < 20) {
                    number_4 = ((double)(club_reputation * 3) * number_5) * 0.1;
                } else if (age >= 24 && is_in_six_nation_group(club) != 0) {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.3;
                } else {
                    number_4 = ((double)(club->reputation * 3) * number_5) * 0.15;
                }
                break;
            case 4:
                number_4 = ((double)(club_reputation * 3) * number_5) * 0.05;
                break;
            case 5:
                number_4 = ((double)(club_reputation * 3) * number_5) * 0.02;
                if (wage < number_4) {
                    wage = (wage + number_4) * 0.5;
                }
                goto go_on_35;
            default:
                goto go_on_35;
            }
            if (!(wage >= number_4)) {
                wage = (wage + number_4) * 0.5;
            }
            go_on_35:;
            contract_2 = (PersonContract *)contract_manager_2->find_contract(person);
            if (contract_2 != 0 && (s8)(contract_2->contract_flags & 16) != 0) {
                switch ((s32)flags_case) {
                case 0:
                case 1:
                    number_3 = wage * 0.67;
                    break;
                case 2:
                    number_3 = wage * 0.85;
                    break;
                case 3:
                    number_3 = wage * 2.5;
                    break;
                case 4:
                    number_3 = wage * 3.5;
                    break;
                case 5:
                    number_3 = wage * 7.5;
                    break;
                default:
                    goto go_on_36;
                }
                wage = number_3;
            }
        }
        go_on_36:;
        nation = club->nation;
        if (nation != 0) {
            club_2 = person->club;
            if (club_2 != 0) {
                if (club_2->nation == nation) {
                    nation_2 = person->nation;
                    if (nation_2 == nation) {
                        goto go_on_37;
                    }
                }
                if (club_2 != 0) {
                    if (club_2->nation == nation) {
                        nation_2 = person->nation;
                        if (nation_2 != nation && (person->loyalty > 3 || person->ambition < 15)) {
                            goto go_on_37;
                        }
                    }
                    if (club_2 != 0) {
                        goto go_on_41;
                    }
                }
            }
            nation_2 = person->nation;
            if (nation_2 != nation) {
                goto go_on_41;
            }
            go_on_37:;
            club_reputation_score = club->reputation / 50;
            nation_id = nation->id;
            if (nation_id == JAPAN) {
                number_35 = (double)(club_stars * club_stars * 10);
                if (wage < number_35) {
                    wage = number_35;
                }
                if (wage > 7500.0) {
                    number = (wage - 7500.0) * 0.25 + 7500.0;
                    wage = number;
                }
            } else if (nation_id != ENGLAND && nation_id != ITALY && nation_id != SPAIN) {
                if (nation_id == UNITED_STATES) {
                    competition = club->division;
                    wage = wage * 0.75;
                    if (competition != 0 && competition->id == AMERICAN_A_LEAGUE) {
                        if (wage > 250.0) {
                            number = (wage - 250.0) * 0.15 + 250.0;
                            wage = number;
                        }
                        goto go_on_41;
                    }
                    if (nation_2 == nation) {
                        home_player_age = *(s8 *)&person->age;
                        if (home_player_age <= 31) {
                            if (home_player_age < 24) {
                                player_2 = person->player;
                                if (player_2 != 0 && player_2->world_reputation < 3750) {
                                    if (wage > 1250.0) {
                                        number = (wage - 1250.0) * 0.2 + 1250.0;
                                        wage = number;
                                    }
                                    goto go_on_41;
                                }
                            }
                            if (wage > 2750.0) {
                                number = (wage - 2750.0) * 0.2 + 2750.0;
                                wage = number;
                            }
                        } else if (wage > 1250.0) {
                            number = (wage - 1250.0) * 0.2 + 1250.0;
                            wage = number;
                        }
                    } else if (wage > 3250.0) {
                        number = (wage - 3250.0) * 0.25 + 3250.0;
                        wage = number;
                    }
                } else {
                    if (nation_id == SOUTH_KOREA) {
                        league_standard_8 = nation->league_standard;
                        league_standard_23 = league_standard_8;
                        number_34 = 0.25;
                        first_quarter_scale_score = club_reputation_score;
                        if (first_quarter_scale_score > league_standard_23 * 10) {
                            league_standard_22 = 1;
                            if (league_standard_8 >= 1) {
                                league_standard_22 = league_standard_23;
                            }
                            number_34 = (((double)first_quarter_scale_score / (double)league_standard_22) * 0.1) * 0.25;
                            if (number_34 > 1.0) {
                                number_34 = 1.0;
                            }
                        }
                        wage = wage * number_34;
                        if (wage > 500.0) {
                            wage = (wage - 500.0) * 0.5 + 500.0;
                        }
                        if (wage > 1500.0) {
                            number = (wage - 1500.0) * 0.5 + 1500.0;
                            wage = number;
                        }
                        goto go_on_41;
                    }
                    if (nation_id == SCOTLAND) {
                        league_standard_7 = nation->league_standard;
                        league_standard_21 = league_standard_7;
                        number_33 = 0.25;
                        second_quarter_scale_score = club_reputation_score;
                        second_branch_score_limit = league_standard_21 * 10;
                        if (second_quarter_scale_score > second_branch_score_limit) {
                            league_standard_20 = 1;
                            if (league_standard_7 >= 1) {
                                league_standard_20 = league_standard_21;
                            }
                            number_33 = (((double)second_quarter_scale_score / (double)league_standard_20) * 0.1) * 0.25;
                            if (number_33 > 1.0) {
                                number_33 = 1.0;
                            }
                        }
                        wage = wage * number_33;
                        if (second_quarter_scale_score > second_branch_score_limit) {
                            if (wage > 10000.0) {
                                number = (wage - 10000.0) * 0.25 + 10000.0;
                                wage = number;
                            }
                            goto go_on_41;
                        }
                        if (player != 0) {
                            world_reputation_2 = player->world_reputation;
                            if (world_reputation_2 < 1250) {
                                if (wage > 1250.0) {
                                    number = (wage - 1250.0) * 0.25 + 1250.0;
                                    wage = number;
                                }
                                goto go_on_41;
                            }
                            fringe_player_age = *(s8 *)&person->age;
                            if ((fringe_player_age < 20 || fringe_player_age > 32) && world_reputation_2 < 2750) {
                                if (wage > 3250.0) {
                                    number = (wage - 3250.0) * 0.25 + 3250.0;
                                } else {
                                    goto go_on_41;
                                }
                                wage = number;
                                goto go_on_41;
                            }
                        }
                        if (wage > 7250.0) {
                            number = (wage - 7250.0) * 0.25 + 7250.0;
                            wage = number;
                        }
                        goto go_on_41;
                    }
                    if (nation_id != GERMANY && nation_id != FRANCE && nation_id != HOLLAND) {
                        if (nation_id == SWEDEN) {
                            league_standard_6 = nation->league_standard;
                            league_standard_19 = league_standard_6;
                            number_32 = 0.25;
                            third_quarter_scale_score = club_reputation_score;
                            if (third_quarter_scale_score > league_standard_19 * 10) {
                                league_standard_18 = 1;
                                if (league_standard_6 >= 1) {
                                    league_standard_18 = league_standard_19;
                                }
                                number_32 = (((double)third_quarter_scale_score / (double)league_standard_18) * 0.1) * 0.25;
                                if (number_32 > 1.0) {
                                    number_32 = 1.0;
                                }
                            }
                            wage = wage * number_32;
                            if (club->professional_status != 1) {
                                if (wage > 150.0) {
                                    number = (wage - 150.0) * 0.2 + 150.0;
                                    wage = number;
                                }
                                goto go_on_41;
                            }
                            if (wage > 500.0) {
                                number = (wage - 500.0) * 0.2 + 500.0;
                                wage = number;
                            }
                            goto go_on_41;
                        }
                        if (nation_id != WALES && nation_id != FINLAND && nation_id != REPUBLIC_OF_IRELAND && nation_id != NORTHERN_IRELAND && nation_id != AUSTRALIA) {
                            if (nation_id != DENMARK && nation_id != NORWAY) {
                                if (nation_id == BELGIUM) {
                                    league_standard_4 = nation->league_standard;
                                    league_standard_15 = league_standard_4;
                                    number_30 = 0.45;
                                    first_low_scale_score = club_reputation_score;
                                    if (first_low_scale_score > league_standard_15 * 10) {
                                        league_standard_14 = 1;
                                        if (league_standard_4 >= 1) {
                                            league_standard_14 = league_standard_15;
                                        }
                                        number_30 = (((double)first_low_scale_score / (double)league_standard_14) * 0.1) * 0.45;
                                        if (number_30 > 1.0) {
                                            number_30 = 1.0;
                                        }
                                    }
                                    wage = wage * number_30;
                                    if (club->professional_status == 1) {
                                        if (wage > 500.0) {
                                            number = (wage - 500.0) * 0.2 + 500.0;
                                            wage = number;
                                        }
                                        goto go_on_41;
                                    }
                                } else {
                                    if (nation_id != PORTUGAL && nation_id != CROATIA && nation_id != POLAND) {
                                        if (nation_id != BRAZIL && nation_id != ARGENTINA) {
                                            wage = wage * 0.3;
                                            if (wage > 15000.0) {
                                                number = (wage - 15000.0) * 0.25 + 15000.0;
                                                wage = number;
                                            }
                                            goto go_on_41;
                                        }
                                        league_standard_5 = nation->league_standard;
                                        league_standard_17 = league_standard_5;
                                        number_31 = 0.45;
                                        second_low_scale_score = club_reputation_score;
                                        if (second_low_scale_score > league_standard_17 * 10) {
                                            league_standard_16 = 1;
                                            if (league_standard_5 >= 1) {
                                                league_standard_16 = league_standard_17;
                                            }
                                            number_31 = (((double)second_low_scale_score / (double)league_standard_16) * 0.1) * 0.45;
                                            if (number_31 > 1.0) {
                                                number_31 = 1.0;
                                            }
                                        }
                                        wage = wage * number_31;
                                        if (wage > 25000.0) {
                                            number = (wage - 25000.0) * 0.25 + 25000.0;
                                            wage = number;
                                        }
                                        goto go_on_41;
                                    }
                                    league_standard_3 = nation->league_standard;
                                    league_standard_13 = league_standard_3;
                                    number_29 = 0.5;
                                    first_half_scale_score = club_reputation_score;
                                    if (first_half_scale_score > league_standard_13 * 10) {
                                        league_standard_12 = 1;
                                        if (league_standard_3 >= 1) {
                                            league_standard_12 = league_standard_13;
                                        }
                                        number_29 = (((double)first_half_scale_score / (double)league_standard_12) * 0.1) * 0.5;
                                        if (number_29 > 1.0) {
                                            number_29 = 1.0;
                                        }
                                    }
                                    wage = wage * number_29;
                                    if (club->professional_status == 1) {
                                        if (wage > 500.0) {
                                            number = (wage - 500.0) * 0.2 + 500.0;
                                            wage = number;
                                        }
                                        goto go_on_41;
                                    }
                                }
                                if (wage > 250.0) {
                                    number = (wage - 250.0) * 0.2 + 250.0;
                                    wage = number;
                                }
                            } else {
                                league_standard_2 = nation->league_standard;
                                league_standard_11 = league_standard_2;
                                number_28 = 0.5;
                                second_half_scale_score = club_reputation_score;
                                if (second_half_scale_score > league_standard_11 * 10) {
                                    league_standard_10 = 1;
                                    if (league_standard_2 >= 1) {
                                        league_standard_10 = league_standard_11;
                                    }
                                    number_28 = (((double)second_half_scale_score / (double)league_standard_10) * 0.1) * 0.5;
                                    if (number_28 > 1.0) {
                                        number_28 = 1.0;
                                    }
                                }
                                wage = wage * number_28;
                                if (club->professional_status != 1) {
                                    if (wage > 250.0) {
                                        number = (wage - 250.0) * 0.1 + 250.0;
                                        wage = number;
                                    }
                                } else if (wage > 350.0) {
                                    number = (wage - 350.0) * 0.1 + 350.0;
                                    wage = number;
                                }
                            }
                        } else if (club->professional_status != 1) {
                            if (wage > 100.0) {
                                number = (wage - 100.0) * 0.15 + 100.0;
                                wage = number;
                            }
                        } else if (wage > 200.0) {
                            number = (wage - 200.0) * 0.15 + 200.0;
                            wage = number;
                        }
                    } else {
                        league_standard = nation->league_standard;
                        league_standard_9 = league_standard;
                        number_2 = 0.75;
                        three_quarter_scale_score = club_reputation_score;
                        if (three_quarter_scale_score > league_standard_9 * 10) {
                            league_divisor = 1;
                            if (league_standard >= 1) {
                                league_divisor = league_standard_9;
                            }
                            number_2 = (((double)three_quarter_scale_score / (double)league_divisor) * 0.1) * 0.75;
                            if (number_2 > 1.0) {
                                number_2 = 1.0;
                            }
                        }
                        wage = wage * number_2;
                        if (wage > 20000.0) {
                            number = (wage - 20000.0) * 0.25 + 20000.0;
                            wage = number;
                        }
                    }
                }
            }
        }
        go_on_41:;
        if (player != 0) {
            if (current_club != 0 && (s32)club != (s32)current_club) {
                contract = contract_manager_2->find_contract_with_club(person, current_club);
                if (contract != 0 && (s8)(contract->squad_status_bits & 240) == 112) {
                    wage_2 = (double)contract->wage;
                    if (wage > wage_2) {
                        wage = wage_2;
                    }
                }
            }
            if (ignore_budget == 0) {
                if (current_club == 0) {
                    if (person->player->current_reputation >= 2250) {
                        goto go_on_44;
                    }
                } else {
                    goto go_on_42;
                }
            }
            finance = (Finance *)finance_manager->get_club_finances(club);
            if (finance != 0) {
                budget_limit = (double)((T *)finance)->get_wage_limit_for_person((s32)person, flags);
                if (budget_limit < wage) {
                    wage = budget_limit;
                }
                if (!(current_club == 0 || ignore_budget != 0)) {
                    go_on_42:;
                    if (person->ambition > 10 && person->loyalty < 6 && player->current_reputation > 0x1a5e && (player->attacker == 20 || player->attacking_midfielder == 20 || player->midfielder == 20) && *(s8 *)&person->age > 20) {
                        club_finances = (Finance *)finance_manager->get_club_finances(club);
                        if (club_finances != 0) {
                            wage_limit = (double)((T *)club_finances)->get_wage_limit_for_person((s32)person, flags);
                            if (player->attacking_midfielder == 20) {
                                if (person->loyalty != 1) {
                                    raised = wage * 1.1;
                                    wage = raised;
                                } else {
                                    raised = wage * 1.15;
                                    wage = raised;
                                }
                            } else {
                                number_37 = wage * 1.25;
                                if (player->midfielder == 20) {
                                    if (wage_limit > number_37) {
                                        if (person->loyalty == 1) {
                                            raised = wage * 1.1;
                                            wage = raised;
                                        } else {
                                            raised = wage * 1.05;
                                            wage = raised;
                                        }
                                    }
                                } else if (wage_limit > number_37) {
                                    if (person->loyalty == 1) {
                                        raised = wage * 1.2;
                                        wage = raised;
                                    } else {
                                        raised = wage * 1.15;
                                        wage = raised;
                                    }
                                }
                            }
                        } else {
                            return wage;
                        }
                    }
                }
            } else {
                return wage;
            }
        }
        go_on_44:;
        if (club->professional_status != 1) {
            if (club->reputation > 2250 && wage < 75.0) {
                return 75.0;
            }
            if (wage < 50.0) {
                return 50.0;
            }
        } else {
            if (age < 20 && wage < 75.0) {
                return 75.0;
            }
            if (wage < 100.0) {
                wage = 100.0;
            }
        }
    }
    return wage;
}

// fn_00866620 exact
struct T {
    void set_offer_terms(s32, s32, s32, s8, s8, s32, s32);  // fn_0085fc50
    s32 calculate_contract_value(s32, s32);  // fn_00866830
};
struct Held25x2dt50 { u8 gap[0x25]; Date date; Date date_2d; u8 rest[0x1b]; Held25x2dt50() {
    *(s32 *)((u8 *)this + 4) = -1;
    *(s8 *)((u8 *)this + 73) = 0;
    *(s32 *)((u8 *)this + 74) = -1;
    *(s16 *)((u8 *)this + 59) = 0;
    *(s8 *)((u8 *)this + 78) = 0;
    *(s32 *)((u8 *)this + 64) = 0;
    *(s32 *)((u8 *)this + 69) = 0;
    *(s32 *)((u8 *)this + 8) = 0;
    } ~Held25x2dt50() {} };

u8 StaffContracts::rate_contract_happiness(Person *person)
{
    float percent;
    float current_value;
    float fair_value;
    {
        Held25x2dt50 offer_terms;
        if (person == 0) {
            return 1;
        }
        s8 expected_status = contract_manager_2->get_player_happiness_level(person, this);
        s8 offered_status = (u8)this->squad_status >> 4;
        if (expected_status < offered_status && expected_status != 0 && expected_status != 7) {
            ((T *)&offer_terms)->set_offer_terms((s32)person, (s32)&clubs[(s32)this->club_index], -1, expected_status, 11, 0, 0);
        } else {
            ((T *)&offer_terms)->set_offer_terms((s32)person, (s32)&clubs[(s32)this->club_index], -1, (u8)offered_status, 11, 0, 0);
        }
        fair_value = (float)((T *)this)->calculate_contract_value((s32)person, (u32)&offer_terms);
        current_value = (float)((T *)&offer_terms)->calculate_contract_value((s32)person, (u32)&offer_terms);
    }
    if (current_value != 0.0f) {
        percent = fair_value * 100.0f / current_value;
    } else {
        percent = 0.0f;
    }
    s32 days_since = (u16)game_year * 365 + game_date.day - this->start_year * 365 - this->start_date;
    if (days_since < 0) {
        days_since = 0;
    } else if (days_since > 500) {
        days_since = 500;
    }
    s32 loyalty = person->loyalty;
    if (days_since < loyalty * 15 + 100) {
        percent = (float)loyalty * 7.5 + (percent + 50.0f) - (double)(days_since / 2);
    }
    if (percent < 50.0f) {
        return 1;
    }
    s8 result = 3;
    if (percent < 80.0f) {
        return result;
    }
    result = 2;
    return result;
}

// fn_00866830 plays alone
#include "game.h"
#pragma pack(push, 1)
struct Held25x2dt50 { u8 gap[0x25]; Date date; Date date_2d; u8 rest[0x1b]; Held25x2dt50() {} ~Held25x2dt50() {} };
#pragma pack(pop)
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
extern "C" double fabs(double);
extern "C" double pow(double, double);
#pragma optimize("p", on)
void before() {}

u32 StaffContracts::calculate_contract_value(Person *person, StaffContracts *terms)
{
    Player *reputation_player;
    s32 result;
    double adjusted;
    float single_valuation;
    Club *current_release_fee;
    Club *offered_release_fee;
    Club *middle_band_current_fee;
    Club *minimum_clause_offered_fee;
    Club *minimum_clause_current_fee;
    Club *unflagged_current_fee;
    Club *young_offered_fee;
    s8 *clause_flag;
    Player *player;
    Player *position_player;
    Person *offered_offer_person;
    Club *offered_flag_bytes;
    Competition *offered_competition;
    Person *offered_person;
    Held25x2dt50 offered_terms;
    *(s8 *)((u8 *)&offered_terms + 73) = 0;
    *(s32 *)((u8 *)&offered_terms + 4) = -1;
    *(s32 *)((u8 *)&offered_terms + 74) = -1;
    *(s16 *)((u8 *)&offered_terms + 59) = 0;
    *(s8 *)((u8 *)&offered_terms + 78) = 0;
    *(s32 *)((u8 *)&offered_terms + 64) = 0;
    *(s32 *)((u8 *)&offered_terms + 69) = 0;
    *(s32 *)((u8 *)&offered_terms + 8) = 0;
    float age_factor = 1.0;
    if (terms != 0) {
        s32 offered_lump_sum = terms->signing_on_fee;
        offered_person = terms->person_id;
        *(s32 *)((u8 *)&offered_terms + 4) = (s32)terms->club_index;
        s32 value_42 = terms->goal_bonus;
        *(s32 *)((u8 *)&offered_terms + 8) = offered_lump_sum;
        offered_competition = terms->assist_bonus;
        *(s32 *)&offered_terms = (s32)offered_person;
        s32 wage_2 = terms->wage;
        *(s32 *)((u8 *)&offered_terms + 16) = value_42;
        offered_flag_bytes = (Club *)*(s32 *)((s32)terms + 28);
        *(s32 *)((u8 *)&offered_terms + 20) = (s32)offered_competition;
        s8 value_38 = terms->manager_job_release_clause;
        *(s32 *)((u8 *)&offered_terms + 12) = wage_2;
        s32 value_37 = terms->clean_sheet_bonus;
        *(s32 *)((u8 *)&offered_terms + 28) = (s32)offered_flag_bytes;
        *(s8 *)((u8 *)&offered_terms + 32) = value_38;
        *(s32 *)((u8 *)&offered_terms + 24) = value_37;
        *(s32 *)((u8 *)&offered_terms + 33) = (s32)terms->release_fee;
        ((ClubRecords2 *)((u8 *)&offered_terms + 37))->copy_date((Date *)&terms->start_date);
        ((ClubRecords2 *)((u8 *)&offered_terms + 45))->copy_date((Date *)&terms->expiry_date);
        s8 contract_type_2 = terms->contract_type;
        ((SBits0_6 *)((u8 *)&offered_terms + 53))->field = contract_type_2;
        ((SBits6_1 *)((u8 *)&offered_terms + 53))->field = (u8)contract_type_2 >> 6;
        *(s8 *)((u8 *)&offered_terms + 58) = terms->squad_number;
        s8 value_32 = terms->consecutive_matches_missed;
        ((Bits7_1 *)((u8 *)&offered_terms + 53))->field = (u8)contract_type_2 >> 7;
        s32 value_35 = terms->field_36;
        s16 value_34 = terms->club_appearances;
        *(s32 *)((u8 *)&offered_terms + 54) = value_35;
        s8 happiness_2 = terms->happiness;
        *(s16 *)((u8 *)&offered_terms + 59) = value_34;
        s8 value_31 = terms->consecutive_matches_played;
        *(s8 *)((u8 *)&offered_terms + 61) = happiness_2;
        s32 concerns_2 = terms->concerns;
        *(s8 *)((u8 *)&offered_terms + 62) = value_32;
        s8 mood_2 = terms->mood;
        *(s8 *)((u8 *)&offered_terms + 63) = value_31;
        s32 value_28 = terms->complaint_flags;
        *(s32 *)((u8 *)&offered_terms + 64) = concerns_2;
        s8 value_27 = terms->wants_to_leave_confirmed;
        *(s8 *)((u8 *)&offered_terms + 68) = mood_2;
        offered_offer_person = terms->offer_id;
        *(s32 *)((u8 *)&offered_terms + 69) = value_28;
        s8 terms_flags = terms->flags;
        *(s8 *)((u8 *)&offered_terms + 73) = value_27;
        s8 squad_status_2 = terms->squad_status;
        *(s32 *)((u8 *)&offered_terms + 74) = (s32)offered_offer_person;
        *(s8 *)((u8 *)&offered_terms + 78) = terms_flags;
        ((Bits0_4 *)((u8 *)&offered_terms + 79))->field = squad_status_2;
        ((Bits4_4 *)((u8 *)&offered_terms + 79))->field = (u8)squad_status_2 >> 4;
    } else {
        ((StaffContracts *)&offered_terms)->set_offer_terms(person, &clubs[(s32)this->club_index], -1, -1, 11, 0, 0);
    }
    s16 days_left = ((DbFiles *)&this->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
    if (days_left < 7) {
        result = 0;
    } else {
        s8 age = *(s8 *)&person->age;
        position_player = person->player;
        double weekly_value = (double)this->wage;
        s32 peak_age = 255;
        if (position_player != 0) {
            weekly_value = (float)weekly_value;
            s8 position_flags = get_player_position_mask(position_player);
            if ((s8)(position_flags & 1) != 0) {
                s32 keeper_bonus_field = this->clean_sheet_bonus;
                s32 keeper_bonus = keeper_bonus_field;
                if (keeper_bonus_field > -1) {
                    peak_age = 33;
                    weekly_value = (double)keeper_bonus * 0.8 + weekly_value;
                } else {
                    peak_age = 33;
                }
            } else {
                peak_age = 255;
            }
            if ((s8)(position_flags & 6) != 0) {
                s32 defender_first_bonus_address = (s32)&this->goal_bonus;
                s32 defender_first_bonus = *(s32 *)defender_first_bonus_address;
                if (*(s32 *)defender_first_bonus_address > -1) {
                    weekly_value += (double)defender_first_bonus * 0.3;
                }
                s32 defender_second_bonus_address = (s32)&this->assist_bonus;
                s32 defender_second_bonus = *(s32 *)defender_second_bonus_address;
                if (*(s32 *)defender_second_bonus_address > -1) {
                    weekly_value += (double)defender_second_bonus * 0.2;
                }
                peak_age = 31;
            }
            if ((s8)(position_flags & 56) != 0) {
                s32 midfielder_first_bonus_address = (s32)&this->goal_bonus;
                s32 midfielder_first_bonus = *(s32 *)midfielder_first_bonus_address;
                if (*(s32 *)midfielder_first_bonus_address > -1) {
                    weekly_value += (double)midfielder_first_bonus * 0.4;
                }
                s32 midfielder_second_bonus_address = (s32)&this->assist_bonus;
                s32 midfielder_second_bonus = *(s32 *)midfielder_second_bonus_address;
                if (*(s32 *)midfielder_second_bonus_address > -1) {
                    weekly_value += (double)midfielder_second_bonus * 0.7;
                }
                peak_age = 29;
            }
            if ((s8)(position_flags & 64) != 0) {
                s32 attacker_first_bonus_address = (s32)&this->goal_bonus;
                s32 attacker_first_bonus = *(s32 *)attacker_first_bonus_address;
                if (*(s32 *)attacker_first_bonus_address > -1) {
                    weekly_value += (double)attacker_first_bonus * 0.8;
                }
                s32 attacker_second_bonus_address = (s32)&this->assist_bonus;
                s32 attacker_second_bonus = *(s32 *)attacker_second_bonus_address;
                if (*(s32 *)attacker_second_bonus_address > -1) {
                    weekly_value += (double)attacker_second_bonus * 0.5;
                }
                peak_age = 28;
            }
        }
        s32 spread_lump_sum = this->signing_on_fee;
        s32 threshold_lump_sum = this->signing_on_fee;
        player = person->player;
        reputation_player = player;
        double valuation = weekly_value + (double)spread_lump_sum / ((double)days_left * 0.2222222238779068);
        if (player != 0) {
            s16 world_reputation = player->world_reputation;
            if (world_reputation > 4000) {
                single_valuation = valuation;
                if ((double)threshold_lump_sum < pow((double)world_reputation, 2.0) * 0.01) {
                    valuation = (double)single_valuation * 0.5;
                } else {
                    valuation = single_valuation;
                }
            }
        }
        clause_flag = &this->non_promotion_release_clause;
        u32 clause_index = 0;
        s32 clauses_left = 5;
        while (clauses_left != 0) {
            if (*clause_flag > 0) {
                switch ((s32)clause_index) {
                case 0:
                    if (terms->minimum_fee_release_clause > 0) {
                        minimum_clause_offered_fee = terms->release_fee;
                        if ((s32)minimum_clause_offered_fee < 0xf4240) {
                            minimum_clause_current_fee = this->release_fee;
                            if ((s32)minimum_clause_current_fee < 0xf4240) {
                                if ((s32)minimum_clause_offered_fee < (s32)minimum_clause_current_fee) {
                                    valuation = valuation * 1.7000000476837158;
                                } else {
                                    valuation = valuation * 1.75;
                                }
                                break;
                            }
                        }
                        middle_band_current_fee = this->release_fee;
                        if ((s32)middle_band_current_fee < 0x7270e0 && (s32)minimum_clause_offered_fee < 0x7270e0) {
                            if ((s32)minimum_clause_offered_fee < (s32)middle_band_current_fee) {
                                valuation = valuation * 1.4500000476837158;
                            } else {
                                valuation = valuation * 1.5;
                            }
                            break;
                        }
                        if ((s32)minimum_clause_offered_fee < (s32)middle_band_current_fee) {
                            valuation = valuation * 1.149999976158142;
                            break;
                        }
                    }
                    valuation = valuation * 1.2000000476837158;
                    break;
                case 1:
                    if (terms->minimum_fee_release_clause > 0) {
                        if (age > 28) {
                            if ((s32)this->release_fee < 0xf4240 && (s32)terms->release_fee < 0xf4240) {
                                valuation = valuation * 1.100000023841858;
                                break;
                            }
                        } else {
                            current_release_fee = this->release_fee;
                            if (age < 24) {
                                if ((s32)current_release_fee < 0xf4240) {
                                    young_offered_fee = terms->release_fee;
                                    if ((s32)young_offered_fee < 0xf4240) {
                                        if ((s32)young_offered_fee < (s32)current_release_fee) {
                                            valuation = valuation * 1.9500000476837158;
                                            break;
                                        }
                                        valuation = (double)valuation + valuation;
                                        break;
                                    }
                                }
                                if ((s32)current_release_fee < 0x4c4b40) {
                                    offered_release_fee = terms->release_fee;
                                    if ((s32)offered_release_fee < 0x4c4b40) {
                                        if ((s32)offered_release_fee >= (s32)current_release_fee) {
                                            valuation = valuation * 1.5;
                                        } else {
                                            valuation = valuation * 1.4500000476837158;
                                        }
                                        break;
                                    }
                                }
                                valuation = valuation * 1.25;
                                break;
                            }
                            if ((s32)current_release_fee < 0xf4240 && (s32)terms->release_fee < 0xf4240) {
                                if ((s32)terms->release_fee >= (s32)current_release_fee) {
                                    valuation = valuation * 1.75;
                                } else {
                                    valuation = valuation * 1.7000000476837158;
                                }
                                break;
                            }
                            if ((s32)current_release_fee < 0x4c4b40) {
                                offered_release_fee = terms->release_fee;
                                if ((s32)offered_release_fee < 0x4c4b40) {
                                    if ((s32)offered_release_fee >= (s32)current_release_fee) {
                                        valuation = valuation * 1.5;
                                    } else {
                                        valuation = valuation * 1.4500000476837158;
                                    }
                                    break;
                                }
                            }
                            if ((s32)terms->release_fee >= (s32)current_release_fee) {
                                valuation = valuation * 1.2000000476837158;
                            } else {
                                valuation = valuation * 1.149999976158142;
                            }
                            break;
                        }
                    } else {
                        unflagged_current_fee = this->release_fee;
                        if ((s32)unflagged_current_fee < 0xf4240 && (s32)terms->release_fee < 0xf4240) {
                            valuation = valuation * 1.2000000476837158;
                            break;
                        }
                        if ((s32)unflagged_current_fee >= 0x4c4b40 || (s32)terms->release_fee >= 0x4c4b40) {
                            valuation = valuation * 1.0099999904632568;
                            break;
                        }
                    }
                    valuation = valuation * 1.0499999523162842;
                    break;
                case 2:
                    if ((s32)this->release_fee < 0x4c4b40 && (s32)terms->release_fee < 0x4c4b40) {
                        valuation = valuation * 1.7999999523162842;
                        break;
                    }
                    valuation = valuation * 1.2000000476837158;
                    break;
                case 3:
                    if (terms->relegation_release_clause > 0) {
                        current_release_fee = this->release_fee;
                        if ((s32)current_release_fee < 0xf4240 && (s32)terms->release_fee < 0xf4240) {
                            if ((s32)terms->release_fee >= (s32)current_release_fee) {
                                valuation = valuation * 1.75;
                            } else {
                                valuation = valuation * 1.7000000476837158;
                            }
                            break;
                        }
                        if ((s32)current_release_fee < 0x4c4b40) {
                            offered_release_fee = terms->release_fee;
                            if ((s32)offered_release_fee < 0x4c4b40) {
                                if ((s32)offered_release_fee >= (s32)current_release_fee) {
                                    valuation = valuation * 1.5;
                                } else {
                                    valuation = valuation * 1.4500000476837158;
                                }
                                break;
                            }
                        }
                        if ((s32)terms->release_fee >= (s32)current_release_fee) {
                            valuation = valuation * 1.2000000476837158;
                        } else {
                            valuation = valuation * 1.149999976158142;
                        }
                        break;
                    }
                    valuation = valuation * 1.100000023841858;
                    break;
                case 4:
                    valuation = valuation * 1.25;
                    break;
                default:
                    break;
                }
            }
            clause_index++;
            clause_flag++;
            clauses_left--;
        }
        single_valuation = valuation;
        float years_left = (double)(this->expiry_year - (u16)*(s32 *)((u8 *)&offered_terms + 47));
        if ((s8)peak_age != -1) {
            age = peak_age - age;
        }
        if (age < -5) {
            age = -5;
        } else if (age > 5) {
            age = 5;
        }
        if (terms->minimum_fee_release_clause > 0) {
            age_factor = 0.75;
        } else if (age > 0) {
            if (terms->relegation_release_clause <= 0 && terms->non_promotion_release_clause <= 0) {
                age_factor = 1.0;
            } else {
                age_factor = 0.875;
            }
        }
        s8 age_2 = age;
        if (age_2 < 0 && reputation_player != 0) {
            age_factor = (1.0 - (double)age * 0.01) * age_factor;
        }
        double multiplier = pow(age_factor, fabs(years_left));
        multiplier = 0.5 > multiplier ? 0.5 : 2.0 < multiplier ? 2.0 : multiplier;
        if (years_left < 0.0) {
            adjusted = single_valuation / multiplier;
        } else {
            adjusted = multiplier * single_valuation;
        }
        result = (s32)adjusted;
    }
    return result;
}

// fn_00866ee0 exact

void StaffContracts::reset_morale(Person *player, Club *club)
{
    StaffContracts *self = this;
    Nation *nested;
    Person *index = self->person_id;
    self->mood = 0;
    self->flags = 0;
    self->complaint_flags = 0;
    clear_person_links(&persons[(u32)index]);
    self->concerns = 0;
    self->flags = 4;
    self->consecutive_matches_played = 0;
    self->consecutive_matches_missed = 0;
    if (club == 0) {
        return;
    }
    nested = club->nation;
    if (nested != 0) {
        s8 result = (s8)((PlayerStats *)player_stats)->get_language_level(player, club, (u8)nested->first_language, 0);
        s32 low = (u8)(result > 10 ? 10 : result);
        self->squad_status = (u8)((u8)self->squad_status ^ ((u8)self->squad_status ^ low) & 0x0fu);
    }
}

// fn_00866f60 exact
struct Bits0_1 {
    u8 field : 1;
};

u32 StaffContracts::wants_to_leave()
{
    Person *person;
    Player *player;
    Person *assistant_manager;
    Club *club;
    Person *manager;
    person = &persons[(s32)this->person_id];
    s8 grievances = 0;
    s32 club_index = (s32)this->club_index;
    s32 club_base = (s32)clubs + club_index;
    club = (Club *)(club_index * 580 + club_base);
    manager = club->manager;
    if (manager == 0 || person != manager) {
        assistant_manager = club->assistant_manager;
        if (assistant_manager == 0 || person != assistant_manager) {
            s32 complaints = this->complaint_flags;
            if (complaints != 0) {
                s8 professionalism = person->professionalism;
                s8 pressure = person->pressure;
                s8 loyalty = person->loyalty;
                s8 patience = person->id % 7 + loyalty + pressure + professionalism;
                if (pressure == 1) {
                    patience -= 2;
                }
                if (loyalty == 1) {
                    patience -= 3;
                } else if (loyalty < 6) {
                    patience--;
                }
                if (professionalism == 1) {
                    patience -= 3;
                } else if (professionalism < 6) {
                    patience--;
                }
                s8 temperament = person->temperament;
                if (temperament == 1) {
                    patience -= 2;
                }
                s8 morale = this->mood;
                if (morale > 75) {
                    patience += 10;
                } else if (morale > 50) {
                    patience += 5;
                } else if (morale > 0) {
                    patience += 2;
                }
                player = person->player;
                if (player != 0) {
                    s16 reputation = player->current_reputation;
                    if (reputation > 0x1c52) {
                        patience -= 5;
                    } else if (reputation > 0x1676) {
                        patience -= 3;
                    }
                }
                if ((complaints & 0x20000) != 0) {
                    grievances = 1;
                }
                if ((complaints & 0x40000) != 0) {
                    grievances++;
                }
                s32 complaint_flags = complaints & 0x1000002;
                if (complaint_flags != 0) {
                    grievances++;
                }
                if ((complaints & 0x200600) != 0) {
                    grievances++;
                }
                if ((complaints & 0x2840) != 0) {
                    grievances++;
                }
                if ((s8)(complaints & 20) != 0) {
                    grievances++;
                }
                s32 concern_flag = this->concerns & 8;
                if (concern_flag != 0 || (complaints & 0x4582208) != 0) {
                    grievances++;
                }
                if (grievances > 1) {
                    patience -= 3;
                    if (professionalism < 6) {
                        patience -= grievances;
                    }
                    if (temperament < 6) {
                        patience -= grievances;
                    }
                    if (loyalty == 1) {
                        patience += grievances * 254;
                    } else if (loyalty < 6) {
                        patience -= grievances;
                    }
                    if (person->pressure < 6) {
                        patience -= grievances;
                    }
                }
                s8 loyalty_2 = person->loyalty;
                if (loyalty_2 < 15 && ((Bits0_1 *)&this->flags)->field != 0) {
                    return 1;
                }
                if (complaint_flags != 0 && loyalty_2 < 10 && patience < 25) {
                    return 1;
                }
                if ((complaints & 0x20020) != 0 && patience < 25) {
                    return 1;
                }
                if ((complaints & 512) != 0 && patience < 18) {
                    return 1;
                }
                if ((s8)(complaints & 4) != 0 && person->ambition > 15 && professionalism < 10) {
                    return 1;
                }
                if ((complaints & 0x2808) != 0 && loyalty_2 < 10 && pressure < 6 && patience < 30) {
                    return 1;
                }
                if (((complaints & 0x82200) != 0 || concern_flag != 0) && professionalism < 10 && patience < 20) {
                    return 1;
                }
                if ((s8)(complaints & 1) != 0) {
                    return 1;
                }
                if ((s8)(complaints & 16) != 0) {
                    return 1;
                }
                if ((complaints & 256) != 0) {
                    return 1;
                }
                if (morale < -loyalty_2 - 70) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// fn_00867240 exact alone
#include "match.h"
#include "records.h"

struct Man110 { u8 b[110]; };
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 persons[];
extern "C" u8 all_transfers[];
void remove_person_link(s32, s32);  // fn_00549d60
struct T {
    void post_contract_status_news(s32, s32);  // fn_004d9460
    s32 wants_to_leave();  // fn_00866f60
    void check_transfer_request(s32);  // fn_00867240
    s32 is_person_on_loan(s32, s32);  // fn_008c5450
};

void T::check_transfer_request(s32 date)
{
    StaffContracts *self = (StaffContracts *)((s32)this);
    s32 club = (*(s32 *)&found_contract = ((Entries *)*(s32 *)&contract_manager_2)->find_contract(*(s32 *)persons + (s32)self->person_id * 110)) != 0 && (*(u8 *)(*(s32 *)&found_contract + 0x35) & 0x3f) != 5 ? *(s32 *)&clubs + (s32)((PersonContract *)(*(s32 *)&found_contract))->club_id * 581 : 0;
    Person *person = (Person *)(*(s32 *)persons + (s32)self->person_id * 110);
    if (club != 0 && (s32)person->player != 0 && (s32)self->club_index == *(s32 *)club && (s8)(self->flags & 8) != 0 && self->wants_to_leave_confirmed == 0) {
        s32 unsettled = ((T *)(s32)self)->wants_to_leave();
        if (unsettled == 0 && (s8)(self->squad_status & 240) != 112 && ((T *)*(s32 *)all_transfers)->is_person_on_loan((s32)person, unsettled) == 0) {
            ((T *)*(s32 *)&contract_manager_2)->post_contract_status_news((s32)self, date);
            self->flags = self->flags & 247;
            self->mood = person->professionalism + person->loyalty + 5;
            if (*(u8 *)((s32)self + 62) > 0) {
                self->consecutive_matches_missed = 0;
            }
            if (self->happiness < 15) {
                self->happiness = 15;
            }
            s32 complaints = self->complaint_flags;
            if ((s8)(complaints & 16) != 0) {
                self->complaint_flags = complaints & 0xffffffefu;
                ((T *)(s32)self)->check_transfer_request(complaints);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 16);
            }
            s32 complaints_2 = self->complaint_flags;
            if ((s8)(complaints_2 & 1) != 0) {
                self->complaint_flags = complaints_2 & 0xfffffffeu;
                ((T *)(s32)self)->check_transfer_request(complaints_2);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 1);
            }
            s32 date_2 = self->complaint_flags;
            if ((s8)(date_2 & 4) != 0) {
                self->complaint_flags = date_2 & 0xfffffffbu;
                ((T *)(s32)self)->check_transfer_request(date_2);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 4);
            }
            s32 date_3 = self->complaint_flags;
            if ((s8)(date_3 & 8) != 0) {
                self->complaint_flags = date_3 & 0xfffffff7u;
                ((T *)(s32)self)->check_transfer_request(date_3);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 8);
            }
            s32 date_4 = self->complaint_flags;
            if ((date_4 & 256) != 0) {
                self->complaint_flags = date_4 & 0xfffffeffu;
                ((T *)(s32)self)->check_transfer_request(date_4);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 256);
            }
            s32 date_5 = self->complaint_flags;
            if ((s8)(date_5 & 128) != 0) {
                self->complaint_flags = date_5 & 0xffffff7fu;
                ((T *)(s32)self)->check_transfer_request(date_5);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 128);
            }
            s32 date_6 = self->complaint_flags;
            if ((date_6 & 0x10000) != 0) {
                self->complaint_flags = date_6 & 0xfffeffffu;
                ((T *)(s32)self)->check_transfer_request(date_6);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 0x10000);
            }
        }
    }
}

// fn_008674e0 exact
void StaffContracts::clear_complaint(s32 complaint)
{
    void *self = (void *)this;
    Person *person;
    u32 arg_value = complaint;
    u32 old_mask = *(u32 *)((u8 *)self + 0x45);
    *(u32 *)((u8 *)self + 0x45) = ~arg_value & old_mask;
    ((StaffContracts *)self)->check_transfer_request(old_mask);
    u32 idx = *(u32 *)self;
    person = &persons[idx];
    remove_person_link(person, arg_value);
}

// fn_00867520 exact
void StaffContracts::clear_complaints(u32 option)
{
    u8 *self = (u8 *)this;
    Person *table;
    u32 index = *(u32 *)self;
    *(u32 *)(self + 69) = 0;
    table = persons;
    clear_person_links(&table[index]);
    if (option) {
        ((StaffContracts *)self)->check_transfer_request(0);
        return;
    }
    0;
}

// fn_00867560 exact
void StaffContracts::add_concern(s32 concern)
{
    char file_type[256];
    char file_name[256];
    Person *person;
    if (concern > 0x1000) {
        split_path(staff_contracts_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1eee);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    s32 person_key = (s32)this->person_id;
    this->concerns = this->concerns | concern;
    s8 job = persons[person_key].club_job;
    if (job != 12 && job != 13 && job != 15) {
        s8 morale = this->mood;
        if (morale != 0 && (morale & 0x10000) == 0 && this->wants_to_leave_confirmed == 0 && wants_to_leave() != 0 && all_transfers->get_agreed_future_move(&persons[(s32)this->person_id], 0) == 0 && (s8)(this->flags & 9) == 0 && all_transfers->is_player_listed(&persons[(s32)this->person_id]) == 0) {
            person = &persons[(s32)this->person_id];
            if (*(s8 *)&person->age > 20 || person->player->current_reputation > 0x109a) {
                contract_manager_2->check_contract_request(this);
            }
        }
    }
}

// fn_008676d0 exact
u32 StaffContracts::clear_concern(s32 mask)
{
    StaffContracts *self = this;
    u32 flags = self->concerns;
    u32 result = ~mask;
    self->concerns = flags & result;
    return result;
}

// fn_008676f0 exact
u32 StaffContracts::get_concerns()
{
    u8 *self = (u8 *)this;
    return *(u32 *)(self + 64);
}

// fn_00867700 exact
namespace here {
    s32 add_person_link(s32, s32, s32);  // fn_00549cf0
}

Person *StaffContracts::add_complaint(s32 complaint, Person *report)
{
    Club *club;
    Person *manager;
    Person *person;
    Person *person_2;
    Person *assistant;
    Person *manager_2;
    s8 job;
    club = &clubs[(s32)this->club_index];
    job = persons[(s32)this->person_id].club_job;
    if (job != 11 && job != 15 && job != 13) {
        return this->person_id;
    }
    this->complaint_flags = this->complaint_flags | complaint;
    manager_2 = club->manager;
    if (manager_2 == 0 || (s32)this->person_id != manager_2->id) {
        assistant = club->assistant_manager;
        if ((assistant == 0 || (s32)this->person_id != assistant->id) && (this->mood & 0x10000) == 0 && this->wants_to_leave_confirmed == 0 && wants_to_leave() != 0 && all_transfers->get_agreed_future_move(&persons[(s32)this->person_id], 0) == 0 && (s8)(this->flags & 9) == 0 && all_transfers->is_player_listed(&persons[(s32)this->person_id]) == 0) {
            person_2 = persons;
            person = &person_2[(s32)this->person_id];
            if (*(s8 *)&person->age > 20 || person->player->current_reputation > 0x109a) {
                contract_manager_2->check_contract_request(this);
            }
        }
    }
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
        if ((complaint & 0x16288) != 0 && club->manager->loyalty > 1 && random_below(5) == 0) {
            club->manager->loyalty--;
        }
    } else if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && (complaint & 0x16288) != 0) {
        manager = club->manager;
        if (manager != 0 && manager->non_player != 0) {
            if (random_below(manager->temperament) == 0 || random_below(club->manager->non_player->discipline) > random_below(this->mood / 15 + 10)) {
                add_disliked_person(club->manager, &persons[(s32)this->person_id], 1);
            }
        }
    }
    if ((complaint & 0x20001) != 0) {
        if (club->chairman != 0 && club->chairman->non_player != 0 && club->chairman->non_player->interference > random_below(30)) {
            add_disliked_person(club->chairman, &persons[(s32)this->person_id], 1);
        }
    }
    if (report != 0) {
        if ((complaint & 0xe0000000u) != 0) {
            return (Person *)here::add_person_link((s32)&persons[(s32)this->person_id], (s32)report, complaint);
        }
    }
    return report;
}

// fn_008679a0 exact
char *get_bonus_name(s8 kind, char *dst)
{
    switch (kind) {
    case 0:
        return format_text(dst, format_bonus_text_4);
    case 1:
        return format_text(dst, format_bonus_text_3);
    case 2:
        return format_text(dst, format_bonus_text_2);
    }
    return format_text(dst, format_bonus_text_1);
}

// fn_00867a00 exact
char *get_release_clause_name(s8 clause, char *out)
{
    switch (clause) {
    case 0:
        return format_text(out, get_release_clause_name_text_1);
    case 1:
        return format_text(out, get_release_clause_name_text_2);
    case 2:
        return format_text(out, get_release_clause_name_text_3);
    case 3:
        return format_text(out, get_release_clause_name_text_4);
    case 4:
        return format_text(out, get_release_clause_name_text_5);
    default:
        return format_text(out, get_release_clause_name_text_6);
    }
}

// fn_00867aa0 exact
u32 is_valid_clean_sheet_bonus(Person *arg, u32 selector)
{
    Player *pointer;
    pointer = arg->player;
    if (pointer != 0) {
        u8 goalkeeper_value = pointer->goalkeeper;
        if (goalkeeper_value == 0x14u) {
            return (u8)selector == 2;
        }
        return (u8)selector != 2;
    }
    return 0;
}

// fn_00867ad0 exact
SLOT(38, V98_0, s32, ());
SLOT(39, V9c_1, s32, ());

u32 is_clause_allowed(Person *person, Club *club, s8 clause)
{
    Competition *division;
    s32 competition = 0;
    division = club->division;
    if (division != 0) {
        s32 r = ((s32 *)competition_objects)[division->id];
        if (r != 0) competition = r;
    }
    switch (clause) {
    case 0:
        if (competition == 0 || ((V98_0 *)competition)->call() == 0) {
            return 0;
        }
        break;
    case 1:
        break;
    case 3:
        if (competition != 0 && ((V9c_1 *)competition)->call() != 0) {
            return 1;
        }
        return 0;
    case 4:
        return *(s8 *)&person->age > 31;
    default:
        return 0;
    }
    return 1;
    return 0;
}

// fn_00867b50 exact
struct T {
    u32 has_active_release_clause();  // fn_00867b50
};

u32 T::has_active_release_clause()  // fn_00867b50
{
    if (*(s8 *)((s32)this + 28) != 2) {
        if (*(s8 *)((s32)this + 29) != 1) {
            if (*(s8 *)((s32)this + 31) != 2) {
                return 0;
            }
        }
    }
    return 1;
}

// fn_00867b70 exact alone
#include "match.h"
#include "classes.h"
void before() {}

// number 0x00800000
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 game_settings[];  // g_00ae3138
struct T {
    void step_amount_up(u32);  // fn_0043f4e0
    void round_wage_to_currency();  // fn_00867b70
};

void T::round_wage_to_currency()
{
    u32 self = (u32)this;
    u32 result;
    Money o_value(0);
    if (*(u32 *)(*(u32 *)game_settings + 4u) & 0x800000) {
        *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 52u;
        ((T *)(u32)&*(u32 *)&o_value)->step_amount_up(4);
        result = *(u32 *)&o_value;
        *(u32 *)(self + 0xcu) = (u32)((s32)result / 52);
    } else {
        if (*(u32 *)(*(u32 *)game_settings + 4u) & 0x400000u) {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 4u;
            ((T *)(u32)&*(u32 *)&o_value)->step_amount_up(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = (u32)((s32)result / 4);
        } else {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu);
            ((T *)(u32)&*(u32 *)&o_value)->step_amount_up(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = result;
        }
    }
}

// fn_00867c50 exact alone
#include "match.h"
#include "classes.h"
void before() {}

// number 0x00800000
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 game_settings[];  // g_00ae3138
struct T {
    void step_amount_down(u32);  // fn_0043f580
    void round_wage_down_to_currency();  // fn_00867c50
};

void T::round_wage_down_to_currency()
{
    u32 self = (u32)this;
    u32 result;
    Money o_value(0);
    if (*(u32 *)(*(u32 *)game_settings + 4u) & 0x800000) {
        *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 52u;
        ((T *)(u32)&*(u32 *)&o_value)->step_amount_down(4);
        result = *(u32 *)&o_value;
        *(u32 *)(self + 0xcu) = (u32)((s32)result / 52);
    } else {
        if (*(u32 *)(*(u32 *)game_settings + 4u) & 0x400000u) {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu) * 4u;
            ((T *)(u32)&*(u32 *)&o_value)->step_amount_down(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = (u32)((s32)result / 4);
        } else {
            *(u32 *)&o_value = *(u32 *)(self + 0xcu);
            ((T *)(u32)&*(u32 *)&o_value)->step_amount_down(8);
            result = *(u32 *)&o_value;
            *(u32 *)(self + 0xcu) = result;
        }
    }
}

// fn_00867d30 exact
struct Bits0_6 {
    u8 field : 6;
};
struct T {
    s32 is_date_after(s32, s32);  // fn_00456740
    s32 is_same_date(s32, s32);  // fn_004a7f20
};

u8 StaffContracts::get_expiry_urgency()
{
    if (((Bits0_6 *)&this->contract_type)->field == 1) {
        return 14;
    }
    s32 end_date = (s32)&this->expiry_date;
    if (((T *)end_date)->is_date_after(*(s32 *)&game_date, (s32)game_date_second_word) == 0) {
        return 14;
    }
    if (((Bits0_6 *)&this->contract_type)->field != 2) {
        return 0;
    }
    if (((T *)end_date)->is_date_after(*(s32 *)&date_six_months_ahead, (s32)six_months_ahead_leap_flag) != 0) {
        return 0;
    }
    if (((T *)end_date)->is_date_after(*(s32 *)&date_three_months_ahead, (s32)three_months_ahead_leap_flag) != 0) {
        if (((T *)end_date)->is_date_after(*(s32 *)&date_four_months_ahead, (s32)four_months_ahead_leap_flag) != 0) {
            if (((T *)end_date)->is_date_after(*(s32 *)&date_five_months_ahead, (s32)five_months_ahead_leap_flag) != 0) {
                if (((T *)end_date)->is_same_date(*(s32 *)&date_six_months_ahead, (s32)six_months_ahead_leap_flag) != 0) {
                    return 1;
                }
                return 2;
            }
            if (((T *)end_date)->is_same_date(*(s32 *)&date_five_months_ahead, (s32)five_months_ahead_leap_flag) != 0) {
                return 3;
            }
            return 4;
        }
        if (((T *)end_date)->is_same_date(*(s32 *)&date_four_months_ahead, (s32)four_months_ahead_leap_flag) != 0) {
            return 5;
        }
        return 6;
    }
    if (((T *)end_date)->is_date_after(*(s32 *)&date_month_ahead, (s32)month_ahead_leap_flag) != 0) {
        if (((T *)end_date)->is_date_after(*(s32 *)&date_two_months_ahead, (s32)two_months_ahead_leap_flag) != 0) {
            if (((T *)end_date)->is_same_date(*(s32 *)&date_three_months_ahead, (s32)three_months_ahead_leap_flag) != 0) {
                return 7;
            }
            return 8;
        }
        if (((T *)end_date)->is_same_date(*(s32 *)&date_two_months_ahead, (s32)two_months_ahead_leap_flag) != 0) {
            return 9;
        }
        return 10;
    }
    if (((T *)end_date)->is_same_date(*(s32 *)&date_month_ahead, (s32)month_ahead_leap_flag) != 0) {
        return 11;
    }
    if (((T *)end_date)->is_same_date(*(s32 *)&date_week_ahead, (s32)week_ahead_leap_flag) == 0) {
        return 12;
    }
    return 13;
}

// fn_00867ef0 exact
u32 Club::format_squad_status(char *out, s32 size)
{
    char file_type[256];
    char file_name[256];
    if (size < 20) {
        split_path(staff_contracts_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x213f);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 status = (u8)this->short_name[23] >> 4;
    switch ((s32)status) {
    case 0:
        format_text(out, club_format_squad_status_text_1);
        return 1;
    case 1:
        format_text(out, club_format_squad_status_text_2);
        return 1;
    case 2:
        format_text(out, club_format_squad_status_text_3);
        return 1;
    case 3:
        format_text(out, club_format_squad_status_text_4);
        return 1;
    case 4:
        format_text(out, club_format_squad_status_text_5);
        return 1;
    case 5:
        format_text(out, club_format_squad_status_text_6);
        return 1;
    case 6:
        format_text(out, club_format_squad_status_text_7);
        return 1;
    default:
        format_text(out, club_format_squad_status_text_8);
        return 1;
    }
}

// fn_00868020 exact
u8 StaffContracts::format_release_clauses(char *out, s32 size)
{
    char unused[256];
    char unused_2[256];
    if (size < 20) {
        REPORT_ERROR(staff_contracts_source, 0x2178);
        return 0;
    }
    s8 minimum_fee = this->minimum_fee_release_clause;
    if (minimum_fee != 0) {
        if (minimum_fee != 1) {
            this->minimum_fee_release_clause = 1;
        }
        format_text(out, release_clauses_text_1, empty_text);
        return this->minimum_fee_release_clause;
    }
    if (this->non_promotion_release_clause != 0 && this->relegation_release_clause != 0) {
        if (this->non_promotion_release_clause == 2) {
            format_text(out, release_clauses_text_2, empty_text);
            return 2;
        }
        if (this->relegation_release_clause == 2) {
            format_text(out, release_clauses_text_3, empty_text);
            return 2;
        }
        format_text(out, release_clauses_text_4, empty_text);
        return 1;
    }
    if (this->non_promotion_release_clause != 0) {
        format_text(out, release_clauses_text_2, empty_text);
        return this->non_promotion_release_clause;
    }
    if (this->relegation_release_clause != 0) {
        format_text(out, release_clauses_text_3, empty_text);
        return this->relegation_release_clause;
    }
    if (this->manager_job_release_clause != 0) {
        format_text(out, release_clauses_text_5, empty_text);
        return this->manager_job_release_clause;
    }
    print_to_text(out, dash_text);
    return 0;
}
