#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
extern "C" s32 g_00de1f54;
void before() {}

void Media::add_player_quoted_news(Person *person, Club *club, s32 topic, s8 response)
{
    char out_clubs[120];
    s32 count;
    s8 result;
    Club **club_2;
    TransferManager *transfer_manager;
    s8 variant;
    s32 value;
    StaffContracts *contract;
    s16 current_reputation;
    PersonName *common_name;
    s32 value_2;
    if (person != 0 && person->player != 0 && club != 0 && club->manager != 0) {
        contract = (StaffContracts *)contract_manager_2->find_contract_with_club(person, club);
        if (contract != 0) {
            Message message(3036, 0);
            value_2 = contract->field_45;
            if (((value_2 & 0x2000) != 0 || (s8)(value_2 & 8) != 0) && person->professionalism < 10 && person->temperament > 10 && person->loyalty < 15) {
                value = 1;
                if (*(s8 *)&person->year_of_birth > 23) {
                    goto L12_l;
                }
            }
            value = 0;
        L12_l:;
            ;
            ((NewsObject *)&message)->set_value(0, *(s32 *)person);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            common_name = person->common_name;
            if (common_name != 0) {
                ((NewsObject *)&message)->set_value(3, common_name->id);
            } else {
                ((NewsObject *)&message)->set_value(3, -1);
            }
            ((NewsObject *)&message)->set_value(4, *(s32 *)club);
            current_reputation = person->player->current_reputation;
            if (current_reputation > 0x109a && current_reputation > club->reputation && (contract_manager_2->get_player_happiness_level(person, contract) == 1 || contract_manager_2->get_player_happiness_level(person, contract) == 2) && *(s8 *)&person->year_of_birth > 22) {
                if (person->loyalty < 10 && person->ambition > 15 && person->temperament < 6) {
                    if ((s8)value != 0 && response == 2) {
                        variant = 3;
                        goto L37_l;
                    }
                    variant = 1;
                    goto L37_l;
                }
                if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)&person->joined_club, (Person *)person->joined_club.leap) > 1000 && person->loyalty > 15 && (contract->field_45 & 385) == 0) {
                    if ((s8)value != 0 && response == 2) {
                        variant = 4;
                        goto L37_l;
                    }
                    variant = 2;
                    goto L37_l;
                }
            }
            variant = 0;
        L37_l:;
            ;
            ((NewsObject *)&message)->set_value(5, variant);
            ((NewsObject *)&message)->set_value(6, response);
            ((NewsObject *)&message)->set_value(7, *(s16 *)(*(s32 *)club * 73 + *(s32 *)manager_manager + 6) < 4000);
            ((NewsObject *)&message)->set_value(8, topic);
            ((NewsObject *)&message)->set_value(9, *(s32 *)club->manager);
            ((NewsObject *)&message)->set_value(10, club->manager->first_name->id);
            ((NewsObject *)&message)->set_value(11, club->manager->second_name->id);
            ((NewsObject *)&message)->set_value(12, club->manager->common_name->id);
            transfer_manager = (TransferManager *)(g_00de1f54);
            if (transfer_manager != 0) {
                result = transfer_manager->collect_clubs_for_person(person, 538, (u32)out_clubs, 30);
            } else {
                result = 0;
            }
            if (result > 0) {
                count = result;
                club_2 = (Club **)out_clubs;
                do {
                    ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, *club_2);
                    club_2++;
                    count--;
                } while (count != 0);
            }
        }
    }
}
