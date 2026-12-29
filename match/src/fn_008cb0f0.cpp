#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae2a38[];
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void TransferManager::pay_next_sale_clause(Person *person, TransferOffer *offer)
{
    u8 text[16];
    Finance2 *payer;
    s32 fee;
    Finance2 *receiver;
    Club *seller_club;
    Club *seller;
    s32 is_offered;
    Club *old_club;
    LinkedList *exchange_players;
    if (club_of(person) != 0) {
        *(s32 *)&text[9] = *(s32 *)person;
        s32 club = (s32)club_of(person);
        *(s32 *)&text[1] = *(s32 *)club;
        s32 clause = here::fn_00946464((u32)text, (s32)this->next_sale_clauses, this->next_sale_clause_count, 13, (u32)compare_value_then_nation_transfer_offer);
        if (clause != 0) {
            if (*(s32 *)person == (s32)offer->person_id) {
                exchange_players = offer->exchange_list;
                fee = (s32)offer->fee;
                if (exchange_players != 0) {
                    exchange_players->field_a = exchange_players->field_2;
                    s32 entry = offer->exchange_list->next_item();
                    if (entry != 0) {
                        do {
                            fee += *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110 + 82);
                            entry = offer->exchange_list->next_item();
                        } while (entry != 0);
                    }
                }
                is_offered = 1;
            } else {
                old_club = club_of(person);
                fee = contract_manager_2->calculate_player_value(person, old_club, 0, -1, 0);
                is_offered = 0;
            }
            s32 share = *(s8 *)clause * fee / 100;
            if (share >= 1000) {
                post_sell_on_fee_news(clause, share, offer, is_offered);
                receiver = (Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(&clubs[*(s32 *)(clause + 5)]);
                seller = club_of(person);
                payer = (Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(seller);
                seller_club = club_of(person);
                club_records->add_transfer_totals(share, seller_club, &clubs[*(s32 *)(clause + 5)]);
                receiver->add_large_income(share);
                payer->add_large_expense(share);
            }
        }
    }
}
