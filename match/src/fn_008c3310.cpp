#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
struct Stamp_ { s16 day; u16 year; s32 rest; };
inline s32 earlier_(const Stamp_ &a, const Stamp_ &b)
{
    if (a.year < b.year) return 1;
    if (a.year > b.year) return 0;
    return a.day < b.day;
}

void TransferManager::record_club_agreement(TransferOffer *offer, Club *club)
{
    char frame__8[14];
    s32 entry;
    LinkedList *exchange_players;
    s32 unused;
    u16 unused_2;
    u16 unused_3;
    s32 unused_4;
    s8 old_stage;
    s8 stage;
    Date date;
    if (club != 0 && *(s32 *)club == (s32)offer->buying_club_id) {
        stage = offer->status;
        if (stage == 11) {
            offer->status = 13;
            goto L10_l;
        }
        if (stage != 12) {
            goto L10_l;
        }
    } else {
        old_stage = offer->status;
        if (old_stage == 11) {
            offer->status = 12;
            goto L10_l;
        }
        if (old_stage != 13) {
            goto L10_l;
        }
    }
    offer->status = 14;
L10_l:;
    ;
    if (offer->status == 14) {
        if (((Bits0_4 *)(s32)&offer->completion_timing)->field != 0) {
            get_offer_completion_date(offer, (u32)&date);
            Stamp_ today = *(Stamp_ *)(s32)&game_date;
            if (earlier_(today, *(Stamp_ *)&date)) {
                {
                List unused_5;
                remove_player_from_offers((Person *)(*(s32 *)g_00ae23bc + (s32)offer->person_id * 110), offer, 0, 0);
                exchange_players = offer->exchange_list;
                if (exchange_players != 0) {
                    exchange_players->field_a = exchange_players->field_2;
                    entry = offer->exchange_list->next_item();
                    if (entry != 0) {
                        do {
                            remove_player_from_offers((Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110), offer, 0, 0);
                            withdraw_offers_by_club((Person *)(*(s32 *)g_00ae23bc + *(s32 *)entry * 110));
                            entry = offer->exchange_list->next_item();
                        } while (entry != 0);
                    }
                }
                }
                contract_manager_2->remove_club_offers(offer->person_id);
                post_agreed_date_news(offer, (u32)&date);
                add_future_transfer(offer, &date);
                return;
            }
        }
        schedule_offer(offer, 0, 1);
    }
}
