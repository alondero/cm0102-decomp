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
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

u32 compare_bookings(s32 first, s32 second)
{
    ClubScreens *first_date;
    first_date = (ClubScreens *)(first + 4);
    if (((T *)first_date)->fn_00456770(*(s32 *)(second + 4), *(s32 *)(second + 8)) != 0) {
        return -1;
    }
    if (((T *)first_date)->fn_00456740(*(s32 *)(second + 4), *(s32 *)(second + 8)) != 0) {
        return 1;
    }
    return *(s32 *)first - *(s32 *)second;
}

// fn_0085e3d0 exact
void init_default_date()
{
    g_00dd7ef8.set_date(23, 6, 1971, -1);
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
struct fn_0085e410 { u8 gap_0[0x25]; Date m_25; Date m_2d; fn_0085e410(); };
#pragma pack(pop)

fn_0085e410::fn_0085e410()
{
    StaffContracts *self = (StaffContracts *)this;
    self->club_index = (Club *)0xffffffffu;
    self->offer_id = (Person *)0xffffffffu;
    self->field_49 = 0;
    self->field_3b = 0;
    self->flags = 0;
    self->concerns = 0;
    self->field_45 = 0;
    self->field_8 = 0;
}

// fn_0085e480 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c770(s32, s32);
    s8 get_language_level(s32, s32, u8, s32);  // fn_007c6830
};

void StaffContracts::set_trial_contract(Person *person, Club *club, s32 days)
{
    StaffContracts *self = this;
    char text[8];
    char trial_end[8];
    Nation *nation;
    self->person_id = (Person *)person->id;
    self->club_index = (Club *)club->id;
    self->field_8 = 0;
    self->wage = 200;
    ((T *)&self->start_date)->copy_date((u32)text, (u32)&game_date);
    ((T *)&self->expiry_date)->copy_date((u32)trial_end, ((T *)&game_date)->fn_0054c770((u32)text, days));
    s8 old_contract_type = self->contract_type;
    self->field_36 = 200;
    self->field_3a = 0;
    self->mood = 0;
    self->contract_type = old_contract_type & 197 | 5;
    Person *person_id_2 = (Person *)((s32)self->person_id);
    self->flags = 0;
    self->field_45 = 0;
    clear_person_links(&persons[(s32)person_id_2]);
    self->concerns = 0;
    self->flags = 4;
    self->field_3f = 0;
    self->field_3e = 0;
    if (club != 0) {
        nation = club->nation;
        if (nation != 0) {
            s8 ability = ((T *)player_stats)->get_language_level((s32)person, (s32)club, nation->first_language, 0);
            s32 n = ability > 10 ? 10 : ability;
            self->squad_status = (self->squad_status ^ n) & 15 ^ self->squad_status;
        }
    }
    self->field_49 = 0;
    self->offer_id = (Person *)-1;
    self->field_3b = 0;
    self->field_1c = 0;
    self->minimum_fee_release_clause = 0;
    self->field_1e = 0;
    self->field_1f = 0;
    self->field_20 = 0;
    self->field_10 = -1;
    self->field_14 = (Competition *)-1;
    self->field_18 = -1;
    self->field_21 = 0;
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
    self->field_8 = 0;
    self->club_index = club_2;
    self->wage = (s32)current->wage * wage_percent / 100;
    ((T *)&self->start_date)->copy_date((u32)frame.text, (u32)&game_date);
    ((T *)&self->expiry_date)->copy_date((u32)frame.text, (s32)end_date);
    s32 loaned_person_id = (s32)self->person_id;
    s8 contract_flags = self->contract_type & 198 | 6;
    self->field_36 = self->wage;
    self->contract_type = contract_flags;
    s32 person_block = loaned_person_id * 5;
    self->field_3a = 0;
    self->field_49 = 0;
    s32 person_slot = loaned_person_id + person_block * 2;
    self->offer_id = (Person *)-1;
    self->mood = 0;
    self->flags = 0;
    self->field_45 = 0;
    clear_person_links((Person *)((s32)persons + person_slot * 10));
    self->concerns = 0;
    self->flags = 4;
    self->field_3f = 0;
    self->field_3e = 0;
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
    self->field_3b = 0;
    self->field_1c = 0;
    self->minimum_fee_release_clause = 0;
    self->field_1e = 0;
    self->field_1f = 0;
    self->field_20 = 0;
    self->field_10 = -1;
    self->field_14 = (Competition *)-1;
    self->field_18 = -1;
    self->field_21 = 0;
    self->field_1c = non_promotion;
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
extern "C" s32 AUSTRALIA;  // g_009cf224
extern "C" s32 BELGIUM;  // g_009cf244
extern "C" s32 CROATIA;  // g_009cf2ac
extern "C" s32 DENMARK;  // g_009cf2c0
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 FINLAND;  // g_009cf2fc
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 HOLLAND;  // g_009cf338
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 JAPAN;  // g_009cf36c
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 POLAND;  // g_009cf430
extern "C" s32 PORTUGAL;  // g_009cf434
extern "C" s32 SCOTLAND;  // g_009cf45c
extern "C" s32 SOUTH_KOREA;  // g_009cf484
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 SWEDEN;  // g_009cf4a8
extern "C" s32 UNITED_STATES;  // g_009cf4f8
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 persons[];  // g_00ae23bc
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" s32 player_stats;  // g_00b74350
extern "C" s32 game_start_date;  // g_00dd6ec8
extern "C" s16 game_start_year;  // g_00dd6eca
extern "C" s32 game_start_date_second_word;  // g_00dd6ecc
s32 get_linked_club(s32, s32, s32);  // fn_00540a50
void clear_person_links(s32);  // fn_00549c90
s32 random_below(s32);  // fn_0090cfc0
struct Plain { s16 day, year; s32 leap; Plain fn_0054cc30(s32, s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    Date fn_0054cc30(s32, s32);
    void get_days_since(s32, s32);  // fn_0054cdb0
    s8 get_language_level(s32, s32, s32, s32);  // fn_007c6830
    void set_new_contract(Person *, s32);  // fn_0085e960
    double calculate_demanded_wage(s32, s32, s32, s32, s32, s32);  // fn_00864550
};
struct V98_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual s32 call(); };
struct V9c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual s32 call(); };

#pragma optimize("p", on)
inline void *operator new(unsigned int, void *place) { return place; }

void T::set_new_contract(Person *person, s32 wage)
{
    u8 text[16];
    StaffContracts *self = (StaffContracts *)((s32)this);
    u8 frame__68[8];
    u8 text_2[8];
    s32 value;
    float price_2;
    double price;
    s32 current_wage;
    float price_3;
    s8 level;
    s8 club_stars;
    s8 cap_bonus;
    u8 caps;
    Nation *nation;
    s8 reputation_stars;
    Club *club;
    s32 parent_club;
    float price_4;
    float price_5;
    float price_6;
    float price_7;
    float price_8;
    float price_9;
    float price_10;
    float price_11;
    float price_12;
    s32 value_2;
    s8 value_3;
    s32 value_4;
    Nation *value_5;
    s32 value_6;
    s32 estimate_wage;
    s32 value_7;
    s32 demanded_wage;
    Player *player;
    s32 value_8;
    double number;
    s32 value_9;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    Competition *value_13;
    s16 reputation;
    NonPlayer *value_14;
    Player *value_15;
    s32 value_16;
    s32 value_17;
    double number_2;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    Competition *value_21;
    s8 value_22;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    u16 value_28;
    u16 value_29;
    s32 value_30;
    s16 value_31;
    u16 value_32;
    s8 value_33;
    Player *value_34;
    s32 value_35;
    s32 value_36;
    s8 language_level;
    Nation *value_37;
    s32 club_2;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s8 value_41;
    s8 value_42;
    s8 value_43;
    estimate_wage = 1;
    Date &date = *new (text) Date;
    Date default_date(10, 6, 2000, -1);
    value_43 = ((Bits0_7 *)((s32)self + 53))->field;
    self->field_49 = 0;
    self->contract_type = value_43;
    value_42 = ((Bits0_4 *)((s32)self + 79))->field;
    *(s32 *)((s32)self + 74) = -1;
    value_41 = value_42 | 32;
    self->field_3b = 0;
    self->squad_status = value_41;
    value_40 = (s32)self->person_id;
    self->field_3a = 0;
    self->field_8 = 0;
    club_2 = (s32)person->club;
    value_39 = value_40 * 5;
    self->mood = 0;
    self->flags = 0;
    value_38 = value_40 + value_39 * 2;
    self->field_45 = 0;
    clear_person_links(*(s32 *)persons + value_38 * 10);
    self->concerns = 0;
    self->flags = 4;
    self->field_3f = 0;
    self->field_3e = 0;
    if (club_2 != 0) {
        value_37 = (Nation *)((s32)((Club *)club_2)->nation);
        if (value_37 != 0) {
            language_level = ((T *)player_stats)->get_language_level((s32)person, club_2, value_37->first_language, 0);
            value_36 = 10;
            if (language_level <= 10) {
                value_36 = language_level;
            }
            ((Bits0_4 *)((s32)self + 79))->field = value_36;
        }
    }
    club = (Club *)((s32)person->club);
    if (club != 0) {
        parent_club = get_linked_club((s32)club, (u32)&value, 1);
        if (parent_club != 0 && *&value == 0) {
            club = (Club *)parent_club;
        }
    }
    if (wage < 0) {
        estimate_wage = 0;
        wage = ((T *)*(s32 *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 0, -1, 0);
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
        value_15 = (Player *)((s32)person->player);
        if (value_15 != 0) {
            reputation = value_15->current_reputation;
        } else {
            value_14 = (NonPlayer *)((s32)person->non_player);
            if (value_14 != 0) {
                reputation = value_14->current_reputation;
            }
        }
        if ((s8)estimate_wage != 0) {
            current_wage = person->wage;
            if (current_wage != 0 && current_wage <= reputation * 15) {
                price_2 = (double)current_wage;
                demanded_wage = current_wage;
                value_35 = (s32)person + 62;
                self->contract_type = self->contract_type & 194 | 2;
                ((T *)(u32)game_date)->get_days_since(*(s32 *)value_35, *(s32 *)(value_35 + 4));
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)value_35, *(s32 *)(value_35 + 4))));
                ((T *)((s32)self + 37))->copy_date(value_35);
                value_32 = *(u16 *)((u8 *)&date + 2);
                if (price_2 > 32500.0 && value_32 > 1) {
                    value_31 = game_start_year;
                    *(s16 *)((s32)self + 39) = value_31;
                } else {
                    if (price_2 > 21250.0) {
                        value_34 = (Player *)((s32)person->player);
                        if (value_34 != 0 && value_34->defender == 20) {
                            *(s16 *)((s32)self + 39) = game_start_year;
                            ((T *)((s32)self + 45))->copy_date((s32)person + 70);
                            level = club_stars;
                            goto go_on_5;
                        }
                    }
                    value_33 = *(s8 *)((s32)person + 24);
                    if ((value_33 < 24 || value_33 > 29) && value_32 > 2) {
                        *(s16 *)((s32)self + 39) = *(s16 *)game_year - 2;
                    } else if (value_32 > 3) {
                        value_31 = *(s16 *)game_year - 3;
                        *(s16 *)((s32)self + 39) = value_31;
                    }
                }
                ((T *)((s32)self + 45))->copy_date((s32)person + 70);
                level = club_stars;
                goto go_on_5;
            }
        }
        demanded_wage = (s32)((T *)(s32)self)->calculate_demanded_wage((s32)person, (s32)club, 0, -1, 11, 0);
        value_27 = game_start_date;
        value_30 = game_start_date_second_word;
        *(s32 *)&(*(u8 (*)[8])(text + 8)) = value_27;
        value_29 = *(u16 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 2);
        *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = value_30;
        value_28 = *(u16 *)game_year;
        price_2 = -1.0;
        level = club_stars;
        if (value_29 >= value_28) {
            value_26 = *(s32 *)game_date;
            if (value_29 <= value_28) {
                level = club_stars;
                if ((s16)value_27 < (s16)value_26) {
                    goto go_on_3;
                }
            }
            value_25 = *(s32 *)((s32)person + 66);
            *(s32 *)&frame__68 = *(s32 *)((s32)person + 62);
            *(s32 *)((u8 *)&frame__68 + 4) = value_25;
            if (date_earlier((u32)(u8 *)&frame__68, (u32)game_date) != 0) {
                value_24 = (s32)self + 37;
                ((T *)value_24)->copy_date((s32)person + 62);
                ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)game_date)->fn_0054cc30(*(s32 *)value_24, *(s32 *)(value_24 + 4))));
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
        self->field_8 = 0;
        go_on_5:;
        *(s32 *)((s32)self + 33) = 0;
        self->field_20 = 0;
        self->minimum_fee_release_clause = 0;
        if ((s32)person->player != 0) {
            self->field_20 = 0;
            value_22 = *(s8 *)((s32)person + 24);
            if (value_22 > 32 && reputation > 3250 && person->id % 3 == 0 && person->professionalism + person->determination + person->ambition + person->id % 10 + value_22 - 28 > 45 || (s32)person->non_player != 0) {
                self->minimum_fee_release_clause = 0;
                self->field_20 = 1;
            }
            if (person->club_job == 11 && reputation > 2750 && reputation / 50 + random_below(20) + person->ambition * 2 - person->loyalty * 3 > club_stars * 12) {
                value_21 = (Competition *)((s32)club->division);
                if (value_21 != 0) {
                    value_20 = *(s32 *)(competition_objects + value_21->id * 4);
                    if (value_20 != 0 && *(s8 *)(value_20 + 67) == 2 && ((V98_0 *)value_20)->call() != 0) {
                        value_19 = random_below(wage / 4) + wage;
                        if (value_19 < 0x3d090) {
                            value_19 = 0x3d090;
                        }
                        self->minimum_fee_release_clause = 0;
                        self->field_1c = 1;
                        *(s32 *)((s32)self + 33) = value_19;
                    } else {
                        self->field_1c = 0;
                    }
                } else {
                    self->field_1c = 0;
                }
            } else {
                self->field_1c = 0;
            }
            if (person->club_job == 11 && reputation > 0x1964 && reputation / 50 - person->loyalty * 4 - random_below(20) > club_stars * 14) {
                value_18 = random_below(wage / 4) + wage;
                number_2 = (double)value_18 * 0.95 + 150000.0;
                *(double *)text_2 = (double)(value_18 * 2);
                if (number_2 <= *(double *)text_2) {
                    number_2 = *(double *)text_2;
                }
                value_17 = (s32)number_2;
                if (value_17 > 12000000) {
                    value_17 = (s32)((double)value_17 * 0.21 + 9500000.0);
                }
                value_16 = value_18 + value_17;
                if (value_16 < 0x3d090) {
                    value_16 = 0x3d090;
                }
                self->minimum_fee_release_clause = 0;
                self->field_1e = 1;
                *(s32 *)((s32)self + 33) = value_16;
            } else {
                self->field_1e = 0;
            }
            if (person->club_job == 11 && reputation > 1750 && reputation / 50 + person->ambition * 3 - person->loyalty * 2 - random_below(20) > club_stars * 10) {
                value_13 = (Competition *)((s32)club->division);
                if (value_13 != 0) {
                    value_12 = *(s32 *)(competition_objects + value_13->id * 4);
                    if (value_12 != 0 && *(s8 *)(value_12 + 67) == 2 && ((V9c_1 *)value_12)->call() != 0) {
                        value_9 = wage - random_below(wage / 2);
                        value_8 = value_9;
                        if (value_9 < 0xc350) {
                            value_8 = 0xc350;
                            value_9 = 0xc350;
                        }
                        value_10 = person->loyalty;
                        value_11 = person->ambition;
                        if (value_10 < 5 && value_11 > 10) {
                            number = (double)value_9 * 0.5;
                            value_8 = (s32)number;
                        } else if (value_10 >= 5 && value_11 > 10) {
                            number = (double)value_9 * 0.75;
                            value_8 = (s32)number;
                        } else if (value_10 < 15) {
                            number = (double)value_9 * 0.85;
                            value_8 = (s32)number;
                        }
                        self->minimum_fee_release_clause = 0;
                        self->field_1f = 1;
                        *(s32 *)((s32)self + 33) = value_8;
                    } else {
                        self->field_1f = 0;
                    }
                } else {
                    self->field_1f = 0;
                }
            } else {
                self->field_1f = 0;
            }
            if (player->attacker >= 15) {
                value_7 = -1;
                self->field_10 = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            } else {
                value_7 = -1;
                self->field_10 = -1;
            }
            if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
                *(s32 *)((s32)self + 20) = value_7;
            } else {
                *(s32 *)((s32)self + 20) = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            }
            if (player->goalkeeper == 20) {
                self->field_18 = demanded_wage / 20 - random_below(demanded_wage / 40) + 25;
            } else {
                self->field_18 = value_7;
            }
            level = club_stars;
        }
        if ((s32)person->player == 0) {
            self->field_1c = 0;
            self->minimum_fee_release_clause = 0;
            self->field_1e = 0;
            self->field_1f = 0;
            value_2 = -1;
            self->field_20 = 0;
            self->field_10 = -1;
            *(s32 *)((s32)self + 20) = -1;
            self->field_18 = -1;
            *(s32 *)((s32)self + 33) = 0;
        } else {
            value_2 = -1;
        }
        price = price_2;
        if ((s8)estimate_wage == 0) {
            if (price != -1.0) {
                value_5 = (Nation *)((s32)club->nation);
                if (value_5 != 0) {
                    value_4 = value_5->id;
                    if (value_4 == SOUTH_KOREA) {
                        price_12 = (double)(level * level);
                        if (price < price_12) {
                            price = price_12;
                        }
                        if (price > 1000.0) {
                            price = (price - 1000.0) * 0.5 + 1000.0;
                        }
                        if (price > 2500.0) {
                            price = (price - 2500.0) * 0.5 + 2500.0;
                        }
                    } else if (value_4 == SCOTLAND) {
                        price_11 = (double)(level * level * 5);
                        if (price < price_11) {
                            price = price_11;
                        }
                        value_6 = club->attendance;
                        if (value_6 >= 0x3a98) {
                            if (value_6 < 0x6b6c) {
                                if (price > 2500.0) {
                                    price = (price - 2500.0) * 0.25 + 2500.0;
                                }
                            } else if (price > 10000.0) {
                                price = (price - 10000.0) * 0.25 + 10000.0;
                            }
                        } else if (price > 500.0) {
                            price = (price - 500.0) * 0.25 + 500.0;
                        }
                    } else {
                        if (value_4 == CROATIA) {
                            price_10 = (double)(level * level * 10);
                            if (price < price_10) {
                                price = price_10;
                            }
                            if (price > 10000.0) {
                                price = (price - 10000.0) * 0.25 + 10000.0;
                            }
                            goto go_on_12;
                        }
                        if (value_4 != GERMANY && value_4 != FRANCE && value_4 != HOLLAND) {
                            if (value_4 != SWEDEN && value_4 != AUSTRALIA) {
                                if (value_4 != WALES && value_4 != FINLAND && value_4 != REPUBLIC_OF_IRELAND && value_4 != NORTHERN_IRELAND) {
                                    if (value_4 != DENMARK && value_4 != POLAND && value_4 != NORWAY) {
                                        if (value_4 != BELGIUM && value_4 != PORTUGAL) {
                                            if (value_4 != JAPAN && value_4 != ENGLAND && value_4 != ITALY && value_4 != SPAIN && value_4 != UNITED_STATES) {
                                                price_9 = (double)(level * level * 10);
                                                if (price < price_9) {
                                                    price = price_9;
                                                }
                                                if (price > 25000.0) {
                                                    price = (price - 25000.0) * 0.25 + 25000.0;
                                                }
                                            }
                                        } else {
                                            price_8 = (double)(level * level * 5);
                                            if (price < price_8) {
                                                price = price_8;
                                            }
                                            if (club->professional_status != 1) {
                                                if (price > 250.0) {
                                                    price = (price - 250.0) * 0.15 + 250.0;
                                                }
                                            } else if (price > 500.0) {
                                                price = (price - 500.0) * 0.15 + 500.0;
                                            }
                                        }
                                    } else {
                                        price_7 = (double)(level * level * 5);
                                        if (price < price_7) {
                                            price = price_7;
                                        }
                                        if (club->professional_status != 1) {
                                            if (price > 250.0) {
                                                price = (price - 250.0) * 0.1 + 250.0;
                                            }
                                        } else if (price > 350.0) {
                                            price = (price - 350.0) * 0.1 + 350.0;
                                        }
                                    }
                                } else {
                                    price_6 = (double)(level * level * 5);
                                    if (price < price_6) {
                                        price = price_6;
                                    }
                                    if (club->professional_status != 1) {
                                        if (price > 125.0) {
                                            price = (price - 125.0) * 0.15 + 125.0;
                                        }
                                    } else if (price > 200.0) {
                                        price = (price - 200.0) * 0.15 + 200.0;
                                    }
                                }
                            } else {
                                price_5 = (double)(level * level * 4);
                                if (price < price_5) {
                                    price = price_5;
                                }
                                if (club->professional_status != 1) {
                                    if (price > 250.0) {
                                        price = (price - 250.0) * 0.25 + 250.0;
                                    }
                                } else if (price > 500.0) {
                                    price = (price - 500.0) * 0.25 + 500.0;
                                }
                            }
                        } else {
                            price_4 = (double)(level * level * 10);
                            if (price < price_4) {
                                price = price_4;
                            }
                            if (price > 20000.0) {
                                price = (price - 20000.0) * 0.25 + 20000.0;
                            }
                        }
                    }
                } else {
                    price_3 = (double)(level * level * 10);
                    if (price < price_3) {
                        price = price_3;
                    }
                }
            }
        }
        go_on_12:;
        value_3 = club->professional_status;
        if (value_3 == 2) {
            self->contract_type = self->contract_type | 128;
        } else if (value_3 == 3) {
            self->field_1c = 0;
            self->minimum_fee_release_clause = 0;
            self->field_1e = 0;
            self->field_1f = 0;
            self->field_20 = 0;
            self->field_10 = value_2;
            *(s32 *)((s32)self + 20) = value_2;
            self->field_18 = value_2;
            *(s32 *)((s32)self + 33) = 0;
        }
        self->wage = (s32)price;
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
    self->field_49 = 0;
    self->offer_id = (Person *)0xffffffffu;
    self->field_1c = 0;
    self->minimum_fee_release_clause = 0;
    self->field_1e = 0;
    self->field_1f = 0;
    self->field_20 = 0;
    self->field_10 = 0xffffffffu;
    self->field_14 = (Competition *)0xffffffffu;
    self->field_18 = 0xffffffffu;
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

extern "C" u8 g_00a83788[];
extern "C" u8 g_00a8379c[];
extern "C" u8 g_00a837b8[];
extern "C" u8 g_00a837d4[];
extern "C" u8 g_00a837f0[];
extern "C" u8 g_00a8380c[];
s8 *format_text(s32, s8 *);  // fn_0066f4e0

s8 *__stdcall fn_0085f940(s8 sel, s32 val, u32 unused_a, u32 unused_b)
{
    switch (sel) {
    case 0:
        return format_text(val, (s8 *)g_00a8380c);
    case 1:
        return format_text(val, (s8 *)g_00a837f0);
    case 2:
        return format_text(val, (s8 *)g_00a837d4);
    case 3:
        return format_text(val, (s8 *)g_00a837b8);
    case 4:
        return format_text(val, (s8 *)g_00a8379c);
    default:
        return format_text(val, (s8 *)g_00a83788);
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

s32 StaffContracts::set_offer_terms(Person *person, Club *club, s32 wage, s32 squad_status, s32 job, Person *manager, s32 extra)
{
    StaffContracts *self = this;
    s16 o_frame_0__own;
    char frame__60[8];
    Row80 *club_finances;
    s32 wage_limit;
    s32 wage_limit_2;
    s32 wage_limit_3;
    s32 value;
    s32 value_2;
    s32 reputation;
    s32 reputation_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    double values[1];
    s32 value_8;
    s32 value_9;
    s32 year_of_birth_3;
    s32 value_11;
    s32 player_value;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    double values_2[1];
    s32 value_18;
    s32 value_19;
    double values_3[1];
    s32 value_20;
    s32 value_21;
    s32 value_22;
    double values_4[1];
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 loyalty;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 wage_limit_4;
    s32 value_32;
    s32 value_33;
    s32 happiness_3;
    s32 mood_2;
    s32 wage_4;
    s32 value_37;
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
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    StaffContracts *club_contract;
    double number_12;
    s32 value_43;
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
    s32 value_46;
    s32 count;
    Club *club_2;
    s32 value_47;
    s32 value_48;
    s32 count_2;
    s32 value_49;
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
    s32 value_54;
    s32 value_55;
    s8 value_56;
    s8 cap_bonus;
    u8 caps;
    Nation *nation;
    u8 club_stars;
    s8 reputation_6;
    s32 value_57;
    s16 ability;
    NonPlayer *non_player;
    double number_26;
    s32 value_58;
    s16 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 player_value_2;
    s32 player_value_3;
    s32 player_value_4;
    s32 player_value_5;
    s32 player_value_6;
    s8 year_of_birth;
    Club *club_4;
    s32 nation_id_2;
    Nation *nation_2;
    s8 value_65;
    s8 value_66;
    s8 value_67;
    s32 value_68;
    s8 value_69;
    s8 value_70;
    s8 value_71;
    s8 value_72;
    s8 value_73;
    s8 value_74;
    s8 value_75;
    s8 value_76;
    s8 value_77;
    s8 value_78;
    s8 value_79;
    s8 value_80;
    s8 value_81;
    s8 value_82;
    s8 value_83;
    s8 value_84;
    s8 value_85;
    s16 current_reputation;
    u32 value_86;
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
    s32 value_111;
    s32 value_112;
    double number_27;
    s32 value_113;
    Club *club_5;
    s32 unused_3;
    s32 value_114;
    double number_28;
    double number_29;
    s32 unused_4;
    s32 value_115;
    double number_30;
    s32 value_116;
    Club *club_6;
    s32 unused_5;
    s32 value_117;
    double number_31;
    s8 loyalty_3;
    s8 ambition_2;
    s32 division_competition;
    Competition *division;
    Club *club_7;
    s32 unused_6;
    s32 value_119;
    s32 value_120;
    double number_32;
    s32 division_competition_2;
    Competition *division_2;
    s8 ambition_3;
    s32 person_id_2;
    s8 year_of_birth_2;
    double number_33;
    s8 happiness_2;
    s32 wage_3;
    s32 value_125;
    s16 current_reputation_2;
    Player *player_3;
    s32 value_126;
    u32 value_127;
    u32 value_128;
    s16 current_reputation_3;
    s32 value_129;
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
    u32 value_132;
    double number_34;
    s32 value_133;
    s16 current_reputation_5;
    double number_35;
    s32 value_134;
    s16 current_reputation_6;
    s32 value_135;
    ContractManager *contract_manager_2_2;
    s8 contract_type_2;
    s8 value_137;
    Date unused_7;
    self->field_21 = 0;
    self->field_20 = 0;
    contract_manager_2_2 = contract_manager_2;
    value_37 = 0;
    value_66 = 0;
    value_68 = 0;
    value_65 = 0;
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
    self->field_49 = 0;
    value_137 = self->contract_type & 64;
    self->offer_id = (Person *)-1;
    contract_type_2 = value_137 | 2;
    self->field_3b = 0;
    self->contract_type = contract_type_2;
    self->person_id = (Person *)person->id;
    self->field_3a = 0;
    year_of_birth = *(s8 *)&person->year_of_birth;
    player = person->player;
    status = squad_status;
    number_24 = (double)person->id / (double)person_count;
    if (status == -1 && player != 0) {
        if (club_contract != 0) {
            status = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract);
            value_135 = club_contract->field_45;
            *(s8 *)&squad_status = status;
            if ((s8)(value_135 & 16) != 0 && status != 1) {
                status = 2;
                *(s8 *)&squad_status = 2;
                value_37 = value_135;
            } else {
                value_37 = value_135;
            }
        } else {
            status = all_transfers->player_search->get_planned_squad_status(person, club, 0);
            *(s8 *)&squad_status = status;
        }
    } else if (club_contract != 0) {
        value_135 = club_contract->field_45;
        value_37 = value_135;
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
        value_57 = club_stars;
        if (club->professional_status == 2) {
            value_57 = (u8)reputation_6;
            if (reputation_6 < 1) {
                club_stars = 1;
                value_57 = 1;
                self->club_index = (Club *)club->id;
            } else {
                club_stars = reputation_6;
                if (reputation_6 > 4) {
                    club_stars = 4;
                    value_57 = 4;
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
            value_57 = club_stars;
            if ((s8)club_stars >= 3) {
                goto go_on_3;
            }
            club_stars = 3;
        }
        value_57 = club_stars;
        go_on_3:;
        self->club_index = (Club *)-1;
    }
    value_56 = value_57;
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
        value_56 = club_stars + cap_bonus;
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
        value_134 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0) * 2 / 10;
        self->field_8 = value_134;
        if (person->club == 0 && player->current_reputation < 2750 && club->reputation < 2000) {
            number_35 = (double)value_134 * 0.25;
            self->field_8 = (s32)number_35;
        } else {
            current_reputation_6 = player->current_reputation;
            if (current_reputation_6 < 0x109a) {
                number_35 = (double)value_134 * 0.5;
                self->field_8 = (s32)number_35;
            } else if (current_reputation_6 < 0x128e) {
                number_35 = (double)value_134 * 0.75;
                self->field_8 = (s32)number_35;
            }
        }
        if (club == current_club) {
            if (year_of_birth < 19 && player->current_reputation < 3750) {
                self->field_8 = 0;
            } else {
                if (year_of_birth < 21) {
                    current_reputation_5 = player->current_reputation;
                    if (current_reputation_5 < 0x109a) {
                        value_133 = (s32)&person->pressure;
                        if (current_reputation_5 < 2750) {
                            if (*(s8 *)value_133 < 15) {
                                number_34 = (double)self->field_8 * 0.1;
                            } else {
                                number_34 = (double)self->field_8 * 0.5;
                            }
                        } else if (*(s8 *)value_133 < 15) {
                            number_34 = (double)self->field_8 * 0.25;
                        } else {
                            number_34 = (double)self->field_8 * 0.5;
                        }
                    } else if (club == 0 || player->current_reputation >= 3500 || club->reputation >= 3500) {
                        goto go_on_9;
                    } else {
                        number_34 = (double)self->field_8 * 0.5;
                    }
                } else if (club == 0 || player->current_reputation >= 3500 || club->reputation >= 3500) {
                    goto go_on_9;
                } else {
                    number_34 = (double)self->field_8 * 0.5;
                }
                self->field_8 = (s32)number_34;
            }
            go_on_9:;
            value_132 = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract) - 1;
            switch ((s32)value_132) {
            case 0:
                self->field_8 = (s32)((double)self->field_8 * 0.9);
                goto go_on_10;
            case 1:
            case 2:
                self->field_8 = (s32)((double)self->field_8 * 0.75);
                goto go_on_10;
            default:
                self->field_8 = (s32)((double)self->field_8 * 0.25);
                goto go_on_10;
            case 3:
                break;
            }
            self->field_8 = (s32)((double)self->field_8 * 0.5);
        } else if (current_club != 0) {
            if (current_club->reputation < 0x109a) {
                self->field_8 = (s32)((double)self->field_8 * 0.5);
            }
            nation_6 = current_club->nation;
            if (!(nation_6 == 0 || nation_6->league_standard >= 10)) {
                self->field_8 = (s32)((double)self->field_8 * 0.5);
            }
        }
    } else {
        self->field_8 = 0;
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
            if (value_37 != 0 || ((Bits0_4 *)(person->id * 79 + (s32)person_contract_index_2 + 11))->field != 0 || player->current_reputation >= 0x1c52 || days_since >= person->loyalty * 12 + 182 || club_contract->field_49 != 0) {
                if (person->pressure < 6 && *(s8 *)&person->year_of_birth < 24) {
                    if (all_transfers->get_agreed_future_move(person, 0) == 0 && has_contract_status_flags(person, club) == 0) {
                        current_reputation_4 = person->player->current_reputation;
                        if (current_reputation_4 < 3250 && current_reputation_4 < (s16)(club->reputation + 250) && db_files->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < -person->pressure + 200) {
                            demanded_wage_2 = self->calculate_demanded_wage(person, club, 1, squad_status, 11, 0);
                            goto go_on_11;
                        }
                    }
                }
                if (value_37 != 0 && (value_37 & 0x161a8) == 0) {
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
                value_68 = 1;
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
        value_67 = value_68;
        value_69 = value_68;
        value_70 = value_68;
        value_71 = value_68;
        value_72 = value_68;
        value_66 = value_68;
        value_73 = value_68;
        value_74 = value_68;
        value_75 = value_68;
        value_76 = value_68;
        value_77 = value_68;
        value_78 = value_68;
        value_79 = value_68;
        value_80 = value_68;
        value_81 = value_68;
        value_82 = value_68;
        value_83 = value_68;
        value_84 = value_68;
        value_85 = value_68;
        value_65 = value_68;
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
            value_42 = (s32)&club_contract->wage;
            value_41 = *(s32 *)value_42;
            if ((double)*(s32 *)value_42 < number_10) {
                value_40 = value_41 + 0x1f40;
                value_38 = value_41 * 2;
                if (value_38 <= value_40) {
                    value_38 = value_40;
                }
                if (player->world_reputation > 0x1a5e && number_10 > 10000.0 && (double)value_38 < number_10) {
                    if (club != 0) {
                        nation_5 = club->nation;
                        if (nation_5 != 0) {
                            nation_id = nation_5->id;
                            if (nation_id == ENGLAND || nation_id == SPAIN || nation_id == ITALY) {
                                value_39 = 0x124f8;
                            } else {
                                value_39 = 0xc350;
                            }
                        } else {
                            value_39 = 0xc350;
                        }
                    } else {
                        value_39 = 0xc350;
                    }
                    if (current_club == club) {
                        if (value_38 < value_39) {
                            value_38 = value_39;
                        } else {
                            value_38 = (s32)((number_10 - (double)value_39) * 0.25 + (double)value_39);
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
                            if (value_38 < value_39) {
                                value_38 = value_39;
                            } else {
                                value_38 = (s32)((number_10 - (double)value_39) * 0.25 + (double)value_39);
                            }
                        }
                    }
                }
                number_11 = (double)value_38;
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
        if (((s8)squad_status != 1 || year_of_birth <= 18 || club_contract == 0 || club_contract->happiness <= 50) && (world_reputation <= 0x109a || reputation_3 <= club->reputation && (reputation_3 <= 0x1a5e || person->international_caps == 0 || (s8)squad_status >= 3 || (s8)squad_status == 0) || (s8)squad_status == 7)) {
            if (!(current_club == club && club_contract != 0 && club_contract->happiness > 50 && ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract) == 1 && person->loyalty < 15 && person->ambition > 10 && person->pressure > 10 && reputation_3 > 0x1a5e && player->world_reputation > 0x109a)) {
                goto go_on_19;
            }
        }
        if ((club_contract == 0 || ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) <= person->pressure * 10 + 525 && (club_contract->field_3f >= 2 || player->world_reputation >= 0x1676)) && is_in_six_nation_group(club) != 0 && year_of_birth > 18 && year_of_birth < 32) {
            value_129 = value_44;
            value_43 = value_44;
            if (reputation_3 > 0x1c52) {
                player_5 = person->player;
                value_43 = value_44;
                value_129 = value_44;
                if (player_5 != 0) {
                    value_43 = value_44;
                    value_129 = value_44;
                    if (player_5->goalkeeper != 20) {
                        value_43 = value_44;
                        value_129 = value_44;
                        if (person->loyalty != 20) {
                            nation_3 = club->nation->id;
                            number_14 = (double)reputation_3 * 0.0001;
                            if (nation_3 == ENGLAND) {
                                number_13 = number_14 * 85000.0;
                            } else {
                                if (nation_3 != SPAIN && nation_3 != ITALY) {
                                    value_43 = value_44;
                                    value_129 = value_44;
                                    goto go_on_15;
                                }
                                number_13 = number_14 * 105000.0;
                            }
                            value_43 = (s32)number_13;
                            value_129 = value_44;
                            if (value_44 < value_43) {
                                value_129 = value_43;
                            } else {
                                value_43 = value_44;
                            }
                        }
                    }
                }
            }
            go_on_15:;
            player_4 = person->player;
            if (player_4 != 0 && player_4->goalkeeper == 20 && value_129 > 0xea60) {
                value_43 = 0xea60;
            }
            ambition = person->ambition;
            loyalty_2 = person->loyalty;
            number_16 = (double)(ambition - person->professionalism - loyalty_2 + 4) * 0.0075;
            if (number_16 < -0.25) {
                number_16 = -0.25;
            } else if (number_16 > 0.15) {
                number_16 = 0.15000000596046448;
            }
            if (year_of_birth > 29) {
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
                            number_12 = number_15 * (double)value_43;
                            if (number_10 < number_12) {
                                number_10 = number_12;
                            }
                            goto go_on_19;
                        }
                    } else {
                        number_15 = number_16 + 0.9;
                        number_12 = number_15 * (double)value_43;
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
            number_12 = number_15 * (double)value_43;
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
            value_126 = value_37;
            if ((s8)(value_126 & 2) != 0) {
                if (number_17 > 1.25) {
                    number_17 = 1.25;
                }
            } else if (value_126 != 0) {
                if (interest_rating < 1.75) {
                    if (person->pressure <= 6 && *(s8 *)&person->year_of_birth <= 23 && all_transfers->get_agreed_future_move(person, 0) == 0) {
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
            value_126 = value_37;
        }
        if (number_17 < 0.9) {
            number_17 = 0.8999999761581421;
        } else if (current_club == club) {
            if (club_contract != 0) {
                if (value_126 != 0) {
                    if ((s8)(value_126 & 2) == 0 && (year_of_birth >= 21 || player->current_reputation >= 0x109a || value_126 != 16)) {
                        if ((s8)(value_126 & 1) != 0) {
                            if (number_17 > 1.75) {
                                number_17 = 1.75;
                            }
                        } else if ((value_126 & 0x8400) != 0) {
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
                        if (year_of_birth >= 19 && year_of_birth <= 34) {
                            if (year_of_birth >= 21 && year_of_birth <= 31) {
                                if (person->loyalty > (s8)(person->id % 5 + 10) && ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 30) {
                                    if (number_17 > 1.25) {
                                        number_17 = 1.25;
                                    }
                                    goto go_on_22;
                                }
                            } else {
                                value_128 = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract) - 1;
                                switch ((s32)value_128) {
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
                            value_127 = ((T *)contract_manager_2)->get_player_happiness_level((s32)person, (s32)club_contract) - 1;
                            switch ((s32)value_127) {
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
                    if (number_17 > 1.1 && year_of_birth < 20 && player->current_ability < -person->pressure - person->ambition + 125 && player->current_reputation < 0x109a && ((DbFiles *)&club_contract->expiry_date)->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < -person->pressure - person->ambition + 120) {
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
        if ((value_126 & 0x1000000) != 0 && number_4 < (double)value_44 * 0.95) {
            value_31 = club_finances->field_10;
            number_4 = (double)value_31 * 0.949999988079071;
        }
        number_22 = 250000.0;
        if (number_4 > 200000.0 || year_of_birth > 34 && number_4 > 35000.0 || year_of_birth > 31 && number_4 > 75000.0 || player->goalkeeper == 20 && number_4 > 105000.0) {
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
                value_65 = value_85;
                squad_status_13 = squad_status_12;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 5) {
            if (number_4 > 17500.0) {
                number_4 = number_22;
                value_65 = value_84;
                squad_status_13 = squad_status_11;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 4) {
            if (number_4 > 35000.0) {
                number_4 = number_22;
                value_65 = value_83;
                squad_status_13 = squad_status_10;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 3) {
            if (number_4 > 57500.0 && player->world_reputation < 0x1a5e) {
                if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                    player_3 = person->player;
                    value_66 = value_72;
                    squad_status_14 = squad_status_23;
                    if (player_3 != 0) {
                        current_reputation_2 = player_3->current_reputation;
                        value_66 = value_71;
                        squad_status_14 = squad_status_22;
                        if (current_reputation_2 > 0x186a) {
                            if (player_3->attacker != 20 && player_3->attacking_midfielder != 20) {
                                if (current_reputation_2 <= 0x1c52) {
                                    value_65 = value_81;
                                    squad_status_13 = squad_status_8;
                                    if (number_4 > 85000.0) {
                                        value_66 = value_69;
                                        squad_status_14 = squad_status_20;
                                        number_4 = 250000.0;
                                        value_65 = value_66;
                                        squad_status_13 = squad_status_14;
                                    }
                                    goto go_on_26;
                                }
                            } else if (current_reputation_2 > 0x1c52) {
                                value_65 = value_80;
                                squad_status_13 = squad_status_7;
                                if (number_4 > 125000.0) {
                                    value_66 = value_67;
                                    squad_status_14 = squad_status_19;
                                    number_4 = 250000.0;
                                    value_65 = value_66;
                                    squad_status_13 = squad_status_14;
                                }
                                goto go_on_26;
                            }
                            value_65 = value_82;
                            squad_status_13 = squad_status_9;
                            if (number_4 > 105000.0) {
                                value_66 = value_70;
                                squad_status_14 = squad_status_21;
                            } else {
                                goto go_on_26;
                            }
                        }
                    }
                }
                number_4 = 250000.0;
                value_65 = value_66;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)squad_status == 2 && number_4 > 125000.0 && player->world_reputation < 0x1c52) {
            number_4 = number_22;
            value_65 = value_79;
            squad_status_13 = squad_status_6;
            goto go_on_26;
        }
        if (number_4 > number_22) {
            number_4 = number_22;
            value_65 = value_78;
            squad_status_13 = squad_status_5;
        } else {
            value_65 = value_77;
            squad_status_13 = squad_status_4;
            if (club_contract != 0) {
                value_61 = (s32)&club_contract->wage;
                value_60 = *(s32 *)value_61;
                value_62 = *(s32 *)value_61;
                value_63 = *(s32 *)value_61;
                value_44 = *(s32 *)value_61;
                value_125 = *(s32 *)value_61;
                value_65 = value_76;
                squad_status_13 = squad_status_3;
                if ((double)*(s32 *)value_61 > number_8) {
                    value_44 = value_63;
                    value_65 = value_75;
                    squad_status_13 = squad_status_2;
                    if (value_125 != 0) {
                        value_44 = value_62;
                        value_65 = value_74;
                        squad_status_13 = squad_status_25;
                        if (current_club != club) {
                            number_7 = 0.0;
                            if ((club_contract->field_45 & 256) != 0) {
                                number_7 = 10.0;
                            }
                            if (has_contract_status_flags(person, current_club) != 0) {
                                number_7 += 10.0;
                            }
                            wage_3 = club_contract->wage;
                            if (wage_3 > 0x9c40) {
                                value_32 = wage_3 - 0x9c40;
                                number_7 += (double)value_32 * 0.00025;
                            }
                            if (year_of_birth > 33) {
                                value_33 = -year_of_birth + 38;
                                number_7 += ((double)value_33 + (double)value_33);
                            }
                            happiness_2 = club_contract->happiness;
                            if (happiness_2 < 0) {
                                happiness_3 = happiness_2;
                                number_7 -= (double)happiness_3 * 0.2;
                            }
                            if (club_contract->field_45 != 0) {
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
                            value_44 = value_60;
                            value_65 = value_73;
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
            value = club->reputation * 2 + 1200;
            if ((double)value < number_4 && number_4 > 4100.0) {
                number_4 = 250000.0;
                value_65 = value_66;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)job == 8) {
            value_2 = club->reputation + 500;
            if ((double)value_2 < number_4 && number_4 > 3200.0) {
                value_66 = 0;
                squad_status_14 = squad_status_18;
                number_4 = 250000.0;
                value_65 = value_66;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)job == 9) {
            reputation = club->reputation;
            if (number_4 > (double)reputation * 0.75 + 250.0 && number_4 > 2100.0) {
                value_66 = 0;
                squad_status_14 = squad_status_17;
                number_4 = 250000.0;
                value_65 = value_66;
                squad_status_13 = squad_status_14;
                goto go_on_26;
            }
        } else if ((s8)job == 10) {
            reputation_2 = club->reputation;
            if (number_4 > (double)reputation_2 * 0.75 + 250.0) {
                value_66 = 0;
                squad_status_14 = squad_status_16;
                if (number_4 > 1500.0) {
                    number_4 = 250000.0;
                    value_65 = value_66;
                    squad_status_13 = squad_status_14;
                    goto go_on_26;
                }
            }
        }
        value_66 = 0;
        squad_status_14 = squad_status_15;
        if (!(number_4 <= 250000.0)) {
            number_4 = 250000.0;
            value_65 = value_66;
            squad_status_13 = squad_status_14;
        }
    }
    go_on_26:;
    if (person->club_job == 11 && person->player != 0) {
        year_of_birth_2 = *(s8 *)&person->year_of_birth;
        if (year_of_birth_2 > 32 && ability > 3250) {
            person_id_2 = person->id;
            if (!(person_id_2 % 3 == 0 && year_of_birth_2 + person->professionalism + person->determination + person->ambition + person_id_2 % 10 - 28 > 45)) {
                if (person->non_player == 0) {
                    goto go_on_28;
                }
            }
        } else if (person->non_player == 0) {
            goto go_on_28;
        }
        self->minimum_fee_release_clause = 0;
        self->field_20 = 1;
        go_on_28:;
        self->field_21 = 0;
        if (ability > 2750) {
            value_3 = ability / 50;
            ambition_3 = person->ambition;
            value_4 = person->loyalty * 2;
            value_5 = ambition_3 * 2;
            value_6 = value_56 * 13;
            if ((((double)value_3 + number_24 * 20.0) - (double)value_4) + (double)value_5 > (double)value_6 && club != 0) {
                division_2 = club->division;
                if (division_2 != 0) {
                    division_competition_2 = *(s32 *)((s32)competition_objects + division_2->id * 4);
                    if (division_competition_2 != 0 && *(s8 *)(division_competition_2 + 67) == 2 && ((V98_0 *)division_competition_2)->call() != 0) {
                        player_value_2 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                        value_44 = player_value_2 + (s32)(((double)player_value_2 * number_24) * 0.25);
                        value_119 = value_44;
                        if (club_contract != 0) {
                            value_119 = value_44;
                            if (((Bits0_1 *)&club_contract->field_45)->field == 0) {
                                value_7 = value_44 * 2;
                                number_32 = (double)value_44 * 0.95 + 150000.0;
                                values[0] = (double)value_7;
                                if (number_32 <= values[0]) {
                                    number_32 = values[0];
                                }
                                value_120 = (s32)number_32;
                                value_8 = value_120;
                                if (value_120 > 0x2625a0) {
                                    value_120 = (s32)(((double)value_8 * 0.21 - 2500000.0) + 2500000.0);
                                }
                                value_119 = value_44 + value_120;
                            }
                        }
                        if (value_119 < 0x249f0) {
                            value_119 = 0x249f0;
                        }
                        value_48 = (s32)&self->field_1c;
                        self->minimum_fee_release_clause = 0;
                        *(s8 *)value_48 = 1;
                        self->field_21 = (Club *)value_119;
                        goto go_on_29;
                    }
                }
            }
        }
        if (club_contract != 0 && club_contract->field_1c != 0) {
            club_7 = club_unless_5(person);
            if (club_7 == club) {
                number_4 = number_4 * 1.05;
            }
        }
        value_48 = (s32)&self->field_1c;
        *(s8 *)value_48 = 0;
        go_on_29:;
        if (ability > 2250) {
            value_9 = ability / 50 + person->ambition * 3 - person->loyalty * 3;
            year_of_birth_3 = year_of_birth;
            value_11 = value_56 * 10;
            if (((double)value_9 + number_24 * 20.0) - (double)year_of_birth_3 > (double)value_11 && club != 0) {
                division = club->division;
                if (division != 0) {
                    division_competition = *(s32 *)((s32)competition_objects + division->id * 4);
                    if (division_competition != 0 && *(s8 *)(division_competition + 67) == 2 && ((V9c_1 *)division_competition)->call() != 0) {
                        player_value_3 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                        value_44 = player_value_3 + (s32)(((double)player_value_3 * number_24) * -0.5);
                        value_117 = value_44;
                        if (value_44 < 0xc350) {
                            value_117 = 0xc350;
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
                            value_117 = (s32)number_31;
                        }
                        self->minimum_fee_release_clause = 0;
                        self->field_1f = 1;
                        self->field_21 = (Club *)value_117;
                        goto go_on_32;
                    }
                }
            }
        }
        if (club_contract != 0 && club_contract->field_1f != 0) {
            club_6 = club_unless_5(person);
            if (club_6 == club) {
                number_4 = number_4 * 1.05;
            }
        }
        self->field_1f = 0;
        go_on_32:;
        value_113 = value_37;
        if (club == current_club && (s8)(value_113 & 1) != 0) {
            player_value = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
            value_114 = (s32)(((double)player_value * number_24) * 0.25);
            value_116 = player_value;
        } else if (ability > 1250) {
            if (!(club_unless_5(person) != 0 && value_56 >= 18)) {
                value_14 = person->ambition * 4 - person->loyalty * 3;
                value_15 = ability / 50 + value_14 - year_of_birth;
                value_16 = value_56 * 10;
                if ((double)value_15 + number_24 * 10.0 > (double)value_16) {
                    player_value_5 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                    value_44 = player_value_5 + (s32)(((double)player_value_5 * number_24) * 0.5);
                    value_115 = value_44;
                    if ((s8)(value_113 == 0 & 1) == 0) {
                        goto go_on_34;
                    }
                    value_17 = value_44 * 2;
                    number_29 = (double)value_44 * 0.95 + 150000.0;
                    values_2[0] = (double)value_17;
                    if (number_29 <= values_2[0]) {
                        number_29 = values_2[0];
                    }
                    value_114 = (s32)number_29;
                    value_12 = value_114;
                    value_116 = value_44;
                    if (!(value_114 <= 0x2625a0)) {
                        number_30 = (double)value_12;
                        value_116 = value_44;
                        value_114 = (s32)((number_30 * 0.21 - 2500000.0) + 2500000.0);
                    }
                } else {
                    goto otherwise_3;
                }
            } else {
                otherwise_3:;
                if (year_of_birth < 24) {
                    value_18 = player->potential_ability + player->current_ability;
                    if ((s16)(s32)((double)value_18 * 0.5) + (s16)(person->ambition * 2) - (s16)(person->loyalty * 3) > value_56 * 15) {
                        player_value_4 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                        value_44 = player_value_4 + (s32)(((double)player_value_4 * number_24) * 0.5);
                        value_115 = value_44;
                        if ((s8)(value_113 == 0 & 1) != 0) {
                            value_19 = value_44 * 2;
                            number_28 = (double)value_44 * 0.95 + 150000.0;
                            values_3[0] = (double)value_19;
                            if (number_28 <= values_3[0]) {
                                number_28 = values_3[0];
                            }
                            value_114 = (s32)number_28;
                            value_13 = value_114;
                            value_116 = value_44;
                            if (value_114 > 0x2625a0) {
                                number_30 = (double)value_13;
                                value_116 = value_44;
                                value_114 = (s32)((number_30 * 0.21 - 2500000.0) + 2500000.0);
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
        value_115 = value_116 + value_114;
        go_on_34:;
        if (value_115 < 0x249f0) {
            value_115 = 0x249f0;
        }
        *(s32 *)value_48 = 0;
        *(s8 *)(value_48 + 4) = 0;
        self->minimum_fee_release_clause = 1;
        *(s8 *)value_48 = 0;
        self->field_1f = 0;
        self->field_21 = (Club *)value_115;
        go_on_35:;
        if (ability > 0x1964) {
            value_20 = ability / 50 - person->loyalty * 4;
            value_21 = value_56 * 14;
            if ((double)value_20 - number_24 * 20.0 > (double)value_21) {
                player_value_6 = ((T *)contract_manager_2)->calculate_player_value((s32)person, (s32)club, 1, -1, 0);
                value_44 = player_value_6 + (s32)(((double)player_value_6 * number_24) * 0.5);
                value_111 = value_44;
                if ((s8)(value_113 == 0 & 1) != 0) {
                    value_22 = value_44 * 2;
                    number_27 = (double)value_44 * 0.95 + 150000.0;
                    values_4[0] = (double)value_22;
                    if (number_27 <= values_4[0]) {
                        number_27 = values_4[0];
                    }
                    value_112 = (s32)number_27;
                    value_23 = value_112;
                    if (value_112 > 0x2625a0) {
                        value_112 = (s32)(((double)value_23 * 0.21 - 2500000.0) + 2500000.0);
                    }
                    value_111 = value_44 + value_112;
                }
                if (value_111 < 0x16e360) {
                    value_111 = 0x16e360;
                }
                self->minimum_fee_release_clause = 0;
                self->field_1e = 1;
                self->field_21 = (Club *)value_111;
            } else {
                self->field_1e = 0;
            }
        } else {
            self->field_1e = 0;
        }
    } else {
        value_48 = (s32)&self->field_1c;
        *(s8 *)value_48 = 0;
        self->minimum_fee_release_clause = 0;
        self->field_1e = 0;
        self->field_1f = 0;
        self->field_20 = 0;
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
                all_transfers->find_next_window_date_2(club, (ClubRecords2 *)&self->start_date);
            }
        }
        ((ClubRecords2 *)&self->start_date)->copy_date(&game_date);
        days = contract_manager_2->get_days_of_contract_period(club);
        value_59 = *(s16 *)(u32)&Date((s16)(random_below(28) + 1), days, 1998, -1);
        club_nation_slot = get_club_nation_slot(club);
        if (*(s32 *)((u32)nation_season_active_flags + club_nation_slot * 72) != 0) {
            o_frame_0__own_2 = game_year + 1;
        } else {
            o_frame_0__own = game_year;
            o_frame_0__own_2 = o_frame_0__own;
        }
        if (year_of_birth < 19) {
            number_26 = 3.0;
        } else if (year_of_birth < 29) {
            number_26 = 4.0;
        } else if (year_of_birth < 34) {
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
        if (self->field_1f > 0 || *(s8 *)value_48 > 0) {
            number_26 = number_26 * 0.75;
        }
        if (self->minimum_fee_release_clause > 0) {
            number_25 = 1.0;
        } else {
            value_54 = ability;
            value_55 = value_56 * 500;
            value_25 = value_55;
            if (value_54 <= value_55) {
                value_54 = value_55;
            }
            number_25 = number_26 * ((double)value_25 / (double)value_54);
            if (year_of_birth < 32) {
                loyalty = person->loyalty;
                number_25 += ((double)loyalty * 0.05 + 0.5) * number_24;
            }
        }
        if (player != 0) {
            value_86 = squad_status_13 - 1;
            switch ((s32)value_86) {
            case 0:
                number_25 = number_25 * 1.25;
                break;
            case 3:
                number_25 = number_25 * 0.5;
                break;
            case 2:
            case 4:
                number_25 = number_25 * 0.75;
                if (year_of_birth < 24 && value_56 > 10 && number_25 < 2.0) {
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
            if (current_reputation > 2250 && current_reputation > value_56 * 675) {
                if (current_reputation > 3250 && current_reputation > value_56 * 875) {
                    if (year_of_birth < 31 && year_of_birth > 20) {
                        if (person->loyalty < 15) {
                            number_25 = 1.0;
                        } else {
                            number_25 -= 2.0;
                        }
                    }
                } else if (year_of_birth > 19 && year_of_birth >= 21) {
                    if (year_of_birth < 27) {
                        if (person->loyalty < 5) {
                            number_25 = 1.0;
                        } else if (!(number_25 <= 3.0)) {
                            number_25 -= 1.0;
                        }
                    } else if (year_of_birth > 29 && year_of_birth < 32 && number_25 < 2.0) {
                        number_25 += 1.0;
                    }
                } else {
                    number_25 -= 1.0;
                }
            }
        }
        if (value_65 != 0) {
            if (number_25 < 3.0) {
                if (year_of_birth < 27) {
                    number_25 = 5.0;
                } else if (year_of_birth < 30) {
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
        value_58 = *(s8 *)max_contract_years;
        value_24 = value_58 - 1;
        if (number_25 > (double)value_24) {
            number_25 = (double)value_58 - 1.0;
        } else if (number_25 < 1.0) {
            number_25 = 1.0;
        }
        club_4 = person->club;
        if (ability > (s16)(value_56 * 500 + 1250)) {
            if (club_4 == 0 && value_56 < 2 && (s8)(s32)(number_24 * 4.0) == 0) {
                self->contract_type = self->contract_type & 194 | 130;
            } else {
                self->contract_type = self->contract_type & 194 | 2;
            }
            o_frame_0__own_2 += (s32)(number_25 + 1.0);
        } else if (club_4 == 0 && value_56 < 2 && (s8)(s32)(number_24 * 5.0) == 0) {
            if (year_of_birth > 20) {
                self->contract_type = self->contract_type & 194 | 130;
                o_frame_0__own_2 += (s32)(number_25 + 1.0);
            } else {
                self->contract_type = self->contract_type & 193 | 1;
            }
        } else {
            self->contract_type = self->contract_type & 194 | 2;
            o_frame_0__own_2 += (s32)(number_25 + 1.0);
        }
        Date o_frame_3c((u16)value_59, o_frame_0__own_2);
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
            self->field_10 = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        } else {
            self->field_10 = -1;
        }
        if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
            self->field_14 = (Competition *)-1;
        } else {
            *(s32 *)&self->field_14 = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        }
        if (player->goalkeeper == 20) {
            self->field_18 = (s32)((((double)number_4 * number_24) * 0.02500000037252903 + number_4 * 0.02500000037252903) + 25.0);
        } else {
            self->field_18 = -1;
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
        value_46 = -1;
        while (count_2 < 3) {
            value_49 = ((s32 *)self)[count_2 + 4];
            if (value_49 > -1) {
                if (count_2 >= 0) {
                    if (count_2 > 1) {
                        if (count_2 == 2) {
                            if (player->goalkeeper == 20) {
                                value_26 = value_49 / 10;
                                number_2 += (double)value_26;
                            } else {
                                value_27 = value_49 / 10;
                                number_2 -= (double)value_27;
                            }
                        } else {
                            value_30 = value_49 / 10;
                            number_2 += (double)value_30;
                        }
                    } else if (player->midfielder < 15 && player->attacking_midfielder < 15 && player->attacker < 15) {
                        if (player->goalkeeper == 20) {
                            value_28 = value_49 / 10;
                            number_2 -= (double)value_28;
                        }
                    } else {
                        value_29 = value_49 / 10;
                        number_2 += (double)value_29;
                    }
                } else {
                    value_30 = value_49 / 10;
                    number_2 += (double)value_30;
                }
            }
            count_2++;
        }
    } else {
        value_46 = -1;
    }
    count = 0;
    while (count < 5) {
        if (*(s8 *)(value_48 + count) != 0) {
            if (count != 1) {
                value_47 = (s32)&self->field_21;
                if (count != 2) {
                    if (*(s32 *)value_47 >= 0x7a120) {
                        if (*(s32 *)value_47 < 0x2625a0) {
                            number_23 = number_4 * 0.03999999910593033;
                        } else {
                            number_23 = number_4 * 0.019999999552965164;
                        }
                    } else {
                        number_23 = number_4 * 0.06666667014360428;
                    }
                } else if (*(s32 *)value_47 < 0x2625a0) {
                    number_23 = number_4 * 0.10000000149011612;
                } else {
                    number_23 = number_4 * 0.06666667014360428;
                }
            } else {
                club_2 = self->field_21;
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
        self->field_1e = 0;
        self->field_1f = 0;
        self->field_20 = 0;
        self->field_10 = value_46;
        self->field_14 = (Competition *)value_46;
        self->field_18 = value_46;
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
    u32 demanded_wage = (u32)fn_00945640();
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
    s32 fn_00547770(s32, s32);
    s32 fn_00946a04() throw();
}

double StaffContracts::calculate_wage(Person *person, Club *club, s32 ignore_budget, s32 flags, s8 job, s8 extra)
{
    float wage;
    double raised;
    double number;
    double number_2;
    s32 value;
    s32 league_standard_11;
    s8 league_standard;
    Nation *nation;
    s32 value_3;
    s16 value_4;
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
    s32 value_5;
    NonPlayer *non_player;
    Player *player;
    double number_10;
    float number_11;
    double number_12;
    u32 value_6;
    float world_fraction;
    s32 person_id;
    s16 value_8;
    s16 world_reputation;
    s16 home_reputation;
    s16 current_reputation;
    double number_13;
    double current_reputation_4;
    double number_15;
    s32 value_9;
    double number_16;
    s32 value_10;
    double number_17;
    double number_18;
    float days_since;
    double number_19;
    NonPlayer *non_player_2;
    s32 value_11;
    s32 value_12;
    s32 national_job_nation;
    Club *current_club;
    double number_20;
    NonPlayer *non_player_3;
    s32 value_13;
    s32 national_job_nation_2;
    double number_21;
    NonPlayer *non_player_4;
    s32 value_14;
    s32 national_job_nation_3;
    double number_22;
    NonPlayer *non_player_5;
    s32 value_15;
    s32 national_job_nation_4;
    double number_23;
    NonPlayer *non_player_6;
    s32 value_16;
    s32 national_job_nation_5;
    double number_24;
    NonPlayer *non_player_7;
    s32 value_17;
    s32 national_job_nation_6;
    double number_25;
    double number_26;
    s32 league_standard_9;
    s32 league_standard_10;
    s8 league_standard_2;
    s32 value_20;
    double number_27;
    s32 league_standard_12;
    s32 league_standard_13;
    s8 league_standard_3;
    s32 value_23;
    double number_28;
    s32 league_standard_14;
    s32 league_standard_15;
    s8 league_standard_4;
    s32 value_26;
    double number_29;
    s32 league_standard_16;
    s32 league_standard_17;
    s8 league_standard_5;
    s32 value_29;
    double number_30;
    s32 league_standard_18;
    s32 league_standard_19;
    s8 league_standard_6;
    s32 value_32;
    double number_31;
    s32 league_standard_20;
    s32 league_standard_21;
    s8 league_standard_7;
    s32 value_35;
    double number_32;
    s32 league_standard_22;
    s32 league_standard_23;
    s8 league_standard_8;
    s32 value_38;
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
    s8 year_of_birth;
    Nation *nation_2;
    Competition *division;
    Club *club_2;
    u32 value_40;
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
    u32 value_43;
    s8 role;
    current_club = club_unless_5(person);
    person_id = person->id;
    age = *(s8 *)&person->year_of_birth;
    player = person->player;
    world_fraction = (double)person_id / (double)person_count;
    if (club != 0) {
        club_stars = (s8)(club->reputation / 500 + 1);
        if (current_club != 0) {
            value_11 = club_stars;
            if (club->professional_status == 2) {
                club_stars--;
                if (club_stars >= 1) {
                    value_11 = club_stars;
                    if (club_stars > 4) {
                        club_stars = 4;
                        goto go_on_2;
                    }
                    goto go_on_3;
                } else {
                    go_on:;
                    club_stars = 1;
                    go_on_2:;
                    value_11 = club_stars;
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
            value_11 = club_stars;
        }
    } else {
        if (player != 0) {
            value_5 = player->world_reputation / 500;
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                value_5 = non_player->world_reputation / 500;
            } else {
                goto go_on;
            }
        }
        if (value_5 < 1) {
            value_5 = 1;
        }
        club_stars = (s8)value_5;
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
    value_43 = role - 5;
    switch ((s32)value_43) {
    case 0:
        if (current_club != 0) {
            value_17 = current_club->reputation / 500 + 1;
            if (value_17 > club_stars) {
                goto go_on_6;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_6 = (s32)person->national_job_nation;
            if (national_job_nation_6 != 0 && person->national_job != 11) {
                value_17 = *(s16 *)(national_job_nation_6 + 128) / 500 + 1;
                if (!(value_17 <= club_stars)) {
                    go_on_6:;
                    club_stars = value_17;
                    value_11 = value_17;
                }
            }
        }
        non_player_7 = person->non_player;
        if (non_player_7 != 0) {
            number_24 = ((double)non_player_7->current_reputation * ((double)non_player_7->current_reputation * (double)non_player_7->current_reputation)) * 2.5e-08;
        } else {
            number_24 = ((world_fraction * 4.0 + 1.0) * 25000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_24) * 0.25;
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
            value_16 = current_club->reputation / 500 + 1;
            if (value_16 > club_stars) {
                goto go_on_8;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_5 = (s32)person->national_job_nation;
            if (national_job_nation_5 != 0) {
                value_16 = *(s16 *)(national_job_nation_5 + 128) / 500 + 1;
                if (!(value_16 <= club_stars || person->national_job == 11)) {
                    go_on_8:;
                    club_stars = value_16;
                    value_11 = value_16;
                }
            }
        }
        non_player_6 = person->non_player;
        if (non_player_6 != 0) {
            number_23 = ((double)non_player_6->current_reputation * ((double)non_player_6->current_reputation * (double)non_player_6->current_reputation)) * 1e-08;
        } else {
            number_23 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_23) * 0.25;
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
            value_15 = current_club->reputation / 500 + 1;
            if (value_15 > club_stars) {
                goto go_on_10;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_4 = (s32)person->national_job_nation;
            if (national_job_nation_4 != 0) {
                value_15 = *(s16 *)(national_job_nation_4 + 128) / 500 + 1;
                if (!(value_15 <= club_stars || person->national_job == 11)) {
                    go_on_10:;
                    club_stars = value_15;
                    value_11 = value_15;
                }
            }
        }
        non_player_5 = person->non_player;
        if (non_player_5 != 0) {
            number_22 = ((double)non_player_5->current_reputation * ((double)non_player_5->current_reputation * (double)non_player_5->current_reputation)) * 1e-08;
        } else {
            number_22 = ((world_fraction * 4.0 + 1.0) * 10000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_22) * 0.25;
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
            value_14 = current_club->reputation / 500 + 1;
            if (value_14 > club_stars) {
                goto go_on_12;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_3 = (s32)person->national_job_nation;
            if (national_job_nation_3 != 0) {
                value_14 = *(s16 *)(national_job_nation_3 + 128) / 500 + 1;
                if (!(value_14 <= club_stars || person->national_job == 11)) {
                    go_on_12:;
                    club_stars = value_14;
                    value_11 = value_14;
                }
            }
        }
        non_player_4 = person->non_player;
        if (non_player_4 != 0) {
            number_21 = ((double)non_player_4->current_reputation * ((double)non_player_4->current_reputation * (double)non_player_4->current_reputation)) * 5e-09;
        } else {
            number_21 = ((world_fraction * 4.0 + 1.0) * 5000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_21) * 0.25;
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
            value_13 = current_club->reputation / 500 + 1;
            if (value_13 > club_stars) {
                goto go_on_14;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_2 = (s32)person->national_job_nation;
            if (national_job_nation_2 != 0) {
                value_13 = *(s16 *)(national_job_nation_2 + 128) / 500 + 1;
                if (!(value_13 <= club_stars || person->national_job == 11)) {
                    go_on_14:;
                    club_stars = value_13;
                    value_11 = value_13;
                }
            }
        }
        non_player_3 = person->non_player;
        if (non_player_3 != 0) {
            number_20 = ((double)non_player_3->current_reputation * ((double)non_player_3->current_reputation * (double)non_player_3->current_reputation)) * 1e-09;
        } else {
            number_20 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_20) * 0.25;
        if (250.0 > wage) {
            wage = 250.0;
            goto go_on_26;
        }
        goto otherwise_3;
    case 5:
        if (current_club != 0) {
            value_12 = current_club->reputation / 500 + 1;
            if (value_12 > club_stars) {
                goto go_on_16;
            }
        }
        if (person->non_player != 0) {
            national_job_nation = (s32)person->national_job_nation;
            if (national_job_nation != 0) {
                value_12 = *(s16 *)(national_job_nation + 128) / 500 + 1;
                if (!(value_12 <= club_stars || person->national_job == 11)) {
                    go_on_16:;
                    club_stars = value_12;
                    value_11 = value_12;
                }
            }
        }
        non_player_2 = person->non_player;
        if (non_player_2 != 0) {
            number_19 = ((double)non_player_2->current_reputation * ((double)non_player_2->current_reputation * (double)non_player_2->current_reputation)) * 1e-09;
        } else {
            number_19 = ((world_fraction * 4.0 + 1.0) * 1000.0) * 0.0001;
        }
        wage = ((double)value_11 * number_19) * 0.25;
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
            if ((job == 13 || job == 15) && *(s8 *)&person->year_of_birth > 35) {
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
            value_8 = current_reputation;
            if (home_reputation > current_reputation) {
                value_8 = home_reputation;
            }
            world_reputation = player->world_reputation;
            if (world_reputation > value_8) {
                value_8 = world_reputation;
            }
            if (extra == 1) {
                if (value_8 < 0x1c52) {
                    value_8 = 0x1c52;
                }
            } else if (extra == 2 && value_8 < 0x1a5e) {
                value_8 = 0x1a5e;
            }
            value_6 = (world_reputation + home_reputation + current_reputation + value_8 * 4 + player->potential_ability * 50 + player->current_ability * 50) / 9 + (s32)(world_fraction * 8.0 - 4.0);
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
                        if (value_6 < 1500) {
                            value_6 = 1500;
                            goto go_on_19;
                        }
                        value_6 = (s32)((double)value_6 * 1.05);
                    }
                }
            }
            go_on_18:;
            if (value_6 <= 1) {
                value_6 = 1;
            }
            go_on_19:;
            wage = ((double)(value_6 * value_6) * number_11) * 1e-08;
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
                            value_10 = club_stars * 3250;
                            number_17 = (double)value_10;
                            if (wage > number_17) {
                                number_15 = (wage - number_17) * 0.1 + (double)value_10;
                                wage = number_15;
                            }
                        } else {
                            value_9 = club_stars * 0x1388;
                            if (!((double)value_9 >= wage)) {
                                number_16 = (double)value_9;
                                if (!(wage <= number_16)) {
                                    number_15 = (wage - number_16) * 0.1 + (double)value_9;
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
                if (here::fn_00547770((s32)club, (u32)&game_date) != 0) {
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
        wage = (double)(s32)((s64)here::fn_00946a04() * 4 / 0x8000) * 550.0;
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
            value_40 = (s8)flags - 1;
            switch ((s32)value_40) {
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
                switch ((s32)value_40) {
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
            value_4 = club->reputation / 50;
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
                        year_of_birth = *(s8 *)&person->year_of_birth;
                        if (year_of_birth <= 31) {
                            if (year_of_birth < 24) {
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
                    value_38 = value_4;
                    if (value_38 > league_standard_23 * 10) {
                        league_standard_22 = 1;
                        if (league_standard_8 >= 1) {
                            league_standard_22 = league_standard_23;
                        }
                        number_32 = (((double)value_38 / (double)league_standard_22) * 0.1) * 0.25;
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
                    value_35 = value_4;
                    if (value_35 > league_standard_21 * 10) {
                        league_standard_20 = 1;
                        if (league_standard_7 >= 1) {
                            league_standard_20 = league_standard_21;
                        }
                        number_31 = (((double)value_35 / (double)league_standard_20) * 0.1) * 0.35;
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
                        value_32 = value_4;
                        if (value_32 > league_standard_19 * 10) {
                            league_standard_18 = 1;
                            if (league_standard_6 >= 1) {
                                league_standard_18 = league_standard_19;
                            }
                            number_30 = (((double)value_32 / (double)league_standard_18) * 0.1) * 0.25;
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
                                value_26 = value_4;
                                if (value_26 > league_standard_15 * 10) {
                                    league_standard_14 = 1;
                                    if (league_standard_4 >= 1) {
                                        league_standard_14 = league_standard_15;
                                    }
                                    number_28 = (((double)value_26 / (double)league_standard_14) * 0.1) * 0.45;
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
                                    value_29 = value_4;
                                    if (value_29 > league_standard_17 * 10) {
                                        league_standard_16 = 1;
                                        if (league_standard_5 >= 1) {
                                            league_standard_16 = league_standard_17;
                                        }
                                        number_29 = (((double)value_29 / (double)league_standard_16) * 0.1) * 0.45;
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
                                value_23 = value_4;
                                if (value_23 > league_standard_13 * 10) {
                                    league_standard_12 = 1;
                                    if (league_standard_3 >= 1) {
                                        league_standard_12 = league_standard_13;
                                    }
                                    number_27 = (((double)value_23 / (double)league_standard_12) * 0.1) * 0.5;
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
                            value_20 = value_4;
                            if (value_20 > league_standard_10 * 10) {
                                league_standard_9 = 1;
                                if (league_standard_2 >= 1) {
                                    league_standard_9 = league_standard_10;
                                }
                                number_26 = (((double)value_20 / (double)league_standard_9) * 0.1) * 0.5;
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
                    value_3 = value_4;
                    if (value_3 > league_standard_11 * 10) {
                        value = 1;
                        if (league_standard >= 1) {
                            value = league_standard_11;
                        }
                        number_2 = (((double)value_3 / (double)value) * 0.1) * 0.75;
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
                    if (person->ambition > 10 && person->loyalty < 6 && player->current_reputation > 0x1a5e && (player->attacker == 20 || player->attacking_midfielder == 20 || player->midfielder == 20) && *(s8 *)&person->year_of_birth > 20) {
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
    s32 fn_00547770(s32, s32);
    s32 fn_00946a04() throw();
}

double T::calculate_demanded_wage(Person *person, Club *club, s32 ignore_budget, s32 flags, s8 job, s8 extra)
{
    float wage;
    double raised;
    double number;
    double number_2;
    s32 value;
    s32 league_standard_9;
    s8 league_standard;
    Nation *nation;
    s32 value_3;
    s16 value_4;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    s32 club_reputation;
    double number_7;
    s16 club_reputation_2;
    float number_8;
    double number_9;
    s32 value_7;
    s32 club_stars;
    s32 value_8;
    NonPlayer *non_player;
    Player *player;
    double number_10;
    double number_11;
    float number_12;
    double number_13;
    double number_14;
    u32 value_9;
    float world_fraction;
    s16 value_10;
    s16 world_reputation;
    s16 home_reputation;
    s16 current_reputation;
    double number_15;
    double world_reputation_4;
    s32 value_11;
    double number_17;
    s32 value_12;
    double number_18;
    double number_19;
    double number_20;
    double days_since;
    double number_21;
    NonPlayer *non_player_2;
    s32 value_13;
    s32 national_job_nation_2;
    Club *current_club;
    double number_22;
    NonPlayer *non_player_3;
    s32 value_15;
    s32 national_job_nation_3;
    double number_23;
    NonPlayer *non_player_4;
    s32 value_17;
    s32 national_job_nation_4;
    double number_24;
    NonPlayer *non_player_5;
    s32 value_19;
    s32 national_job_nation_5;
    double number_25;
    NonPlayer *non_player_6;
    s32 value_21;
    s32 national_job_nation_6;
    double number_26;
    NonPlayer *non_player_7;
    s32 value_23;
    s32 national_job_nation_7;
    double number_27;
    double number_28;
    s32 league_standard_10;
    s32 league_standard_11;
    s8 league_standard_2;
    s32 value_27;
    double number_29;
    s32 league_standard_12;
    s32 league_standard_13;
    s8 league_standard_3;
    s32 value_30;
    double number_30;
    s32 league_standard_14;
    s32 league_standard_15;
    s8 league_standard_4;
    s32 value_33;
    double number_31;
    s32 league_standard_16;
    s32 league_standard_17;
    s8 league_standard_5;
    s32 value_36;
    double number_32;
    s32 league_standard_18;
    s32 league_standard_19;
    s8 league_standard_6;
    s32 value_39;
    double number_33;
    s32 league_standard_20;
    s32 league_standard_21;
    s8 league_standard_7;
    s32 value_42;
    double number_34;
    s32 league_standard_22;
    s32 league_standard_23;
    s8 league_standard_8;
    s32 value_45;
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
    s8 value_48;
    s32 value_49;
    Player *player_2;
    s8 value_50;
    Nation *nation_2;
    Competition *competition;
    Club *club_2;
    u32 value_51;
    PersonContract *contract_2;
    s32 value_52;
    s32 nation_id_2;
    Nation *nation_3;
    s16 value_54;
    s8 state_of_development;
    Nation *nation_4;
    Nation *nation_5;
    s8 actual_region;
    Nation *nation_6;
    Nation *nation_7;
    s16 current_reputation_2;
    s8 value_55;
    s16 world_reputation_3;
    s8 value_56;
    Nation *nation_8;
    Club *club_3;
    double number_38;
    double number_39;
    s16 value_57;
    double current_reputation_4;
    s16 current_reputation_3;
    u32 value_58;
    s8 role;
    current_club = club_unless_5(person);
    value_52 = person->id;
    age = *(s8 *)&person->year_of_birth;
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
            value_8 = player->world_reputation / 500;
        } else {
            non_player = person->non_player;
            if (non_player != 0) {
                value_8 = non_player->world_reputation / 500;
            } else {
                goto go_on;
            }
        }
        if (value_8 < 1) {
            value_8 = 1;
        }
        club_stars = (s8)value_8;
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
    value_58 = role - 5;
    switch ((s32)value_58) {
    case 0:
        if (current_club != 0) {
            value_23 = current_club->reputation / 500 + 1;
            if (value_23 > club_stars) {
                goto go_on_6;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_7 = (s32)person->national_job_nation;
            if (national_job_nation_7 != 0 && person->national_job != 11) {
                value_23 = *(s16 *)(national_job_nation_7 + 128) / 500 + 1;
                if (!(value_23 <= club_stars)) {
                    go_on_6:;
                    club_stars = value_23;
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
            value_21 = current_club->reputation / 500 + 1;
            if (value_21 > club_stars) {
                goto go_on_8;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_6 = (s32)person->national_job_nation;
            if (national_job_nation_6 != 0) {
                value_21 = *(s16 *)(national_job_nation_6 + 128) / 500 + 1;
                if (!(value_21 <= club_stars || person->national_job == 11)) {
                    go_on_8:;
                    club_stars = value_21;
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
            value_19 = current_club->reputation / 500 + 1;
            if (value_19 > club_stars) {
                goto go_on_10;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_5 = (s32)person->national_job_nation;
            if (national_job_nation_5 != 0) {
                value_19 = *(s16 *)(national_job_nation_5 + 128) / 500 + 1;
                if (!(value_19 <= club_stars || person->national_job == 11)) {
                    go_on_10:;
                    club_stars = value_19;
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
            value_17 = current_club->reputation / 500 + 1;
            if (value_17 > club_stars) {
                goto go_on_12;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_4 = (s32)person->national_job_nation;
            if (national_job_nation_4 != 0) {
                value_17 = *(s16 *)(national_job_nation_4 + 128) / 500 + 1;
                if (!(value_17 <= club_stars || person->national_job == 11)) {
                    go_on_12:;
                    club_stars = value_17;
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
            value_15 = current_club->reputation / 500 + 1;
            if (value_15 > club_stars) {
                goto go_on_14;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_3 = (s32)person->national_job_nation;
            if (national_job_nation_3 != 0) {
                value_15 = *(s16 *)(national_job_nation_3 + 128) / 500 + 1;
                if (!(value_15 <= club_stars || person->national_job == 11)) {
                    go_on_14:;
                    club_stars = value_15;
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
            value_13 = current_club->reputation / 500 + 1;
            if (value_13 > club_stars) {
                goto go_on_16;
            }
        }
        if (person->non_player != 0) {
            national_job_nation_2 = (s32)person->national_job_nation;
            if (national_job_nation_2 != 0) {
                value_13 = *(s16 *)(national_job_nation_2 + 128) / 500 + 1;
                if (!(value_13 <= club_stars || person->national_job == 11)) {
                    go_on_16:;
                    club_stars = value_13;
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
                value_57 = club->reputation;
                current_reputation_3 = player->current_reputation;
                if (current_reputation_3 > value_57 && age >= 24 && age < 34) {
                    flags_2 = 1;
                } else {
                    current_reputation_4 = (double)current_reputation_3;
                    number_39 = (double)value_57;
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
                    if (player->current_reputation > 0x1a5e && *(s8 *)&person->year_of_birth < 31) {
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
                        if (player->world_reputation > 0x1c52 && person->loyalty < 3 && *(s8 *)&person->year_of_birth < 34) {
                            number_14 = 37500.0;
                        } else {
                            number_14 = 22000.0;
                        }
                    } else if ((player->sweeper >= 15 || player->defender >= 15) && player->current_reputation > 0x1d4c && person->loyalty < 6 && *(s8 *)&person->year_of_birth < 33) {
                        number_14 = 50000.0;
                    } else {
                        number_14 = 27500.0;
                    }
                } else if (player->current_reputation > 0x1c52 && *(s8 *)&person->year_of_birth < 31) {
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
            value_56 = 1;
            if (club != 0) {
                nation_8 = club->nation;
                value_56 = 1;
                if (nation_8 != 0) {
                    if (club->reputation >= 0x1676) {
                        value_56 = 1;
                        if (nation_8->league_standard >= 12) {
                            goto go_on_19;
                        }
                    }
                    club_3 = person->club;
                    if ((s32)club_3 != (s32)club) {
                        value_56 = 1;
                        if (club_3 != 0) {
                            value_56 = 1;
                            if (club_3->nation == nation_8) {
                                value_56 = 0;
                            }
                        }
                    } else {
                        value_56 = 0;
                    }
                }
            }
            go_on_19:;
            if (age > 18 && age < 32 && value_56 != 0) {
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
                        value_55 = person->loyalty;
                        if (value_55 == 1) {
                            number_12 = number_12 * 1.15;
                        } else if (value_55 < 6) {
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
            value_10 = current_reputation;
            if (home_reputation > current_reputation) {
                value_10 = home_reputation;
            }
            world_reputation = player->world_reputation;
            if (world_reputation > value_10) {
                value_10 = world_reputation;
            }
            if (world_reputation < 1750 && value_10 > 3250) {
                value_10 = 3250 - (s32)(((double)value_10 - 3250.0) * -0.2);
            }
            if (extra == 1) {
                if (value_10 < 0x1c52) {
                    value_10 = 0x1c52;
                }
            } else if (extra == 2) {
                if (value_10 < 0x1a5e) {
                    value_10 = 0x1a5e;
                }
            } else if (extra == 0x14244 && value_10 < 0x1964) {
                value_10 = 0x1964;
            }
            if ((number_12 == 75000.0 || number_12 == 92500.0 || number_12 == 105000.0) && value_10 < 0x1c52) {
                value_10 = 0x1c52;
            }
            value_9 = (current_reputation + home_reputation + world_reputation + value_10 * 4 + player->potential_ability * 50 + player->current_ability * 50) / 9 + (s32)(world_fraction * 8.0 - 4.0);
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
                        if (value_9 < 1500) {
                            value_9 = 1500;
                            goto go_on_24;
                        }
                        value_9 = (s32)((double)value_9 * 1.05);
                    }
                }
            }
            go_on_23:;
            if (value_9 <= 1) {
                value_9 = 1;
            }
            go_on_24:;
            wage = ((double)(value_9 * value_9) * number_12) * 1e-08;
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
                value_54 = club->reputation;
                if (value_54 != 0) {
                    world_reputation_4 = (double)world_reputation;
                    if (value_54 < 2500) {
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
                            value_12 = club_stars * 0x1482;
                            number_18 = (double)value_12;
                            if (wage > number_18) {
                                number_9 = (wage - number_18) * 0.1 + (double)value_12;
                                wage = number_9;
                            }
                            goto go_on_28;
                        }
                        value_11 = club_stars * 0x1d4c;
                        if ((double)value_11 < wage) {
                            number_17 = (double)value_11;
                            if (wage > number_17) {
                                number_9 = (wage - number_17) * 0.1 + (double)value_11;
                                wage = number_9;
                            }
                        }
                        goto go_on_28;
                    }
                }
                value_7 = club_stars * 3250;
                number_10 = (double)value_7;
                if (wage > number_10) {
                    number_9 = (wage - number_10) * 0.1 + (double)value_7;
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
                if (here::fn_00547770((s32)club, (u32)&game_date) != 0) {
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
        print_to_text(text_buffer, calculate_wage_text_1, (s32)person->first_name, (s32)person->second_name, value_52);
        wage = (double)(s32)((s64)here::fn_00946a04() * 4 / 0x8000) * 550.0;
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
            value_51 = (s8)flags - 1;
            switch ((s32)value_51) {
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
                switch ((s32)value_51) {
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
            value_4 = club->reputation / 50;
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
                        value_50 = *(s8 *)&person->year_of_birth;
                        if (value_50 <= 31) {
                            if (value_50 < 24) {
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
                        value_45 = value_4;
                        if (value_45 > league_standard_23 * 10) {
                            league_standard_22 = 1;
                            if (league_standard_8 >= 1) {
                                league_standard_22 = league_standard_23;
                            }
                            number_34 = (((double)value_45 / (double)league_standard_22) * 0.1) * 0.25;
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
                        value_42 = value_4;
                        value_49 = league_standard_21 * 10;
                        if (value_42 > value_49) {
                            league_standard_20 = 1;
                            if (league_standard_7 >= 1) {
                                league_standard_20 = league_standard_21;
                            }
                            number_33 = (((double)value_42 / (double)league_standard_20) * 0.1) * 0.25;
                            if (number_33 > 1.0) {
                                number_33 = 1.0;
                            }
                        }
                        wage = wage * number_33;
                        if (value_42 > value_49) {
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
                            value_48 = *(s8 *)&person->year_of_birth;
                            if ((value_48 < 20 || value_48 > 32) && world_reputation_2 < 2750) {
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
                            value_39 = value_4;
                            if (value_39 > league_standard_19 * 10) {
                                league_standard_18 = 1;
                                if (league_standard_6 >= 1) {
                                    league_standard_18 = league_standard_19;
                                }
                                number_32 = (((double)value_39 / (double)league_standard_18) * 0.1) * 0.25;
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
                                    value_33 = value_4;
                                    if (value_33 > league_standard_15 * 10) {
                                        league_standard_14 = 1;
                                        if (league_standard_4 >= 1) {
                                            league_standard_14 = league_standard_15;
                                        }
                                        number_30 = (((double)value_33 / (double)league_standard_14) * 0.1) * 0.45;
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
                                        value_36 = value_4;
                                        if (value_36 > league_standard_17 * 10) {
                                            league_standard_16 = 1;
                                            if (league_standard_5 >= 1) {
                                                league_standard_16 = league_standard_17;
                                            }
                                            number_31 = (((double)value_36 / (double)league_standard_16) * 0.1) * 0.45;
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
                                    value_30 = value_4;
                                    if (value_30 > league_standard_13 * 10) {
                                        league_standard_12 = 1;
                                        if (league_standard_3 >= 1) {
                                            league_standard_12 = league_standard_13;
                                        }
                                        number_29 = (((double)value_30 / (double)league_standard_12) * 0.1) * 0.5;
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
                                value_27 = value_4;
                                if (value_27 > league_standard_11 * 10) {
                                    league_standard_10 = 1;
                                    if (league_standard_2 >= 1) {
                                        league_standard_10 = league_standard_11;
                                    }
                                    number_28 = (((double)value_27 / (double)league_standard_10) * 0.1) * 0.5;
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
                        value_3 = value_4;
                        if (value_3 > league_standard_9 * 10) {
                            value = 1;
                            if (league_standard >= 1) {
                                value = league_standard_9;
                            }
                            number_2 = (((double)value_3 / (double)value) * 0.1) * 0.75;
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
                    if (person->ambition > 10 && person->loyalty < 6 && player->current_reputation > 0x1a5e && (player->attacker == 20 || player->attacking_midfielder == 20 || player->midfielder == 20) && *(s8 *)&person->year_of_birth > 20) {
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
    Club *value_39;
    Competition *value_41;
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
        s32 value_44 = terms->field_8;
        offered_person = terms->person_id;
        *(s32 *)((u8 *)&offered_terms + 4) = (s32)terms->club_index;
        s32 value_42 = terms->field_10;
        *(s32 *)((u8 *)&offered_terms + 8) = value_44;
        value_41 = terms->field_14;
        *(s32 *)&offered_terms = (s32)offered_person;
        s32 wage_2 = terms->wage;
        *(s32 *)((u8 *)&offered_terms + 16) = value_42;
        value_39 = (Club *)*(s32 *)((s32)terms + 28);
        *(s32 *)((u8 *)&offered_terms + 20) = (s32)value_41;
        s8 value_38 = terms->field_20;
        *(s32 *)((u8 *)&offered_terms + 12) = wage_2;
        s32 value_37 = terms->field_18;
        *(s32 *)((u8 *)&offered_terms + 28) = (s32)value_39;
        *(s8 *)((u8 *)&offered_terms + 32) = value_38;
        *(s32 *)((u8 *)&offered_terms + 24) = value_37;
        *(s32 *)((u8 *)&offered_terms + 33) = (s32)terms->field_21;
        ((ClubRecords2 *)((u8 *)&offered_terms + 37))->copy_date((Date *)&terms->start_date);
        ((ClubRecords2 *)((u8 *)&offered_terms + 45))->copy_date((Date *)&terms->expiry_date);
        s8 contract_type_2 = terms->contract_type;
        ((SBits0_6 *)((u8 *)&offered_terms + 53))->field = contract_type_2;
        ((SBits6_1 *)((u8 *)&offered_terms + 53))->field = (u8)contract_type_2 >> 6;
        *(s8 *)((u8 *)&offered_terms + 58) = terms->field_3a;
        s8 value_32 = terms->field_3e;
        ((Bits7_1 *)((u8 *)&offered_terms + 53))->field = (u8)contract_type_2 >> 7;
        s32 value_35 = terms->field_36;
        s16 value_34 = terms->field_3b;
        *(s32 *)((u8 *)&offered_terms + 54) = value_35;
        s8 happiness_2 = terms->happiness;
        *(s16 *)((u8 *)&offered_terms + 59) = value_34;
        s8 value_31 = terms->field_3f;
        *(s8 *)((u8 *)&offered_terms + 61) = happiness_2;
        s32 concerns_2 = terms->concerns;
        *(s8 *)((u8 *)&offered_terms + 62) = value_32;
        s8 mood_2 = terms->mood;
        *(s8 *)((u8 *)&offered_terms + 63) = value_31;
        s32 value_28 = terms->field_45;
        *(s32 *)((u8 *)&offered_terms + 64) = concerns_2;
        s8 value_27 = terms->field_49;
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
        s8 age = *(s8 *)&person->year_of_birth;
        position_player = person->player;
        double weekly_value = (double)this->wage;
        s32 peak_age = 255;
        if (position_player != 0) {
            weekly_value = (float)weekly_value;
            s8 position_flags = get_player_position_mask(position_player);
            if ((s8)(position_flags & 1) != 0) {
                s32 keeper_bonus_field = this->field_18;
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
                s32 defender_first_bonus_address = (s32)&this->field_10;
                s32 defender_first_bonus = *(s32 *)defender_first_bonus_address;
                if (*(s32 *)defender_first_bonus_address > -1) {
                    weekly_value += (double)defender_first_bonus * 0.3;
                }
                s32 defender_second_bonus_address = (s32)&this->field_14;
                s32 defender_second_bonus = *(s32 *)defender_second_bonus_address;
                if (*(s32 *)defender_second_bonus_address > -1) {
                    weekly_value += (double)defender_second_bonus * 0.2;
                }
                peak_age = 31;
            }
            if ((s8)(position_flags & 56) != 0) {
                s32 midfielder_first_bonus_address = (s32)&this->field_10;
                s32 midfielder_first_bonus = *(s32 *)midfielder_first_bonus_address;
                if (*(s32 *)midfielder_first_bonus_address > -1) {
                    weekly_value += (double)midfielder_first_bonus * 0.4;
                }
                s32 midfielder_second_bonus_address = (s32)&this->field_14;
                s32 midfielder_second_bonus = *(s32 *)midfielder_second_bonus_address;
                if (*(s32 *)midfielder_second_bonus_address > -1) {
                    weekly_value += (double)midfielder_second_bonus * 0.7;
                }
                peak_age = 29;
            }
            if ((s8)(position_flags & 64) != 0) {
                s32 attacker_first_bonus_address = (s32)&this->field_10;
                s32 attacker_first_bonus = *(s32 *)attacker_first_bonus_address;
                if (*(s32 *)attacker_first_bonus_address > -1) {
                    weekly_value += (double)attacker_first_bonus * 0.8;
                }
                s32 attacker_second_bonus_address = (s32)&this->field_14;
                s32 attacker_second_bonus = *(s32 *)attacker_second_bonus_address;
                if (*(s32 *)attacker_second_bonus_address > -1) {
                    weekly_value += (double)attacker_second_bonus * 0.5;
                }
                peak_age = 28;
            }
        }
        s32 value_3 = this->field_8;
        s32 value_22 = this->field_8;
        player = person->player;
        reputation_player = player;
        double valuation = weekly_value + (double)value_3 / ((double)days_left * 0.2222222238779068);
        if (player != 0) {
            s16 world_reputation = player->world_reputation;
            if (world_reputation > 4000) {
                single_valuation = valuation;
                if ((double)value_22 < pow((double)world_reputation, 2.0) * 0.01) {
                    valuation = (double)single_valuation * 0.5;
                } else {
                    valuation = single_valuation;
                }
            }
        }
        clause_flag = &this->field_1c;
        u32 clause_index = 0;
        s32 clauses_left = 5;
        while (clauses_left != 0) {
            if (*clause_flag > 0) {
                switch ((s32)clause_index) {
                case 0:
                    if (terms->minimum_fee_release_clause > 0) {
                        minimum_clause_offered_fee = terms->field_21;
                        if ((s32)minimum_clause_offered_fee < 0xf4240) {
                            minimum_clause_current_fee = this->field_21;
                            if ((s32)minimum_clause_current_fee < 0xf4240) {
                                if ((s32)minimum_clause_offered_fee < (s32)minimum_clause_current_fee) {
                                    valuation = valuation * 1.7000000476837158;
                                } else {
                                    valuation = valuation * 1.75;
                                }
                                break;
                            }
                        }
                        middle_band_current_fee = this->field_21;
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
                            if ((s32)this->field_21 < 0xf4240 && (s32)terms->field_21 < 0xf4240) {
                                valuation = valuation * 1.100000023841858;
                                break;
                            }
                        } else {
                            current_release_fee = this->field_21;
                            if (age < 24) {
                                if ((s32)current_release_fee < 0xf4240) {
                                    young_offered_fee = terms->field_21;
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
                                    offered_release_fee = terms->field_21;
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
                            if ((s32)current_release_fee < 0xf4240 && (s32)terms->field_21 < 0xf4240) {
                                if ((s32)terms->field_21 >= (s32)current_release_fee) {
                                    valuation = valuation * 1.75;
                                } else {
                                    valuation = valuation * 1.7000000476837158;
                                }
                                break;
                            }
                            if ((s32)current_release_fee < 0x4c4b40) {
                                offered_release_fee = terms->field_21;
                                if ((s32)offered_release_fee < 0x4c4b40) {
                                    if ((s32)offered_release_fee >= (s32)current_release_fee) {
                                        valuation = valuation * 1.5;
                                    } else {
                                        valuation = valuation * 1.4500000476837158;
                                    }
                                    break;
                                }
                            }
                            if ((s32)terms->field_21 >= (s32)current_release_fee) {
                                valuation = valuation * 1.2000000476837158;
                            } else {
                                valuation = valuation * 1.149999976158142;
                            }
                            break;
                        }
                    } else {
                        unflagged_current_fee = this->field_21;
                        if ((s32)unflagged_current_fee < 0xf4240 && (s32)terms->field_21 < 0xf4240) {
                            valuation = valuation * 1.2000000476837158;
                            break;
                        }
                        if ((s32)unflagged_current_fee >= 0x4c4b40 || (s32)terms->field_21 >= 0x4c4b40) {
                            valuation = valuation * 1.0099999904632568;
                            break;
                        }
                    }
                    valuation = valuation * 1.0499999523162842;
                    break;
                case 2:
                    if ((s32)this->field_21 < 0x4c4b40 && (s32)terms->field_21 < 0x4c4b40) {
                        valuation = valuation * 1.7999999523162842;
                        break;
                    }
                    valuation = valuation * 1.2000000476837158;
                    break;
                case 3:
                    if (terms->field_1f > 0) {
                        current_release_fee = this->field_21;
                        if ((s32)current_release_fee < 0xf4240 && (s32)terms->field_21 < 0xf4240) {
                            if ((s32)terms->field_21 >= (s32)current_release_fee) {
                                valuation = valuation * 1.75;
                            } else {
                                valuation = valuation * 1.7000000476837158;
                            }
                            break;
                        }
                        if ((s32)current_release_fee < 0x4c4b40) {
                            offered_release_fee = terms->field_21;
                            if ((s32)offered_release_fee < 0x4c4b40) {
                                if ((s32)offered_release_fee >= (s32)current_release_fee) {
                                    valuation = valuation * 1.5;
                                } else {
                                    valuation = valuation * 1.4500000476837158;
                                }
                                break;
                            }
                        }
                        if ((s32)terms->field_21 >= (s32)current_release_fee) {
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
            if (terms->field_1f <= 0 && terms->field_1c <= 0) {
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
struct T {
    u8 get_language_level(u32, u32, u8, u32);  // fn_007c6830
};

void StaffContracts::reset_morale(Person *player, Club *club)
{
    StaffContracts *self = this;
    Nation *nested;
    Person *index = self->person_id;
    self->mood = 0;
    self->flags = 0;
    self->field_45 = 0;
    clear_person_links(&persons[(u32)index]);
    self->concerns = 0;
    self->flags = 4;
    self->field_3f = 0;
    self->field_3e = 0;
    if (club == 0) {
        return;
    }
    nested = club->nation;
    if (nested != 0) {
        s8 result = (s8)((T *)player_stats)->get_language_level((u32)player, (u32)club, (u8)nested->first_language, 0);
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
            s32 complaints = this->field_45;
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
extern "C" u8 found_contract[];  // g_00ae1080
extern "C" u8 clubs[];  // g_00ae23b4
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 contract_manager_2[];  // g_00ae1050
extern "C" u8 persons[];  // g_00ae23bc
extern "C" u8 all_transfers[];  // g_00de1f54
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
    s32 club = (*(s32 *)found_contract = ((Entries *)*(s32 *)contract_manager_2)->fn_004cf5a0(*(s32 *)persons + (s32)self->person_id * 110)) != 0 && (*(u8 *)(*(s32 *)found_contract + 0x35) & 0x3f) != 5 ? *(s32 *)clubs + (s32)((PersonContract *)(*(s32 *)found_contract))->club_id * 581 : 0;
    Person *person = (Person *)(*(s32 *)persons + (s32)self->person_id * 110);
    if (club != 0 && (s32)person->player != 0 && (s32)self->club_index == *(s32 *)club && (s8)(self->flags & 8) != 0 && self->field_49 == 0) {
        s32 unsettled = ((T *)(s32)self)->wants_to_leave();
        if (unsettled == 0 && (s8)(self->squad_status & 240) != 112 && ((T *)*(s32 *)all_transfers)->is_person_on_loan((s32)person, unsettled) == 0) {
            ((T *)*(s32 *)contract_manager_2)->post_contract_status_news((s32)self, date);
            self->flags = self->flags & 247;
            self->mood = person->professionalism + person->loyalty + 5;
            if (*(u8 *)((s32)self + 62) > 0) {
                self->field_3e = 0;
            }
            if (self->happiness < 15) {
                self->happiness = 15;
            }
            s32 complaints = self->field_45;
            if ((s8)(complaints & 16) != 0) {
                self->field_45 = complaints & 0xffffffefu;
                ((T *)(s32)self)->check_transfer_request(complaints);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 16);
            }
            s32 complaints_2 = self->field_45;
            if ((s8)(complaints_2 & 1) != 0) {
                self->field_45 = complaints_2 & 0xfffffffeu;
                ((T *)(s32)self)->check_transfer_request(complaints_2);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 1);
            }
            s32 date_2 = self->field_45;
            if ((s8)(date_2 & 4) != 0) {
                self->field_45 = date_2 & 0xfffffffbu;
                ((T *)(s32)self)->check_transfer_request(date_2);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 4);
            }
            s32 date_3 = self->field_45;
            if ((s8)(date_3 & 8) != 0) {
                self->field_45 = date_3 & 0xfffffff7u;
                ((T *)(s32)self)->check_transfer_request(date_3);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 8);
            }
            s32 date_4 = self->field_45;
            if ((date_4 & 256) != 0) {
                self->field_45 = date_4 & 0xfffffeffu;
                ((T *)(s32)self)->check_transfer_request(date_4);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 256);
            }
            s32 date_5 = self->field_45;
            if ((s8)(date_5 & 128) != 0) {
                self->field_45 = date_5 & 0xffffff7fu;
                ((T *)(s32)self)->check_transfer_request(date_5);
                remove_person_link(*(s32 *)persons + (s32)self->person_id * 110, 128);
            }
            s32 date_6 = self->field_45;
            if ((date_6 & 0x10000) != 0) {
                self->field_45 = date_6 & 0xfffeffffu;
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
        if (morale != 0 && (morale & 0x10000) == 0 && this->field_49 == 0 && wants_to_leave() != 0 && all_transfers->get_agreed_future_move(&persons[(s32)this->person_id], 0) == 0 && (s8)(this->flags & 9) == 0 && all_transfers->is_player_listed(&persons[(s32)this->person_id]) == 0) {
            person = &persons[(s32)this->person_id];
            if (*(s8 *)&person->year_of_birth > 20 || person->player->current_reputation > 0x109a) {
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
    s32 fn_00549cf0(s32, s32, s32);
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
    this->field_45 = this->field_45 | complaint;
    manager_2 = club->manager;
    if (manager_2 == 0 || (s32)this->person_id != manager_2->id) {
        assistant = club->assistant_manager;
        if ((assistant == 0 || (s32)this->person_id != assistant->id) && (this->mood & 0x10000) == 0 && this->field_49 == 0 && wants_to_leave() != 0 && all_transfers->get_agreed_future_move(&persons[(s32)this->person_id], 0) == 0 && (s8)(this->flags & 9) == 0 && all_transfers->is_player_listed(&persons[(s32)this->person_id]) == 0) {
            person_2 = persons;
            person = &person_2[(s32)this->person_id];
            if (*(s8 *)&person->year_of_birth > 20 || person->player->current_reputation > 0x109a) {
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
            return (Person *)here::fn_00549cf0((s32)&persons[(s32)this->person_id], (s32)report, complaint);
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
        return *(s8 *)&person->year_of_birth > 31;
    default:
        return 0;
    }
    return 1;
    return 0;
}

// fn_00867b50 exact
struct T {
    u32 fn_00867b50();
};

u32 T::fn_00867b50()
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

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 game_settings[];  // g_00ae3138
void fn_00800000();  // send_signal_packet
struct T {
    void step_amount_up(u32);  // fn_0043f4e0
    void round_wage_to_currency();  // fn_00867b70
};

void T::round_wage_to_currency()
{
    u32 self = (u32)this;
    u32 result;
    Money o_value(0);
    if (*(u32 *)(*(u32 *)game_settings + 4u) & (u32)fn_00800000) {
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

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 game_settings[];  // g_00ae3138
void fn_00800000();  // send_signal_packet
struct T {
    void step_amount_down(u32);  // fn_0043f580
    void round_wage_to_currency_2();  // fn_00867c50
};

void T::round_wage_to_currency_2()
{
    u32 self = (u32)this;
    u32 result;
    Money o_value(0);
    if (*(u32 *)(*(u32 *)game_settings + 4u) & (u32)fn_00800000) {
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
    s32 fn_00456740(s32, s32);
    s32 fn_004a7f20(s32, s32);
};

u8 StaffContracts::get_expiry_urgency()
{
    if (((Bits0_6 *)&this->contract_type)->field == 1) {
        return 14;
    }
    s32 end_date = (s32)&this->expiry_date;
    if (((T *)end_date)->fn_00456740(*(s32 *)&game_date, (s32)game_date_second_word) == 0) {
        return 14;
    }
    if (((Bits0_6 *)&this->contract_type)->field != 2) {
        return 0;
    }
    if (((T *)end_date)->fn_00456740(*(s32 *)&date_six_months_ahead, (s32)g_00ae1094) != 0) {
        return 0;
    }
    if (((T *)end_date)->fn_00456740(*(s32 *)&date_three_months_ahead, (s32)g_00ae1014) != 0) {
        if (((T *)end_date)->fn_00456740(*(s32 *)&date_four_months_ahead, (s32)g_00ae1064) != 0) {
            if (((T *)end_date)->fn_00456740(*(s32 *)&date_five_months_ahead, (s32)g_00ae1044) != 0) {
                if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_six_months_ahead, (s32)g_00ae1094) != 0) {
                    return 1;
                }
                return 2;
            }
            if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_five_months_ahead, (s32)g_00ae1044) != 0) {
                return 3;
            }
            return 4;
        }
        if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_four_months_ahead, (s32)g_00ae1064) != 0) {
            return 5;
        }
        return 6;
    }
    if (((T *)end_date)->fn_00456740(*(s32 *)&date_month_ahead, (s32)g_00ae1034) != 0) {
        if (((T *)end_date)->fn_00456740(*(s32 *)&date_two_months_ahead, (s32)g_00ae105c) != 0) {
            if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_three_months_ahead, (s32)g_00ae1014) != 0) {
                return 7;
            }
            return 8;
        }
        if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_two_months_ahead, (s32)g_00ae105c) != 0) {
            return 9;
        }
        return 10;
    }
    if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_month_ahead, (s32)g_00ae1034) != 0) {
        return 11;
    }
    if (((T *)end_date)->fn_004a7f20(*(s32 *)&date_week_ahead, (s32)g_00ae104c) == 0) {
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
    if (this->field_1c != 0 && this->field_1f != 0) {
        if (this->field_1c == 2) {
            format_text(out, release_clauses_text_2, empty_text);
            return 2;
        }
        if (this->field_1f == 2) {
            format_text(out, release_clauses_text_3, empty_text);
            return 2;
        }
        format_text(out, release_clauses_text_4, empty_text);
        return 1;
    }
    if (this->field_1c != 0) {
        format_text(out, release_clauses_text_2, empty_text);
        return this->field_1c;
    }
    if (this->field_1f != 0) {
        format_text(out, release_clauses_text_3, empty_text);
        return this->field_1f;
    }
    if (this->field_20 != 0) {
        format_text(out, release_clauses_text_5, empty_text);
        return this->field_20;
    }
    print_to_text(out, dash_text);
    return 0;
}
