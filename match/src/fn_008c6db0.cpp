#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 __stdcall fn_008c6db0(s32 offer)
{
    LinkedList *players_2;
    Club *other_contract;
    Club *club;
    Person *contract;
    Club *own_contract;
    contract = contract_manager_2->find_contract((Person *)(*(s32 *)g_00ae23bc + *(s32 *)(offer + 12) * 110));
    found_contract = contract;
    if (contract != 0) {
        club = &clubs[(s32)contract->first_name];
    } else {
        club = 0;
    }
    own_contract = contract_manager_2->find_offer((Club *)*(s32 *)(offer + 12), (Club *)*(s32 *)(offer + 8));
    if (own_contract != 0) {
        own_contract->short_name[24] = 4;
    }
    players_2 = (LinkedList *)*(s32 *)(offer + 4);
    if (players_2 != 0) {
        players_2->field_a = players_2->field_2;
        players_2 = (LinkedList *)((LinkedList *)*(s32 *)(offer + 4))->next_item();
        if (players_2 != 0) {
            do {
                other_contract = contract_manager_2->find_offer((Club *)*(s32 *)players_2, (Club *)*(s32 *)club);
                if (other_contract != 0) {
                    other_contract->short_name[24] = 4;
                }
                players_2 = (LinkedList *)((LinkedList *)*(s32 *)(offer + 4))->next_item();
            } while (players_2 != 0);
        }
    }
    return (s32)players_2;
}
