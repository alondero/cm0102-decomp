#include "game.h"
struct T {
    s8 get_wealth_rating();  // fn_005986b0
    s32 next_item();  // fn_0068d1b0
};
struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" double fabs(double);
#pragma optimize("p", on)
namespace here {
    s32 fn_006e86d0(s32, s32, s32, s32, s32);
}

s32 TransferOffer::get_perceived_value(s32 ignore_clauses, s32 skip_exchange, s32 use_valuation, s32 use_balance, s32 count_sell_on)
{
    double money_weight;
    Club *fee;
    s32 item;
    double clause_weight;
    s16 old_games;
    s32 value;
    s16 new_games;
    s8 value_2;
    Person *person;
    double chance;
    s32 reputation;
    s32 value_3;
    s8 age;
    s32 value_4;
    s32 appearance_fee;
    LinkedList *exchange_list;
    s8 instalments;
    u32 finance_state;
    Club *own_club;
    s32 unused;
    Club *club;
    old_games = 0;
    new_games = 0;
    person = (Person *)(*(s32 *)g_00ae23bc + (s32)this->person_id * 110);
    own_club = club_unless_5(person);
    age = *(s8 *)&person->year_of_birth;
    fee = this->fee;
    if (this->job == 11) {
        club = person->club;
        old_games = 0;
        new_games = 0;
        if (club != 0) {
            value = here::fn_006e86d0((s32)club->manager, (s32)person, (s32)club, 2, person->player->current_reputation);
            old_games = value;
            new_games = here::fn_006e86d0((s32)person->club->manager, (s32)person, (s32)person->club, 1, value * 50);
        }
    }
    money_weight = 1.0;
    clause_weight = 1.0;
    if (own_club != 0) {
        money_weight = 1.0;
        clause_weight = 1.0;
        if (use_balance != 0) {
            money_weight = 1.0;
            clause_weight = 1.0;
            if (this->instalments > 0) {
                finance_state = ((T *)((Finance *)(T *)g_00ae2a38)->get_club_finances(own_club))->get_wealth_rating() + 2;
                money_weight = 1.0;
                clause_weight = 1.0;
                switch ((s32)finance_state) {
                case 0:
                    money_weight = 0.10000000149011612;
                    clause_weight = 0.5;
                    goto L20_l;
                case 1:
                    money_weight = 0.30000001192092896;
                    clause_weight = 0.75;
                    goto L20_l;
                case 2:
                    instalments = this->instalments;
                    if (instalments >= 7) {
                        if (instalments < 13) {
                            money_weight = 0.699999988079071;
                            clause_weight = 1.0;
                            goto L20_l;
                        }
                        money_weight = 0.4000000059604645;
                        clause_weight = 1.0;
                        goto L20_l;
                    }
                    break;
                case 3:
                    money_weight = 1.0;
                    clause_weight = 1.0;
                    if (this->instalments <= 12) {
                        goto L20_l;
                    }
                    break;
                default:
                    goto L20_l;
                }
                money_weight = 0.8999999761581421;
                clause_weight = 1.0;
            }
        }
    }
L20_l:;
    ;
    if (ignore_clauses == 0 && person->player != 0) {
        appearance_fee = this->appearance_fee;
        if (appearance_fee > 0) {
            fee = (Club *)((s32)fee + (s32)((1.0 - (double)this->field_39 * 0.005) * (double)appearance_fee * clause_weight));
        }
        value_4 = this->field_3a;
        if (value_4 > 0 && person->international_caps == 0 && age < 28) {
            reputation = person->nation->reputation;
            value_3 = new_games * 65;
            if (value_3 > reputation) {
                chance = (1.0 - fabs((double)(age - 24)) * 0.06666666666666667) * ((1.0 - (double)this->field_3e * 0.005) * ((double)(value_3 - reputation) * 0.0013333333333333333 + 0.3));
                if (chance > 0.75) {
                    chance = 0.75;
                }
                fee = (Club *)((s32)fee + (s32)((double)value_4 * chance * clause_weight));
            }
        }
        value_2 = this->field_3f;
        if (value_2 > 0 && count_sell_on != 0 && (double)new_games * 0.8 > (double)old_games) {
            fee = (Club *)((s32)fee + (s32)((double)(person->value * value_2) * ((double)(new_games - old_games) * 0.030303030303030304) * clause_weight * 0.01));
        }
    }
    exchange_list = this->exchange_list;
    if (exchange_list != 0 && skip_exchange == 0) {
        exchange_list->field_a = exchange_list->field_2;
        item = ((T *)this->exchange_list)->next_item();
        if (item != 0) {
            do {
                if (use_valuation != 0) {
                    fee = (Club *)((s32)fee + contract_manager_2->calculate_player_value((Person *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110), 0, 0, -1, 0));
                } else {
                    fee = (Club *)((s32)fee + *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 82));
                }
                item = ((T *)this->exchange_list)->next_item();
            } while (item != 0);
        }
    }
    return (s32)((double)(s32)fee * money_weight);
}
