// finance.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00596020 exact
void Finance::set_club_status(Club *club, s32 stage, s8 named_subs, s8 used_subs, s8 extra_subs)
{
    char *rules;
    rules = ((CompStats *)this->club_id)->find_club_record(club);
    if (extra_subs == 11) {
        extra_subs = 12;
    }
    rules[115] = named_subs;
    rules[116] = used_subs;
    rules[117] = extra_subs;
}

// fn_00596050 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::split_reserve_divisions()
{
    Club *club[20];
    Competition *competition;
    Competition *competition_2;
    Club *clubs_2;
    competition = &competitions[FINNISH_FIRST_DIVISION_NORTH];
    competition_2 = &competitions[FINNISH_FIRST_DIVISION_SOUTH];
    clubs_2 = clubs;
    s8 found = 0;
    found = 0;
    for (s16 index = 0; index < club_count; index = index + 1, clubs_2 = clubs_2 + 1) {
        if (found >= 20) {
            break;
        }
        if (clubs_2->division != 0 && clubs_2->division->id == FINNISH_FIRST_DIVISION) {
            club[found++] = clubs_2;
        }
    }
    here::sort_array((u32)club, found, 4, (u32)compare_clubs_by_latitude);
    for (s16 i = 0; i < found; i++) {
        if (i < 10) {
            club[i]->reserve_division = competition_2;
        } else {
            club[i]->reserve_division = competition;
        }
    }
}

// fn_00596110 exact
SLOT(41, Va4_0, void, ());

void League::link_divisions_finance(s32 value)
{
    ((Va4_0 *)((s32 *)competition_objects)[FINNISH_PREMIER_DIVISION])->call();
    ((Va4_0 *)((s32 *)competition_objects)[FINNISH_FIRST_DIVISION])->call();
    ((Va4_0 *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[FINNISH_FIRST_DIVISION] + 12))->call();
    swap_promoted_clubs((League *)((s32 *)competition_objects)[FINNISH_PREMIER_DIVISION], (League *)((s32 *)competition_objects)[FINNISH_FIRST_DIVISION], 1, 1, -1, -1);
    swap_promoted_clubs((League *)((s32 *)competition_objects)[FINNISH_PREMIER_DIVISION], (League *)*(s32 *)*(s32 *)(((s32 *)competition_objects)[FINNISH_FIRST_DIVISION] + 12), 1, 1, -1, -1);
}

// fn_005961c0 exact
Finance *Finance::get_self()
{
    return this;
}

// fn_005961d0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 starting_balance_by_reputation[];
extern "C" u8 init_club_finance_text_1[];
extern "C" u8 finance_source[];
extern "C" s32 ENGLAND;
extern "C" s32 ITALY;
extern "C" s32 SOUTH_KOREA;
extern "C" s32 SPAIN;
extern "C" s32 competition_objects;
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
s32 is_national_team(s32);  // fn_0053b900
void do_nothing_at_all();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 compare_text_prefix(s32, s32, s32);  // fn_00946fa0
struct T {
    void init_club_finance(Club *);  // fn_005961d0
    s8 get_wealth_rating();  // fn_005986b0
};

#pragma optimize("p", on)
void T::init_club_finance(Club *club)
{
    char unused[520];
    s32 self = (s32)this;


    double balance;
    double cash_amount;
    Competition *reserve_league;
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)finance_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 142);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    *(s32 *)(self + 8) = club->id;
    if (is_national_team((s32)club) != 0) {
        *(s64 *)self = 0;
        *(s32 *)(self + 16) = 0;
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 28) = 0;
        return;
    }
    if (club->professional_status == 3) {
        Competition *main_division = (Competition *)((s32)club->division);
        s32 competition_table_2 = competition_objects;
        if (main_division != 0 && competition_table_2 != 0 && *(s32 *)(competition_table_2 + main_division->id * 4) != 0
            || (reserve_league = (Competition *)((s32)club->reserve_division)) != 0 && competition_table_2 != 0 && *(s32 *)(competition_table_2 + reserve_league->id * 4) != 0) {
            club->professional_status = 2;
        }
    }
    *(s32 *)(self + 352) = 0x3dcccccd;
    s32 club_cash = club->cash;
    if (club_cash != 0 && (cash_amount = (double)club_cash) < ((double)club->reputation * (double)club->reputation) * 1.5) {
        double base_cash = cash_amount;
        s32 cash_minus_roll = random_below(club->cash / 10);
        balance = (double)(random_below(club_cash / 10) - cash_minus_roll) + base_cash;
    } else if (compare_text_prefix((s32)club + 4, (u32)init_club_finance_text_1, 6) == 0) {
        s32 default_cash = club->cash;
        double default_cash_amount = (double)default_cash;
        s32 default_minus_roll = random_below(default_cash / 10);
        balance = (double)(random_below(default_cash / 10) - default_minus_roll) + default_cash_amount;
    } else {
        s8 reputation_band = club->reputation / 500 - 1;
        if (reputation_band < 0) {
            reputation_band = 0;
        }
        Nation *club_nation = (Nation *)((s32)club->nation);
        double base_balance = *(double *)((u32)starting_balance_by_reputation + reputation_band * 8);
        if (club_nation != 0) {
            if (base_balance > 0.0) {
                double development_level = (double)club_nation->state_of_development;
                if (development_level < 1.0) {
                    development_level = 1.0;
                } else if (development_level > 3.0) {
                    development_level = 3.0;
                }
                base_balance = ((base_balance * 0.05) * ((double)(club_nation->league_standard * club_nation->league_standard) * 0.05263157894736842)) / development_level;
                double reputation_cap = (double)(s32)((double)(((Club *)(*(s32 *)&clubs + *(s32 *)(self + 8) * 581))->reputation * ((Club *)(*(s32 *)&clubs + *(s32 *)(self + 8) * 581))->reputation) * 0.5);
                if (base_balance > reputation_cap) {
                    base_balance = reputation_cap;
                }
                s32 club_status = club->professional_status;
                switch (club_status) {
                case 3:
                    base_balance = base_balance * 0.2;
                    break;
                default:
                    break;
                case 2:
                    base_balance = base_balance * 0.3333333333333333;
                    break;
                }
            }
            if (base_balance < 0.0 && random_below(2) != 0) {
                base_balance = 50000.0;
            }
        } else {
            base_balance = 0.0;
        }
        s32 random_spread = (s32)(base_balance * 0.2);
        s32 plus_roll = random_below(random_spread);
        s32 minus_roll = random_below(random_spread);
        Nation *balance_nation = (Nation *)((s32)club->nation);
        balance = (double)(plus_roll - minus_roll) + base_balance;
        if (balance_nation != 0 && balance_nation->id == SOUTH_KOREA && balance > 250000.0) {
            balance = (double)(s32)((balance - 250000.0) * 0.5 + 250000.0);
        }
    }
    *(s64 *)self = (s64)balance;
    s8 wealth_rating = ((T *)self)->get_wealth_rating();
    if (club->owns_stadium != 0 && wealth_rating != 0) {
        if (wealth_rating > 0 && wealth_rating <= 2) {
            *(s8 *)(self + 358) = 5;
        } else {
            *(s8 *)(self + 358) = 15;
        }
    } else {
        *(s8 *)(self + 358) = 10;
    }
    *(s8 *)(self + 357) = 0;
    *(s32 *)(self + 112) = 0;
    *(s32 *)(self + 116) = 0;
    *(s32 *)(self + 128) = 0;
    *(s32 *)(self + 132) = 0;
    *(s32 *)(self + 136) = 0;
    *(s32 *)(self + 140) = 0;
    *(s32 *)(self + 144) = 0;
    *(s32 *)(self + 148) = 0;
    *(s32 *)(self + 152) = 0;
    *(s32 *)(self + 156) = 0;
    *(s32 *)(self + 160) = 0;
    *(s32 *)(self + 120) = 0;
    *(s32 *)(self + 124) = 0;
    *(s32 *)(self + 164) = 0;
    *(s32 *)(self + 168) = 0;
    *(s32 *)(self + 172) = 0;
    *(s32 *)(self + 176) = 0;
    *(s32 *)(self + 180) = 0;
    *(s32 *)(self + 184) = 0;
    *(s32 *)(self + 188) = 0;
    *(s32 *)(self + 32) = 0;
    *(s32 *)(self + 36) = 0;
    *(s32 *)(self + 48) = 0;
    *(s32 *)(self + 52) = 0;
    *(s32 *)(self + 56) = 0;
    *(s32 *)(self + 60) = 0;
    *(s32 *)(self + 64) = 0;
    *(s32 *)(self + 68) = 0;
    *(s32 *)(self + 72) = 0;
    *(s32 *)(self + 76) = 0;
    *(s32 *)(self + 80) = 0;
    *(s32 *)(self + 40) = 0;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 84) = 0;
    *(s32 *)(self + 88) = 0;
    *(s32 *)(self + 92) = 0;
    *(s32 *)(self + 96) = 0;
    *(s32 *)(self + 100) = 0;
    *(s32 *)(self + 104) = 0;
    *(s32 *)(self + 108) = 0;
    *(s32 *)(self + 272) = 0;
    *(s32 *)(self + 276) = 0;
    *(s32 *)(self + 288) = 0;
    *(s32 *)(self + 292) = 0;
    *(s32 *)(self + 296) = 0;
    *(s32 *)(self + 300) = 0;
    *(s32 *)(self + 304) = 0;
    *(s32 *)(self + 308) = 0;
    *(s32 *)(self + 280) = 0;
    *(s32 *)(self + 192) = 0;
    *(s32 *)(self + 200) = 0;
    *(s32 *)(self + 312) = 0;
    *(s32 *)(self + 316) = 0;
    *(s32 *)(self + 320) = 0;
    *(s32 *)(self + 284) = 0;
    *(s32 *)(self + 324) = 0;
    *(s32 *)(self + 328) = 0;
    *(s32 *)(self + 332) = 0;
    *(s32 *)(self + 336) = 0;
    *(s32 *)(self + 340) = 0;
    *(s32 *)(self + 344) = 0;
    *(s32 *)(self + 348) = 0;
    *(s32 *)(self + 196) = 0;
    *(s32 *)(self + 208) = 0;
    *(s32 *)(self + 212) = 0;
    *(s32 *)(self + 216) = 0;
    *(s32 *)(self + 220) = 0;
    *(s32 *)(self + 224) = 0;
    *(s32 *)(self + 228) = 0;
    *(s32 *)(self + 232) = 0;
    *(s32 *)(self + 236) = 0;
    *(s32 *)(self + 240) = 0;
    *(s32 *)(self + 204) = 0;
    *(s32 *)(self + 244) = 0;
    *(s32 *)(self + 248) = 0;
    *(s32 *)(self + 252) = 0;
    *(s32 *)(self + 256) = 0;
    *(s32 *)(self + 260) = 0;
    *(s32 *)(self + 264) = 0;
    *(s32 *)(self + 268) = 0;
    *(s32 *)(self + 24) = 0;
    *(s8 *)(self + 356) = 3;
    *(s32 *)(self + 28) = 0;
    Nation *sponsor_nation = (Nation *)((s32)club->nation);
    if (sponsor_nation != 0) {
        s32 sponsor_nation_id = sponsor_nation->id;
        if (sponsor_nation_id == ENGLAND || sponsor_nation_id == ITALY || sponsor_nation_id == SPAIN) {
            s16 scaled_reputation = club->reputation;
            if (scaled_reputation > 0x128e && (wealth_rating == 2 || wealth_rating == 1)) {
                switch (wealth_rating) {
                case 2:
                    scaled_reputation = scaled_reputation * 2 - 0x128e;
                    break;
                case 1:
                    if (scaled_reputation > 0x1482) {
                        scaled_reputation = scaled_reputation * 2 - 0x1482;
                    } else {
                        scaled_reputation += 250;
                    }
                    break;
                case 0:
                    if (scaled_reputation > 0x1676) {
                        scaled_reputation = scaled_reputation * 2 - 0x1676;
                    }
                    break;
                }
                if (club->is_plc != 0) {
                    if (scaled_reputation < 0x1676) {
                        *(s32 *)(self + 20) = scaled_reputation * 6 - 0x1d4c;
                        return;
                    }
                    if (wealth_rating == 1) {
                        *(s32 *)(self + 20) = scaled_reputation * 8 - 0x2710;
                        return;
                    }
                    *(s32 *)(self + 20) = scaled_reputation * 10 - 0x30d4;
                    return;
                }
                if (scaled_reputation < 0x1676) {
                    *(s32 *)(self + 20) = scaled_reputation * 6 - 0x1194;
                    return;
                }
                if (wealth_rating == 1) {
                    *(s32 *)(self + 20) = scaled_reputation * 8 - 0x1770;
                    return;
                }
                *(s32 *)(self + 20) = scaled_reputation * 10 - 0x1d4c;
                return;
            }
        }
    }
    *(s32 *)(self + 20) = 0;
}

// fn_005968d0 plays
struct T {
    s32 get_contract_wage(s32);  // fn_004d0c20
    s8 get_wealth_rating();  // fn_005986b0
    u32 get_wage_limit_for_person(Person *, s8);  // fn_005968d0
};
#pragma optimize("p", on)

u32 T::get_wage_limit_for_person(Person *person, s8 squad_status)
{
    Finance *self = (Finance *)this;
    s32 wage;
    s32 minimum_wage;
    s32 division_wage_floor;
    double wage_economy_factor;
    double nation_wage_multiplier;
    s32 strong_nation_divisor;
    s32 league_standard_value;
    s8 league_standard;
    Nation *nation;
    Club *club;
    Club *own_club_record;
    s32 own_club_id;
    s32 club_address_step;
    s32 strong_nation_rating;
    s32 reputation_rating;
    s16 modest_club_reputation;
    s16 rich_club_reputation;
    s16 wealthiest_club_reputation;
    s32 middle_nation_divisor;
    s32 middle_nation_rating;
    s32 nordic_nation_divisor;
    s32 nordic_nation_rating;
    s32 other_nation_divisor;
    s32 other_nation_rating;
    s8 state_of_development;
    Competition *division;
    s16 division_reputation;
    s16 last_division_reputation;
    Competition *last_division;
    double backup_status_wage;
    double owner_chairman_wage;
    double business_adjusted_wage;
    double reputation_bonus_wage;
    double spending_ratio;
    s32 floored_reputation;
    s16 club_reputation_now;
    TransferManager *transfer_manager;
    double contract_wage;
    Person *chairman;
    double wage_before_raise;
    double rotation_status_wage;
    double youngster_status_wage;
    s32 top_wage_level;
    s32 top_wage_step;
    s32 rating_above_offset;
    s32 wage_reputation;
    double wealth_boosted_wage;
    s32 player_wage_ceiling;
    s16 current_ability;
    Player *player;
    s32 base_wage;
    double big_nation_base_wage;
    double wealth_scaled_base;
    double allowed_base_amount;
    double surplus_base_amount;
    s32 budget_gap;
    s32 gap_divisor;
    s32 raw_gap_divisor;
    s32 budget_rating;
    s32 wage_table;
    s32 table_offset;
    s32 default_table_offset;
    Finance *stored_wage_limit;
    s32 double_wage_limit;
    s32 staff_job_ceiling;
    double second_status_target;
    double first_status_target;
    double top_level_amount;
    s8 professional_status;
    Player *status_player;
    u32 squad_status_index;
    Club *player_contract;
    s16 chairman_club_reputation;
    Person *owner_chairman;
    NonPlayer *chairman_staff;
    s8 business;
    NonPlayer *manager_staff;
    Person *manager;
    s8 modest_status_bits;
    s16 player_reputation;
    s16 bonus_club_reputation;
    Player *new_bonus_player;
    s8 elite_status_bits;
    s16 current_reputation;
    Player *recent_contract_player;
    s32 wealth_index;
    s8 wealth_rating;
    s32 squad_budget_nation_id;
    Nation *squad_budget_nation;
    s32 bonus_nation_id;
    Nation *bonus_nation;
    s16 human_target_reputation;
    s16 low_reputation_ability;
    Player *second_status_player;
    Player *player_6;
    Player *squad_role_player;
    double reputation_wage_floor;
    s8 club_wealth;
    s32 spain_id;
    s32 private_club_nation_id;
    Nation *base_wage_nation;
    s32 italy_id;
    s32 base_wage_nation_id;
    s8 ai_club_wealth;
    s32 developed_nation_id;
    s32 top_wage_nation_id;
    Nation *top_wage_nation;
    u32 job_index;
    s32 table_nation_id;
    Nation *table_nation;
    s32 scaled_balance = (s32)((double)*(s64 *)self * 1.3);
    own_club_id = self->club_id;
    division_wage_floor = 100;
    club_address_step = (s32)clubs + own_club_id;
    wage_economy_factor = 0.25;
    own_club_record = (Club *)(own_club_id * 580 + club_address_step);
    player_contract = 0;
    club = own_club_record;
    if (own_club_record->professional_status == 3) {
        return 0;
    }
    reputation_rating = club->reputation / 50;
    if (is_national_team(club) == 0) {
        club_wealth = self->get_wealth_rating();
    } else {
        club_wealth = 0;
    }
    table_nation = club->nation;
    if (table_nation != 0) {
        table_nation_id = table_nation->id;
        if (table_nation_id != WALES && table_nation_id != REPUBLIC_OF_IRELAND && table_nation_id != NORTHERN_IRELAND && table_nation_id != AUSTRALIA) {
            if (table_nation_id != JAPAN && table_nation_id != SWEDEN && table_nation_id != CROATIA && table_nation_id != POLAND && table_nation_id != NORWAY && table_nation_id != UNITED_STATES && table_nation_id != PORTUGAL && table_nation_id != DENMARK && table_nation_id != FINLAND && table_nation_id != SCOTLAND && table_nation_id != GERMANY) {
                if (table_nation_id == FRANCE) {
                    wage_table = (u32)france_and_plc_wage_limits;
                } else if (club->is_plc != 0 && club_wealth != 2 && club_wealth != 1) {
                    wage_table = (u32)france_and_plc_wage_limits;
                } else {
                    wage_table = (u32)default_wage_limit;
                }
            } else {
                wage_table = (u32)middle_tier_wage_limits;
            }
        } else {
            wage_table = (u32)lowest_tier_wage_limits;
        }
    } else {
        wage_table = (u32)lowest_tier_wage_limits;
    }
    switch (club_wealth) {
    case 2:
        wealthiest_club_reputation = club->reputation;
        if (wealthiest_club_reputation > 0x128e) {
            if (wage_table == (u32)default_wage_limit) {
                reputation_rating = (wealthiest_club_reputation - 0x128e) / 25 + 95;
                goto go_on_2;
            }
            reputation_rating += 15;
            goto go_on_2;
        }
        break;
    case 1:
        rich_club_reputation = club->reputation;
        if (rich_club_reputation > 0x1482) {
            if (wage_table == (u32)default_wage_limit) {
                reputation_rating = (rich_club_reputation - 0x1482) / 25 + 105;
                goto go_on_2;
            }
        } else {
            goto otherwise;
        }
        break;
    case 0:
        modest_club_reputation = club->reputation;
        if (modest_club_reputation > 0x1676) {
            if (wage_table == (u32)default_wage_limit) {
                reputation_rating = (modest_club_reputation - 0x186a) / 25 + 115;
            } else {
                goto otherwise;
            }
        }
        goto go_on_2;
    default:
        goto go_on_2;
    }
    reputation_rating += 10;
    goto go_on_2;
    otherwise:;
    reputation_rating += 5;
    go_on_2:;
    wage_reputation = (s32)((double)(s16)reputation_rating * 47.6);
    if ((s16)wage_reputation > 0x2710) {
        wage_reputation = 0x2710;
    }
    if ((s16)reputation_rating > 210) {
        reputation_rating = 210;
    }
    if (is_managed_by_human(club, 0, 1, 0, 0) != 0 && squad_status == -1) {
        player_contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
        if (player_contract != 0) {
            squad_status = (u8)player_contract->short_name[23] >> 4;
        }
    }
    if (person != 0) {
        base_wage = 0;
        if (person->club == club) {
            base_wage = contract_manager_2->get_contract_wage(person);
            double_wage_limit = self->wage_limit * 2;
            if (base_wage > double_wage_limit) {
                base_wage = double_wage_limit;
            }
        }
        stored_wage_limit = (Finance *)self->wage_limit;
        if ((s32)stored_wage_limit > base_wage) {
            base_wage = (s32)stored_wage_limit;
        }
        if (person->non_player != 0 && person->player == 0) {
            job_index = person->club_job - 5;
            switch ((s32)job_index) {
            case 0:
            case 1:
            case 2:
                staff_job_ceiling = 0x88b8;
                break;
            case 4:
                staff_job_ceiling = 1500;
                break;
            case 3:
                staff_job_ceiling = 0x4e20;
                break;
            case 5:
                if (base_wage > 1000) {
                    base_wage = 1000;
                }
                goto go_on_8;
            default:
                if (base_wage > 750) {
                    base_wage = 750;
                }
                goto go_on_8;
            }
            if (base_wage > staff_job_ceiling) {
                base_wage = staff_job_ceiling;
            }
        }
    } else {
        nation = club->nation;
        if (nation != 0) {
            state_of_development = nation->state_of_development;
            if (state_of_development < 1) {
                state_of_development = 1;
            } else if (state_of_development > 3) {
                state_of_development = 3;
            }
            league_standard = nation->league_standard;
            league_standard_value = league_standard;
            wage_economy_factor = (double)league_standard_value / (double)(state_of_development * 20);
            if (state_of_development == 1) {
                developed_nation_id = nation->id;
                if (developed_nation_id != ENGLAND && developed_nation_id != ITALY && developed_nation_id != SPAIN && developed_nation_id != JAPAN) {
                    if (developed_nation_id == UNITED_STATES) {
                        nation_wage_multiplier = 0.75;
                    } else {
                        if (developed_nation_id != GERMANY && developed_nation_id != FRANCE && developed_nation_id != SCOTLAND && developed_nation_id != HOLLAND) {
                            if (developed_nation_id != BRAZIL && developed_nation_id != ARGENTINA && developed_nation_id != SWEDEN && developed_nation_id != BELGIUM && developed_nation_id != PORTUGAL) {
                                if (developed_nation_id != DENMARK && developed_nation_id != NORWAY && developed_nation_id != FINLAND) {
                                    nation_wage_multiplier = 0.3;
                                    other_nation_rating = (s16)reputation_rating;
                                    if (other_nation_rating > league_standard_value * 10) {
                                        other_nation_divisor = 1;
                                        if (league_standard >= 1) {
                                            other_nation_divisor = league_standard_value;
                                        }
                                        nation_wage_multiplier = (((double)other_nation_rating / (double)other_nation_divisor) * 0.1) * 0.3;
                                    } else {
                                        goto go_on_3;
                                    }
                                } else {
                                    nation_wage_multiplier = 0.35;
                                    nordic_nation_rating = (s16)reputation_rating;
                                    if (nordic_nation_rating > league_standard_value * 10) {
                                        nordic_nation_divisor = 1;
                                        if (league_standard >= 1) {
                                            nordic_nation_divisor = league_standard_value;
                                        }
                                        nation_wage_multiplier = (((double)nordic_nation_rating / (double)nordic_nation_divisor) * 0.1) * 0.35;
                                        if (nation_wage_multiplier > 0.75) {
                                            nation_wage_multiplier = 0.75;
                                            goto go_on_3;
                                        }
                                    } else {
                                        goto go_on_3;
                                    }
                                }
                            } else {
                                nation_wage_multiplier = 0.55;
                                middle_nation_rating = (s16)reputation_rating;
                                if (middle_nation_rating > league_standard_value * 10) {
                                    middle_nation_divisor = 1;
                                    if (league_standard >= 1) {
                                        middle_nation_divisor = league_standard_value;
                                    }
                                    nation_wage_multiplier = (((double)middle_nation_rating / (double)middle_nation_divisor) * 0.1) * 0.55;
                                } else {
                                    goto go_on_3;
                                }
                            }
                        } else {
                            nation_wage_multiplier = 0.65;
                            strong_nation_rating = (s16)reputation_rating;
                            if (strong_nation_rating > league_standard_value * 10) {
                                strong_nation_divisor = 1;
                                if (league_standard >= 1) {
                                    strong_nation_divisor = league_standard_value;
                                }
                                nation_wage_multiplier = (((double)strong_nation_rating / (double)strong_nation_divisor) * 0.1) * 0.65;
                            } else {
                                goto go_on_3;
                            }
                        }
                        if (!(nation_wage_multiplier <= 1.0)) {
                            nation_wage_multiplier = 1.0;
                        }
                    }
                } else {
                    nation_wage_multiplier = 1.0;
                }
                go_on_3:;
                wage_economy_factor = wage_economy_factor * nation_wage_multiplier;
            }
            division = club->division;
            division_wage_floor = 100;
            if (division != 0) {
                last_division = club->last_division;
                if (last_division != 0) {
                    last_division_reputation = last_division->reputation;
                    division_reputation = division->reputation;
                    if (last_division_reputation > division_reputation) {
                        division_wage_floor = (s32)(((double)(last_division_reputation * last_division_reputation * last_division_reputation) * wage_economy_factor) * 1.25) - (s32)(((double)(division_reputation * division_reputation * division_reputation) * wage_economy_factor) * -1.25);
                    } else {
                        division_wage_floor = (s32)(((double)(division->reputation * division->reputation * division->reputation) * wage_economy_factor) * 2.5);
                    }
                } else {
                    division_wage_floor = (s32)(((double)(division->reputation * division->reputation * division->reputation) * wage_economy_factor) * 2.5);
                }
                if (division_wage_floor < 200) {
                    division_wage_floor = 200;
                }
            }
        } else {
            wage_economy_factor = 0.25;
            division_wage_floor = 100;
        }
        budget_rating = (s16)reputation_rating;
        gap_divisor = 1;
        raw_gap_divisor = (-budget_rating + 200) / 10;
        if (raw_gap_divisor >= 1) {
            gap_divisor = raw_gap_divisor;
        }
        budget_gap = (s32)self->stages - ((s32)(((((double)budget_rating * (double)budget_rating) * (double)budget_rating) * wage_economy_factor) / (double)gap_divisor) + scaled_balance) / 52;
        if (wage_table == (u32)default_wage_limit) {
            default_table_offset = budget_rating / 10 * 8;
            surplus_base_amount = (double)(*(s64 *)(default_table_offset + wage_table) - budget_gap) * wage_economy_factor;
            allowed_base_amount = wage_economy_factor * (double)*(s64 *)((u32)wage_floor_limits_default_table + default_table_offset);
            if (surplus_base_amount > allowed_base_amount) {
                allowed_base_amount = surplus_base_amount;
            }
        } else {
            table_offset = budget_rating / 10 * 8;
            surplus_base_amount = (double)(*(s64 *)(table_offset + wage_table) - budget_gap) * wage_economy_factor;
            allowed_base_amount = wage_economy_factor * (double)*(s64 *)((u32)wage_floor_limits_other_tables + table_offset);
            if (!(surplus_base_amount <= allowed_base_amount)) {
                allowed_base_amount = surplus_base_amount;
            }
        }
        base_wage = (s32)allowed_base_amount;
        if (is_national_team(club) == 0) {
            ai_club_wealth = self->get_wealth_rating();
            switch (ai_club_wealth) {
            case 2:
                wealth_scaled_base = (double)base_wage * 1.1;
                break;
            case 1:
                wealth_scaled_base = (double)base_wage * 1.05;
                break;
            default:
                goto go_on_6;
            }
            base_wage = (s32)wealth_scaled_base;
            go_on_6:;
            base_wage_nation = club->nation;
            italy_id = ITALY;
            spain_id = SPAIN;
            if (base_wage_nation != 0) {
                base_wage_nation_id = base_wage_nation->id;
                if (base_wage_nation_id != italy_id && base_wage_nation_id != spain_id) {
                    if (base_wage_nation_id == ENGLAND && club->reputation > 0x1e46) {
                        big_nation_base_wage = (double)base_wage * 1.025;
                        base_wage = (s32)big_nation_base_wage;
                    }
                } else if (club->reputation > 0x1e46) {
                    big_nation_base_wage = (double)base_wage * 1.05;
                    base_wage = (s32)big_nation_base_wage;
                }
            }
            if (base_wage_nation != 0 && club->is_plc == 0 && club->reputation > 0x1e46) {
                private_club_nation_id = base_wage_nation->id;
                if (private_club_nation_id == italy_id || private_club_nation_id == spain_id) {
                    base_wage = (s32)((double)base_wage * 1.05);
                }
            }
        }
    }
    go_on_8:;
    top_wage_nation = club->nation;
    top_wage_level = 0;
    if (top_wage_nation != 0) {
        top_wage_nation_id = top_wage_nation->id;
        if (top_wage_nation_id != ENGLAND && top_wage_nation_id != ITALY) {
            top_wage_level = 0;
            if (top_wage_nation_id != SPAIN) {
                goto go_on_10;
            }
        }
        top_wage_level = 0;
        if (club->reputation > 0x128e) {
            if (club_wealth != 2 && club_wealth != 1) {
                top_wage_level = 0;
                if (club_wealth != 0) {
                    goto go_on_10;
                }
            }
            if (club->is_plc != 0) {
                if ((s16)wage_reputation < 0x1676) {
                    top_wage_step = (s16)wage_reputation * 3 - 3750;
                    top_wage_level = top_wage_step * 2;
                    goto go_on_10;
                }
                if (club_wealth == 0) {
                    top_wage_step = (s16)wage_reputation * 3 - 3750;
                    top_wage_level = top_wage_step * 2;
                    goto go_on_10;
                }
                if (club_wealth == 1) {
                    top_wage_level = (s16)wage_reputation * 8 - 0x2710;
                    goto go_on_10;
                }
                rating_above_offset = (s16)wage_reputation - 1250;
            } else {
                if ((s16)wage_reputation < 0x1676) {
                    top_wage_step = (s16)wage_reputation * 3 - 2250;
                    top_wage_level = top_wage_step * 2;
                    goto go_on_10;
                }
                if (club_wealth == 0) {
                    top_wage_step = (s16)wage_reputation * 3 - 2250;
                    top_wage_level = top_wage_step * 2;
                    goto go_on_10;
                }
                if (club_wealth == 1) {
                    top_wage_level = (s16)wage_reputation * 8 - 0x1770;
                    goto go_on_10;
                }
                rating_above_offset = (s16)wage_reputation - 750;
            }
            top_wage_step = rating_above_offset * 5;
            top_wage_level = top_wage_step * 2;
        }
    }
    go_on_10:;
    if (person != 0) {
        reputation_wage_floor = (((double)club->reputation * (double)club->reputation) * wage_economy_factor) * 0.0001 + (double)self->highest_wage;
        if ((double)((T *)contract_manager_2)->get_contract_wage((s32)person) < reputation_wage_floor) {
            contract_wage = (((double)club->reputation * (double)club->reputation) * wage_economy_factor) * 0.0001 + (double)self->highest_wage;
        } else {
            contract_wage = (double)((T *)contract_manager_2)->get_contract_wage((s32)person);
        }
        wage = (s32)contract_wage;
        squad_role_player = person->player;
        if (squad_role_player != 0 && squad_role_player->current_reputation > 0x1482 && (squad_status == 3 || squad_status == 2 || squad_status == 1) && *(s8 *)&person->age < 32) {
            if (squad_status == 3) {
                top_level_amount = (double)top_wage_level;
                first_status_target = top_level_amount * 0.8;
                if ((double)base_wage < first_status_target) {
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        player_6 = person->player;
                        if (player_6 != 0 && player_6->current_reputation > 0x1c52) {
                            top_wage_level = (s32)(top_level_amount * 0.9);
                            goto go_on_11;
                        }
                    }
                    top_wage_level = (s32)first_status_target;
                    goto go_on_11;
                }
            } else if (squad_status == 2) {
                second_status_target = (double)top_wage_level * 0.9;
                if ((double)base_wage < second_status_target) {
                    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        second_status_player = person->player;
                        if (second_status_player != 0 && second_status_player->current_reputation > 0x1e46) {
                            goto go_on_11;
                        }
                    }
                    top_wage_level = (s32)second_status_target;
                    goto go_on_11;
                }
            } else if (squad_status == 1 && base_wage < top_wage_level) {
                base_wage = top_wage_level;
            }
        }
        top_wage_level = base_wage;
        go_on_11:;
        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            player = person->player;
            if (player != 0) {
                human_target_reputation = player->current_reputation;
                if (human_target_reputation < 3750) {
                    low_reputation_ability = player->current_ability;
                    if (low_reputation_ability < 60) {
                        player_wage_ceiling = *(s8 *)&person->age > 23 ? 0x1d4c : 0x1388;
                    } else if (low_reputation_ability < 100) {
                        if ((squad_status >= 4 || squad_status == 0) && *(s8 *)&person->age < 24) {
                            player_wage_ceiling = 0x2710;
                        } else {
                            player_wage_ceiling = 0x3a98;
                        }
                    } else {
                        player_wage_ceiling = 0x61a8;
                    }
                } else if (human_target_reputation < 0x1482) {
                    player_wage_ceiling = player->current_ability < 100 ? 0x61a8 : 0x7530;
                } else if (human_target_reputation < 0x1c52) {
                    if (*(s8 *)&person->age > 34 && player->current_ability < 120) {
                        if (squad_status < 4 && squad_status != 0 && squad_status != 7) {
                            player_wage_ceiling = 0x927c;
                        } else {
                            player_wage_ceiling = 0x7ef4;
                        }
                    } else {
                        current_ability = player->current_ability;
                        if (current_ability < 140 && player->world_reputation < 3750) {
                            player_wage_ceiling = person->international_caps != 0 ? 0xafc8 : 0x9c40;
                        } else if (squad_status < 4 && squad_status != 0 && squad_status != 7) {
                            if (person->international_caps != 0) {
                                player_wage_ceiling = 0xe09c;
                            } else {
                                player_wage_ceiling = current_ability < 140 ? 0xfde8 : 0x13880;
                            }
                        } else {
                            player_wage_ceiling = 0xafc8;
                        }
                    }
                } else if (player->world_reputation < 0x1a5e) {
                    player_wage_ceiling = person->international_caps != 0 ? 0x1e848 : 0x186a0;
                } else {
                    player_wage_ceiling = 0x2ab98;
                }
                if (player_wage_ceiling < top_wage_level) {
                    top_wage_level = player_wage_ceiling - (s32)((double)(top_wage_level - player_wage_ceiling) * -0.1);
                }
            }
        }
        if (person->player != 0) {
            bonus_nation = club->nation;
            if (bonus_nation != 0) {
                bonus_nation_id = bonus_nation->id;
                if (bonus_nation_id == ITALY || bonus_nation_id == ENGLAND || bonus_nation_id == GERMANY || bonus_nation_id == FRANCE || bonus_nation_id == SPAIN) {
                    if (is_special_english_club(club) != 0) {
                        wage = (s32)((double)wage * 1.05);
                    }
                    transfer_manager = all_transfers;
                    if (transfer_manager != 0) {
                        club_reputation_now = club->reputation;
                        if (club_reputation_now < 1000) {
                            floored_reputation = 1000;
                        } else {
                            floored_reputation = club_reputation_now;
                        }
                        spending_ratio = (double)transfer_manager->player_search->club_budgets[club->id].spending_reputation / (double)floored_reputation;
                        if (spending_ratio < 1.0) {
                            spending_ratio = 1.0;
                        } else if (spending_ratio > 1.2) {
                            spending_ratio = 1.2;
                        }
                        wage = (s32)((double)wage * spending_ratio);
                    }
                    bonus_club_reputation = club->reputation;
                    if (bonus_club_reputation > 0x186a) {
                        if (player_contract != 0 && person->club == club && ((DbFiles *)&player_contract->name[41])->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 200) {
                            recent_contract_player = person->player;
                            if (recent_contract_player->world_reputation > 0x1482) {
                                reputation_bonus_wage = (double)wage * 1.2;
                            } else {
                                current_reputation = recent_contract_player->current_reputation;
                                if (current_reputation > 0x1c52) {
                                    reputation_bonus_wage = (double)wage * 1.1;
                                } else {
                                    elite_status_bits = player_contract->short_name[23] & 240;
                                    if ((elite_status_bits != 48 || current_reputation <= 0x1482) && elite_status_bits != 16 && elite_status_bits != 32) {
                                        goto go_on_13;
                                    }
                                    reputation_bonus_wage = (double)wage * 1.05;
                                }
                            }
                        } else {
                            new_bonus_player = person->player;
                            if (new_bonus_player->world_reputation > 0x1482) {
                                reputation_bonus_wage = (double)wage * 1.1;
                            } else if (new_bonus_player->current_reputation > 0x1a5e) {
                                reputation_bonus_wage = (double)wage * 1.05;
                            } else {
                                goto go_on_13;
                            }
                        }
                    } else if (bonus_club_reputation > 0x109a) {
                        if (player_contract != 0 && person->club == club && ((DbFiles *)&player_contract->name[41])->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word) < 200) {
                            player_reputation = person->player->current_reputation;
                            if (player_reputation > 0x1a5e) {
                                reputation_bonus_wage = (double)wage * 1.05;
                                wage = (s32)reputation_bonus_wage;
                                goto go_on_13;
                            }
                            modest_status_bits = player_contract->short_name[23] & 240;
                            if ((modest_status_bits != 48 || player_reputation <= 0x1482) && modest_status_bits != 16) {
                                if (modest_status_bits != 32) {
                                    goto go_on_13;
                                }
                            }
                        } else if (person->player->current_reputation <= 0x1e46) {
                            goto go_on_13;
                        }
                        reputation_bonus_wage = (double)wage * 1.02;
                    } else {
                        goto go_on_13;
                    }
                    wage = (s32)reputation_bonus_wage;
                }
            }
            go_on_13:;
            chairman = club->chairman;
            if (chairman != 0 && chairman->non_player != 0 && club->reputation < person->player->current_reputation + 1250) {
                wage = (s32)(((double)chairman->ambition * 0.01 + 0.9) * (double)wage);
                if (is_favourite_person_of(person, chairman) != 0 || does_club_favour_person(person, club) != 0) {
                    wage = (s32)(((double)club->chairman->ambition * 0.01 + 1.0) * (double)wage);
                }
                owner_chairman = club->chairman;
                chairman_staff = owner_chairman->non_player;
                business = chairman_staff->business;
                if (business < 6) {
                    manager = club->manager;
                    if (manager != 0 && manager->ambition > 15) {
                        manager_staff = manager->non_player;
                        if (manager_staff != 0 && manager_staff->current_reputation > 0x1c52) {
                            business_adjusted_wage = (double)wage * 1.1;
                            wage = (s32)business_adjusted_wage;
                        } else {
                            business_adjusted_wage = (double)wage * 1.05;
                            wage = (s32)business_adjusted_wage;
                        }
                    } else {
                        business_adjusted_wage = (double)wage * 1.05;
                        wage = (s32)business_adjusted_wage;
                    }
                } else if (business > 15) {
                    business_adjusted_wage = (double)wage * 0.95;
                    wage = (s32)business_adjusted_wage;
                }
                if (club->is_plc == 0 && chairman_staff->resources > 15 && owner_chairman->ambition > 15) {
                    chairman_club_reputation = club->reputation;
                    if (chairman_club_reputation >= 2750 && person->player->current_reputation >= 0x1c52) {
                        wage_before_raise = (double)wage;
                        if (chairman_club_reputation < 0x1676) {
                            owner_chairman_wage = wage_before_raise * 1.1;
                        } else {
                            owner_chairman_wage = wage_before_raise * 1.125;
                        }
                    } else {
                        owner_chairman_wage = (double)wage * 1.05;
                    }
                    wage = (s32)owner_chairman_wage;
                }
            }
            if (squad_status > -1) {
                squad_status_index = squad_status - 1;
                switch ((s32)squad_status_index) {
                default:
                    goto go_on_18;
                case 1:
                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 || person->player->current_reputation <= 0x1a5e) {
                        wage = (s32)(double)wage;
                        if (is_managed_by_human(club, 1, 1, 0, 0) == 0) {
                            status_player = person->player;
                            if (status_player == 0 || status_player->current_reputation >= 0x1e46) {
                                goto go_on_18;
                            }
                        }
                        if (wage > 0x14c08) {
                            wage = (s32)((double)(wage - 0x14c08) * 0.2 + 85000.0);
                        }
                        goto go_on_18;
                    }
                    break;
                case 2:
                    if (is_managed_by_human(club, 1, 1, 0, 0) != 0 || person->player->current_reputation <= 0x1a5e) {
                        wage = (s32)((double)wage * 0.95);
                        if (wage > 0xd6d8) {
                            wage = 0xd6d8;
                        }
                        goto go_on_18;
                    }
                    break;
                case 0:
                    break;
                case 3:
                    if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && person->player->current_reputation > 0x1a5e) {
                        rotation_status_wage = (double)wage * 0.95;
                    } else {
                        rotation_status_wage = (double)wage * 0.75;
                    }
                    wage = (s32)rotation_status_wage;
                    if (wage > 0x927c) {
                        wage = 0x927c;
                    }
                    goto go_on_18;
                case 4:
                    if (wage > 3200) {
                        backup_status_wage = (double)(wage - 3200) * 0.3 + 1920.0;
                    } else {
                        backup_status_wage = (double)wage * 0.6;
                    }
                    wage = (s32)backup_status_wage;
                    if (wage > 0x30d4) {
                        wage = 0x30d4;
                    }
                    goto go_on_18;
                case 5:
                    if (wage > 3200) {
                        youngster_status_wage = (double)(wage - 3200) * 0.15 + 1600.0;
                    } else {
                        youngster_status_wage = (double)wage * 0.5;
                    }
                    wage = (s32)youngster_status_wage;
                    if (wage > 0x203a) {
                        wage = 0x203a;
                    }
                    goto go_on_18;
                }
                wage = (s32)((double)wage * 1.25);
            }
        }
    } else {
        wage = (s32)((((double)(s16)wage_reputation * (double)(s16)wage_reputation) * wage_economy_factor) * 0.0001 + (double)self->highest_wage);
        if (wage < top_wage_level) {
            wage = (s32)((double)wage * 0.75 + (double)top_wage_level * 0.25);
        }
        top_wage_level = base_wage;
        if (is_national_team(club) == 0) {
            squad_budget_nation = club->nation;
            top_wage_level = base_wage;
            if (squad_budget_nation != 0) {
                squad_budget_nation_id = squad_budget_nation->id;
                if (squad_budget_nation_id != GERMANY && squad_budget_nation_id != FRANCE) {
                    if (squad_budget_nation_id != ITALY && squad_budget_nation_id != ENGLAND) {
                        top_wage_level = base_wage;
                        if (squad_budget_nation_id != SPAIN) {
                            goto go_on_18;
                        }
                    }
                    wealth_rating = self->get_wealth_rating();
                    if (wealth_rating != 0) {
                        wealth_index = wealth_rating - 1;
                        if (wealth_rating != 1) {
                            goto otherwise_2;
                        }
                        wealth_boosted_wage = (double)wage * 1.05;
                    } else {
                        top_wage_level = base_wage;
                        if (club->reputation > 0x109a) {
                            wealth_boosted_wage = (double)wage * 1.025;
                        } else {
                            goto go_on_18;
                        }
                    }
                } else {
                    wealth_index = ((T *)self)->get_wealth_rating() - 1;
                    if (wealth_index != 0) {
                        goto otherwise_2;
                    }
                    wealth_boosted_wage = (double)wage * 1.05;
                }
                again:;
                wage = (s32)wealth_boosted_wage;
                top_wage_level = base_wage;
                goto go_on_18;
                otherwise_2:;
                top_wage_level = base_wage;
                switch (wealth_index) {
                default:
                    goto go_on_18;
                case 1:
                    wealth_boosted_wage = (double)wage * 1.1;
                    goto again;
                }
                wealth_boosted_wage = (double)wage * 1.05;
                goto again;
            }
        }
    }
    go_on_18:;
    professional_status = club->professional_status;
    if (professional_status == 1) {
        if (wage < 250) {
            wage = 250;
        }
        if (club->reputation < 2250 && wage > 2100) {
            wage = (s32)(((double)wage - 2100.0) * 0.2 + 2100.0);
        }
    } else if (professional_status == 2) {
        wage = (s32)((double)wage * 0.75);
        if (club->reputation < 2750 && wage > 1200) {
            wage = (s32)(((double)wage - 1200.0) * 0.2 + 1200.0);
        }
        if (wage < 150) {
            wage = 150;
        }
    }
    minimum_wage = division_wage_floor + 100;
    if (wage < minimum_wage) {
        wage = minimum_wage;
    }
    if (division_wage_floor > top_wage_level) {
        return division_wage_floor;
    }
    if (wage < top_wage_level) {
        return wage;
    }
    return top_wage_level;
}

// fn_00597db0 plays alone
#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
    u32 get_wage_limit_for_job(s8);  // fn_00597db0
};
#pragma optimize("p", on)

u32 T::get_wage_limit_for_job(s8 job)
{
    s32 *self = (s32 *)this;
    s32 wage;
    Finance *finance;
    s32 base_wage;
    Nation *nation;
    Club *club;
    Club *club_2;
    Competition *division;
    s32 club_index = self[2];
    s32 clubs_plus_index = (s32)clubs + club_index;
    club_2 = (Club *)(club_index * 580 + clubs_plus_index);
    club = club_2;
    if (club_2->professional_status == 3) {
        return 0;
    }
    s16 reputation_band = club->reputation / 50;
    u32 job_case = job - 5;
    switch ((s32)job_case) {
    case 0:
    case 1:
    case 2:
        base_wage = 0x88b8;
        break;
    case 4:
        base_wage = 1500;
        break;
    case 3:
        base_wage = 0x4e20;
        break;
    case 5:
        base_wage = 1000;
        break;
    default:
        base_wage = 750;
        break;
    }
    if (is_national_team(club) != 0) {
        return base_wage;
    }
    nation = club->nation;
    if (nation != 0) {
        s8 state_of_development = nation->state_of_development;
        if (state_of_development < 1) {
            state_of_development = 1;
        } else if (state_of_development > 3) {
            state_of_development = 3;
        }
        s8 league_standard = nation->league_standard;
        s32 standing = league_standard;
        wage = (s32)(((double)standing / (double)(state_of_development * 20)) * (double)base_wage);
        if (state_of_development == 1) {
            s32 nation_id = nation->id;
            if (nation_id != ENGLAND && nation_id != ITALY && nation_id != SPAIN) {
                if (nation_id != JAPAN) {
                    if (nation_id == UNITED_STATES) {
                        if (wage > 1750) {
                            wage = (s32)((double)(wage - 1750) * 0.75 + 1750.0);
                        }
                    } else if (nation_id != GERMANY && nation_id != FRANCE && nation_id != SCOTLAND && nation_id != HOLLAND) {
                        if (nation_id != SWEDEN && nation_id != DENMARK && nation_id != BELGIUM && nation_id != PORTUGAL) {
                            s32 reputation_band_2 = reputation_band;
                            double number_5 = 0.3;
                            if (reputation_band_2 > standing * 10) {
                                s32 standing_4 = 1;
                                if (league_standard >= 1) {
                                    standing_4 = standing;
                                }
                                number_5 = (((double)reputation_band_2 / (double)standing_4) * 0.1) * 0.3;
                            }
                            if (wage > 750) {
                                if (number_5 > 1.0) {
                                    number_5 = 1.0;
                                }
                                wage = (s32)((double)(wage - 750) * number_5 + 750.0);
                            }
                        } else {
                            s32 reputation_band_4 = reputation_band;
                            double number_4 = 0.75;
                            if (reputation_band_4 > standing * 10) {
                                s32 standing_3 = 1;
                                if (league_standard >= 1) {
                                    standing_3 = standing;
                                }
                                number_4 = (((double)reputation_band_4 / (double)standing_3) * 0.1) * 0.75;
                            }
                            if (wage > 1250) {
                                if (number_4 > 1.0) {
                                    number_4 = 1.0;
                                }
                                wage = (s32)((double)(wage - 1250) * number_4 + 1250.0);
                            }
                        }
                    } else {
                        s32 reputation_band_3 = reputation_band;
                        double wage_scale = 0.75;
                        if (reputation_band_3 > standing * 10) {
                            s32 standing_2 = 1;
                            if (league_standard >= 1) {
                                standing_2 = standing;
                            }
                            wage_scale = (((double)reputation_band_3 / (double)standing_2) * 0.1) * 0.75;
                        }
                        if (wage > 2500) {
                            if (wage_scale > 1.0) {
                                wage_scale = 1.0;
                            }
                            wage = (s32)((double)(wage - 2500) * wage_scale + 2500.0);
                        }
                    }
                }
            } else if (club->reputation > 0x1c52) {
                wage = (s32)((double)wage * 1.05);
            }
        }
        division = club->division;
        if (division != 0) {
            wage = (s32)(((double)division->reputation * (double)wage) * 0.2);
        }
    } else {
        wage = (s32)((double)base_wage * 0.25);
    }
    u32 wealth_index = ((T *)self)->get_wealth_rating() + 2;
    switch ((s32)wealth_index) {
    case 4:
        wage = wage * 2;
        break;
    case 3:
        wage = (s32)((double)wage * 1.5);
        break;
    case 1:
        wage = (s32)((double)wage * 0.95);
        break;
    case 0:
        wage = (s32)((double)wage * 0.75);
        break;
    }
    finance = (Finance *)self[5];
    if ((s32)finance < wage) {
        wage = (s32)finance;
    }
    switch ((s32)job_case) {
    case 0:
        if (wage > 0x88b8) {
            return 0x88b8;
        }
        if (wage < 1750) {
            return 1750;
        }
        break;
    case 1:
    case 2:
        if (wage > 0x4e20) {
            return 0x4e20;
        }
        if (wage < 500) {
            return 500;
        }
        break;
    case 4:
        if (wage > 2000) {
            return 2000;
        }
        if (wage < 125) {
            return 125;
        }
        break;
    case 3:
        if (wage > 0x1d4c) {
            return 0x1d4c;
        }
        if (wage < 250) {
            return 250;
        }
        break;
    case 5:
        if (wage > 1500) {
            return 1500;
        }
        if (wage < 125) {
            return 125;
        }
        break;
    default:
        if (wage > 1000) {
            return 1000;
        }
        if (wage < 125) {
            return 125;
        }
        break;
    }
    if (wage > 0x3d090) {
        wage = 0x3d090;
    }
    return wage;
}

// fn_00598340 exact
Finance *Finance::adjust_wage_budget(u32 adjustment)
{
    Finance *self = this;
    Finance *result;
    adjustment = (u32)((s32)(s8)adjustment + 100);
    double scaled_budget = (double)(s32)adjustment;
    scaled_budget *= wage_adjustment_percent_scale;
    scaled_budget *= (double)self->wage_limit;
    result = (Finance *)(u32)(s64)scaled_budget;
    self->wage_limit = (u32)result;
    return result;
}

// fn_00598370 plays alone
#include "match.h"
#include "records.h"

struct Bits0_6 {
    u8 field : 6;
};
extern "C" s32 ENGLAND;
extern "C" s32 ITALY;
struct T {
    s32 find_contract(s32);  // fn_004cf5a0
    s32 find_contract_with_club(s32, s32);  // fn_004cf5f0
    s32 find_second_contract(s32);  // fn_004cf6d0
    s32 get_wage_limit_for_person(s32, s32);  // fn_005968d0
    u32 calculate_wage_budget();  // fn_00598370
    double calculate_demanded_wage(s32, s32, s32, s32, s32, s32);  // fn_00864550
};

#pragma optimize("p", on)
u32 T::calculate_wage_budget()
{
    Finance *self = (Finance *)((s32)this);
    s32 wage_limit;
    double wage_budget;
    s16 part_time_reputation;
    Club *club;
    s16 top_nation_reputation;
    s32 nation_id;
    Nation *budget_nation;
    s32 missing_player_wage;
    s8 development_divisor;
    Nation *filler_nation;
    double scaled_reputation;
    s16 club_standing;
    s8 player_count;
    s32 physio_slots_left;
    StaffContracts *physio_contract;
    s32 physio_wage;
    s32 physio;
    s32 physio_slot_address;
    s32 scout_slots_left;
    StaffContracts *scout_contract;
    s32 scout_wage;
    s32 scout;
    s32 scout_slot_address;
    s32 coach_slots_left;
    StaffContracts *coach_contract;
    s32 coach_wage;
    s32 coach;
    s32 coach_slot_address;
    s32 squad_slots_left;
    s32 player_wage;
    s32 player_contract;
    s32 squad_slot_address;
    s32 squad_person;
    self->highest_wage = 0;
    *(s32 *)((s32)self + 12) = 0;
    club = (Club *)(*(s32 *)&clubs + self->club_id * 581);
    player_count = 0;
    squad_slot_address = (s32)club + 215;
    for (squad_slots_left = 50; squad_slots_left != 0; squad_slots_left--) {
        squad_person = *(s32 *)squad_slot_address;
        if (squad_person != 0) {
            player_count++;
            player_contract = ((T *)*(s32 *)&contract_manager_2)->find_contract_with_club(squad_person, (s32)club);
            if (player_contract != 0) {
                player_wage = ((PersonContract *)player_contract)->wage;
                if (player_wage == -1) {
                    player_wage = (s32)((T *)player_contract)->calculate_demanded_wage(*(s32 *)squad_slot_address, (s32)club, 0, player_wage, 11, 0);
                }
                if (((T *)*(s32 *)&contract_manager_2)->find_second_contract(*(s32 *)squad_slot_address) != 0 && ((Bits0_6 *)(player_contract + 53))->field != 6) {
                    player_wage -= ((StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_second_contract(*(s32 *)squad_slot_address)))->wage;
                }
                if (player_wage > self->highest_wage) {
                    self->highest_wage = player_wage;
                }
                *(s32 *)((s32)self + 12) += player_wage;
            }
        }
        squad_slot_address += 4;
    }
    coach_slot_address = (s32)club + 415;
    for (coach_slots_left = 5; coach_slots_left != 0; coach_slots_left--) {
        coach = *(s32 *)coach_slot_address;
        if (coach != 0) {
            coach_contract = (StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract(coach));
            if (coach_contract != 0) {
                coach_wage = coach_contract->wage;
                if (coach_wage > self->highest_wage) {
                    self->highest_wage = coach_wage;
                }
                *(s32 *)((s32)self + 12) += coach_contract->wage;
            }
        }
        coach_slot_address += 4;
    }
    scout_slot_address = (s32)club + 435;
    for (scout_slots_left = 7; scout_slots_left != 0; scout_slots_left--) {
        scout = *(s32 *)scout_slot_address;
        if (scout != 0) {
            scout_contract = (StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract(scout));
            if (scout_contract != 0) {
                scout_wage = scout_contract->wage;
                if (scout_wage > self->highest_wage) {
                    self->highest_wage = scout_wage;
                }
                *(s32 *)((s32)self + 12) += scout_contract->wage;
            }
        }
        scout_slot_address += 4;
    }
    physio_slot_address = (s32)club + 463;
    for (physio_slots_left = 3; physio_slots_left != 0; physio_slots_left--) {
        physio = *(s32 *)physio_slot_address;
        if (physio != 0) {
            physio_contract = (StaffContracts *)(((T *)*(s32 *)&contract_manager_2)->find_contract(physio));
            if (physio_contract != 0) {
                physio_wage = physio_contract->wage;
                if (physio_wage > self->highest_wage) {
                    self->highest_wage = physio_wage;
                }
                *(s32 *)((s32)self + 12) += physio_contract->wage;
            }
        }
        physio_slot_address += 4;
    }
    if (player_count < 15) {
        club_standing = club->reputation;
        if (club_standing > 0x128e) {
            missing_player_wage = club_standing - 1950;
        } else {
            if (club_standing > 2250) {
                scaled_reputation = (double)(club_standing - 2250) * 0.5 + 550.0;
            } else {
                scaled_reputation = (double)club_standing * 0.25;
            }
            missing_player_wage = (s32)scaled_reputation;
        }
        if (club->professional_status != 1) {
            missing_player_wage = (s32)((double)missing_player_wage * 0.5);
        }
        filler_nation = (Nation *)((s32)club->nation);
        if (filler_nation != 0) {
            development_divisor = filler_nation->state_of_development;
            if (development_divisor < 1) {
                development_divisor = 1;
            } else if (development_divisor > 3) {
                development_divisor = 3;
            }
            missing_player_wage = missing_player_wage / development_divisor;
        }
        *(s32 *)((s32)self + 12) += (-player_count + 15) * missing_player_wage;
    }
    if (club->professional_status == 1) {
        budget_nation = (Nation *)((s32)club->nation);
        if (budget_nation != 0 && ((nation_id = budget_nation->id) == ENGLAND || nation_id == ITALY)) {
            top_nation_reputation = club->reputation;
            if (top_nation_reputation > 0x1482) {
                wage_budget = (double)(top_nation_reputation * top_nation_reputation) * 0.001;
            } else if (top_nation_reputation > 3250) {
                wage_budget = (double)(top_nation_reputation * top_nation_reputation) * 0.0008;
            } else {
                wage_budget = (double)(top_nation_reputation * top_nation_reputation) * 0.0006;
            }
        } else {
            wage_budget = (double)(club->reputation * club->reputation) * 0.0004;
        }
    } else {
        part_time_reputation = club->reputation;
        if (part_time_reputation > 3250) {
            wage_budget = (double)(part_time_reputation * part_time_reputation) * 0.0002;
        } else {
            wage_budget = (double)(part_time_reputation * part_time_reputation) * 0.0001;
        }
    }
    *(s32 *)((s32)self + 12) = (s32)(wage_budget + (double)(s32)self->stages);
    wage_limit = ((T *)(s32)self)->get_wage_limit_for_person(0, -1);
    self->wage_limit = wage_limit;
    return wage_limit;
}

// fn_005986b0 plays
u8 Finance::get_wealth_rating()
{
    s16 reputation;
    Club *club;
    s64 balance;
    s32 wealth_limit;
    char *text;
    s32 sign_mask;
    Club *competition;
    club = &clubs[this->club_id];
    if (is_national_team(club) == 0) {
        reputation = club->reputation;
        balance = *(s64 *)this;
        text = (char *)this->club_finance_records;
        competition = (Club *)this->competition;
        if (balance > reputation * 2500 + 0x4c4b40) {
            return 2;
        }
        if (balance > reputation * 1000 + 0x3567e0) {
            return 1;
        }
        if (balance < -(reputation * 1500) - 0x2625a0) {
            return -2;
        }
        if (reputation < 0x1388) {
            wealth_limit = -(reputation * 250);
            sign_mask = wealth_limit >> 31;
            if ((s32)competition <= sign_mask) {
                if ((s32)competition >= sign_mask) {
                    if ((u32)text < (u32)wealth_limit) {
                        return -1;
                    }
                    return 0;
                }
            } else {
                return 0;
            }
        } else if (balance >= -(reputation * 1000) + 0x393870) {
            return 0;
        }
        return -1;
    }
    return 0;
}

// fn_005987c0 exact
void Finance2::add_income(Club *amount)
{
    Finance2 *self = this;
    self->field_b8 += (s32)amount;
    self->field_158 += (s32)amount;
    self->balance += (s32)amount;
}

// fn_00598800 plays
#pragma optimize("p", on)
#pragma pack(1)
struct T {

};
// number 0x00989680

s64 Finance3::get_transfer_funds(Person *person, s32 include_squad_value, s32 is_limited, s32 value, s32 include_pending)
{
    struct Frame {
        u8 unused[4];
        s32 future_transfers;
        u8 unused_2[8];
        char out_list[24];
    } frame;
    u32 funds_low;
    u32 new_funds_low;
    s32 person_value;
    Person *squad_player;
    Person **squad;
    Club *club;
    s32 result_low;
    s32 blended_limit;
    s32 perceived_funds;
    double player_share;
    double league_factor;
    double manager_ratio;
    s16 reputation;
    NonPlayer *manager_record;
    Person *manager;
    double perceived_funds_real;
    s16 reputation_2;
    s16 reputation_3;
    double scaled_result;
    double excess_share;
    s64 half_result;
    s64 result;
    s64 maximum_funds;
    s32 maximum_funds_low;
    s16 reputation_4;
    s64 minimum_funds;
    double minimum_funds_real;
    Competition *division;
    s32 granted_transfer_funds_2;
    ManagerManager *manager_manager_2;
    s32 minimum_funds_low;
    s16 reputation_5;
    Player *player;
    s64 blended_funds;
    s8 fog_level;
    Nation *nation;
    Nation *nation_2;
    Person *fog_entry;
    s32 nation_id_4;
    Nation *nation_3;
    s32 reputation_word;
    s32 spending_cap;
    u32 deduction;
    s32 excess_net;
    s32 net_of_totals;
    u32 second_total_low;
    s32 second_total_address;
    u32 first_total_low;
    s32 first_total_address;
    s32 positive_fees;
    s32 final_committed_fees;
    s32 checked_committed_fees;
    s32 committed_fees;
    s32 *offer;
    s32 offers_base;
    s32 offer_offset;
    s32 future_fees;
    s32 ceiling;
    double reputation_squared;
    double reputation_ratio;
    NonPlayer *club_manager_record;
    Person *club_manager;
    s32 room_high;
    s32 deduction_high;
    s32 cap_high;
    s8 apply_ceiling;
    s64 current_balance;
    s32 plc_room_high;
    s32 plc_cap_high;
    double tenth_of_balance;
    s64 remaining_funds;
    s32 net_of_totals_high;
    s32 european_income;
    s32 nation_id_5;
    s32 nation_id;
    s32 nation_id_2;
    s32 nation_id_3;
    double reputation_income;
    s32 division_income;
    s32 nation_id_6;
    s32 funds_high;
    u32 funds_after_reputation;
    s32 reputation_cost;
    s8 business_factor;
    s8 ambition;
    Person *chairman;
    NonPlayer *non_player_3;
    u32 funds_after_training;
    s32 training_cost;
    double training_cost_real;
    s32 training_triple;
    s32 high_training_step;
    s8 training;
    s32 middle_training_step;
    s32 low_training_step;
    u32 funds_after_stadium;
    s32 stadium_cost;
    Stadium *stadium;
    u32 funds_after_wages;
    u32 wage_cost_low;
    s64 wage_cost;
    double business_factor_real;
    s32 wage_total;
    s32 wage_change;
    PersonContract *contract;
    PersonContract *leaving_contract;
    s64 small_stadium_cost;
    s64 medium_stadium_cost;
    s64 large_stadium_cost;
    u32 funds_with_attendance;
    s64 attendance_income_whole;
    double attendance_income;
    s32 stadium_funds_high;
    s32 wage_funds_high;
    s16 reputation_6;
    s32 offers_to_free;
    s32 offers_left;
    s8 current_contract_offers;
    Club *own_club;
    Club *player_club;
    s32 transfers_to_free;
    s32 transfers_left;
    s8 future_transfer_count;
    s32 earlier_index;
    s32 already_counted;
    s32 transfer_index;
    s32 earlier_person_address;
    s8 transfer_type;
    s32 squad_left;
    s64 opening_balance;
    funds_low = *(s32 *)this;
    opening_balance = this->balance;
    checked_committed_fees = 0;
    final_committed_fees = 0;
    club = &clubs[this->club_id];
    future_fees = 0;
    committed_fees = 0;
    frame.future_transfers = 0;
    *(s32 *)frame.out_list = 0;
    *(s64 *)&frame.out_list[8] = opening_balance;
    if (include_squad_value != 0) {
        squad = club->squad;
        for (squad_left = 50; squad_left != 0; squad_left--) {
            squad_player = *squad;
            if (squad_player != 0 && squad_player->id < person_count && has_first_contract_flag(squad_player, 0) != 0) {
                person_value = squad_player->value;
                new_funds_low = funds_low + person_value;
                *(s32 *)&frame.out_list[12] = *(s32 *)&frame.out_list[12] + (person_value >> 31) + (new_funds_low < funds_low);
                funds_low = new_funds_low;
            }
            squad++;
        }
        *(s32 *)&frame.out_list[8] = funds_low;
    }
    if (is_limited != 0) {
        *(s32 *)is_limited = 0;
    }
    wage_change = 0;
    if (include_pending != 0) {
        wage_change = 0;
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            future_transfer_count = all_transfers->list_club_future_transfers(club, (u32)&frame.future_transfers);
            if (future_transfer_count > 0) {
                transfer_index = 0;
                transfers_left = future_transfer_count;
                wage_change = 0;
                do {
                    if (*(s32 *)(transfer_index * 27 + frame.future_transfers + 16) != 0) {
                        transfer_type = *(s8 *)(transfer_index * 27 + frame.future_transfers + 25);
                        if (transfer_type == 3 || transfer_type == 4 || transfer_type == 6 || transfer_type == 5) {
                            earlier_index = 0;
                            already_counted = 0;
                            earlier_index = 0;
                            if (transfer_index * 27 > 0) {
                                earlier_person_address = frame.future_transfers + 8;
                                do {
                                    if (already_counted != 0) {
                                        break;
                                    }
                                    if (*(s32 *)earlier_person_address == *(s32 *)(transfer_index * 27 + frame.future_transfers + 8)) {
                                        already_counted = 1;
                                    }
                                    earlier_index++;
                                    earlier_person_address += 27;
                                } while (earlier_index < transfer_index);
                            }
                            if (already_counted == 0) {
                                future_fees -= *(s32 *)(transfer_index * 27 + frame.future_transfers + 20);
                            }
                            leaving_contract = contract_manager_2->find_contract_with_club(&persons[*(s32 *)(earlier_index * 27 + frame.future_transfers + 8)], &clubs[this->club_id]);
                            if (leaving_contract != 0) {
                                wage_change -= leaving_contract->wage;
                            }
                            funds_low = *(s32 *)&frame.out_list[8];
                        }
                    } else if (person == 0 || *(s32 *)(transfer_index * 27 + frame.future_transfers + 8) != person->id) {
                        future_fees += *(s32 *)(transfer_index * 27 + frame.future_transfers + 20);
                    }
                    transfer_index++;
                    transfers_left--;
                } while (transfers_left != 0);
                transfers_to_free = frame.future_transfers;
                committed_fees = future_fees;
            } else {
                transfers_to_free = frame.future_transfers;
                wage_change = 0;
            }
            if (transfers_to_free != 0) {
                free_memory(transfers_to_free);
            }
            current_contract_offers = contract_manager_2->get_current_contract_offers(club, (u32)frame.out_list);
            if (current_contract_offers > 0) {
                offer_offset = 0;
                offers_left = current_contract_offers;
                do {
                    offers_base = *(s32 *)frame.out_list;
                    offer = (s32 *)(offer_offset + offers_base);
                    if (*(s8 *)(offer_offset + offers_base + 80) != 4) {
                        player_club = club_of(&persons[*offer]);
                        own_club = &clubs[this->club_id];
                        if (player_club == own_club) {
                            contract = contract_manager_2->find_contract_with_club(&persons[*offer], own_club);
                            if (contract != 0) {
                                wage_change -= contract->wage;
                            }
                        }
                        funds_low = *(s32 *)&frame.out_list[8];
                        wage_change += offer[3];
                        committed_fees += offer[2];
                    }
                    offer_offset += 111;
                    offers_left--;
                } while (offers_left != 0);
            }
            offers_to_free = *(s32 *)frame.out_list;
            checked_committed_fees = committed_fees;
            if (offers_to_free != 0) {
                free_memory(offers_to_free);
                checked_committed_fees = committed_fees;
                final_committed_fees = checked_committed_fees;
            } else {
                final_committed_fees = checked_committed_fees;
            }
        }
    } else {
        final_committed_fees = checked_committed_fees;
    }
    division = club->division;
    if (division != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            non_player_3 = chairman->non_player;
            ambition = chairman->ambition;
            business_factor = non_player_3->business + 6;
            if (ambition > 15) {
                business_factor += (15 - ambition);
            }
        } else {
            business_factor = 16;
        }
        nation_3 = club->nation;
        if (nation_3 != 0 && nation_3->id == GERMANY) {
            business_factor += 5;
        }
        business_factor_real = (double)business_factor;
        wage_total = this->field_c + wage_change;
        *(double *)&frame.out_list[16] = business_factor_real;
        wage_cost = (s64)(((double)wage_total - (double)this->field_1c * 0.6666666666666666) * business_factor_real);
        wage_cost_low = (s32)wage_cost;
        funds_after_wages = funds_low - wage_cost_low;
        stadium = club->stadium;
        wage_funds_high = *(s32 *)&frame.out_list[12] - (s32)(wage_cost >> 32) - (funds_low < wage_cost_low);
        if (stadium != 0) {
            if (club->owns_stadium != 0) {
                reputation_6 = club->reputation;
                if (reputation_6 > 0x1676) {
                    large_stadium_cost = (s64)((double)(stadium->capacity * business_factor) * -1.25);
                    funds_after_stadium = funds_after_wages + (s32)large_stadium_cost;
                    stadium_funds_high = wage_funds_high + (s32)(large_stadium_cost >> 32) + (funds_after_stadium < funds_after_wages);
                    goto go_on_4;
                }
                if (reputation_6 > 0x109a) {
                    medium_stadium_cost = (s64)((double)(stadium->capacity * business_factor) * -1.15);
                    funds_after_stadium = funds_after_wages + (s32)medium_stadium_cost;
                    stadium_funds_high = wage_funds_high + (s32)(medium_stadium_cost >> 32) + (funds_after_stadium < funds_after_wages);
                    goto go_on_4;
                }
                if (reputation_6 > 1250 && club->professional_status == 1) {
                    small_stadium_cost = (s64)((double)(stadium->capacity * business_factor) * -1.05);
                    funds_after_stadium = funds_after_wages + (s32)small_stadium_cost;
                    stadium_funds_high = wage_funds_high + (s32)(small_stadium_cost >> 32) + (funds_after_stadium < funds_after_wages);
                    goto go_on_4;
                }
                stadium_cost = stadium->capacity * business_factor;
            } else {
                stadium_cost = stadium->capacity * business_factor * 2;
            }
        } else {
            stadium_cost = business_factor * 2500;
        }
        funds_after_stadium = funds_after_wages - stadium_cost;
        stadium_funds_high = wage_funds_high - (stadium_cost >> 31) - (funds_after_wages < (u32)stadium_cost);
        go_on_4:;
        training = club->training;
        if (training < 6) {
            low_training_step = training * business_factor;
            training_triple = low_training_step * 3;
            training_cost_real = (double)(low_training_step * 8 + training_triple * 64);
        } else if (training < 16) {
            middle_training_step = (training - 2) * business_factor;
            training_triple = middle_training_step * 3;
            training_cost_real = (double)(middle_training_step * 20 + training_triple * 160);
        } else {
            high_training_step = (training - 12) * business_factor;
            training_triple = high_training_step * 3;
            training_cost_real = (double)(high_training_step * 80 + training_triple * 640);
        }
        training_cost = (s32)(training_cost_real * 0.25);
        reputation_4 = club->reputation;
        funds_after_training = funds_after_stadium - training_cost;
        *(s32 *)&frame.out_list[4] = (u16)reputation_4;
        *(s32 *)&frame.out_list[12] = stadium_funds_high - (training_cost >> 31) - (funds_after_stadium < (u32)training_cost);
        reputation_cost = reputation_4 * business_factor;
        funds_after_reputation = funds_after_training - reputation_cost;
        *(s32 *)&frame.out_list[12] = *(s32 *)&frame.out_list[12] - (reputation_cost >> 31) - (funds_after_training < (u32)reputation_cost);
        if (reputation_4 < 4000) {
            attendance_income = (double)(club->attendance * reputation_4) * business_factor_real * 0.0005;
        } else {
            attendance_income = (double)(club->attendance * reputation_4) * business_factor_real * 0.001;
        }
        attendance_income_whole = (s64)attendance_income;
        funds_with_attendance = funds_after_reputation + (s32)attendance_income_whole;
        nation_id_3 = ENGLAND;
        nation_id_2 = ITALY;
        funds_high = *(s32 *)&frame.out_list[12] + (s32)(attendance_income_whole >> 32) + (funds_with_attendance < funds_after_reputation);
        *(s32 *)&frame.out_list[8] = funds_with_attendance;
        nation_id = FRANCE;
        *(s32 *)&frame.out_list[12] = funds_high;
        if (nation_3 != 0) {
            nation_id_6 = nation_3->id;
            if (nation_id_6 != nation_id_3 && nation_id_6 != nation_id_2 && nation_id_6 != SPAIN) {
                if (nation_id_6 != GERMANY && nation_id_6 != nation_id) {
                    division_income = division->reputation * division->reputation * 750;
                } else {
                    division_income = division->reputation * division->reputation * 2500;
                }
            } else {
                division_income = division->reputation * division->reputation * 0x1388;
            }
            *(s64 *)&frame.out_list[8] += division_income;
        }
        if (club->owns_stadium != 0) {
            reputation_squared = (double)(reputation_4 * reputation_4);
            reputation_income = reputation_squared * *(double *)&frame.out_list[16] * 0.001;
        } else {
            reputation_squared = (double)(reputation_4 * reputation_4);
            reputation_income = reputation_squared * *(double *)&frame.out_list[16] * 0.0005;
        }
        *(s64 *)&frame.out_list[8] += (s64)reputation_income;
        if (club->euro_flag != -1 && club->professional_status == 1) {
            european_income = reputation_4 * 300;
            if (nation_3 != 0) {
                nation_id_5 = nation_3->id;
                if (nation_id_5 != nation_id_3 && nation_id_5 != GERMANY && nation_id_5 != nation_id_2 && nation_id_5 != nation_id && nation_id_5 != SCOTLAND && nation_id_5 != SPAIN) {
                    if (nation_id_5 != HOLLAND && nation_id_5 != SWEDEN && nation_id_5 != BELGIUM && nation_id_5 != PORTUGAL && nation_id_5 != TURKEY) {
                        if (nation_id_5 != DENMARK && nation_id_5 != NORWAY) {
                            european_income = (s32)((double)european_income * 0.5);
                        } else {
                            european_income = (s32)((double)european_income * 0.35);
                        }
                    } else {
                        european_income = (s32)((double)european_income * 0.65);
                    }
                }
            } else {
                european_income = 0;
            }
            *(s64 *)&frame.out_list[8] += european_income;
        }
        first_total_address = (s32)this + 272;
        first_total_low = *(u32 *)first_total_address;
        second_total_address = (s32)this + 280;
        second_total_low = *(u32 *)second_total_address;
        net_of_totals = first_total_low - second_total_low;
        net_of_totals_high = this->field_114 - this->field_11c - (first_total_low < second_total_low);
        if (*(s64 *)first_total_address - *(s64 *)second_total_address > 0) {
            *(s32 *)&frame.out_list[20] = net_of_totals_high;
        } else {
            net_of_totals = 0;
            *(s32 *)&frame.out_list[20] = 0;
        }
        excess_net = net_of_totals - 0x7a1200;
        if (net_of_totals - 0x7a1200i64 < 0) {
            *(s32 *)&frame.out_list[20] = 0;
            excess_net = 0;
        } else {
            *(s32 *)&frame.out_list[20] = (net_of_totals >> 31) - ((u32)net_of_totals < 0x7a1200);
        }
        positive_fees = final_committed_fees > 0 ? final_committed_fees : 0;
        deduction = positive_fees + excess_net;
        deduction_high = (positive_fees >> 31) + (excess_net >> 31) + (deduction < (u32)positive_fees);
        remaining_funds = *(s64 *)&frame.out_list[8] -= (s32)deduction;
        if (remaining_funds > 0) {
            current_balance = this->balance;
            *(s64 *)&frame.out_list[16] = current_balance;
            tenth_of_balance = (double)*(s64 *)&frame.out_list[16] * 0.1;
            if ((double)*(s64 *)&frame.out_list[8] < tenth_of_balance) {
                if (tenth_of_balance < 2500000.0) {
                    *(s64 *)&frame.out_list[8] = (s64)tenth_of_balance;
                } else {
                    *(s64 *)&frame.out_list[8] = (s64)2500000.0;
                }
            } else {
                spending_cap = (s32)(reputation_squared * 0.5);
                club_manager = club->manager;
                if (club_manager != 0 && *(s16 *)&frame.out_list[4] != 0) {
                    club_manager_record = club_manager->non_player;
                    if (club_manager_record != 0) {
                        reputation_ratio = (double)club_manager_record->current_reputation / (double)reputation_4;
                        if (reputation_ratio < 1.0) {
                            if (reputation_ratio < 0.5) {
                                reputation_ratio = 0.5;
                            }
                            spending_cap = (s32)((double)spending_cap * reputation_ratio * reputation_ratio);
                        }
                    }
                }
                apply_ceiling = 0;
                if (!(club->is_plc == 0 && nation_3 != 0 && nation_3->id != SWEDEN && nation_3->id != NORWAY && nation_3->id != UNITED_STATES && nation_3->id != PORTUGAL && nation_3->id != DENMARK && nation_3->id != FINLAND && nation_3->id != SCOTLAND && nation_3->id != TURKEY && nation_3->id != GERMANY)) {
                    apply_ceiling = 1;
                }
                if (nation_3 != 0 && nation_3->id != GERMANY) {
                    if (spending_cap < current_balance - 0x989680i64) {
                        spending_cap = *(s32 *)this - 10000000;
                    }
                    if (apply_ceiling != 0) {
                        plc_cap_high = spending_cap >> 31;
                        plc_room_high = -deduction_high - (deduction > 0x2625a00);
                        if (plc_cap_high >= plc_room_high && (plc_cap_high > plc_room_high || (u32)spending_cap > -deduction + 0x2625a00)) {
                            ceiling = 0x2625a00;
                            spending_cap = ceiling - deduction;
                        }
                    }
                } else {
                    if (spending_cap < current_balance - 0xe4e1c0) {
                        spending_cap = *(s32 *)this - 0xe4e1c0;
                    }
                    if (apply_ceiling != 0) {
                        cap_high = spending_cap >> 31;
                        room_high = -deduction_high - (deduction > 0x2160ec0);
                        if (cap_high >= room_high && (cap_high > room_high || (u32)spending_cap > -deduction + 0x2160ec0)) {
                            ceiling = 0x2160ec0;
                            spending_cap = ceiling - deduction;
                        }
                    }
                }
                if (spending_cap < 0xc350) {
                    spending_cap = 0xc350;
                }
                if (*(s64 *)&frame.out_list[8] > spending_cap) {
                    *(s64 *)&frame.out_list[16] = *(s64 *)&frame.out_list[8] - spending_cap;
                    *(s64 *)&frame.out_list[8] = (s64)((double)*(s64 *)&frame.out_list[16] * 0.1 + (double)spending_cap);
                }
            }
        }
        manager_manager_2 = manager_manager;
        if (manager_manager_2 != 0) {
            if (club == 0) {
                result = *(s64 *)&frame.out_list[8];
                result_low = *(s32 *)&frame.out_list[8];
            } else {
                granted_transfer_funds_2 = manager_manager_2->club_records[club->id].granted_transfer_funds;
                result_low = *(s32 *)&frame.out_list[8] + granted_transfer_funds_2;
                result = *(s64 *)&frame.out_list[8] + granted_transfer_funds_2;
            }
        } else {
            result = *(s64 *)&frame.out_list[8];
            result_low = *(s32 *)&frame.out_list[8];
        }
        reputation_word = *(s32 *)&frame.out_list[4];
        if ((s16)reputation_word > 0x1388) {
            minimum_funds_real = ((double)reputation_4 * 200.0 - 1000000.0) * (double)division->reputation * 0.058823529411764705;
            minimum_funds = (s64)minimum_funds_real;
            minimum_funds_low = (s32)(s64)minimum_funds_real;
            if (result < minimum_funds) {
                result = minimum_funds;
                result_low = minimum_funds_low;
                if (minimum_funds < 0xc350) {
                    result = 0xc350;
                    result_low = 0xc350;
                }
            }
        }
        if ((s16)reputation_word < 3500) {
            if (club->professional_status == 1) {
                maximum_funds_low = reputation_4 * 500;
            } else {
                maximum_funds_low = reputation_4 * 250;
            }
            maximum_funds = maximum_funds_low;
            if (result > maximum_funds) {
                result = maximum_funds;
                result_low = maximum_funds_low;
            }
        }
        if (result < 0) {
            result = 0;
            result_low = 0;
        }
        if (nation_3 != 0) {
            nation_id_4 = nation_3->id;
            if (nation_id_4 != SWEDEN && nation_id_4 != NORWAY && nation_id_4 != DENMARK && nation_id_4 != WALES && nation_id_4 != UNITED_STATES && nation_id_4 != FINLAND && nation_id_4 != REPUBLIC_OF_IRELAND && nation_id_4 != NORTHERN_IRELAND && nation_id_4 != ARGENTINA) {
                if (nation_id_4 != BELGIUM && nation_id_4 != PORTUGAL) {
                    if (nation_id_4 == BRAZIL) {
                        if (result > 0x2625a0) {
                            *(s64 *)&frame.out_list[16] = result - 0x2625a0;
                            excess_share = (double)*(s64 *)&frame.out_list[16] * 0.25;
                        } else {
                            goto go_on_8;
                        }
                    } else {
                        if ((nation_id_4 == GERMANY || nation_id_4 == FRANCE || nation_id_4 == SCOTLAND || nation_id_4 == HOLLAND) && result > 0x10b0760) {
                            *(s64 *)&frame.out_list[16] = result - 0x10b0760;
                            scaled_result = (double)*(s64 *)&frame.out_list[16] * 0.25 + 17500000.0;
                            result_low = (s32)scaled_result;
                            result = (s64)scaled_result;
                        }
                        goto go_on_8;
                    }
                } else {
                    if (result > 0xe4e1c0) {
                        *(s64 *)&frame.out_list[16] = result - 0xe4e1c0;
                        scaled_result = (double)*(s64 *)&frame.out_list[16] * 0.25 + 15000000.0;
                        result_low = (s32)scaled_result;
                        result = (s64)scaled_result;
                    }
                    goto go_on_8;
                }
            } else {
                half_result = result / 2;
                result_low = (s32)half_result;
                result = half_result;
                if (half_result > 0x2625a0) {
                    *(s64 *)&frame.out_list[16] = half_result - 0x2625a0;
                    excess_share = (double)*(s64 *)&frame.out_list[16] * 0.1;
                } else {
                    goto go_on_8;
                }
            }
            scaled_result = excess_share + 2500000.0;
            result_low = (s32)scaled_result;
            result = (s64)scaled_result;
        }
        go_on_8:;
        if (person != 0 && value != 0 && is_fog_enabled != 0 && *(s32 *)&fog_of_war != 0 && is_managed_by_human(club, 0, 1, 0, 0) != 0) {
            fog_entry = ((FogOfWar *)*(s32 *)&fog_of_war)->get_fog_entry(club->manager);
            if (fog_entry != 0) {
                fog_level = fog_entry->get_fog_level(person);
                switch (fog_level) {
                default:
                    nation_2 = club->nation;
                    if (nation_2 != 0 && nation_2->league_standard < 9) {
                        reputation_3 = club->reputation;
                        if (reputation_3 < 0x109a) {
                            perceived_funds_real = (double)reputation_3 * (double)reputation_3 * 0.005;
                            break;
                        }
                    }
                    perceived_funds_real = (double)club->reputation * (double)club->reputation * 0.01;
                    break;
                case 3:
                    perceived_funds = result_low;
                    goto go_on_9;
                case 2:
                    perceived_funds_real = (double)club->reputation * (double)club->reputation * 0.04;
                    break;
                case 1:
                    nation = club->nation;
                    if (nation != 0 && nation->league_standard < 9) {
                        reputation_2 = club->reputation;
                        if (reputation_2 < 0x109a) {
                            perceived_funds_real = (double)reputation_2 * (double)reputation_2 * 0.01;
                            break;
                        }
                    }
                    perceived_funds_real = (double)club->reputation * (double)club->reputation * 0.02;
                    break;
                }
                perceived_funds = (s32)perceived_funds_real;
                go_on_9:;
                manager = club->manager;
                if (manager != 0) {
                    manager_record = manager->non_player;
                    if (manager_record != 0) {
                        reputation = club->reputation;
                        if (reputation != 0) {
                            manager_ratio = (double)manager_record->current_reputation / (double)reputation;
                            if (manager_ratio > 1.0) {
                                manager_ratio = 1.0;
                            } else if (manager_ratio < 0.1) {
                                manager_ratio = 0.1;
                            }
                            perceived_funds = (s32)((double)perceived_funds * manager_ratio);
                        }
                    }
                }
                if (club->division != 0) {
                    league_factor = (double)club->nation->league_standard * 0.05;
                    if (league_factor < 0.25) {
                        league_factor = 0.25;
                    } else if (league_factor > 1.0) {
                        league_factor = 1.0;
                    }
                    perceived_funds = (s32)((double)perceived_funds * league_factor);
                }
                if (this->balance < 0) {
                    reputation_5 = club->reputation;
                    if (reputation_5 != 0) {
                        player = person->player;
                        if (player != 0) {
                            player_share = (double)player->current_reputation / (double)reputation_5;
                            if (player_share < 0.15) {
                                player_share = 0.15;
                            } else if (player_share > 0.85) {
                                player_share = 0.85;
                            }
                        } else {
                            player_share = (double)perceived_funds;
                        }
                        perceived_funds = (s32)(player_share * 0.65);
                    }
                }
                if (fog_level != 3 && result > perceived_funds) {
                    *(s64 *)&frame.out_list[16] = result - perceived_funds;
                    result_low = perceived_funds - (s32)((double)*(s64 *)&frame.out_list[16] * -0.125);
                    blended_funds = result_low;
                    if (blended_funds > 0x1e848) {
                        blended_limit = (s32)((double)perceived_funds * 1.75);
                        if (blended_funds > blended_limit) {
                            result_low = blended_limit;
                        }
                    }
                    result = result_low;
                    if (is_limited != 0) {
                        *(s32 *)is_limited = 1;
                    }
                }
            }
        }
        return result;
    }
    return ((s64)*(s32 *)&frame.out_list[12] << 32) | funds_low;
}

// fn_00599800 exact
void Finance2::add_large_income(s64 amount)
{
    s64 *self = (s64 *)this;
    self[15] += amount;
    self[35] += amount;
    *self += amount;
}

// fn_00599850 exact
void Finance2::add_expense(s32 amount)
{
    Finance2 *self = this;
    self->field_88 += amount;
    self->field_128 += amount;
    self->balance -= amount;
}

// fn_00599890 exact
void Finance2::add_large_expense(s64 amount)
{
    s64 *self = (s64 *)this;
    self[14] += amount;
    self[34] += amount;
    *self -= amount;
}

// fn_005998e0 exact
void Finance2::add_expense_finance(s32 amount)
{
    Finance2 *self = this;
    self->field_9c += amount;
    self->field_13c += amount;
    self->balance -= amount;
}

// fn_00599920 exact
void Finance2::add_payoff_expense(s32 amount)
{
    Finance2 *self = this;
    self->field_90 += amount;
    self->field_130 += amount;
    self->balance -= amount;
}

// fn_00599960 exact
void Finance2::add_bonus_expense(s32 amount)
{
    Finance2 *self = this;
    self->field_98 += amount;
    self->field_138 += amount;
    self->balance -= amount;
}

// fn_005999a0 exact
void Finance2::add_other_income(s32 amount)
{
    Finance2 *self = this;
    self->field_a8 += amount;
    self->field_148 += amount;
    self->balance += amount;
}

// fn_005999e0 exact
void Finance2::add_medical_expense(s32 amount)
{
    Finance2 *self = this;
    self->field_80 += amount;
    self->field_120 += amount;
    self->balance -= amount;
}

// fn_00599a20 plays
#pragma optimize("p", on)

u32 Finance::collect_match_day_income(s32 add_to_balance)
{
    Finance *self = this;
    char *balance_low;
    Club *usual_crowd;
    Stadium *stadium;
    Club *home_club;
    s16 fan_score;
    TeamAward *new_running_total;
    double reputation;
    Nation *nation;
    Competition *division;
    s8 state_of_development;
    double occupancy_capacity;
    s32 capacity;
    Stadium *ground;
    double usable_capacity;
    Stadium *enlarged_stadium;
    Stadium *small_stadium;
    home_club = &clubs[self->club_id];
    if (home_club != 0) {
        small_stadium = home_club->stadium;
        if (small_stadium != 0 && small_stadium->capacity < 1500) {
            small_stadium->capacity = (s32)((double)home_club->reputation * 2.5);
            enlarged_stadium = home_club->stadium;
            if (enlarged_stadium->capacity < 1500) {
                enlarged_stadium->capacity = 1500;
            }
        }
        fan_score = manager_manager->club_records[home_club->id].short_term_confidence;
    } else {
        fan_score = 0;
    }
    double fan_factor = (double)fan_score * 0.0001;
    if (fan_factor <= 0.15) {
        fan_factor = 0.15;
    }
    s32 attendance = home_club->attendance;
    double reputation_factor = (double)home_club->reputation * 0.00025;
    if (reputation_factor <= 0.5) {
        reputation_factor = 0.5;
    }
    stadium = home_club->stadium;
    if (stadium != 0) {
        usable_capacity = (double)stadium->capacity * 0.875;
    } else {
        usable_capacity = 1250.0;
    }
    double attendance_estimate = (double)(s32)((double)(s32)((double)attendance * fan_factor) * reputation_factor);
    if (usable_capacity <= attendance_estimate) {
        if (stadium != 0) {
            attendance_estimate = (double)stadium->capacity * 0.875;
        } else {
            attendance_estimate = 1250.0;
        }
    }
    s32 crowd = (s32)attendance_estimate;
    if (crowd != 0) {
        usual_crowd = self->average_table;
        if ((s32)usual_crowd < crowd) {
            s8 growth_step = self->field_164 += 1;
            if (growth_step < 0 || growth_step > 8) {
                self->field_164 = 8;
            }
            s32 crowd_gap = crowd - (s32)usual_crowd;
            double growth_factor = ((float *)crowd_growth_factors)[self->field_164];
            s32 ticket_sales = (random_below(11) + 95) * (s32)((double)crowd_gap * growth_factor) / 100;
            s32 new_average_crowd = *(s32 *)&self->average_table += ticket_sales;
            if (home_club->division != 0) {
                reputation = (double)home_club->reputation;
            } else {
                reputation = (double)home_club->reputation;
            }
            s32 ticket_income = (s32)((reputation * 0.002 + 4.0) * 20.0) * ticket_sales;
            ground = home_club->stadium;
            if (ground != 0 && (capacity = ground->capacity) != 0) {
                occupancy_capacity = (double)capacity * 0.875;
            } else {
                occupancy_capacity = 1250.0;
            }
            double occupancy = (double)new_average_crowd / occupancy_capacity;
            *(float *)((s32)self + 352) = occupancy;
            if (occupancy > 0.875) {
                self->field_160 = 0x3f600000;
            }
            nation = home_club->nation;
            if (nation != 0) {
                state_of_development = nation->state_of_development;
            } else {
                state_of_development = 3;
            }
            switch (state_of_development) {
            default:
                ticket_income = ticket_income / 10;
                break;
            case 2:
                ticket_income = ticket_income / 4;
                break;
            case 1:
                ;
            }
            division = home_club->division;
            if (division != 0 && division->id == ITALIAN_SERIE_A) {
                ticket_income = (s32)((double)ticket_income * 1.25);
            } else {
                s32 club_id_2 = home_club->id;
                if (club_id_2 == CHELSEA) {
                    ticket_income = (s32)((double)ticket_income * 1.5);
                } else if (club_id_2 == ARSENAL) {
                    ticket_income = (s32)((double)ticket_income * 1.3);
                } else if (club_id_2 == EVERTON) {
                    ticket_income = (s32)((double)ticket_income * 0.75);
                } else if (club_id_2 == LIVERPOOL) {
                    ticket_income = (s32)((double)ticket_income * 0.9);
                } else if (club_id_2 == TOTTENHAM_HOTSPUR) {
                    ticket_income = (s32)((double)ticket_income * 1.3);
                } else if (nation != 0 && nation->id == GERMANY) {
                    ticket_income = (s32)((double)ticket_income * 1.2);
                }
            }
            if (add_to_balance != 0) {
                self->field_ac += ticket_income;
                self->field_14c += ticket_income;
                *(s64 *)self += ticket_income;
            }
            s32 first_bonus_roll = random_below(home_club->reputation);
            s32 ticket_bonus = (s32)(((double)(first_bonus_roll + random_below(home_club->reputation) + 1) * 0.001 + 1.0) * (double)ticket_sales);
            balance_low = (char *)self->club_finance_records;
            new_running_total = (TeamAward *)((s32)self->month_ticket_income + ticket_bonus);
            self->field_15c += ticket_bonus;
            u32 new_balance_low = (u32)balance_low + ticket_bonus;
            self->month_ticket_income = new_running_total;
            s32 balance_high = (s32)self->competition + (ticket_bonus >> 31) + (new_balance_low < (u32)balance_low);
            *(s64 *)self += ticket_bonus;
            return balance_high;
        }
    }
    return crowd;
}

// fn_00599e00 plays
struct T {

};

u8 Finance2::expand_stadium(s32 seats_wanted, s32 capacity_wanted, s32 date, s8 check_funds)
{
    Finance2 *self = this;
    s32 new_standing;
    s32 new_seats;
    s32 seating_capacity;
    Stadium *stadium;
    s32 capacity;
    s16 converted_seats;
    s16 capacity_gap;
    s32 standing_places;
    s32 seats_beyond_doubling;
    s32 standing_to_convert;
    s32 build_cost;
    s32 unfunded_period_total;
    s32 unfunded_target_capacity;
    s64 wide_checked_cost;
    s32 funded_cost;
    s32 checked_season_total;
    s64 wide_funded_cost;
    s32 funded_period_total;
    s64 old_balance;
    s32 updated_investment_total;
    s32 owner_club_copy;
    s32 owner_club_address;
    s32 owner_club_id;
    s32 club_address_step;
    s8 chairman_resources;
    s32 chairman_details;
    s32 chairman_address;
    s32 funded_target_capacity;
    converted_seats = 0;
    if (is_national_team(&clubs[self->club_id]) != 0) {
        return 0;
    }
    stadium = clubs[self->club_id].stadium;
    if (stadium == 0) {
        return 0;
    }
    seating_capacity = stadium->seating_capacity;
    new_seats = seats_wanted - seating_capacity;
    if (new_seats < 0) {
        new_seats = 0;
    }
    if (seats_wanted == capacity_wanted) {
        capacity = stadium->capacity;
        new_standing = 0;
        if (capacity > seats_wanted) {
            standing_to_convert = capacity - seating_capacity;
            if (standing_to_convert > 0) {
                new_seats += standing_to_convert;
            }
        }
    } else {
        capacity = stadium->capacity;
        new_standing = capacity_wanted - capacity - new_seats;
        if (new_standing < 0) {
            new_standing = 0;
        }
    }
    if (new_seats != 0 || new_standing != 0) {
        if (new_seats > seating_capacity) {
            standing_places = capacity - seating_capacity;
            capacity_gap = standing_places;
            if (standing_places > 0) {
                seats_beyond_doubling = new_seats - seating_capacity;
                converted_seats = seats_beyond_doubling;
                if (seats_beyond_doubling >= standing_places) {
                    converted_seats = capacity_gap;
                }
            }
        }
        if (check_funds != 0) {
            if (capacity > 0x1d4c0) {
                return 0;
            }
            funded_target_capacity = capacity + new_standing + new_seats;
            if (stadium->expansion_capacity < funded_target_capacity) {
                stadium->expansion_capacity = funded_target_capacity;
            }
            funded_cost = new_seats / 1000 * 0xb71b0 + new_seats * 125 + converted_seats * 75 + new_standing * 50 + 0xb71b0;
            owner_club_id = self->club_id;
            club_address_step = (s32)clubs + owner_club_id;
            owner_club_address = owner_club_id * 580 + club_address_step;
            chairman_address = *(s32 *)(owner_club_address + 191);
            owner_club_copy = owner_club_address;
            if (chairman_address != 0) {
                chairman_details = *(s32 *)(chairman_address + 105);
                if (chairman_details != 0) {
                    wide_funded_cost = funded_cost;
                    if (wide_funded_cost >= self->balance) {
                        chairman_resources = *(s8 *)(chairman_details + 32);
                        if (funded_cost >= chairman_resources * 0x7a120) {
                            if (chairman_resources < 20) {
                                *(s8 *)(chairman_details + 32) = chairman_resources + 1;
                            }
                            return 0;
                        }
                    }
                    *(s32 *)(*(s32 *)(owner_club_copy + 105) + 60) += (s16)(new_standing + new_seats);
                    clubs[self->club_id].stadium->seating_capacity += (s16)(new_seats + converted_seats);
                    if (random_below(clubs[self->club_id].chairman->non_player->resources) == 0) {
                        old_balance = self->balance;
                        if (wide_funded_cost > old_balance && funded_cost < clubs[self->club_id].chairman->non_player->resources * 0x7a120) {
                            updated_investment_total = self->field_b4 + funded_cost;
                            self->field_154 += funded_cost;
                            self->field_b4 = updated_investment_total;
                            self->balance = old_balance + wide_funded_cost;
                        }
                    }
                    funded_period_total = self->period_expenditure + funded_cost;
                    self->field_8c += funded_cost;
                    self->period_expenditure = funded_period_total;
                    self->balance -= wide_funded_cost;
                    if (converted_seats != 0 && new_standing == 0) {
                        finance_manager->post_finance_club_news(self->club_id, date, new_standing);
                    } else {
                        finance_manager->post_finance_club_news(self->club_id, date, 1);
                    }
                    if (seats_wanted == capacity_wanted) {
                        clubs[self->club_id].stadium->seating_capacity = clubs[self->club_id].stadium->capacity;
                    }
                    return 1;
                }
            }
            wide_checked_cost = funded_cost;
            if (wide_checked_cost >= self->balance && funded_cost >= 0xf4240 && random_below(5) != 0) {
                return 0;
            }
            clubs[self->club_id].stadium->capacity += (s16)(new_standing + new_seats);
            clubs[self->club_id].stadium->seating_capacity += (s16)(new_seats + converted_seats);
            checked_season_total = self->field_8c + funded_cost;
            self->period_expenditure += funded_cost;
            self->field_8c = checked_season_total;
            self->balance -= wide_checked_cost;
            if (converted_seats != 0 && new_standing == 0) {
                finance_manager->post_finance_club_news(self->club_id, date, new_standing);
            } else {
                finance_manager->post_finance_club_news(self->club_id, date, 1);
            }
            if (seats_wanted == capacity_wanted) {
                clubs[self->club_id].stadium->seating_capacity = clubs[self->club_id].stadium->capacity;
            }
            return 1;
        } else {
            unfunded_target_capacity = capacity + new_standing + new_seats;
            if (stadium->expansion_capacity < unfunded_target_capacity) {
                stadium->expansion_capacity = unfunded_target_capacity;
            }
            clubs[self->club_id].stadium->capacity += (s16)(new_standing + new_seats);
            clubs[self->club_id].stadium->seating_capacity += (s16)(new_seats + converted_seats);
            build_cost = new_seats / 1000 * 0xb71b0 + new_seats * 125 + converted_seats * 75 + new_standing * 50 + 0xb71b0;
            unfunded_period_total = self->period_expenditure + build_cost;
            self->field_8c += build_cost;
            self->period_expenditure = unfunded_period_total;
            self->balance -= build_cost;
            if (converted_seats != 0 && new_standing == 0) {
                finance_manager->post_finance_club_news(self->club_id, date, new_standing);
            } else {
                finance_manager->post_finance_club_news(self->club_id, date, 1);
            }
            if (seats_wanted == capacity_wanted) {
                clubs[self->club_id].stadium->seating_capacity = clubs[self->club_id].stadium->capacity;
            }
        }
    }
    return 1;
}

// fn_0059a370 plays
struct fn_005961c0_005a8f60 { u8 body[0x167]; fn_005961c0_005a8f60(); ~fn_005961c0_005a8f60(); };
extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
void before() {}

Finance *Finance::construct_finances(char *save_name)
{
    u8 whole_frame[1664];
    Finance *self = this;
    u8 frame[4];
    s32 count;
    Finance *finance_cursor;
    Club *clubs_2;
    char *text;
    s32 club_count_2;
    s32 text_offset;
    s8 text_offset_2;
    s32 arguments;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4)) != 0) {
            text_offset_2 = 0;
            if (*(s8 *)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) != 0) {
                arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4);
                do {
                    if (GetDriveTypeA(arguments) == 5) {
                        print_to_text((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[860], cd_executable_path_format, arguments, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[860], (FileSearch *)(u32)*(u8 (*)[276])(s32)&whole_frame[1376], 0) != 0) {
                            close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[1376]);
                        } else {
                            club_count_2 = club_count;
                            text = (char *)new fn_005961c0_005a8f60[club_count_2];
                            count = 0;
                            self->club_finance_records = (s32)text;
                            if (text == 0) {
                                REPORT_ERROR(finance_source, 3869);
                            } else if (save_name == 0 || self->load_finances(save_name) == 0) {
                                clubs_2 = clubs;
                                finance_cursor = (Finance *)self->club_finance_records;
                                if (club_count > 0) {
                                    do {
                                        finance_cursor->init_club_finance(clubs_2);
                                        count++;
                                        clubs_2++;
                                        finance_cursor++;
                                    } while (count < club_count);
                                }
                            }
                            return self;
                        }
                    }
                    text_offset_2 += 4;
                    text_offset = text_offset_2;
                    arguments = (u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + text_offset;
                } while (*(s8 *)((u32)((u8 *)(u8 (*)[204])(s32)whole_frame + 4) + text_offset) != 0);
            }
        }
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], insert_cd_title);
        format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], insert_cd_message);
        show_message((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[204], (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[404], 1);
    }
}

// fn_0059a5a0 exact
extern "C" void __stdcall destroy_object_array(void *, u32, u32, void *);  // fn_009462bb
void do_nothing_at_all();  // fn_005a8f60

void Finance::destroy_finances()
{
    void **slot = (void **)this;
    u32 *p;
    p = (u32 *)*slot;
    if (p == 0) {
        return;
    }
    u32 count = p[-1];
    destroy_object_array((void *)p, 0x167u, count, (void *)(u32)do_nothing_at_all);
    delete_object((s32)(p - 1));
}

// fn_0059a5d0 plays alone
#include "game.h"
struct T {
    void pay_match_income(MatchFixture *, s32);  // fn_0059a5d0
};
#pragma optimize("p", on)
#pragma pack(1)

void T::pay_match_income(MatchFixture *fixture, s32 match_info)
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        u8 unused_8[4];
        s32 part_c;
        u8 unused_10[512];
    } frame;
    s32 ticket_takings;
    s32 ground_costs;
    double ground_costs_estimate;
    s32 staging_costs;
    double staging_costs_estimate;
    s8 state_of_development_2;
    s8 fixture_category;
    s32 spectator_spending = 0;
    s32 home_account = 0;
    s32 away_account = 0;
    if (match_info == 0) {
        REPORT_ERROR(finance_source, 3935);
        return;
    }
    if (fixture == 0) {
        REPORT_ERROR(finance_source, 3940);
        return;
    }
    Club *host_check_club = fixture->home_club;
    if (host_check_club != 0) {
        if (is_national_team(host_check_club) == 0) {
            Club *home_payer = fixture->home_club;
            if (home_payer == 0) {
                REPORT_ERROR(finance_source, 0x20b5);
                home_account = 0;
            } else {
                Club *home_linked_club = get_linked_club(home_payer, (Person *)&frame.part_c, 1);
                if (home_linked_club != 0 && frame.part_c == 0) {
                    home_payer = home_linked_club;
                }
                home_account = home_payer->id * 359 + ((Finance *)this)->club_finance_records;
            }
        } else {
            return;
        }
    }
    Club *visitor_check_club = fixture->away_club;
    if (visitor_check_club != 0) {
        if (is_national_team(visitor_check_club) == 0) {
            Club *away_payer = fixture->away_club;
            if (away_payer == 0) {
                REPORT_ERROR(finance_source, 0x20b5);
                away_account = 0;
            } else {
                Club *away_linked_club = get_linked_club(away_payer, (Person *)&frame.part_4, 1);
                if (away_linked_club != 0 && frame.part_4 == 0) {
                    away_payer = away_linked_club;
                }
                away_account = away_payer->id * 359 + ((Finance *)this)->club_finance_records;
            }
        } else {
            return;
        }
    }
    s32 attendance = *(s32 *)(match_info + 52);
    if (attendance != 0) {
        ticket_takings = *(s32 *)(match_info + 56);
        spectator_spending = (s32)(((double)(1 / (random_below(10) + 2)) + 1.75) * (double)attendance);
    } else {
        attendance = 0;
        ticket_takings = 0;
    }
    if (fixture->home_club->professional_status != 1 && fixture->away_club->professional_status != 1) {
        ground_costs = (s32)((double)attendance * 0.25);
    } else {
        Stadium *home_ground = fixture->stadium;
        if (home_ground != 0) {
            s32 capacity_5 = home_ground->capacity;
            s32 capacity_6 = home_ground->capacity;
            s32 capacity_7 = home_ground->capacity;
            s32 capacity_3 = home_ground->capacity;
            s32 capacity_4 = home_ground->capacity;
            if (capacity_4 > 0x445c) {
                ground_costs_estimate = (double)capacity_3 * 0.625;
            } else if (capacity_4 > 0x30d4) {
                ground_costs_estimate = (double)capacity_7 * 0.5;
            } else if (capacity_4 > 0x1388) {
                double capacity_2 = (double)capacity_6;
                if (attendance < 0x1388) {
                    ground_costs_estimate = capacity_2 * 0.4;
                } else {
                    ground_costs_estimate = capacity_2 * 0.45;
                }
            } else {
                ground_costs_estimate = (double)capacity_5 * 0.35;
            }
        } else {
            if (attendance > 0x4e20) {
                ground_costs_estimate = (double)attendance * 0.725;
            } else if (attendance > 0x2710) {
                ground_costs_estimate = (double)attendance * 0.675;
            } else {
                double attendance_as_double = (double)attendance;
                if (attendance > 0x1388) {
                    ground_costs_estimate = attendance_as_double * 0.6;
                } else {
                    ground_costs_estimate = attendance_as_double * 0.5;
                }
            }
        }
        ground_costs = (s32)ground_costs_estimate;
        if (fixture->home_is_first_team != 0 && ground_costs < 500) {
            ground_costs = 500;
        }
    }
    Club *host_club = fixture->home_club;
    if (host_club->professional_status == 1) {
        if (host_club->reputation != 0) {
            s16 reputation_2 = host_club->reputation;
            staging_costs = (s32)((((double)random_below(200) + (double)attendance * 1.25) + (double)reputation_2 * 0.5) + 300.0);
            if (reputation_2 > 0x128e) {
                staging_costs = (s32)((double)staging_costs * 1.25);
            }
        } else {
            staging_costs = (s32)(((double)random_below(400) + (double)attendance * 1.25) + 600.0);
        }
    } else {
        s16 reputation_3 = host_club->reputation;
        if (reputation_3 != 0) {
            float reputation_roll = (double)random_below((s32)((double)reputation_3 * 0.25));
            staging_costs_estimate = (double)random_below(250) + reputation_roll;
        } else {
            float random_roll = (double)random_below(250);
            staging_costs_estimate = (double)random_below(250) + random_roll;
        }
        staging_costs = (s32)(staging_costs_estimate + (double)attendance);
    }
    u32 fixture_kind_case = fixture->field_3b + 1;
    s32 competition_payment = 0;
    switch ((s32)fixture_kind_case) {
    case 1:
        competition_payment = 0x61a8;
        break;
    case 2:
        competition_payment = 0x124f8;
        break;
    case 3:
        competition_payment = 0x1e848;
        break;
    case 0:
        competition_payment = 0;
    default:
        fixture_category = fixture->fixture_priority;
        if (fixture_category != 8 && fixture_category != 7) {
            if (fixture_category == 6) {
                s16 competition_reputation = fixture->competition->reputation;
                s32 clamped_reputation = competition_reputation;
                if (competition_reputation <= 5) {
                    clamped_reputation = 5;
                }
                competition_payment = clamped_reputation * 0x1e848 / 20;
            } else if (fixture_category == 4) {
                s16 cup_reputation = fixture->competition->reputation;
                s32 clamped_cup_reputation = cup_reputation;
                if (cup_reputation <= 5) {
                    clamped_cup_reputation = 5;
                }
                competition_payment = clamped_cup_reputation * 0x61a8 / 20;
            }
        } else {
            s32 combined_reputation = fixture->home_club->reputation + fixture->away_club->reputation;
            if (combined_reputation <= 0x2710) {
                competition_payment = combined_reputation > 0x1d4c ? 0x124f8 : 0x61a8;
            } else {
                competition_payment = 0x1e848;
            }
        }
    }
    Nation *nation_record = fixture->home_club->nation;
    if (nation_record != 0) {
        state_of_development_2 = nation_record->state_of_development;
    } else {
        state_of_development_2 = 3;
    }
    switch (state_of_development_2) {
    default:
        competition_payment = competition_payment / 10;
        spectator_spending = spectator_spending / 10;
        ground_costs = ground_costs / 15;
        staging_costs = staging_costs / 10;
        break;
    case 2:
        competition_payment = competition_payment / 5;
        spectator_spending = spectator_spending / 2;
        ground_costs = ground_costs / 4;
        staging_costs = staging_costs / 2;
        break;
    case 1:
        ;
    }
    if (fixture->home_club != 0 && nation_record != 0) {
        s32 id_2 = nation_record->id;
        if (id_2 == WALES || id_2 == REPUBLIC_OF_IRELAND || id_2 == NORTHERN_IRELAND) {
            competition_payment = competition_payment / 5;
            spectator_spending = spectator_spending / 2;
            ground_costs = ground_costs / 4;
            staging_costs = staging_costs / 2;
        }
    }
    s32 net_income = spectator_spending + ticket_takings - staging_costs - ground_costs;
    if (fixture->is_neutral_venue == 0 && fixture->home_club->division == fixture->competition) {
        double payment_as_double = (double)competition_payment;
        s32 home_share = (s32)(payment_as_double * 0.75);
        s32 home_payment_total = *(s32 *)(home_account + 184) + home_share;
        *(s32 *)(home_account + 344) += home_share;
        *(s32 *)(home_account + 184) = home_payment_total;
        *(s64 *)home_account += home_share;
        s32 away_share = (s32)(payment_as_double * 0.25);
        s32 away_payment_total = *(s32 *)(away_account + 184) + away_share;
        *(s32 *)(away_account + 344) += away_share;
        *(s32 *)(away_account + 184) = away_payment_total;
        *(s64 *)away_account += away_share;
        s32 home_net_total = *(s32 *)(home_account + 160) + net_income;
        *(s32 *)(home_account + 320) += net_income;
        *(s32 *)(home_account + 160) = home_net_total;
        *(s64 *)home_account += net_income;
        Club *owner_club = fixture->home_club;
        if (owner_club->owns_stadium != 0) {
            Stadium *owned_stadium = owner_club->stadium;
            if (owned_stadium != 0) {
                frame.part_4 = owned_stadium->capacity;
                s32 stadium_upkeep = (s32)(((double)(random_below(15) + 1) * 0.01 + 0.85) * (double)frame.part_4);
                s32 upkeep_total = *(s32 *)(home_account + 140) + stadium_upkeep;
                *(s32 *)(home_account + 300) += stadium_upkeep;
                *(s32 *)(home_account + 140) = upkeep_total;
                *(s64 *)home_account -= stadium_upkeep;
                return;
            }
        }
    } else {
        s32 half_payment = (s32)((double)competition_payment * 0.5);
        s32 home_half_total = *(s32 *)(home_account + 184) + half_payment;
        *(s32 *)(home_account + 344) += half_payment;
        *(s32 *)(home_account + 184) = home_half_total;
        *(s64 *)home_account += half_payment;
        *(s32 *)(away_account + 344) += half_payment;
        *(s32 *)(away_account + 184) += half_payment;
        *(s64 *)away_account += half_payment;
        s32 half_net_income = net_income / 2;
        s32 home_shared_net_total = *(s32 *)(home_account + 160) + half_net_income;
        *(s32 *)(home_account + 320) += half_net_income;
        *(s32 *)(home_account + 160) = home_shared_net_total;
        *(s64 *)home_account += half_net_income;
        *(s32 *)(away_account + 320) += half_net_income;
        *(s32 *)(away_account + 160) += half_net_income;
        *(s64 *)away_account += half_net_income;
    }
}

// fn_0059af40 exact
namespace here {
    s32 get_linked_club(s32, s32, s32);  // fn_00540a50
    void show_message(s32, s32, s32);  // fn_005e8290
    s32 version_text();  // fn_0090d130
    void print_to_text(s32, s32, ...) throw();  // fn_00944c9f
    void split_path(s32, s32, s32, s32, s32) throw();  // fn_00944cff
}
__forceinline s32 row_of(s32 self, s32 a1)
{
    s32 local_204;
    s32 v1;
    if (a1 == 0) {
        u8 file_name[256];
        u8 file_type[256];
        here::split_path((u32)((((((u8 *)&finance_source))))), 0, 0, (s32)file_name, (s32)file_type);
        here::print_to_text((u32)((((((u8 *)&message_text))))), (u32)((((((u8 *)&error_format))))), here::version_text(), file_name, file_type, 0x20b5);
        here::show_message((u32)((((((u8 *)&error_title))))), (u32)((((((u8 *)&message_text))))), 0);
        *(s32 *)&left_button_down = 0;
        return 0;
    }
    v1 = here::get_linked_club(a1, (u32)(((((&local_204))))), 1);
    if (v1 != 0 && local_204 == 0) {
        a1 = v1;
    }
    return *(s32 *)a1 * 359 + *(s32 *)self;
}

u32 Finance::get_match_takings(MatchFixture *fixture, s32 ticket_price)
{
    char unused_2[256];
    char unused_3[256];
    s32 takings;
    double number;
    s32 ticket_units;
    Club *favourite_staff;
    float attendance_factor;
    s8 development_level;
    s32 staff_row = 0;
    if (fixture == 0) {
        REPORT_ERROR(finance_source, 0x10a6);
        return 0;
    }
    if (ticket_price == 0) {
        return 0;
    }
    if (fixture->home_club != 0) {
        if (is_national_team(fixture->home_club) != 0) {
            return 0;
        }
        staff_row = row_of((s32)this, (s32)fixture->home_club);
    }
    if (fixture->is_neutral_venue != 0 && fixture->competition != 0) {
        takings = (*(s16 *)&((Club *)fixture->competition)->stadium + 8) * ticket_price;
    } else {
        if (fixture->competition == 0) {
            favourite_staff = (Club *)((s32)fixture->home_club);
            attendance_factor = (float)(favourite_staff->reputation / 500);
            takings = (s32)((float)ticket_price * (attendance_factor * 0.5));
        } else {
            s32 is_friendly_club_valid_2 = friendly_manager->is_any_friendly_competition(fixture->competition);
            favourite_staff = (Club *)((s32)fixture->home_club);
            if (is_friendly_club_valid_2 != 0) {
                attendance_factor = (float)(favourite_staff->reputation / 500);
                takings = (s32)((float)ticket_price * (attendance_factor * 0.5));
            } else {
                if (favourite_staff->professional_status != 1 && ((Club *)(fixture->away_club))->professional_status != 1) {
                    ticket_units = favourite_staff->reputation / 500 + 3;
                } else {
                    ticket_units = favourite_staff->reputation / 500 + 4;
                }
                takings = ticket_units * ticket_price;
            }
        }
        if (staff_row != 0 && (s32)favourite_staff->division == (s32)fixture->competition) {
            takings = (s32)((double)takings - *(float *)(staff_row + 352) * (double)takings);
        }
    }
    if ((s32)((Club *)(fixture->home_club))->nation != 0) {
        development_level = ((Nation *)(s32)((Club *)(fixture->home_club))->nation)->state_of_development;
    } else {
        development_level = 3;
    }
    switch (development_level) {
    default:
        takings = takings / 10;
        break;
    case 2:
        takings = takings / 4;
        break;
    case 1:
        ;
    }
    if ((s32)fixture->home_club->division != 0 && fixture->home_club->division->id == ITALIAN_SERIE_A) {
        number = (float)takings * 1.25;
        takings = (s32)number;
    } else if (fixture->home_club->id == CHELSEA) {
        number = (float)takings * 1.5;
        takings = (s32)number;
    } else {
        if (fixture->home_club->id != ARSENAL) {
            if (fixture->home_club->id == EVERTON) {
                number = (float)takings * 0.75;
                takings = (s32)number;
            } else if (fixture->home_club->id == LIVERPOOL) {
                number = (float)takings * 0.9;
                takings = (s32)number;
            } else if (fixture->home_club->id == TOTTENHAM_HOTSPUR) {
                number = (float)takings * 1.3;
                takings = (s32)number;
            }
        } else {
            number = (float)takings * 1.3;
            takings = (s32)number;
        }
    }

    if ((s32)((Club *)(fixture->home_club))->nation != 0 && ((Nation *)(s32)((Club *)(fixture->home_club))->nation)->id == GERMANY) {
        takings = (s32)((float)takings * 1.2);
    }
    return takings;
}

// fn_0059b2a0 exact
u32 Finance::load_finances(char *save_name)
{
    char unused[256];
    char unused_2[256];
    char *result;
    if (save_name != 0) {
        result = open_zip_entry(save_name, load_finances_text_1, 0, 22, 4);
        s32 finance_file = (s32)result;
        if (result == 0) {
            REPORT_ERROR(finance_source, 0x1137);
            return 0;
        } else {
            if (read_buffered((char *)this->club_finance_records, 359, club_count, (ZipArchive *)result) != club_count) {
                REPORT_ERROR(finance_source, 0x113f);
                return 0;
            } else {
                close_buffered_file((u32)&finance_file);
                return 1;
            }
        }
    }
    return 0;
}

// fn_0059b3b0 exact
void Finance::save_finances(char *save_name)
{
    char *result;
    if (save_name != 0) {
        result = open_zip_entry(save_name, load_finances_text_1, 1, 22, 4);
        s32 handle_value = (s32)result;
        if (result == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(finance_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x115e);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        if (write_buffered((char *)this->club_finance_records, 359, club_count, (BufferedFile *)result) != club_count) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(finance_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1166);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
        close_buffered_file((u32)&handle_value);
    }
}

// fn_0059b4c0 exact
u32 Finance::get_budget_review_days(Club *club, s32 is_due)
{
    char file_type[256];
    char file_name[256];
    u16 game_year_2;
    *(s32 *)is_due = 0;
    s8 club_nation_slot = get_club_nation_slot(club);
    if (club_nation_slot < 0) {
        split_path(finance_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1185);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (*(s32 *)((u32)nation_season_active_flags + club_nation_slot * 72) != 0) {
        game_year_2 = 2002;
    } else {
        game_year_2 = game_start_year + 1;
    }
    if ((u16)game_year >= game_year_2) {
        *(s32 *)is_due = 1;
    }
    s8 budget_days = *(s8 *)((u32)nation_budget_review_months + club_nation_slot * 72);
    s16 game_year_3 = *(s16 *)((u32)nation_season_start_years + club_nation_slot * 72);
    s8 result = ((DbFiles *)&game_date)->month_index();
    if (budget_days < 2) {
        if (game_year_3 != game_year) {
            if (result < budget_days) {
                s32 days_since = ((DbFiles *)((u32)&nation_season_start_dates + club_nation_slot * 72))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                if (days_since > 0) {
                    return days_since;
                }
            }
        } else {
            if (result > -budget_days + 12) {
                s32 days_since_2 = ((DbFiles *)((u32)&nation_season_start_dates + club_nation_slot * 72))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
                if (days_since_2 > 0) {
                    return days_since_2;
                }
            }
        }
    } else {
        if ((s8)(budget_days - result) <= 2 && (s8)(budget_days - result) >= 0) {
            s32 days_since_3 = ((DbFiles *)((u32)&nation_season_start_dates + club_nation_slot * 72))->get_days_since((Club *)*(s32 *)&game_date, game_date_second_word);
            if (days_since_3 > 0) {
                return days_since_3;
            }
        }
    }
    return 0;
}

// fn_0059b630 plays
void Finance::upgrade_training_facilities(Club *club)
{
    s32 cost;
    s8 training;
    s32 finance_offset;
    s8 training_2;
    s16 reputation;
    s8 training_3;
    s32 upgrade_cost;
    s8 training_4;
    s32 club_finance;
    s32 new_upgrade_total;
    s8 training_5;
    training_4 = club->training;
    upgrade_cost = training_4 * 0xc350 + 0x124f8;
    if (training_4 < 19) {
        training_5 = training_4 + 2;
    } else {
        training_5 = training_4 + 1;
    }
    club->training = training_5;
    club_finance = club->id * 359 + this->club_finance_records;
    new_upgrade_total = *(s32 *)(club_finance + 140) + upgrade_cost;
    *(s32 *)(club_finance + 300) += upgrade_cost;
    *(s32 *)(club_finance + 140) = new_upgrade_total;
    *(s64 *)club_finance -= upgrade_cost;
    training = club->training;
    if (training < 20 && club->reputation > 0x203a) {
        cost = -(training * 0x3d090) + 0x53ec60;
        if (cost < 0x1e8480) {
            cost = 0x1e8480;
        }
        club->training = 20;
    } else if (training < 14 && club->reputation > 0x1482) {
        cost = -(training * 0x249f0) + 0x3567e0;
        if (cost < 0xf4240) {
            cost = 0xf4240;
        }
        training_3 = training + 4;
        club->training = training_3;
        if (training_3 < 16) {
            club->training = 16;
        }
    } else if (training < 16 && (reputation = club->reputation) > 0x109a || training < 20 && (reputation = club->reputation) > 0x1c52) {
        if (reputation > 0x1c52) {
            club->training = 20;
        } else {
            training_2 = training + 2;
            club->training = training_2;
            if (training_2 < 12) {
                club->training = 12;
            }
        }
        cost = club->training * 0xc350 + 0x124f8;
    } else {
        if (club->training > 20) {
            club->training = 20;
        }
        return;
    }
    finance_offset = club->id * 359 + this->club_finance_records;
    *(s32 *)(finance_offset + 140) += cost;
    *(s32 *)(finance_offset + 300) += cost;
    *(s64 *)finance_offset -= cost;
    if (club->training > 20) {
        club->training = 20;
    }
}

// fn_0059b7e0 plays alone
#include "game.h"
#pragma optimize("p", on)

u32 Finance::add_season_ticket_income(Club *club)
{
    s32 result;
    u32 balance_low;
    s32 balance_address;
    char *text;
    s32 finance_offset;
    u32 new_balance_low;
    s32 income;
    double number;
    double gate_value;
    s16 reputation;
    s32 reputation_2;
    Finance *finance;
    s64 new_balance;
    TeamAward *team_award;
    Nation *nation;
    Nation *nation_2;
    s32 fan_score;
    s32 business_score;
    NonPlayer *non_player;
    Person *chairman;
    chairman = club->chairman;
    if (chairman != 0 && (non_player = chairman->non_player) != 0) {
        reputation_2 = club->reputation;
        business_score = non_player->business * 5;
        if (club->owns_stadium != 0) {
            fan_score = business_score * 5 + reputation_2;
        } else {
            fan_score = (s32)((double)(business_score * 5 + reputation_2) * 0.65);
        }
        if (fan_score > 0x157c) {
            number = (double)club->attendance * (double)reputation_2 * 0.000575;
        } else {
            gate_value = (double)club->attendance * (double)reputation_2;
            if (fan_score > 4000) {
                number = gate_value * 0.000375;
            } else {
                number = gate_value * 0.000125;
            }
        }
    } else {
        reputation = club->reputation;
        if (reputation > 0x1482) {
            nation_2 = club->nation;
            if (nation_2 != 0 && nation_2->id == JAPAN) {
                number = (double)club->attendance * (double)reputation * 0.000675;
            } else {
                number = (double)club->attendance * (double)reputation * 0.000575;
            }
        } else {
            nation = club->nation;
            if (reputation > 3750) {
                if (nation != 0 && nation->id == JAPAN) {
                    number = (double)club->attendance * (double)reputation * 0.000575;
                } else {
                    number = (double)club->attendance * (double)reputation * 0.000375;
                }
            } else if (nation != 0 && nation->id == JAPAN) {
                number = (double)club->attendance * (double)reputation * 0.000375;
            } else {
                gate_value = (double)club->attendance * (double)reputation;
                number = gate_value * 0.000125;
            }
        }
    }
    income = (s32)((double)((random_below(11) + 95) * (s32)number) * 0.01);
    text = (char *)this->club_finance_records;
    finance_offset = club->id * 359;
    balance_address = finance_offset + (s32)text;
    balance_low = *(u32 *)balance_address;
    finance = (Finance *)(finance_offset + (s32)text);
    team_award = (TeamAward *)((s32)finance->month_ticket_income + income);
    new_balance_low = balance_low + income;
    finance->field_15c += income;
    new_balance = *(s64 *)balance_address + income;
    result = (s32)finance->competition + (income >> 31) + (new_balance_low < balance_low);
    finance->month_ticket_income = team_award;
    *(s64 *)finance = new_balance;
    return result;
}

// fn_0059b9c0 plays
struct T {
    s16 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    s8 get_wealth_rating();  // fn_005986b0
};
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 compare_text_prefix(s32, s32, s32) throw();  // fn_00946fa0
}
void before() {}

void Finance::update_finances_for_date(Date *date)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[32];
        s32 out_info;
        char is_due[28];
        u8 unused_3[244];
    } frame;
    Finance *self = this;
    char frame__0[56];
    s32 count;
    Club *clubs_2;
    s32 limit;
    s8 account_money_state;
    s8 *pointer;
    s32 division_id;
    Competition *division;
    char *text_2;
    s8 league_selected;
    Nation *nation;
    s32 i;
    ClubAccounts2 *club_account;
    s32 *pointer_2;
    Club *club;
    s32 stadium_match_cost;
    s32 capacity;
    double capacity_2;
    Stadium *stadium;
    Stadium *stadium_2;
    double number;
    double capacity_20;
    s32 capacity_3;
    Stadium *stadium_3;
    s32 capacity_4;
    s32 capacity_5;
    s32 capacity_6;
    s32 capacity_7;
    double capacity_21;
    s32 capacity_8;
    s32 capacity_9;
    s32 capacity_10;
    s32 capacity_11;
    s32 capacity_12;
    s32 capacity_13;
    s32 capacity_14;
    s32 capacity_15;
    s32 capacity_16;
    s32 capacity_17;
    Stadium *stadium_4;
    double number_4;
    s32 owns_stadium_address;
    s16 reputation;
    Nation *nation_2;
    s32 capacity_18;
    s8 match_money_state;
    s32 plc_income;
    double number_5;
    s32 plc_income_total;
    s16 reputation_2;
    s32 reputation_income;
    double number_6;
    double number_7;
    double number_8;
    s32 reputation_income_total;
    s16 reputation_3;
    NonPlayer *non_player;
    Person *chairman;
    s32 reputation_running_cost;
    float number_9;
    NonPlayer *non_player_2;
    Person *chairman_2;
    s32 overdraft_interest;
    double number_10;
    s64 balance_2;
    s32 deep_debt_high_word;
    s32 medium_debt_high_word;
    s32 reputation_4;
    s64 balance_3;
    s32 mild_debt_high_word;
    s64 balance_4;
    s32 interest_earned;
    s32 interest_earned_total;
    s32 credit_balance_high_word;
    s32 attendance_based_income;
    s32 attendance_income_total;
    s32 training_cost;
    s8 training;
    s32 stadium_upkeep_cost;
    s32 stadium_upkeep_total;
    Stadium *stadium_5;
    s32 count_2;
    StaffContracts *contract;
    s32 result;
    Person *person;
    Person **squad;
    s16 complaint_range;
    s32 base_complaint_range;
    s16 current_reputation;
    s8 squad_status_level;
    s8 age_2;
    s32 result_2;
    s8 league_selected_2;
    Nation *nation_3;
    Competition *division_2;
    s8 month_index_2;
    DbFiles *db_files;
    s32 j;
    ClubAccounts *club_account_2;
    Club *club_2;
    s64 balance_5;
    s32 professional_status;
    s32 weekly_wage_bill;
    s32 wages_paid_total;
    s8 league_selected_3;
    Competition *division_3;
    Preferences *item;
    Club *club_3;
    Stadium *enlarged_stadium;
    s32 stadium_offset;
    s32 k;
    Stadium *stadium_6;
    s32 attendance_2;
    s32 attendance_3;
    s32 attendance_4;
    s16 reputation_5;
    s32 boosted_attendance;
    s32 capacity_19;
    Stadium *stadium_7;
    Stadium *stadium_8;
    s32 stadium_offset_2;
    Preferences *item_2;
    Club *club_4;
    s32 club_index;
    Stadium *expanded_stadium;
    s32 stadium_offset_3;
    s32 m;
    Stadium *stadium_9;
    s32 attendance_5;
    s32 attendance_6;
    s32 attendance_7;
    s32 attendance_8;
    s16 reputation_6;
    s32 raised_attendance;
    s32 stadium_offset_4;
    s32 day;
    *(Words2 *)(s32)frame.text = *(Words2 *)&game_start_date;
    if (date_later((u32)frame.text, (s32)date) == 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(16, 5, 2004, -1);
        day = *(s32 *)frame.text;
        if (*(s16 *)&frame.text[2] == date->year && (s16)day == (*date).day) {
            club_index = BRIGHTON_AND_HOVE_ALBION;
            if (club_index != -1 && EVERTON != -1) {
                club_4 = &clubs[club_index];
                stadium_offset_4 = 0;
                for (m = 0; m < stadium_count; m = m + 1, stadium_offset_4 = stadium_offset_4 + 78) {
                    if (here::compare_text_prefix((s32)&stadiums->name[stadium_offset_4], (u32)update_finances_for_date_text_1, 6) == 0) {
                        if (club_4->stadium->id != m) {
                            club_4->owns_stadium = 1;
                            stadium_offset_3 = m * 78;
                            reputation_6 = club_4->reputation;
                            club_4->stadium = (Stadium *)(stadium_offset_3 + (s32)stadiums);
                            if (reputation_6 > 3000) {
                                raised_attendance = club_4->attendance += 2750;
                                if (raised_attendance < 0x30d4) {
                                    club_4->attendance = 0x30d4;
                                }
                            } else {
                                attendance_7 = club_4->attendance;
                                if (reputation_6 > 1500) {
                                    attendance_8 = attendance_7 + 1750;
                                    club_4->attendance = attendance_8;
                                    if (attendance_8 < 0x1d4c) {
                                        attendance_5 = 0x1d4c;
                                        club_4->attendance = attendance_5;
                                    }
                                } else {
                                    attendance_6 = attendance_7 + 1250;
                                    attendance_5 = 0x1676;
                                    club_4->attendance = attendance_6;
                                    if (!(attendance_6 >= 0x1676)) {
                                        club_4->attendance = attendance_5;
                                    }
                                }
                            }
                            club_4->min_attendance = 3750;
                            club_4->max_attendance = 0x7530;
                            expanded_stadium = (Stadium *)(stadium_offset_3 + (s32)stadiums);
                            {
                                Message message(0x177f, 0);
                                if (club_4 != 0 && expanded_stadium != 0) {
                                    ((NewsObject *)&message)->set_value(0, club_4->id);
                                    stadium_9 = club_4->stadium;
                                    if (stadium_9 != 0 || *(s32 *)56 == 0) {
                                        ((NewsObject *)&message)->set_value(1, stadium_9->city->id);
                                        ((NewsObject *)&message)->set_value(2, expanded_stadium->id);
                                        news_manager->send_to_club((char *)&message, club_4);
                                    }
                                }
                            }
                            {
                                List list;
                                fixture_manager->collect_club_fixtures((*date).day, date->year, 200, (s16)(date->year + 1), BRIGHTON_AND_HOVE_ALBION, (LinkedList *)&list, -1, -2, -1);
                                *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
                                item_2 = (Preferences *)((LinkedList *)&list)->next_item();
                                if (item_2 != 0) {
                                    do {
                                        if ((s32)item_2->favourite_staff[0] == (s32)club_4) {
                                            fixture_manager->remove_fixture((MatchFixture *)item_2);
                                            item_2->disliked_clubs[2] = (Club *)club_4->stadium;
                                            item_2->favourite_clubs[0] = (Club *)club_4->stadium->id;
                                            fixture_manager->schedule_fixture((MatchFixture *)item_2, 1);
                                        }
                                        item_2 = (Preferences *)((LinkedList *)&list)->next_item();
                                    } while (item_2 != 0);
                                }
                            }
                            break;
                        }
                        break;
                    }
                }
                club_3 = (Club *)((s32)clubs + EVERTON + EVERTON * 64 + EVERTON * 512 + EVERTON * 4);
                stadium_offset_2 = 0;
                for (k = 0; k < stadium_count; k = k + 1, stadium_offset_2 = stadium_offset_2 + 78) {
                    if (((Stadium *)((s32)stadiums + stadium_offset_2))->capacity < -0x2710) {
                        if (here::compare_text_prefix((s32)&stadiums->name[stadium_offset_2], (u32)update_finances_for_date_text_2, 8) == 0) {
                            stadium_8 = club_3->stadium;
                            if (stadium_8->id != k) {
                                club_3->owns_stadium = 1;
                                stadium_8->capacity = -stadium_8->capacity;
                                stadium_offset = k * 78;
                                stadium_7 = (Stadium *)(stadium_offset + (s32)stadiums);
                                club_3->stadium = stadium_7;
                                capacity_19 = stadium_7->capacity;
                                if (capacity_19 < 0) {
                                    stadium_7->capacity = -capacity_19;
                                }
                                reputation_5 = club_3->reputation;
                                if (reputation_5 > 0x1a5e) {
                                    boosted_attendance = club_3->attendance += 0x1d4c;
                                    if (boosted_attendance < 0x88b8) {
                                        club_3->attendance = 0x88b8;
                                    }
                                } else {
                                    attendance_3 = club_3->attendance;
                                    if (reputation_5 > 0x1482) {
                                        attendance_4 = attendance_3 + 0x1388;
                                        club_3->attendance = attendance_4;
                                        if (attendance_4 < 0x57e4) {
                                            club_3->attendance = 0x57e4;
                                        }
                                    } else {
                                        attendance_2 = attendance_3 + 2750;
                                        club_3->attendance = attendance_2;
                                        if (attendance_2 < 0x4556) {
                                            club_3->attendance = 0x4556;
                                        }
                                    }
                                }
                                club_3->min_attendance = 0x109a;
                                club_3->max_attendance = 0xd6d8;
                                enlarged_stadium = (Stadium *)(stadium_offset + (s32)stadiums);
                                {
                                    Message message_2(0x177f, 0);
                                    if (club_3 != 0 && enlarged_stadium != 0) {
                                        ((NewsObject *)&message_2)->set_value(0, club_3->id);
                                        stadium_6 = club_3->stadium;
                                        if (stadium_6 != 0 || *(s32 *)56 == 0) {
                                            ((NewsObject *)&message_2)->set_value(1, stadium_6->city->id);
                                            ((NewsObject *)&message_2)->set_value(2, enlarged_stadium->id);
                                            news_manager->send_to_club((char *)&message_2, club_3);
                                        }
                                    }
                                }
                                {
                                    List list_2;
                                    fixture_manager->collect_club_fixtures((*date).day, date->year, 200, (s16)(date->year + 1), SOUTHAMPTON, (LinkedList *)&list_2, -1, -2, -1);
                                    *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
                                    item = (Preferences *)((LinkedList *)&list_2)->next_item();
                                    if (item != 0) {
                                        do {
                                            if ((s32)item->favourite_staff[0] == (s32)club_3) {
                                                fixture_manager->remove_fixture((MatchFixture *)item);
                                                item->disliked_clubs[2] = (Club *)club_3->stadium;
                                                item->favourite_clubs[0] = (Club *)club_3->stadium->id;
                                                fixture_manager->schedule_fixture((MatchFixture *)item, 1);
                                            }
                                            item = (Preferences *)((LinkedList *)&list_2)->next_item();
                                        } while (item != 0);
                                    }
                                }
                                break;
                            }
                            break;
                        }
                    }
                }
            }
        }
        club_2 = clubs;
        count = 0;
        club_account_2 = (ClubAccounts *)self->club_finance_records;
        for (j = 0; j < club_count; j = j + 1, club_account_2 = club_account_2 + 1, club_2 = club_2 + 1) {
            if (club_2->nation != 0) {
                if (is_national_team(club_2) == 0) {
                    division_3 = club_2->division;
                    if (division_3 != 0) {
                        league_selected_3 = club_2->nation->league_selected;
                        if (league_selected_3 != 0) {
                            if (division_3->id != A_LOWER_DIVISION) {
                                if (league_selected_3 == 0) {
                                    if (club_2->reputation < 0x1388) {
                                        goto go_on_3;
                                    }
                                }
                            } else {
                                goto go_on_3;
                            }
                        } else if (club_2->reputation < 0x1388) {
                            goto go_on_3;
                        }
                        if (((T *)date)->weekday() == 6 && club_2->nation != 0) {
                            ((Finance *)club_account_2)->calculate_wage_budget();
                            weekly_wage_bill = club_account_2->field_c;
                            wages_paid_total = club_account_2->field_90 + weekly_wage_bill;
                            club_account_2->field_130 += weekly_wage_bill;
                            club_account_2->field_90 = wages_paid_total;
                            club_account_2->balance -= weekly_wage_bill;
                            self->add_season_ticket_income(club_2);
                            if (self->get_budget_review_days(club_2, (u32)frame.is_due) != 0) {
                                ((Finance *)club_account_2)->collect_match_day_income(*(s32 *)frame.is_due);
                                continue;
                            }
                            club_account_2->field_18 = 0;
                            club_account_2->field_164 = 0;
                        }
                        continue;
                    }
                    go_on_3:;
                    professional_status = club_2->professional_status;
                    if (professional_status != 2) {
                        balance_5 = club_account_2->balance;
                        if (professional_status != 3) {
                            if (balance_5 < -0x225510) {
                                if (random_below(5) == 0) {
                                    *(s32 *)club_account_2 = 0x2ab98;
                                } else {
                                    club_account_2->balance = -0x225510;
                                    continue;
                                }
                            } else if (balance_5 > 0x225510) {
                                if (random_below(5) == 0) {
                                    club_account_2->balance = -0x2ab98;
                                    continue;
                                }
                                *(s32 *)club_account_2 = 0x225510;
                            } else {
                                continue;
                            }
                        } else {
                            if (balance_5 < -0x2710) {
                                club_account_2->balance = -0x2710;
                                continue;
                            }
                            if (balance_5 > 2500) {
                                *(s32 *)club_account_2 = 2500;
                            } else {
                                continue;
                            }
                        }
                    } else if (club_2->reputation > 2500) {
                        if (club_account_2->balance < -0x3d090) {
                            club_account_2->balance = -0x3d090;
                            continue;
                        }
                        if (club_account_2->balance > 0x3d090) {
                            *(s32 *)club_account_2 = 0x3d090;
                        } else {
                            continue;
                        }
                    } else {
                        if (club_account_2->balance < -0x61a8) {
                            club_account_2->balance = -0x61a8;
                            continue;
                        }
                        if (club_account_2->balance > 0x61a8) {
                            *(s32 *)club_account_2 = 0x61a8;
                        } else {
                            continue;
                        }
                    }
                    *(s32 *)((s32)club_account_2 + 4) = 0;
                } else {
                    break;
                }
            }
        }
        {
            Date next_date = ((T *)date)->add_days_to_date(1);
            db_files = (DbFiles *)&next_date;
            month_index_2 = ((DbFiles *)date)->month_index();
        }
        if (month_index_2 != db_files->month_index()) {
            club = clubs;
            club_account = (ClubAccounts2 *)self->club_finance_records;
            for (i = 0; i < club_count; i = i + 1, club_account = club_account + 1, club = club + 1) {
                if (is_national_team(club) != 0) {
                    break;
                }
                division_2 = club->division;
                if (division_2 != 0) {
                    nation_3 = club->nation;
                    if (nation_3 != 0) {
                        league_selected_2 = nation_3->league_selected;
                        if (league_selected_2 != 0) {
                            if (division_2->id != A_LOWER_DIVISION) {
                                if (league_selected_2 == 0) {
                                    if (club->reputation < 0x1388) {
                                        continue;
                                    }
                                }
                            } else {
                                continue;
                            }
                        } else if (club->reputation < 0x1388) {
                            continue;
                        }
                        if (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0) {
                            if (((T *)club_account)->get_wealth_rating() == -2) {
                                result_2 = random_below(club->reputation);
                                if (result_2 > random_below(0x4e20)) {
                                    media_manager->report_club_finances(club);
                                    squad = club->squad;
                                    count_2 = 50;
                                    while (count_2 != 0) {
                                        person = *squad;
                                        if (person != 0 && person->player != 0) {
                                            contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
                                            if (contract != 0 && (s8)(contract->squad_status & 240) != 112 && has_contract_status_flags(person, club) == 0) {
                                                age_2 = *(s8 *)&person->age;
                                                if (age_2 < 21) {
                                                    base_complaint_range = 15;
                                                } else if (age_2 < 24) {
                                                    base_complaint_range = 13;
                                                } else if (age_2 > 32) {
                                                    base_complaint_range = 11;
                                                } else {
                                                    squad_status_level = contract->squad_status & 240;
                                                    if (squad_status_level != 16 && squad_status_level != 32) {
                                                        base_complaint_range = 10;
                                                        if (squad_status_level != 48) {
                                                            goto go_on_5;
                                                        }
                                                    }
                                                    current_reputation = person->player->current_reputation;
                                                    base_complaint_range = 10;
                                                    if (current_reputation > 3250) {
                                                        if (current_reputation >= 0x128e) {
                                                            base_complaint_range = 10;
                                                            if (!(current_reputation >= club->reputation)) {
                                                                base_complaint_range = 5;
                                                            }
                                                        } else {
                                                            base_complaint_range = 5;
                                                        }
                                                    }
                                                }
                                                go_on_5:;
                                                complaint_range = base_complaint_range;
                                                if (person->ambition > 15) {
                                                    complaint_range = base_complaint_range + (21 - person->loyalty);
                                                    if (is_disliked_person_of(club->manager, person) != 0) {
                                                        complaint_range += (20 - person->professionalism);
                                                    }
                                                }
                                                if (is_favourite_person_of(club->manager, person) != 0) {
                                                    *(s32 *)frame.text = person->loyalty;
                                                    complaint_range += (s32)((double)*(s32 *)frame.text * -0.5);
                                                }
                                                if (person->player->current_reputation > 0x1676 && person->ambition < 10) {
                                                    complaint_range -= 3;
                                                }
                                                result = random_below((s16)(complaint_range - person->pressure));
                                                if (result > random_below(20)) {
                                                    contract->add_complaint(0x400000, 0);
                                                }
                                            }
                                        }
                                        squad++;
                                        count_2--;
                                    }
                                }
                            }
                            stadium_5 = club->stadium;
                            if (stadium_5 != 0) {
                                stadium_upkeep_cost = 0;
                                if (stadium_5->is_covered != 0) {
                                    stadium_upkeep_cost = 0x30d4;
                                }
                                if (stadium_5->undersoil_heating != 0) {
                                    if (club->reputation > 0x1194) {
                                        stadium_upkeep_cost += 0x30d4;
                                    } else {
                                        stadium_upkeep_cost += 0x1d4c;
                                    }
                                }
                                if (stadium_upkeep_cost != 0) {
                                    stadium_upkeep_total = club_account->monthly_expense + stadium_upkeep_cost;
                                    club_account->field_12c += stadium_upkeep_cost;
                                    club_account->monthly_expense = stadium_upkeep_total;
                                    club_account->balance -= stadium_upkeep_cost;
                                }
                            }
                            training = club->training;
                            if (training < 6) {
                                training_cost = training * 400;
                            } else if (training < 16) {
                                training_cost = training * 1000 - 2000;
                            } else if (training >= 20 && club->reputation >= 0x186a) {
                                training_cost = 0x9c40;
                            } else {
                                training_cost = training * 4000 - 0xbb80;
                            }
                            club_account->monthly_expense += training_cost;
                            club_account->field_12c += training_cost;
                            club_account->balance -= training_cost;
                            if (*(s32 *)((s32)competition_objects + club->division->id * 4) == 0) {
                                *(s32 *)frame.text = club->reputation * club->attendance;
                                attendance_based_income = (s32)((double)*(s32 *)frame.text * 0.005);
                                attendance_income_total = club_account->field_a0 + attendance_based_income;
                                club_account->field_140 += attendance_based_income;
                                club_account->field_a0 = attendance_income_total;
                                club_account->balance += attendance_based_income;
                            }
                            balance_3 = club_account->balance;
                            if (balance_3 > 0) {
                                balance_4 = club_account->balance;
                                credit_balance_high_word = *(s32 *)((s32)club_account + 4);
                                *(s32 *)&frame.is_due[20] = *(s32 *)club_account;
                                *(s32 *)&frame.is_due[24] = credit_balance_high_word;
                                interest_earned = (s32)((double)*(s64 *)&frame.is_due[20] * 0.0025);
                                interest_earned_total = club_account->field_b0 + interest_earned;
                                club_account->field_150 += interest_earned;
                                club_account->field_b0 = interest_earned_total;
                                club_account->balance = interest_earned + balance_4;
                            } else {
                                reputation_4 = club->reputation;
                                if (balance_3 > -(reputation_4 * 1000)) {
                                    balance_2 = club_account->balance;
                                    mild_debt_high_word = *(s32 *)((s32)club_account + 4);
                                    *(s32 *)&frame.is_due[12] = *(s32 *)club_account;
                                    *(s32 *)&frame.is_due[16] = mild_debt_high_word;
                                    number_10 = (double)*(s64 *)&frame.is_due[12] * 0.012;
                                } else if (balance_3 > -(reputation_4 * 2500)) {
                                    balance_2 = club_account->balance;
                                    medium_debt_high_word = *(s32 *)((s32)club_account + 4);
                                    *(s32 *)&frame.is_due[4] = *(s32 *)club_account;
                                    *(s32 *)&frame.is_due[8] = medium_debt_high_word;
                                    number_10 = (double)*(s64 *)&frame.is_due[4] * 0.018;
                                } else {
                                    balance_2 = club_account->balance;
                                    deep_debt_high_word = *(s32 *)((s32)club_account + 4);
                                    *(s32 *)&frame__0 = *(s32 *)club_account;
                                    *(s32 *)((u8 *)&frame__0 + 4) = deep_debt_high_word;
                                    number_10 = (double)*(s64 *)&frame__0 * 0.024;
                                }
                                overdraft_interest = (s32)-number_10;
                                club_account->field_84 += overdraft_interest;
                                club_account->field_124 += overdraft_interest;
                                club_account->balance = balance_2 - overdraft_interest;
                            }
                            chairman_2 = club->chairman;
                            if (chairman_2 != 0) {
                                non_player_2 = chairman_2->non_player;
                                if (non_player_2 != 0) {
                                    *(s32 *)frame.text = random_below(-(non_player_2->business * 10) + 310) + 1;
                                    number_9 = (double)*(s32 *)frame.text * 0.01 + 1.5;
                                    if (random_below(club->chairman->non_player->business + 1) == 0) {
                                        number_9 = (double)number_9 + number_9;
                                    }
                                    goto go_on_7;
                                }
                            }
                            *(s32 *)frame.text = random_below(150) + 1;
                            number_9 = (double)*(s32 *)frame.text * 0.01 + 1.5;
                            if (random_below(11) == 0) {
                                number_9 = (double)number_9 + number_9;
                            }
                            go_on_7:;
                            if (club->professional_status == 1) {
                                *(s32 *)frame.text = club->reputation + 125;
                                reputation_running_cost = (s32)((double)*(s32 *)frame.text * number_9);
                            } else {
                                *(s32 *)frame.text = club->reputation + 50;
                                reputation_running_cost = (s32)((double)*(s32 *)frame.text * number_9 * 0.25);
                            }
                            club_account->field_80 += reputation_running_cost;
                            club_account->field_120 += reputation_running_cost;
                            club_account->balance -= reputation_running_cost;
                            chairman = club->chairman;
                            if (chairman != 0) {
                                non_player = chairman->non_player;
                                if (non_player != 0) {
                                    *(s32 *)frame.text = random_below(non_player->business * 10) + 1;
                                    number_7 = (double)*(s32 *)frame.text;
                                } else {
                                    *(s32 *)frame.text = random_below(100) + 1;
                                    number_7 = (double)*(s32 *)frame.text;
                                }
                            } else {
                                *(s32 *)frame.text = random_below(100) + 1;
                                number_7 = (double)*(s32 *)frame.text;
                            }
                            number_6 = number_7 * 0.01 + 1.5;
                            if (club->professional_status == 1) {
                                reputation_3 = club->reputation;
                                if (reputation_3 < 0x1388) {
                                    *(s32 *)frame.text = reputation_3;
                                    number_8 = (double)*(s32 *)frame.text;
                                    reputation_income = (s32)((number_8 * number_8 * 0.0002 + 50.0) * number_6);
                                } else {
                                    *(s32 *)frame.text = reputation_3 + 50;
                                    reputation_income = (s32)((double)*(s32 *)frame.text * number_6);
                                }
                            } else {
                                *(s32 *)frame.text = club->reputation;
                                number_8 = (double)*(s32 *)frame.text;
                                reputation_income = (s32)((number_8 * number_8 * 0.0002 + 50.0) * number_6);
                            }
                            reputation_income_total = club_account->field_144 + reputation_income;
                            club_account->field_a4 += reputation_income;
                            club_account->field_144 = reputation_income_total;
                            club_account->balance += reputation_income;
                            if (club->is_plc != 0) {
                                *(s32 *)frame.text = random_below(100) + 1;
                                reputation_2 = club->reputation;
                                number_5 = (double)*(s32 *)frame.text * 0.01 + 0.75;
                                if (reputation_2 > 0x1388) {
                                    *(s32 *)frame.text = reputation_2;
                                    plc_income = (s32)((double)*(s32 *)frame.text * number_5);
                                } else {
                                    *(s32 *)frame.text = reputation_2;
                                    plc_income = (s32)(((double)*(s32 *)frame.text * (double)*(s32 *)frame.text * 0.0002 + 50.0) * number_5);
                                }
                                plc_income_total = club_account->field_b4 + plc_income;
                                club_account->field_154 += plc_income;
                                club_account->field_b4 = plc_income_total;
                                club_account->balance += plc_income;
                            }
                            owns_stadium_address = (s32)&club->owns_stadium;
                            if (club->professional_status == 1) {
                                if (*(s8 *)owns_stadium_address == 0) {
                                    stadium_4 = club->stadium;
                                    if (stadium_4 != 0) {
                                        capacity = (s32)((double)stadium_4->capacity * 1.5);
                                        goto go_on_11;
                                    }
                                }
                                stadium_3 = club->stadium;
                                if (stadium_3 != 0) {
                                    match_money_state = club_account->field_165;
                                    if (match_money_state == 0) {
                                        capacity_13 = stadium_3->capacity;
                                        capacity_14 = stadium_3->capacity;
                                        capacity_15 = stadium_3->capacity;
                                        capacity_16 = stadium_3->capacity;
                                        capacity_17 = stadium_3->capacity;
                                        capacity = stadium_3->capacity;
                                        if (capacity > 0x11170) {
                                            number = (double)capacity_17 * 1.425;
                                        } else if (capacity > 0xc350) {
                                            number = (double)capacity_16 * 1.375;
                                        } else if (capacity > 0x6b6c) {
                                            number = (double)capacity_15 * 1.325;
                                        } else if (capacity > 0x5208) {
                                            number = (double)capacity_14 * 1.125;
                                        } else if (capacity <= 0x2710) {
                                            number = (double)capacity_13 * 0.875;
                                        } else {
                                            goto go_on_10;
                                        }
                                    } else {
                                        capacity_3 = stadium_3->capacity;
                                        capacity_4 = stadium_3->capacity;
                                        capacity_5 = stadium_3->capacity;
                                        capacity_6 = stadium_3->capacity;
                                        capacity_7 = stadium_3->capacity;
                                        capacity_8 = stadium_3->capacity;
                                        capacity_9 = stadium_3->capacity;
                                        capacity_10 = stadium_3->capacity;
                                        capacity_11 = stadium_3->capacity;
                                        capacity_12 = stadium_3->capacity;
                                        capacity_18 = stadium_3->capacity;
                                        if (match_money_state != 1) {
                                            if (capacity_18 > 0x11170) {
                                                number = (double)capacity_12 * 1.375;
                                            } else if (capacity_18 > 0xc350) {
                                                number = (double)capacity_11 * 1.325;
                                            } else if (capacity_18 > 0x6b6c) {
                                                number = (double)capacity_10 * 1.275;
                                            } else if (capacity_18 > 0x5208) {
                                                number = (double)capacity_9 * 1.025;
                                            } else {
                                                capacity_21 = (double)capacity_8;
                                                if (capacity_18 > 0x2710) {
                                                    number = capacity_21 * 0.9;
                                                } else {
                                                    number = capacity_21 * 0.775;
                                                }
                                            }
                                        } else if (capacity_18 > 0x11170) {
                                            number = (double)capacity_7 * 1.325;
                                        } else if (capacity_18 > 0xc350) {
                                            number = (double)capacity_6 * 1.275;
                                        } else if (capacity_18 > 0x6b6c) {
                                            number = (double)capacity_5 * 1.225;
                                        } else if (capacity_18 > 0x5208) {
                                            number = (double)capacity_4 * 0.975;
                                        } else {
                                            capacity_20 = (double)capacity_3;
                                            if (capacity_18 > 0x2710) {
                                                number = capacity_20 * 0.85;
                                            } else {
                                                number = capacity_20 * 0.725;
                                            }
                                        }
                                    }
                                    capacity = (s32)number;
                                    go_on_10:;
                                    nation_2 = club->nation;
                                    if (nation_2 != 0 && nation_2->id == GERMANY) {
                                        capacity = (s32)((double)capacity * 0.8);
                                    }
                                    reputation = club->reputation;
                                    if (reputation > 0x1c52) {
                                        capacity = (s32)((double)capacity * 1.35);
                                    } else if (reputation > 0x1676) {
                                        capacity = (s32)((double)capacity * 1.25);
                                    } else if (reputation > 0x109a) {
                                        capacity = (s32)((double)capacity * 1.15);
                                    } else if (reputation > 1250) {
                                        capacity = (s32)((double)capacity * 1.05);
                                    }
                                } else {
                                    capacity = 2500;
                                }
                                go_on_11:;
                                *(s32 *)frame.text = random_below(25) + 1;
                                number_4 = (double)*(s32 *)frame.text * 0.01 + 0.75;
                            } else {
                                if (*(s8 *)owns_stadium_address == 0) {
                                    stadium_2 = club->stadium;
                                    if (stadium_2 != 0) {
                                        capacity = stadium_2->capacity;
                                        goto go_on_12;
                                    }
                                }
                                stadium = club->stadium;
                                if (stadium != 0) {
                                    capacity_2 = (double)stadium->capacity;
                                    if (club_account->field_165 != 1) {
                                        capacity = (s32)(capacity_2 * 0.5);
                                    } else {
                                        capacity = (s32)(capacity_2 * 0.45);
                                    }
                                } else {
                                    capacity = 1000;
                                }
                                go_on_12:;
                                if (capacity > 750) {
                                    *(s32 *)frame.text = capacity - 750;
                                    capacity = -(s32)((double)*(s32 *)frame.text * -0.1) + 750;
                                }
                                *(s32 *)frame.text = random_below(25) + 1;
                                number_4 = (double)*(s32 *)frame.text * 0.01 + 0.6;
                            }
                            stadium_match_cost = (s32)(number_4 * (double)capacity);
                            club_account->monthly_expense += stadium_match_cost;
                            club_account->field_12c += stadium_match_cost;
                            club_account->balance -= stadium_match_cost;
                            self->update_club_money_state(club, 1);
                            pointer_2 = (s32 *)((s32)club_account + 112);
                            memcpy((s32 *)((s32)club_account + 32), pointer_2, 80);
                            *pointer_2 = 0;
                            club_account->field_78 = 0;
                            pointer_2[1] = 0;
                            club_account->field_9c = 0;
                            club_account->field_80 = 0;
                            club_account->field_84 = 0;
                            club_account->field_88 = 0;
                            club_account->monthly_expense = 0;
                            club_account->field_90 = 0;
                            club_account->field_94 = 0;
                            club_account->field_98 = 0;
                            club_account->field_a0 = 0;
                            club_account->field_7c = 0;
                            club_account->field_a4 = 0;
                            club_account->field_a8 = 0;
                            club_account->field_ac = 0;
                            club_account->field_b0 = 0;
                            club_account->field_b4 = 0;
                            club_account->field_b8 = 0;
                            club_account->field_bc = 0;
                        }
                    }
                }
            }
        } else {
            clubs_2 = clubs;
            if (club_count > 0) {
                pointer = (s8 *)(self->club_finance_records + 357);
                do {
                    if (is_national_team(clubs_2) != 0) {
                        break;
                    }
                    division = clubs_2->division;
                    if (division != 0) {
                        nation = clubs_2->nation;
                        if (nation != 0) {
                            league_selected = nation->league_selected;
                            if (league_selected != 0) {
                                if (division->id != A_LOWER_DIVISION) {
                                    if (league_selected == 0) {
                                        if (clubs_2->reputation < 0x1388) {
                                            goto next_round;
                                        }
                                    }
                                } else {
                                    goto next_round;
                                }
                            } else if (clubs_2->reputation < 0x1388) {
                                goto next_round;
                            }
                            text_2 = (char *)competition_objects;
                            if (text_2 != 0) {
                                division_id = division->id;
                                if (division_id > 0 && division_id < competition_count_2 - 1 && clubs_2->reputation < 0x109a && ((s32 *)text_2)[division_id] == 0) {
                                    goto next_round;
                                }
                            }
                            account_money_state = *pointer;
                            if (account_money_state == 2 || account_money_state == 1) {
                                limit = (-clubs_2->reputation + 0x2af8) / 250;
                                if (limit < 10) {
                                    limit = 10;
                                }
                                self->update_club_money_state(clubs_2, random_below(limit) == 0);
                            }
                        }
                    }
                    next_round:;
                    count++;
                    pointer += 359;
                    clubs_2++;
                } while (count < club_count);
            }
        }
    }
}

// fn_0059cdd0 exact
struct T {
    s32 is_date_before(s32, s32);  // fn_00456770
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    s8 get_club_nation_slot(s32);  // fn_00669360
}

void Finance::close_finance_season(Block151 *competition_group)
{
    char unused[256];
    char unused_2[256];
    Finance *finance;
    Club *clubs_2;
    Nation *nation;
    if (((T *)&game_date)->is_date_before(*(s32 *)&game_start_date, (s32)game_start_date_second_word) == 0) {
        s32 finance_offset = 0;
        if (competition_group == 0) {
            REPORT_ERROR(finance_source, 0x1612);
            return;
        }
        clubs_2 = clubs;
        s32 club_count_2 = 0;
        finance = this;
        if (club_count > 0) {
            while (1) {
                if (is_national_team(clubs_2) == 0) {
                    if (clubs_2->division != 0) {
                        nation = clubs_2->nation;
                        if (nation != 0 && (nation->league_selected != 0 || clubs_2->reputation >= 0x1388) && (s32)&nation_season_table[here::get_club_nation_slot((s32)clubs_2)] == (s32)competition_group) {
                            finance->review_club_spending(clubs_2);
                            memcpy((s32 *)(finance->club_finance_records + finance_offset + 192), (s32 *)(finance->club_finance_records + finance_offset + 272), 80);
                            memset((s32 *)(this->club_finance_records + finance_offset + 272), 0, 80);
                            finance = this;
                        }
                    }
                    club_count_2++;
                    finance_offset += 359;
                    clubs_2++;
                    if (club_count_2 >= club_count) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
}

// fn_0059cf50 exact
void Finance::recalculate_wage_budgets()
{
    Finance *account = (Finance *)this->club_finance_records;
    for (s32 index = 0; index < club_count; index = index + 1, account = account + 1) {
        if (is_national_team(&clubs[index]) != 0) {
            break;
        }
        account->calculate_wage_budget();
    }
}

// fn_0059cfa0 plays
struct Bits0_7 {
    u8 field : 7;
};
#pragma optimize("p", on)
#pragma pack(1)

void Finance::review_club_spending(Club *club)
{
    struct Frame {
        u8 unused_0[3];
        u8 part_3[5];
        u8 unused_8[4];
        s32 part_c;
        u8 unused_10[512];
    } frame;
    Finance *self = this;
    s32 dividend;
    s16 club_reputation;
    s32 accounts;
    Club *linked_club;
    s32 modest_wealth_bar;
    s16 wealth_base;
    NonPlayer *chairman_details;
    Person *chairman_person;
    s32 modest_bar_high_word;
    s32 balance_high_word;
    s32 rich_wealth_bar;
    s32 rich_bar_high_word;
    s32 plc_wealth_bar;
    s32 club_balance;
    s32 payment_amount;
    s8 value_15;
    s8 training_request_flag;
    s32 tell_manager;
    s32 *ground_words;
    s32 ground_capacity;
    s16 extra_seats;
    s16 seat_step_cap;
    s32 third_of_seat_limit;
    s32 seat_expansion_limit;
    s32 affordable_seats;
    s32 seat_cost;
    s32 seat_spend_total;
    s16 extra_places;
    s16 place_step_cap;
    s32 third_of_place_limit;
    s32 place_expansion_limit;
    s32 affordable_places;
    s32 place_cost;
    s32 place_spend_total;
    s32 *converted_ground;
    s16 converted_seats;
    s16 standing_room_short;
    s32 standing_room;
    s32 affordable_conversion;
    s32 conversion_cost;
    s32 conversion_spend_total;
    s16 reputation_now;
    u8 attendance_matches;
    s32 stats_entry;
    CompStats *competition_stats;
    s32 competition_object;
    Competition *division_2;
    s64 covered_new_balance;
    s32 covered_spend_total;
    Stadium *own_ground;
    s32 heating_spend_total;
    s8 cancel_notice_flag;
    s32 upgrade_cost;
    s8 training_now;
    s32 upgrade_accounts;
    s32 accounts_offset;
    s32 training_cost;
    s8 training_level;
    s32 training_accounts;
    Person *manager_2;
    s64 new_cash_balance;
    s32 new_spending_total;
    Stadium *home_ground;
    Club *other_club;
    s32 owner_accounts;
    Club *owner_linked_club;
    s8 owner_money_state;
    s32 purchase_spend_total;
    s64 sole_purchase_balance;
    s32 sole_purchase_total;
    s32 club_total;
    s32 i;
    *(s32 *)&frame.part_3[1] = 0;
    if (is_national_team(club) == 0) {
        if (club == 0) {
            REPORT_ERROR(finance_source, 0x20b5);
        } else {
            linked_club = get_linked_club(club, (Person *)&frame.part_c, 1);
            if (linked_club != 0) {
                if (frame.part_c != 0) {
                    linked_club = club;
                }
            } else {
                linked_club = club;
            }
            accounts = linked_club->id * 359 + self->club_finance_records;
            if (accounts != 0) {
                home_ground = club->stadium;
                club_balance = *(s32 *)accounts;
                if (home_ground != 0 && club->owns_stadium == 0 && club->division != 0) {
                    if (club_balance > 0x2160ec0) {
                        club_total = club_count;
                        other_club = clubs;
                        for (i = 0; i < club_total; i = i + 1, other_club = other_club + 1) {
                            if (other_club != club && other_club->stadium == home_ground && other_club->owns_stadium != 0) {
                                if (other_club != 0) {
                                    owner_linked_club = get_linked_club(other_club, (Person *)&frame.part_3[1], 1);
                                    if (owner_linked_club != 0) {
                                        if (*(s32 *)&frame.part_3[1] != 0) {
                                            owner_linked_club = other_club;
                                        }
                                    } else {
                                        owner_linked_club = other_club;
                                    }
                                    owner_accounts = owner_linked_club->id * 359 + self->club_finance_records;
                                    if (owner_accounts == 0) {
                                        club->owns_stadium = 1;
                                        purchase_spend_total = *(s32 *)(accounts + 300) + 0x1312d00;
                                        *(s32 *)(accounts + 140) += 0x1312d00;
                                        *(s32 *)(accounts + 300) = purchase_spend_total;
                                        *(s64 *)accounts -= 0x1312d00;
                                        self->post_finance_news((u32 *)club, club->stadium->id, 4);
                                    } else {
                                        owner_money_state = *(s8 *)(owner_accounts + 357);
                                        if (!(owner_money_state != 1 && owner_money_state != 2)) {
                                            club->owns_stadium = 1;
                                            other_club->owns_stadium = 0;
                                            *(s32 *)(accounts + 140) += 0x1312d00;
                                            *(s32 *)(accounts + 300) += 0x1312d00;
                                            *(s64 *)accounts -= 0x1312d00;
                                            *(s32 *)(owner_accounts + 180) += 0x1312d00;
                                            *(s32 *)(owner_accounts + 340) += 0x1312d00;
                                            *(s64 *)owner_accounts += 0x1312d00;
                                            self->post_finance_news((u32 *)club, club->stadium->id, 4);
                                            self->post_finance_news((u32 *)other_club, club->stadium->id, 5);
                                        }
                                    }
                                }
                                goto go_on_5;
                            }
                        }
                        club->owns_stadium = 1;
                        sole_purchase_total = *(s32 *)(accounts + 300) + 0x1312d00;
                        *(s32 *)(accounts + 140) += 0x1312d00;
                        sole_purchase_balance = *(s64 *)accounts - 0x1312d00;
                        *(s32 *)(accounts + 300) = sole_purchase_total;
                        *(s64 *)accounts = sole_purchase_balance;
                        self->post_finance_news((u32 *)club, club->stadium->id, 4);
                    }
                } else if (home_ground != 0 && club->owns_stadium != 0 && club->division != 0) {
                    if (club_balance > 0xb71b0) {
                        value_15 = *(s8 *)(accounts + 358);
                        if (value_15 > 10) {
                            payment_amount = -(value_15 * 0x2710) + 10;
                            club_balance -= payment_amount;
                            new_spending_total = *(s32 *)(accounts + 140) + payment_amount;
                            *(s32 *)(accounts + 300) += payment_amount;
                            new_cash_balance = *(s64 *)accounts - payment_amount;
                            *(s32 *)(accounts + 140) = new_spending_total;
                            *(s64 *)accounts = new_cash_balance;
                        }
                    }
                    manager_2 = club->manager;
                    if (manager_2 != 0 && club->reputation != 0 && club->training < 20 && manager_2->non_player != 0 && is_managed_by_human(club, 0, 1, 0, 0) == 0 && club->training > (s8)(club->reputation / 500) + 8 && club_balance > 0x225510 && club->manager->non_player->youngsters > random_below(40)) {
                        training_level = club->training;
                        training_cost = training_level * 0xc350 + 0x124f8;
                        if (training_level < 20) {
                            club->training = training_level + 1;
                        }
                        training_accounts = club->id * 359 + self->club_finance_records;
                        *(s32 *)(training_accounts + 140) += training_cost;
                        *(s32 *)(training_accounts + 300) += training_cost;
                        *(s64 *)training_accounts -= training_cost;
                        training_now = club->training;
                        if (training_now < 20 && club->reputation > 0x203a) {
                            upgrade_cost = -(training_now * 0x30d40) + 0x44aa20;
                            if (upgrade_cost < 0xf4240) {
                                upgrade_cost = 0xf4240;
                            }
                            club->training = 20;
                        } else {
                            if (training_now < 20) {
                                accounts_offset = club->id * 359;
                                if (*(s64 *)(accounts_offset + self->club_finance_records) > 0xe4e1c0) {
                                    upgrade_cost = -(training_now * 0x30d40) + 0x44aa20;
                                    if (upgrade_cost < 0xf4240) {
                                        upgrade_cost = 0xf4240;
                                    }
                                    club->training = 20;
                                    upgrade_accounts = accounts_offset + self->club_finance_records;
                                    *(s32 *)(upgrade_accounts + 140) += upgrade_cost;
                                    *(s32 *)(upgrade_accounts + 300) += upgrade_cost;
                                    *(s64 *)upgrade_accounts -= upgrade_cost;
                                    goto go_on_2;
                                }
                            }
                            if ((training_now >= 16 || club->reputation <= 0x1482) && (training_now >= 20 || club->reputation <= 0x1c52)) {
                                goto go_on_2;
                            }
                            upgrade_cost = training_now * 0xc350 + 0x124f8;
                            club->training = training_now + 1;
                        }
                        upgrade_accounts = club->id * 359 + self->club_finance_records;
                        *(s32 *)(upgrade_accounts + 140) += upgrade_cost;
                        *(s32 *)(upgrade_accounts + 300) += upgrade_cost;
                        *(s64 *)upgrade_accounts -= upgrade_cost;
                    }
                    go_on_2:;
                    cancel_notice_flag = (s8)(manager_manager->club_records[club->id].status_flags * 2) >> 7;
                    *(s8 *)frame.part_3 = cancel_notice_flag;
                    tell_manager = 0;
                    if (cancel_notice_flag != 0) {
                        tell_manager = 0;
                        if (is_managed_by_human(club, 0, 1, 0, 0) != 0) {
                            tell_manager = 1;
                            manager_manager->club_records[club->id].status_flags = manager_manager->club_records[club->id].status_flags & 191;
                        }
                    }
                    own_ground = club->stadium;
                    if (own_ground != 0 && club_balance > 0x10b0760 && club->reputation > 0x1d4c && own_ground->capacity > 0x61a8 && own_ground->undersoil_heating == 0) {
                        own_ground->undersoil_heating = 1;
                        heating_spend_total = *(s32 *)(accounts + 300) + 0x16e360;
                        *(s32 *)(accounts + 140) += 0x16e360;
                        *(s32 *)(accounts + 300) = heating_spend_total;
                        *(s64 *)accounts -= 0x16e360;
                        self->post_finance_news((u32 *)club, club->stadium->id, 6);
                        goto go_on_5;
                    }
                    if (own_ground != 0 && club_balance > 0x47868c0 && club->reputation > 0x2422 && own_ground->capacity > 0xe09c && club->training == 20 && own_ground->is_covered == 0) {
                        own_ground->is_covered = 1;
                        covered_spend_total = *(s32 *)(accounts + 300) + 0x7270e0;
                        *(s32 *)(accounts + 140) += 0x7270e0;
                        covered_new_balance = *(s64 *)accounts - 0x7270e0i64;
                        *(s32 *)(accounts + 300) = covered_spend_total;
                        *(s64 *)accounts = covered_new_balance;
                        goto go_on_5;
                    }
                    if (club_balance <= 0x501bd0 && (is_managed_by_human(club, 0, 1, 0, 0) == 0 || club_balance + club->reputation * 1000 <= 0x501bd0)) {
                        if ((s8)tell_manager != 0) {
                            self->post_cancelled_work_news(club, 2, -1);
                        }
                    } else {
                        division_2 = club->division;
                        if (division_2 != 0) {
                            competition_object = *(s32 *)((s32)competition_objects + division_2->id * 4);
                            if (competition_object != 0) {
                                competition_stats = (CompStats *)*(s32 *)(competition_object + 8);
                                if (competition_stats != 0) {
                                    stats_entry = (s32)competition_stats->find_club_record(club);
                                    if (stats_entry != 0) {
                                        attendance_matches = *(u8 *)(stats_entry + 5);
                                        if (attendance_matches != 0) {
                                            *(s32 *)&frame.part_3[1] = *(s32 *)(stats_entry + 6) / attendance_matches;
                                        }
                                    }
                                }
                            }
                        }
                        ground_words = (s32 *)club->stadium;
                        ground_capacity = ground_words[15];
                        if (ground_capacity <= 0x1e848) {
                            if ((s8)tell_manager == 0) {
                                *(s32 *)&frame.part_3[1] = *(s16 *)&frame.part_3[1];
                                if ((double)*(s32 *)&frame.part_3[1] <= (double)ground_capacity * 0.92) {
                                    reputation_now = club->reputation;
                                    if ((s16)(reputation_now * 2) <= ground_capacity || reputation_now <= 0x109a) {
                                        if (random_below(20) + 5 < club->division->reputation) {
                                            converted_ground = (s32 *)club->stadium;
                                            standing_room = converted_ground[15] - converted_ground[16];
                                            standing_room_short = standing_room;
                                            if (standing_room > 0) {
                                                affordable_conversion = (s16)((s16)((s32)((double)club_balance * 0.2) / 75) / 500) * 500;
                                                converted_seats = affordable_conversion;
                                                if (affordable_conversion >= standing_room) {
                                                    converted_seats = standing_room_short;
                                                }
                                                if (converted_seats >= 500) {
                                                    converted_ground[15] = converted_seats + converted_ground[15];
                                                    club->stadium->seating_capacity += converted_seats;
                                                    conversion_cost = converted_seats / 1000 * 0xc350 + converted_seats * 75 + 0xc350;
                                                    conversion_spend_total = *(s32 *)(accounts + 300) + conversion_cost;
                                                    *(s32 *)(accounts + 140) += conversion_cost;
                                                    *(s32 *)(accounts + 300) = conversion_spend_total;
                                                    *(s64 *)accounts -= conversion_cost;
                                                    self->post_finance_news((u32 *)club, converted_seats, 3);
                                                } else if (converted_ground[15] < 0x7530) {
                                                    converted_ground[17] += 1500;
                                                    self->post_cancelled_work_news(club, 2, 2);
                                                }
                                            }
                                        }
                                        goto go_on_5;
                                    }
                                }
                            }
                            if (club->professional_status != 1) {
                                if (club_balance > 0x1312d00) {
                                    affordable_places = 0x5208;
                                } else {
                                    affordable_places = (s32)((double)club_balance * 0.2) / 50;
                                }
                                place_expansion_limit = ground_words[17];
                                extra_places = (s16)affordable_places / 500 * 500;
                                if (extra_places + ground_capacity > place_expansion_limit) {
                                    extra_places = place_expansion_limit - ground_capacity >= 0 ? place_expansion_limit - ground_capacity : 0;
                                }
                                third_of_place_limit = ground_words[17] / 3;
                                if (third_of_place_limit < 0x1388) {
                                    third_of_place_limit = 0x1388;
                                }
                                place_step_cap = third_of_place_limit;
                                if (extra_places >= third_of_place_limit) {
                                    extra_places = place_step_cap;
                                }
                                if (extra_places >= 1000) {
                                    ground_words[15] = extra_places + ground_capacity;
                                    place_cost = extra_places * 50 + extra_places / 1000 * 0xc350 + 0xc350;
                                    place_spend_total = *(s32 *)(accounts + 300) + place_cost;
                                    *(s32 *)(accounts + 140) += place_cost;
                                    *(s32 *)(accounts + 300) = place_spend_total;
                                    *(s64 *)accounts -= place_cost;
                                    self->post_finance_news((u32 *)club, extra_places, 2);
                                    goto go_on_5;
                                }
                                if (ground_capacity < 0x7530) {
                                    ground_words[17] += 1500;
                                }
                            } else {
                                if (club_balance > 0x1312d00) {
                                    affordable_seats = 0x3e80;
                                } else {
                                    affordable_seats = (s32)((double)club_balance * 0.1) / 125;
                                }
                                seat_expansion_limit = ground_words[17];
                                extra_seats = (s16)affordable_seats / 500 * 500;
                                if (extra_seats + ground_capacity > seat_expansion_limit) {
                                    extra_seats = seat_expansion_limit - ground_capacity >= 0 ? seat_expansion_limit - ground_capacity : 0;
                                }
                                third_of_seat_limit = ground_words[17] / 3;
                                if (third_of_seat_limit < 0x1388) {
                                    third_of_seat_limit = 0x1388;
                                }
                                seat_step_cap = third_of_seat_limit;
                                if (extra_seats >= third_of_seat_limit) {
                                    extra_seats = seat_step_cap;
                                }
                                if (extra_seats >= 1000) {
                                    ground_words[15] = extra_seats + ground_capacity;
                                    club->stadium->seating_capacity += extra_seats;
                                    seat_cost = extra_seats / 1000 * 0xb71b0 + extra_seats * 125 + 0xb71b0;
                                    seat_spend_total = *(s32 *)(accounts + 300) + seat_cost;
                                    *(s32 *)(accounts + 140) += seat_cost;
                                    *(s32 *)(accounts + 300) = seat_spend_total;
                                    *(s64 *)accounts -= seat_cost;
                                    self->post_finance_news((u32 *)club, extra_seats, 1);
                                    goto go_on_5;
                                }
                                if (ground_capacity >= 0x7530) {
                                    if ((s8)tell_manager != 0) {
                                        self->post_cancelled_work_news(club, 2, 2);
                                    }
                                    goto go_on_5;
                                } else {
                                    ground_words[17] += 1500;
                                }
                            }
                            if ((s8)tell_manager != 0) {
                                self->post_cancelled_work_news(club, 2, 2);
                            }
                        }
                    }
                }
                go_on_5:;
                training_request_flag = manager_manager->club_records[club->id].status_flags >> 7;
                *(s8 *)frame.part_3 = training_request_flag;
                if (training_request_flag != 0) {
                    if (club_balance > -(club->reputation * 500) + 0x3d090) {
                        self->upgrade_training_facilities(club);
                        self->post_finance_news((u32 *)club, -1, 8);
                    } else {
                        self->post_cancelled_work_news(club, 8, -1);
                    }
                    manager_manager->club_records[club->id].status_flags = ((Bits0_7 *)&manager_manager->club_records[club->id].status_flags)->field;
                }
                club_reputation = club->reputation;
                plc_wealth_bar = club_reputation * 0x1f40;
                if (plc_wealth_bar < 0x7a120) {
                    plc_wealth_bar = 0x7a120;
                }
                balance_high_word = *(s32 *)(accounts + 4);
                if (*(s64 *)accounts > plc_wealth_bar && club->is_plc != 0) {
                    if (club_reputation < 4000) {
                        dividend = (random_below(501) + 1500) * club->reputation;
                        if (dividend < 0xc350) {
                            dividend = 0xc350;
                        }
                    } else {
                        dividend = (random_below(501) + 2000) * club->reputation;
                    }
                } else {
                    chairman_person = club->chairman;
                    if (chairman_person != 0) {
                        chairman_details = (NonPlayer *)((s32)chairman_person->non_player);
                        if (chairman_details != 0) {
                            wealth_base = club_reputation - chairman_person->loyalty * 15 - chairman_details->resources * 5 + 105;
                            if (wealth_base < 500) {
                                wealth_base = 500;
                            }
                        } else {
                            wealth_base = club_reputation;
                        }
                    } else {
                        wealth_base = club_reputation;
                    }
                    rich_wealth_bar = wealth_base * 0x1770;
                    rich_bar_high_word = rich_wealth_bar >> 31;
                    if (balance_high_word >= rich_bar_high_word && (balance_high_word > rich_bar_high_word || *(u32 *)accounts > (u32)rich_wealth_bar)) {
                        if (club->reputation < 4000) {
                            dividend = (random_below(501) + 1000) * club->reputation;
                        } else {
                            dividend = (random_below(501) + 1500) * club->reputation;
                        }
                    } else {
                        modest_wealth_bar = wealth_base * 3000;
                        modest_bar_high_word = modest_wealth_bar >> 31;
                        if (balance_high_word >= modest_bar_high_word && (balance_high_word > modest_bar_high_word || *(u32 *)accounts > (u32)modest_wealth_bar)) {
                            if (club->reputation < 4000) {
                                dividend = club_reputation * 500;
                            } else {
                                dividend = club_reputation * 750;
                            }
                        } else {
                            return;
                        }
                    }
                }
                *(s32 *)(accounts + 148) += dividend;
                *(s32 *)(accounts + 308) += dividend;
                *(s64 *)accounts -= dividend;
                self->post_dividend_news((u32 *)club, dividend);
                return;
            }
        }
        REPORT_ERROR(finance_source, 0x168a);
    }
}

// fn_0059dd40 plays alone
#include "game.h"
#pragma optimize("p", on)

u32 Finance::inject_chairman_cash(Club *club, Finance *account)
{
    s32 amount;
    s32 reputation;
    s16 reputation_2;
    char *text;
    char *text_2;
    s32 cash_balance;
    s32 amount_2;
    char *text_3;
    char *text_4;
    s32 cash_balance_2;
    s32 amount_3;
    s16 reputation_3;
    Club *club_2;
    char *text_5;
    char *text_6;
    s32 cash_balance_3;
    double number;
    Person *chairman;
    s16 reputation_4;
    s8 wealth_rating;
    wealth_rating = account->get_wealth_rating();
    if (wealth_rating != -2 && (wealth_rating != -1 || club->reputation >= 3500)) {
        if (wealth_rating != -1) {
            if (wealth_rating != 0) {
                return 0;
            }
            reputation_4 = club->reputation;
            if (reputation_4 > 3500 || *(s64 *)account >= reputation_4 * 25) {
                return 0;
            }
        }
        number = 0.4;
    } else {
        number = 2.0;
    }
    if (club->reputation < random_below(0x1b58) + 3500) {
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0) {
            if (random_below((s32)(6.0 / number)) == 0 && random_below(club->chairman->non_player->resources) != 0) {
                reputation_2 = club->reputation;
                if (reputation_2 < 1250) {
                    text_2 = (char *)account->club_finance_records;
                }
                if (reputation_2 < 1250 && *(s64 *)account < -(reputation_2 * 450)) {
                    amount = reputation_2 * 450;
                } else {
                    reputation = club->reputation;
                    text_2 = (char *)account->club_finance_records;
                    if (*(s64 *)account < -(reputation * 300)) {
                        amount = reputation * 300;
                    } else {
                        text_2 = (char *)account->club_finance_records;
                        amount = reputation * 150;
                    }
                }
            } else {
                return 0;
            }
        } else if (random_below((s32)(6.0 / number)) == 0 && random_below(10) != 0) {
            reputation_3 = club->reputation;
            if (reputation_3 < 1250) {
                text_6 = (char *)account->club_finance_records;
                if (*(s64 *)account < -(reputation_3 * 450)) {
                    amount_3 = reputation_3 * 450;
                    cash_balance_3 = account->cash_balance + amount_3;
                    account->invested_amount += amount_3;
                    account->cash_balance = cash_balance_3;
                    text_5 = (char *)(amount_3 + (s32)text_6);
                    club_2 = (Club *)((amount_3 >> 31) + (s32)account->competition + ((u32)text_5 < (u32)amount_3));
                    account->club_finance_records = (s32)text_5;
                    account->competition = (HintingContext2 *)club_2;
                    post_club_money_news(club, amount_3, 0, 4);
                    return 1;
                }
            }
            reputation = club->reputation;
            text_4 = (char *)account->club_finance_records;
            if (*(s64 *)account < -(reputation * 300)) {
                amount_2 = reputation * 300;
                cash_balance_2 = account->cash_balance + amount_2;
                account->invested_amount += amount_2;
                account->cash_balance = cash_balance_2;
                text_3 = (char *)(amount_2 + (s32)text_4);
                account->club_finance_records = (s32)text_3;
                account->competition = (HintingContext2 *)((amount_2 >> 31) + (s32)account->competition + ((u32)text_3 < (u32)amount_2));
                post_club_money_news(club, amount_2, 0, 4);
                return 1;
            }
            text_2 = (char *)account->club_finance_records;
            amount = reputation * 150;
        } else {
            return 0;
        }
        cash_balance = account->cash_balance + amount;
        account->invested_amount += amount;
        account->cash_balance = cash_balance;
        text = (char *)(amount + (s32)text_2);
        account->club_finance_records = (s32)text;
        account->competition = (HintingContext2 *)((amount >> 31) + (s32)account->competition + ((u32)text < (u32)amount));
        post_club_money_news(club, amount, 0, 4);
        return 1;
    }
    return 0;
}

// fn_0059e050 plays alone
#include "game.h"
extern "C" double pow(double, double);
#pragma optimize("p", on)

u32 Finance::float_or_invest_club(Club *club, Finance *account)
{
    s32 balance;
    s32 amount;
    s32 investment_plc_flag_address;
    s32 nation_id;
    Nation *nation;
    double number;
    s8 resources;
    NonPlayer *non_player;
    s32 balance_2;
    s32 amount_2;
    s32 amount_limit;
    s32 reputation;
    s32 account_balance;
    s32 resource_limit;
    s32 resources_2;
    Nation *nation_2;
    s32 balance_plc_flag_address;
    Club *club_2;
    u32 new_balance;
    s32 cash_balance;
    s32 nation_id_3;
    Nation *nation_3;
    s64 account_balance_2;
    s32 result;
    NonPlayer *non_player_2;
    Person *chairman;
    s16 reputation_2;
    NonPlayer *non_player_3;
    Person *chairman_2;
    Person *chairman_3;
    NonPlayer *non_player_4;
    s16 reputation_3;
    s8 wealth_rating;
    s8 professional_status;
    s32 nation_id_2;
    Nation *nation_4;
    if (club != 0) {
        nation_4 = club->nation;
        if (nation_4 != 0) {
            nation_id_2 = nation_4->id;
            if (nation_id_2 != WALES && nation_id_2 != REPUBLIC_OF_IRELAND && nation_id_2 != NORTHERN_IRELAND && nation_id_2 != NORWAY && nation_id_2 != DENMARK && nation_id_2 != SWEDEN && nation_id_2 != BELGIUM) {
                professional_status = club->professional_status;
                if (professional_status == 2 || professional_status == 3) {
                    return 0;
                }
            } else {
                return 0;
            }
        }
    }
    wealth_rating = account->get_wealth_rating();
    if (wealth_rating == -2) {
        if (club->reputation > 3750) {
            number = 0.125;
        } else {
            number = 0.075;
        }
    } else if (wealth_rating == -1) {
        reputation_2 = club->reputation;
        if (reputation_2 > 0x1482) {
            number = 0.1;
        } else if (reputation_2 > 3250) {
            number = 0.075;
        } else {
            number = 0.025;
        }
    } else if (wealth_rating != 0) {
        number = 0.001;
    } else {
        reputation_3 = club->reputation;
        if (reputation_3 > 0x109a) {
            if (reputation_3 < 0x186a && (chairman_3 = club->chairman) != 0 && (non_player_4 = chairman_3->non_player) != 0 && non_player_4->resources > 15 && chairman_3->ambition > 15) {
                number = 0.05;
            } else {
                number = 0.025;
            }
        } else if ((chairman_2 = club->chairman) != 0 && (non_player_3 = chairman_2->non_player) != 0 && chairman_2->ambition > 15 && non_player_3->resources > 15) {
            number = 0.0125;
        } else {
            number = 0.0075;
        }
    }
    chairman = club->chairman;
    if (chairman != 0) {
        non_player_2 = chairman->non_player;
        if (non_player_2 != 0) {
            result = random_below((s32)(30.0 / number));
            if (random_below(non_player_2->business) > result) {
                account_balance_2 = *(s64 *)account;
                if (random_below(club->chairman->non_player->resources * 0xf4240) > -account_balance_2) {
                    reputation = club->reputation;
                    resources_2 = club->chairman->non_player->resources;
                    if (reputation < resources_2 * 750) {
                        resource_limit = (s32)((pow((double)resources_2, 2.0) * 3.0 + 750.0) * (double)reputation + 1000000.0);
                        account_balance = account->club_finance_records;
                        if (*(s64 *)account < 0) {
                            amount_2 = resource_limit - account_balance;
                        } else {
                            amount_2 = resource_limit + account_balance;
                        }
                        if (club->reputation < 2000) {
                            amount_limit = reputation * reputation + 0x16e360;
                            if (amount_2 > amount_limit) {
                                amount_2 = amount_limit;
                            }
                        }
                        nation_3 = club->nation;
                        if (nation_3 != 0) {
                            nation_id_3 = nation_3->id;
                            if (nation_id_3 == SWEDEN || nation_id_3 == NORWAY || nation_id_3 == DENMARK) {
                                amount_2 = amount_2 / 3;
                            }
                        }
                        cash_balance = account->cash_balance + amount_2;
                        account->invested_amount += amount_2;
                        account->cash_balance = cash_balance;
                        new_balance = amount_2 + account_balance;
                        club_2 = (Club *)((amount_2 >> 31) + (s32)account->competition + (new_balance < (u32)amount_2));
                        account->club_finance_records = new_balance;
                        account->competition = (HintingContext2 *)club_2;
                        balance_2 = ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0);
                        balance_plc_flag_address = (s32)&club->is_plc;
                        if (balance_2 <= 0 && *(s8 *)balance_plc_flag_address == 0) {
                            post_club_money_news(club, amount_2, balance_2, 3);
                        } else if (*(s8 *)balance_plc_flag_address != 0 && random_below(4) == 0) {
                            post_club_money_news(club, amount_2, balance_2, 5);
                        } else {
                            if (random_below(4) == 0 && amount_2 < (s32)((double)(club->reputation * club->reputation) * 0.3) && amount_2 > 0xc350) {
                                post_club_money_news(club, amount_2, balance_2, 6);
                            } else {
                                if (club->is_plc == 0 && club->reputation > 0x128e && random_below(4) == 0 && (nation_2 = club->nation) != 0 && nation_2->id != ITALY) {
                                    post_club_money_news(club, amount_2, balance_2, 7);
                                    club->is_plc = 1;
                                } else {
                                    post_club_money_news(club, amount_2, balance_2, 1);
                                }
                            }
                        }
                        non_player = club->chairman->non_player;
                        resources = non_player->resources;
                        if (resources > 5) {
                            non_player->resources = resources - 1;
                        }
                        account->money_state = 0;
                        return 1;
                    }
                }
            }
            return 0;
        }
    }
    if (club->reputation > random_below((s32)(15000.0 / number)) && random_below(8) == 0) {
        nation = club->nation;
        amount = club->reputation * 1000 + 0xf4240;
        if (nation != 0) {
            nation_id = nation->id;
            if (nation_id == SWEDEN || nation_id == NORWAY || nation_id == DENMARK) {
                amount = amount / 3;
            }
        }
        account->invested_amount += amount;
        account->cash_balance += amount;
        *(s64 *)account += amount;
        balance = ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0);
        investment_plc_flag_address = (s32)&club->is_plc;
        if (balance <= 0 && *(s8 *)investment_plc_flag_address == 0) {
            post_club_money_news(club, amount, balance, 3);
        } else if (*(s8 *)investment_plc_flag_address != 0 && random_below(4) == 0) {
            post_club_money_news(club, amount, balance, 5);
        } else {
            if (random_below(4) == 0) {
                post_club_money_news(club, amount, balance, 6);
            } else {
                if (club->is_plc == 0 && club->reputation > 0x128e && random_below(4) == 0) {
                    post_club_money_news(club, amount, balance, 7);
                    club->is_plc = 1;
                    account->money_state = 0;
                    return 1;
                }
                post_club_money_news(club, amount, balance, 1);
            }
        }
        account->money_state = 0;
        return 1;
    }
    return 0;
}

// fn_0059e5a0 plays
#pragma optimize("p", on)

u32 Finance::invest_in_club(Club *club, Finance *account)
{
    s32 result;
    s32 amount_above_share;
    double number;
    s32 investment_above_share;
    Person *chairman;
    Nation *nation;
    if (club->reputation >= 0x128e && club->is_plc == 0) {
        if (club != 0) {
            nation = club->nation;
            if (nation != 0) {
                s32 nation_id = nation->id;
                if (nation_id == WALES || nation_id == REPUBLIC_OF_IRELAND || nation_id == NORTHERN_IRELAND) {
                    return 0;
                }
            }
        }
        s8 wealth_rating = account->get_wealth_rating();
        if (wealth_rating != -2) {
            if (wealth_rating != -1) {
                number = 0.001;
            } else {
                number = 0.1;
            }
        } else {
            number = 0.25;
        }
        chairman = club->chairman;
        if (chairman != 0 && chairman->non_player != 0 && club->is_plc == 0) {
            result = random_below((s32)(30.0 / number));
            if (club->chairman->non_player->business > result) {
                s32 resources = club->chairman->non_player->resources;
                if (resources > random_below(5) + 10) {
                    s32 reputation = club->reputation;
                    double unused = *(double *)account;
                    s32 investment = (resources * 20 + 150) * reputation + 0xb71b0;
                    if (investment * 10 < -*(s64 *)account) {
                        investment = (s32)-((double)*(s64 *)account * 0.1);
                    }
                    if (club->reputation < 2000) {
                        s32 max_investment = reputation * reputation + 0x16e360;
                        if (investment > max_investment) {
                            investment = max_investment;
                        }
                    } else {
                        double investment_exact = (double)investment;
                        double reputation_share = (double)(reputation * reputation) * 0.25;
                        if (investment_exact > reputation_share) {
                            investment_above_share = 1;
                        } else {
                            investment_above_share = 0;
                        }
                        if (investment > investment_above_share + 0x3d0900) {
                            if (investment_exact > reputation_share) {
                                investment = 0x3d0901;
                            } else {
                                investment = 0x3d0900;
                            }
                        }
                    }
                    account->invested_amount += investment;
                    account->cash_balance += investment;
                    u32 new_balance = investment + account->club_finance_records;
                    HintingContext2 *competition = (HintingContext2 *)((investment >> 31) + (s32)account->competition + (new_balance < (u32)investment));
                    account->club_finance_records = new_balance;
                    account->competition = competition;
                    post_club_money_news(club, investment, ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0), 3);
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        } else if (random_below((s32)(4.0 / number)) == 0 && club->is_plc == 0) {
            s32 reputation_2 = club->reputation;
            double unused_2 = *(double *)account;
            s32 amount = reputation_2 * 250 + 0xb71b0;
            if (amount * 10 < -*(s64 *)account) {
                amount = (s32)-((double)*(s64 *)account * 0.1);
            }
            if (club->reputation < 2000) {
                result = reputation_2 * reputation_2 + 0x16e360;
                if (amount > result) {
                    amount = result;
                }
            } else {
                double amount_exact = (double)amount;
                double second_reputation_share = (double)(reputation_2 * reputation_2) * 0.25;
                if (amount_exact > second_reputation_share) {
                    amount_above_share = 1;
                } else {
                    amount_above_share = 0;
                }
                if (amount > amount_above_share + 0x3d0900) {
                    if (amount_exact > second_reputation_share) {
                        amount = 0x3d0901;
                    } else {
                        amount = 0x3d0900;
                    }
                }
            }
            account->invested_amount += amount;
            s32 cash_balance = account->cash_balance + amount;
            u32 second_balance = amount + account->club_finance_records;
            HintingContext2 *competition_2 = (HintingContext2 *)((amount >> 31) + (s32)account->competition + (second_balance < (u32)amount));
            account->club_finance_records = second_balance;
            account->cash_balance = cash_balance;
            account->competition = competition_2;
            post_club_money_news(club, amount, ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0), 3);
        } else {
            return 0;
        }
        account->money_state = 0;
        return 1;
    }
    return 0;
}

// fn_0059e940 plays alone
#include "game.h"
#pragma optimize("p", on)

u32 Finance::clear_club_debt(Club *club, Finance *account)
{
    s32 amount;
    s32 transfer_funds;
    s32 amount_2;
    double number;
    double debt_ratio;
    Competition *division;
    double risk_rate;
    s32 result;
    double number_4;
    NonPlayer *non_player;
    Person *chairman;
    s8 wealth_rating;
    wealth_rating = account->get_wealth_rating();
    if (wealth_rating != -2) {
        if (wealth_rating != -1) {
            risk_rate = 0.001;
        } else if (club->reputation > 0x109a) {
            risk_rate = 0.2;
        } else {
            risk_rate = 0.05;
        }
    } else if (club->reputation > 0x109a) {
        risk_rate = 0.4;
    } else {
        risk_rate = 0.25;
    }
    division = club->division;
    if (division != 0) {
        debt_ratio = (double)club->reputation * 0.002 / (double)division->reputation;
        if (debt_ratio < 0.75) {
            debt_ratio = 0.75;
        }
    } else {
        debt_ratio = 0.5;
    }
    chairman = club->chairman;
    if (chairman != 0) {
        non_player = chairman->non_player;
        if (non_player != 0) {
            if (random_below(non_player->interference) == 0) {
                number_4 = (double)club->reputation * debt_ratio;
                if ((double)random_below((s32)(15000.0 / risk_rate)) < number_4) {
                    amount_2 = club->reputation * 1000 - account->club_finance_records + 0xf4240;
                    if (amount_2 > 0x2625a00 && club->reputation < random_below(2500) + 2000) {
                        amount_2 = -account->club_finance_records;
                    }
                    account->cash_balance += amount_2;
                    account->invested_amount += amount_2;
                    *(s64 *)account += amount_2;
                    transfer_funds = ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0);
                    if (club->chairman != 0) {
                        if (club->nation != 0 && random_below(1000) != 0) {
                            club->chairman->nation = club->nation;
                        } else {
                            result = random_below(nation_count);
                            club->chairman->nation = &nations[result];
                        }
                        club->chairman->first_name = pick_first_name(club->chairman->nation);
                        club->chairman->common_name = pick_common_name(club->chairman->nation);
                        club->chairman->second_name = pick_second_name(club->chairman->nation);
                        if (club->chairman->non_player != 0) {
                            club->chairman->non_player->patience = random_below(20) + 1;
                            club->chairman->non_player->business = random_below(20) + 1;
                            club->chairman->non_player->interference = random_below(20) + 1;
                            club->chairman->non_player->resources = random_below(20) + 1;
                            if (club->chairman->non_player->resources < 5) {
                                club->chairman->non_player->resources = random_below(20) + 1;
                            }
                        }
                    }
                    post_club_money_news(club, amount_2, transfer_funds, 2);
                    account->money_state = 0;
                    return 1;
                }
            }
            return 0;
        }
    }
    if (random_below(20) == 0) {
        number = (double)club->reputation * debt_ratio;
        if ((double)random_below((s32)(15000.0 / risk_rate)) < number) {
            amount = club->reputation * 1000 - account->club_finance_records + 0xf4240;
            if (amount > 0x2625a00 && club->reputation < random_below(2500) + 2000) {
                amount = -account->club_finance_records;
            }
            account->cash_balance += amount;
            account->invested_amount += amount;
            *(s64 *)account += amount;
            post_club_money_news(club, amount, ((Finance3 *)account)->get_transfer_funds(0, 0, 0, 1, 0), 2);
        } else {
            return 0;
        }
    } else {
        return 0;
    }
    account->money_state = 0;
    return 1;
    return 0;
}

// fn_0059ed70 plays alone
#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
};
#pragma optimize("p", on)
#pragma pack(1)

void Finance::update_club_money_state(Club *club, s32 is_periodic_review)
{
    struct Frame {
        s32 out_info;
        u8 unused[4];
        char out_players[256];
        u8 unused_2[256];
    } frame;
    s8 training;
    Finance *account;
    Club *linked_club;
    Stadium *stadium;
    Stadium *stadium_2;
    Competition *division;
    s8 money_state;
    s8 money_state_2;
    s8 money_state_3;
    Person *person;
    Club *contract;
    Club *club_2;
    s8 money_state_4;
    if (club == 0) {
        REPORT_ERROR(finance_source, 0x20b5);
        account = (Finance *)club;
    } else {
        linked_club = get_linked_club(club, (Person *)&frame.out_info, 1);
        if (linked_club != 0) {
            if (frame.out_info != 0) {
                linked_club = club;
            }
        } else {
            linked_club = club;
        }
        account = (Finance *)(linked_club->id * 359 + this->club_finance_records);
    }
    u32 wealth_class = ((T *)account)->get_wealth_rating() + 2;
    switch ((s32)wealth_class) {
    case 1:
        money_state_4 = account->money_state;
        if (money_state_4 != 2) {
            if (money_state_4 == 1) {
                post_club_news(club->id);
            }
            account->money_state = 2;
        }
        if (is_periodic_review != 0) {
            if (club->owns_stadium != 0) {
                account->crowding_score++;
            }
            if (club->training == 20 && club->reputation < 0x1c52 && random_below(10) == 0) {
                club->training--;
            }
            if (inject_chairman_cash(club, account) == 0 && invest_in_club(club, account) == 0) {
                clear_club_debt(club, account);
            }
            break;
        }
        return;
    case 0:
        if (account->money_state != 1) {
            post_financial_crisis_news(club);
            if (club->is_plc != 0) {
                club->is_plc = 0;
            }
            account->money_state = 1;
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                get_combined_squad(club, (RoundScheduleEntry *)(u32)frame.out_players, 0);
                frame.out_info = (u32)frame.out_players;
                s32 count = 50;
                do {
                    person = (Person *)*(s32 *)frame.out_info;
                    if (person != 0 && person->player != 0) {
                        club_2 = club_of(person);
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, club_2);
                        if (club_2 == club && contract != 0) {
                            s32 player_value = contract_manager_2->calculate_player_value(person, club_2, 0, -1, 1);
                            if (player_value < person->value) {
                                contract->short_name[22] = contract->short_name[22] | 4;
                                person->value = player_value;
                            }
                        }
                    }
                    count--;
                    frame.out_info += 4;
                } while (count != 0);
            }
            return;
        }
        if (is_periodic_review != 0) {
            if (clear_club_debt(club, account) == 0 && invest_in_club(club, account) == 0) {
                float_or_invest_club(club, account);
            }
            if (club->training == 20 && club->reputation < 0x1c52 && random_below(10) == 0) {
                club->training--;
            }
            if (club->owns_stadium != 0) {
                account->crowding_score += 3;
            }
            break;
        }
        return;
    case 3:
        money_state_3 = account->money_state;
        if (money_state_3 == 1 || money_state_3 == 2) {
            if (money_state_3 == 1) {
                post_club_news(club->id);
            }
            account->money_state = 0;
        }
        if (is_periodic_review != 0) {
            s8 crowding_score_3 = account->crowding_score;
            if (crowding_score_3 > 0) {
                account->crowding_score = crowding_score_3 - 1;
            }
            if (float_or_invest_club(club, account) == 0 && inject_chairman_cash(club, account) == 0) {
                invest_in_club(club, account);
            }
        } else {
            return;
        }
        break;
    case 4:
        money_state_2 = account->money_state;
        if (money_state_2 == 1 || money_state_2 == 2) {
            if (money_state_2 == 1) {
                post_club_news(club->id);
            }
            account->money_state = 0;
        }
        if (is_periodic_review != 0) {
            s8 crowding_score_2 = account->crowding_score;
            if (crowding_score_2 > 5) {
                account->crowding_score = crowding_score_2 - 1;
            }
            break;
        }
        return;
    default:
        money_state = account->money_state;
        if (money_state == 1 || money_state == 2) {
            if (money_state == 1) {
                post_club_news(club->id);
            }
            account->money_state = 0;
        }
        if (is_periodic_review != 0) {
            s8 crowding_score = account->crowding_score;
            if (crowding_score > 10) {
                account->crowding_score = crowding_score - 1;
            }
            if (float_or_invest_club(club, account) == 0 && inject_chairman_cash(club, account) == 0) {
                invest_in_club(club, account);
            }
        } else {
            return;
        }
        break;
    }
    division = club->division;
    if (division != 0 && *(s32 *)((s32)competition_objects + division->id * 4) != 0 && account->crowding_score > 50) {
        stadium_2 = club->stadium;
        if (stadium_2 != 0) {
            if (stadium_2->undersoil_heating != 0 && club->reputation < 0x109a) {
                post_finance_news((u32 *)club, 0, 7);
                club->stadium->undersoil_heating = 0;
                s8 training_2 = club->training;
                if (training_2 == 20) {
                    club->training += -1 - random_below(4);
                    return;
                }
                if (training_2 <= 1 || random_below(training_2) == 0) {
                    return;
                }
                training = club->training;
                club->training = training - 1;
            } else if (stadium_2 != 0 && stadium_2->capacity > 2750) {
                stadium = club->stadium;
                s16 reputation = club->reputation;
                s32 capacity = stadium->capacity;
                frame.out_info = capacity;
                if (random_below(reputation) < capacity) {
                    s32 seating_capacity = stadium->seating_capacity;
                    s16 seats = (s16)(s32)((double)frame.out_info * 0.1) / 10 * 10;
                    s32 seat_change = seats;
                    if (seating_capacity > seat_change) {
                        stadium->seating_capacity = seating_capacity - seat_change;
                        this->post_stand_closure_news(club, seats, 1);
                    } else {
                        this->post_stand_closure_news(club, seats, 0);
                    }
                    club->stadium->capacity -= seat_change;
                    club->stadium->expansion_capacity += seat_change;
                    account->crowding_score = 20;
                    training = club->training;
                    if (training > 15) {
                        club->training += -1 - random_below(5);
                        return;
                    }
                    if (training <= 7) {
                        if (training <= 1 || random_below(training) == 0) {
                            return;
                        }
                        training = club->training;
                    }
                    club->training = training - 1;
                }
            }
        }
    }
}

// fn_0059f300 exact
struct T {
    void post_club_money_news(Club *, s32, s32, s8);  // fn_0059f300
};

void T::post_club_money_news(Club *club, s32 amount, s32 balance, s8 news_kind)
{
    Nation *nation;
    Message news(0x1779, 0);
    ((NewsObject *)&news)->set_value(0, club->id);
    ((NewsObject *)&news)->set_value(1, amount);
    ((NewsObject *)&news)->set_value(2, balance);
    ((NewsObject *)&news)->set_value(3, news_kind);
    if (club->professional_status != 3) {
        if (news_kind == 2 || news_kind == 7) {
            nation = club->nation;
            if (nation != 0) {
                news_manager->send_to_nation((char *)&news, nation);
                return;
            }
        }
        news_manager->send_to_club((char *)&news, club);
    }
}

// fn_0059f3e0 plays alone
#include "game.h"
struct T {
    void write_club_money_news(NewsObject *, s32, CompText *);  // fn_0059f3e0
};
#pragma optimize("p", on)
void before() {}
#pragma pack(1)

void T::write_club_money_news(NewsObject *news, s32 full, CompText *comp_text)
{
    struct Frame {
        u8 unused_0[4];
        char text_4[1000];
        char text_3ec[1000];
        char text_7d4[5000];
        u8 unused_1b5c[12];
    } frame;
    u8 club_reputation[4];
    char compared_reputation[8];
    s32 club_record;
    s32 club_offset;
    s32 club_offset_2;
    Club *clubs_base;
    s32 club_offset_5;
    s32 linked_club_address;
    s32 club_offset_6;
    if (full == 0) {
        s32 club_index_2 = news->get_value(0);
        s32 v12 = news->get_value(1);
        u32 short_kind_index = news->get_value(3) - 1;
        switch ((s32)short_kind_index) {
        case 5:
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_1);
            break;
        case 4:
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_2);
            break;
        case 0:
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_3);
            break;
        case 1:
            club_offset_6 = club_index_2 * 581;
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_4, ((Club *)(club_offset_6 + (s32)clubs))->short_name_gender, ((Club *)(club_offset_6 + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset_6]);
            linked_club_address = club_offset_6 + (s32)clubs;
            comp_text->add_replacement((char *)(linked_club_address + 56), 2005, linked_club_address);
            break;
        case 6:
            club_offset_5 = club_index_2 * 581;
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_5, ((Club *)(club_offset_5 + (s32)clubs))->short_name_gender, ((Club *)(club_offset_5 + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset_5]);
            linked_club_address = club_offset_5 + (s32)clubs;
            comp_text->add_replacement((char *)(linked_club_address + 56), 2005, linked_club_address);
            break;
        case 2:
        case 3:
            {
                Money o_frame_10(v12);
                format_money_amount((char *)(u32)frame.text_4, 1000, ((Cash *)(u8 *)&o_frame_10)->get_converted_amount(4), 4);
                format_text((char *)(u32)frame.text_7d4, club_money_news_text_6, (u32)frame.text_4);
            }
            break;
        default:
            break;
        }
    } else {
        s32 club_index = news->get_value(0);
        s32 v8 = news->get_value(1);
        s32 v9 = news->get_value(2);
        s32 kind = news->get_value(3);
        Money o_frame_c(v8);
        Money o_frame_8(v9);
        format_money_amount((char *)(u32)frame.text_4, 1000, ((Cash *)(u8 *)&o_frame_c)->get_converted_amount(4), 4);
        format_money_amount((char *)(u32)frame.text_3ec, 1000, ((Cash *)(u8 *)&o_frame_8)->get_converted_amount(4), 4);
        u32 kind_index = kind - 1;
        switch ((s32)kind_index) {
        case 5:
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_7, (u32)frame.text_4);
            break;
        case 4:
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_8, (u32)frame.text_4);
            break;
        case 2:
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_9, (u32)frame.text_4);
            break;
        case 3:
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_10, (u32)frame.text_4);
            break;
        case 0:
            *(s32 *)&club_reputation = clubs[club_index].reputation;
            if (v9 > (s32)((double)*(s32 *)&club_reputation * (double)*(s32 *)&club_reputation * 0.025)) {
                if (v9 > 0xc350) {
                    format_text((char *)(u32)frame.text_7d4, club_money_news_text_11, (u32)frame.text_4, (u32)frame.text_3ec);
                    break;
                }
                format_text((char *)(u32)frame.text_7d4, club_money_news_text_12, (u32)frame.text_4);
                break;
            }
            if (v9 < 0) {
                format_text((char *)(u32)frame.text_7d4, club_money_news_text_13, (u32)frame.text_4);
            } else {
                format_text((char *)(u32)frame.text_7d4, club_money_news_text_14, (u32)frame.text_4);
                break;
            }
            break;
        case 1:
            clubs_base = clubs;
            if (v9 > 0xc350) {
                s32 club_offset_4 = club_index * 581;
                *(s32 *)&compared_reputation = ((Club *)(club_offset_4 + (s32)clubs_base))->reputation;
                if (v9 > (s32)((double)*(s32 *)&compared_reputation * (double)*(s32 *)&compared_reputation * 0.025)) {
                    format_text((char *)(u32)frame.text_7d4, club_money_news_text_15, ((Club *)(club_offset_4 + (s32)clubs_base))->name_gender, ((Club *)(club_offset_4 + (s32)clubs_base))->name_gender, &clubs_base->name[club_offset_4], (u32)frame.text_3ec);
                    club_record = club_offset_4 + (s32)clubs;
                    comp_text->add_replacement((char *)(club_record + 4), 2005, club_record);
                    break;
                }
            }
            if (v8 > 0xc350) {
                s32 club_offset_3 = club_index * 581;
                format_text((char *)(u32)frame.text_7d4, club_money_news_text_16, ((Club *)(club_offset_3 + (s32)clubs_base))->name_gender, ((Club *)(club_offset_3 + (s32)clubs_base))->name_gender, &clubs_base->name[club_offset_3], (u32)frame.text_4);
                club_record = club_offset_3 + (s32)clubs;
                comp_text->add_replacement((char *)(club_record + 4), 2005, club_record);
                break;
            }
            club_offset_2 = club_index * 581;
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_17, ((Club *)(club_offset_2 + (s32)clubs_base))->name_gender, ((Club *)(club_offset_2 + (s32)clubs_base))->name_gender, &clubs_base->name[club_offset_2]);
            club_record = club_offset_2 + (s32)clubs;
            comp_text->add_replacement((char *)(club_record + 4), 2005, club_record);
            break;
        case 6:
            club_offset = club_index * 581;
            format_text((char *)(u32)frame.text_7d4, club_money_news_text_18, ((Club *)(club_offset + (s32)clubs))->name_gender, ((Club *)(club_offset + (s32)clubs))->name_gender, &clubs->name[club_offset]);
            club_record = (s32)clubs + club_offset;
            comp_text->add_replacement((char *)(club_record + 4), 2005, club_record);
            break;
        default:
            break;
        }
    }
    comp_text->set_text((char *)(u32)frame.text_7d4);
}

// fn_0059f900 exact
void Finance::post_stand_closure_news(Club *club, s16 seats, s8 is_seated)
{
    Stadium *stadium;
    Message news(0x177a, 0);
    ((NewsObject *)&news)->set_value(0, club->id);
    stadium = club->stadium;
    if (stadium != 0) {
        ((NewsObject *)&news)->set_value(1, stadium->id);
        ((NewsObject *)&news)->set_value(2, seats);
        ((NewsObject *)&news)->set_value(3, is_seated);
        news_manager->send_to_club((char *)&news, club);
        return;
    }
    ((NewsObject *)&news)->set_value(1, -1);
    ((NewsObject *)&news)->set_value(2, seats);
    ((NewsObject *)&news)->set_value(3, is_seated);
    news_manager->send_to_club((char *)&news, club);
}

// fn_0059f9c0 plays
u32 Finance::write_stand_closure_news(NewsObject *news, s32 full, CompText *comp_text)
{
    s8 value;
    s32 closed_seats;
    Stadium *stadium;
    s32 stadium_index;
    {
        char out[5000];
        if (full == 0) {
            if (news->get_value(3) != 0) {
                {
                    format_text(out, stand_closure_news_text_1);
                }
            } else {
                {
                    format_text(out, stand_closure_news_text_2);
                }
            }
        } else {
            stadium_index = news->get_value(1);
            closed_seats = news->get_value(2);
            value = news->get_value(3);
            if (stadium_index != -1) {
                stadium = &stadiums[stadium_index];
                if (value != 0 && stadium->seating_capacity != 0) {
                    format_text(out, stand_closure_news_text_3, closed_seats);
                } else if (value == 0 && stadium != 0) {
                    format_text(out, stand_closure_news_text_4, stadium->capacity - closed_seats);
                } else {
                    format_text(out, stand_closure_news_text_5);
                }
            } else if (value != 0) {
                if (*(s32 *)((s32)stadiums - 14) != 0) {
                    format_text(out, stand_closure_news_text_6, value);
                } else {
                    format_text(out, stand_closure_news_text_7);
                }
            } else {
                format_text(out, stand_closure_news_text_8);
            }
        }
        {
            return comp_text->set_text(out);
        }
    }
}

// fn_0059fae0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};

void Finance::post_cancelled_work_news(Club *club, s16 work_kind, s16 reason)
{
    Finance *unused_this = this;
    s16 sVar1;
    if (club != 0) {
        Message o_scratch(0x1788u, 0u);
        ((NewsObject *)&o_scratch)->set_value(1u, (u32)(s32)work_kind);
        if (reason == 2) {
            sVar1 = 2;
        } else {
            sVar1 = (s16)random_below(2);
        }
        ((NewsObject *)&o_scratch)->set_value(2u, (u32)(s32)sVar1);
        news_manager->send_to_club((char *)&o_scratch, club);
    }
}

// fn_0059fb90 exact
void Finance::write_cancelled_work_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char out[5000];
    s32 work_kind = news->get_value(1);
    s32 work_outcome = news->get_value(2);
    if (full == 0) {
        if (work_kind > 0 && (work_kind <= 4 || work_kind == 6)) {
            switch (work_outcome) {
            default:
                format_text(out, cancelled_work_news_text_1);
                break;
            case 1:
                format_text(out, cancelled_work_news_text_2);
                break;
            case 0:
                format_text(out, cancelled_work_news_text_3);
                break;
            }
        } else {
            format_text(out, cancelled_work_news_text_4);
        }
    } else {
        if (work_kind > 0 && (work_kind <= 4 || work_kind == 6)) {
            if (work_outcome >= 0 && work_outcome <= 1) {
                format_text(out, cancelled_work_news_text_5);
            } else {
                format_text(out, cancelled_work_news_text_6);
            }
        } else {
            format_text(out, cancelled_work_news_text_7);
        }
    }
    comp_text->set_text(out);
}

// fn_0059fc60 exact
struct A1 {
    u32 previous;
    u32 handler;
    u32 scope;
};

Club *Finance::post_financial_crisis_news(Club *input)
{
    Finance *unused_this = this;
    Club *saved_argument;
    Club *result;
    Message o_local_area(0x177bu, 0);
    saved_argument = input;
    ((NewsObject *)&o_local_area)->set_value(0, (u32)saved_argument->id);
    s32 converted = random_below(2);
    ((NewsObject *)&o_local_area)->set_value(1, (u32)(s32)(s16)converted);
    result = news_manager->send_to_club((char *)&o_local_area, saved_argument);
    return result;
}

// fn_0059fcf0 exact
u32 Finance::write_financial_crisis_news(NewsObject *news, s32 full, CompText *comp_text)
{
    {
        char out[5000];
        if (full == 0) {
            if ((s16)news->get_value(1) != 0) {
                {
                    format_text(out, financial_crisis_news_text_1);
                }
            } else {
                {
                    format_text(out, financial_crisis_news_text_2);
                }
            }
        } else {
            s32 club_index = news->get_value(0);
            s16 crisis_kind = news->get_value(1);
            switch (crisis_kind) {
            case 1:
                {
                    format_text(out, financial_crisis_news_text_3, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                    break;
                case 0:
                    format_text(out, financial_crisis_news_text_4, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[club_index].name);
                }
                break;
            default:
                ;
            }
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        }
        {
            return comp_text->set_text(out);
        }
    }
}

// fn_0059fe10 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {

};

void Finance::post_dividend_news(u32 *club, u32 amount)
{
    Finance *unused_this = this;
    u32 *esi;
    esi = club;
    Message o_local_ec(0x177c, 0);
    ((NewsObject *)&o_local_ec)->set_value(0, *esi);
    ((NewsObject *)&o_local_ec)->set_value(1, amount);
    ((NewsObject *)&o_local_ec)->set_value(2, (u32)(s32)*(s8 *)((u8 *)esi + 0x82));
    news_manager->send_to_club((char *)&o_local_ec, (Club *)esi);
}

// fn_0059feb0 exact
void Finance::write_dividend_news(NewsObject *a1, s32 a2, CompText *a3)
{
    char dividend_text[5000];
    char amount_text[1000];
    if (a2 == 0) {
        format_text(dividend_text, dividend_news_text_1);
    } else {
        s32 v3 = a1->get_value(1);
        s8 has_dividend = a1->get_value(2);
        Money o_frame(v3);
        format_money_amount(amount_text, 1000, ((Cash *)(u8 *)&o_frame)->get_converted_amount(4), 4);
        if (has_dividend != 0) {
            format_text(dividend_text, dividend_news_text_2, amount_text);
        } else {
            format_text(dividend_text, dividend_news_text_2, amount_text);
        }
    }
    a3->set_text(dividend_text);
}

// fn_0059ffb0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct T {

};

void Finance::post_finance_news(u32 *club, u32 value, s8 kind)
{
    Finance *unused_this = this;
    Message o_local(0x177d, 0);
    ((NewsObject *)&o_local)->set_value(0, *club);
    ((NewsObject *)&o_local)->set_value(1, value);
    ((NewsObject *)&o_local)->set_value(2, (u32)(s32)kind);
    news_manager->send_to_club((char *)&o_local, (Club *)club);
}

// fn_005a0050 plays
u32 Finance::fill_stadium_news_text(NewsObject *message, s32 is_plan, CompText *comp_text)
{
    {
        char out[5000];
        if (is_plan == 0) {
            u32 facility_kind = (s8)message->get_value(2) - 4;
            switch ((s32)facility_kind) {
            case 3:
                {
                    format_text(out, stadium_news_text_text_1);
                    break;
                case 1:
                    format_text(out, stadium_news_text_text_2);
                    break;
                case 0:
                    format_text(out, stadium_news_text_text_3);
                    break;
                case 2:
                    format_text(out, stadium_news_text_text_4);
                    break;
                case 4:
                    format_text(out, stadium_news_text_text_5);
                    break;
                default:
                    format_text(out, stadium_news_text_text_6);
                }
                break;
            }
        } else {
            s32 stadium_index = message->get_value(1);
            u32 plan_kind = (s8)message->get_value(2) - 1;
            switch ((s32)plan_kind) {
            case 6:
                {
                    format_text(out, stadium_news_text_text_7);
                    break;
                case 5:
                    format_text(out, stadium_news_text_text_8, stadiums[stadium_index].name_gender, stadiums[stadium_index].name_gender, stadiums[stadium_index].name);
                    break;
                case 4:
                    format_text(out, stadium_news_text_text_9, stadiums[stadium_index].name_gender, stadiums[stadium_index].name_gender, stadiums[stadium_index].name);
                    break;
                case 3:
                    format_text(out, stadium_news_text_text_10, stadiums[stadium_index].name_gender, stadiums[stadium_index].name_gender, stadiums[stadium_index].name);
                    break;
                case 0:
                    format_text(out, stadium_news_text_text_11, stadium_index);
                    break;
                case 1:
                    format_text(out, stadium_news_text_text_12, stadium_index);
                    break;
                case 2:
                    format_text(out, stadium_news_text_text_13, stadium_index);
                    break;
                case 7:
                    format_text(out, stadium_news_text_text_14);
                }
            default:
                ;
            }
        }
        {
            return comp_text->set_text(out);
        }
    }
}

// fn_005a0230 exact
void Finance::fill_relocation_news_text(NewsObject *news_object, u32 value_2, CompText *comp_text)
{
    Finance *unused_this = this;
    char buffer[5000];
    if (value_2 == 0) {
        format_text(buffer, relocation_news_text_text_1);
    } else {
        u32 first = news_object->get_value(0);
        news_object->get_value(1);
        u32 third = news_object->get_value(2);
        u32 entry1 = (u32)stadiums[third].name;
        u32 entry2 = (u32)clubs[first].name;
        format_text(buffer, relocation_news_text_text_2, (s32)clubs[first].name_gender, (s32)clubs[first].name_gender, (s32)stadiums[third].name_gender, (s32)stadiums[third].name_gender, entry2, entry1);
    }
    comp_text->set_text(buffer);
}

// fn_005a02f0 exact
struct seh_registration {
    void *prev;
    u32 handler;
    u32 state;
};
struct T {

};

void Finance::post_club_news(s32 club_index)
{
    Finance *unused_this = this;
    Message o_buffer(0x1783u, 0u);
    ((NewsObject *)&o_buffer)->set_value(0u, (u32)club_index);
    news_manager->send_to_club((char *)&o_buffer, &clubs[(u32)club_index]);
}

// fn_005a0380 exact
void __stdcall fill_club_money_news_text(u32 value_2, u32 value_3, u32 value_4)  // fn_005a0380
{
    char buffer[5000];
    Club *base;
    Club *entry;
    if (value_3 == 0) {
        format_text(buffer, receivership_news_text_appeased);
    } else {
        u32 index = ((NewsObject *)value_2)->get_value(0);
        base = clubs;
        entry = &base[index];
        s32 name_gender_2 = entry->name_gender;
        format_text(buffer, receivership_news_text_bankers, name_gender_2, name_gender_2, entry->name);
    }
    ((CompText *)value_4)->set_text(buffer);
}

// fn_005a0410 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {

};

void Finance::post_finance_club_news(u32 club_index, u32 value, s8 kind)
{
    Finance *unused_this = this;
    u32 index = club_index;
    Message o_local_ec(0x1780, 0);
    ((NewsObject *)&o_local_ec)->set_value(0, index);
    ((NewsObject *)&o_local_ec)->set_value(1, value);
    ((NewsObject *)&o_local_ec)->set_value(2, (u32)(s32)kind);
    news_manager->send_to_club((char *)&o_local_ec, &clubs[index]);
}

// fn_005a04c0 exact
u32 Finance::fill_competition_news_text(NewsObject *message, s32 is_plan, CompText *comp_text)
{
    {
        char out[5000];
        if (is_plan == 0) {
            {
                format_text(out, stadium_news_text_text_6);
            }
        } else {
            s32 competition_index = message->get_value(1);
            s8 kind = message->get_value(2);
            switch (kind) {
            case 1:
                {
                    format_text(out, competition_news_text_text_1, competitions[competition_index].name_gender, competitions[competition_index].name_gender, competitions[competition_index].name);
                    break;
                case 0:
                    format_text(out, competition_news_text_text_2, competitions[competition_index].name_gender, competitions[competition_index].name_gender, competitions[competition_index].name);
                }
                break;
            default:
                ;
            }
        }
        {
            return comp_text->set_text(out);
        }
    }
}

// fn_005a0590 exact
Row80 *Finance::get_club_finances(Club *club)
{
    s32 flag;
    char file_type[256];
    char file_name[256];
    Club *linked_club;
    if (club == 0) {
        split_path(finance_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x20b5);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return 0;
    }
    linked_club = get_linked_club(club, (Person *)&flag, 1);
    if (linked_club != 0 && flag == 0) {
        club = linked_club;
    }
    return (Row80 *)(club->id * 359 + this->club_finance_records);
}
