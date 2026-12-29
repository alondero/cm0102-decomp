#include "game.h"
struct T {
    s32 calculate_player_value(s32, s32, s32, s32, s32);  // fn_004d0c60
    s8 post_transfer_interest_news(s32, s32);  // fn_004d71b0
    s32 fn_007875e0(s32);
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
extern "C" u8 g_00de1f54[];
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
    s32 unused;
    s32 unused_2;
    s8 flags;
    double unused_3;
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
        person_2 = (Person *)*(s32 *)g_00ae23bc;
        person_slot = &person_2[*(s32 *)contract];
        person = person_slot;
        player = person_slot->player;
        result = (s32)player;
        if (player != 0) {
            club_2 = (Club *)((T *)*(s32 *)g_00b7431c)->fn_007875e0((s32)club);
            if (club_2 == 0) {
                if ((s8)(contract->squad_status & 240) != 16) {
                    if ((double)(float)(s32)calculate_asking_price(club, club_2, person, club_2, 1, 1) < (float)((T *)this)->calculate_player_value((s32)person, (s32)club, 0, -1, 0) * 1.5) {
                        flags = contract->flags;
                        if ((s8)(flags & 2) != 0) {
                            contract->flags = flags & 253;
                        }
                        contract->flags = contract->flags | 8;
                        adjust_player_morale(person, 12, 0);
                        ((ShortlistManager *)*(s32 *)(*(s32 *)g_00de1f54 + 2134))->alert_clubs_to_player(person, 1);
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
                is_player_listed_2 = (LinkedList *)((TransferManager *)*(s32 *)g_00de1f54)->is_player_listed(person);
                result = (s32)is_player_listed_2;
                if (is_player_listed_2 == 0) {
                    offers = (LinkedList *)((TransferManager *)*(s32 *)g_00de1f54)->find_offers_for_player(person, is_player_listed_2, is_player_listed_2);
                    result = (s32)offers;
                    if (offers == 0) {
                        club_exchange_offers = ((TransferManager *)*(s32 *)g_00de1f54)->find_club_exchange_offers(person, offers);
                        result = (s32)club_exchange_offers;
                        if (club_exchange_offers == 0) {
                            Message message(3007, (s32)club_exchange_offers);
                            ((NewsObject *)&message)->set_value(0, *(s32 *)club);
                            ((NewsObject *)&message)->set_value(2, *(s32 *)person);
                            ((NewsObject *)&message)->set_value(3, person->first_name->id);
                            ((NewsObject *)&message)->set_value(4, person->second_name->id);
                            ((NewsObject *)&message)->set_value(5, person->common_name->id);
                            ((NewsObject *)&message)->set_value(6, contract->field_45);
                            ((NewsObject *)&message)->set_value(7, 0);
                            ((NewsObject *)&message)->set_value(8, 0);
                            if (random_below(person->loyalty) == 0 || random_below(person->professionalism) == 0) {
                                player_2 = person->player;
                                if (player_2 != 0 && player_2->world_reputation > 0x128e) {
                                    ((NewsObject *)&message)->set_value(9, 1);
                                    goto L27_l;
                                }
                            }
                            ((NewsObject *)&message)->set_value(9, 0);
                        L27_l:;
                            ;
                            nation = person->nation;
                            if (nation != 0) {
                                ((NewsObject *)&message)->set_value(10, *(s32 *)nation);
                            } else {
                                ((NewsObject *)&message)->set_value(10, -1);
                            }
                            if (*(s8 *)&person->year_of_birth > 32) {
                                ((NewsObject *)&message)->set_value(11, 1);
                            } else {
                                ((NewsObject *)&message)->set_value(11, 0);
                            }
                            ((NewsObject *)&message)->set_value(12, contract->get_concerns());
                            result = (s32)((NewsObject *)*(s32 *)g_00b7431c)->send_to_club((char *)&message, club);
                        }
                    }
                }
            }
        }
    }
    return result;
}
