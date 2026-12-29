#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 ContractManager::respond_to_offer_entry(s32 decision)
{
    this->offer_list->field_a = this->offer_list->field_2;
    s32 offer = this->offer_list->next_item();
    while (offer != 0) {
        if (*(s32 *)offer == *(s32 *)(decision + 12) && *(s32 *)(offer + 4) == *(s32 *)(decision + 8) && *(s8 *)(offer + 98) == 0) {
            *(s8 *)(offer + 98) = 1;
            schedule_offer_decision((Person *)*(s32 *)(decision + 12), *(s32 *)(decision + 32));
            break;
        }
        offer = this->offer_list->next_item();
    }
    return *(s16 *)(*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)(decision + 12) * 110 + 97) + 11) / 500 > clubs[*(s32 *)(decision + 8)].reputation;
}
