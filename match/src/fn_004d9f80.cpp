#include "game.h"
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];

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
        person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)contract * 110);
        is_player_listed_2 = (LinkedList *)((TransferManager *)*(s32 *)g_00de1f54)->is_player_listed(person);
        if (is_player_listed_2 == 0) {
            offers = (LinkedList *)((TransferManager *)*(s32 *)g_00de1f54)->find_offers_for_player(person, is_player_listed_2, is_player_listed_2);
            if (offers == 0) {
                club_exchange_offers = ((TransferManager *)*(s32 *)g_00de1f54)->find_club_exchange_offers(person, offers);
                if (club_exchange_offers == 0) {
                    Message message(3010, (s32)club_exchange_offers);
                    ((NewsObject *)&message)->set_value(0, *(s32 *)club);
                    ((NewsObject *)&message)->set_value(2, *(s32 *)person);
                    ((NewsObject *)&message)->set_value(3, person->first_name->id);
                    ((NewsObject *)&message)->set_value(4, person->second_name->id);
                    ((NewsObject *)&message)->set_value(5, person->common_name->id);
                    ((NewsObject *)&message)->set_value(6, (s8)((Bits4_4 *)(s32)&contract->squad_status)->field);
                    ((NewsObject *)&message)->set_value(7, 0);
                    ((NewsObject *)&message)->set_value(8, contract->expiry_date);
                    ((NewsObject *)&message)->set_value(9, contract->expiry_year);
                    ((NewsObject *)&message)->set_value(10, contract->wage);
                    if (person->loyalty < 10 && person->professionalism < 5) {
                        player = person->player;
                        if (player != 0 && player->world_reputation > 0x128e) {
                            ((NewsObject *)&message)->set_value(11, 1);
                            goto L13_l;
                        }
                    }
                    ((NewsObject *)&message)->set_value(11, 0);
                L13_l:;
                    ;
                    ((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
                }
            }
        }
    }
}
