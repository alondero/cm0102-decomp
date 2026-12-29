#include "game.h"

void ContractManager::clear_pending_listings(Club *club, s32 notify_players)
{
    s32 *squad;
    Club *club_2;
    Club *linked;
    Person *person;
    Person **squad_2;
    club_2 = club;
    if (club_2 != 0) {
        if (notify_players != 0) {
            squad_2 = club_2->squad;
            for (s32 left = 50; left != 0; left--) {
                person = *squad_2;
                if (person != 0 && *(s32 *)person < person_count) {
                    squad_numbers->set_squad_number(person, club_2, 0);
                }
                squad_2++;
            }
        }
        linked = get_linked_club(club_2, (Person *)&club, 1);
        if (linked == 0 || club != 0) {
            for (s8 i = 0; i < 2; i++) {
                if (i == 1) {
                    club_2 = linked;
                }
                if (club_2 != 0) {
                    squad = (s32 *)club_2->squad;
                    s32 count = 50;
                    do {
                        s32 value = *squad;
                        if (value != 0) {
                            s32 value_2 = *(s32 *)value;
                            if (value_2 < person_count && value != 0 && value_2 < person_count) {
                                s32 value_3 = *(s32 *)(value_2 * 79 + (s32)person_contract_index);
                                if (value_3 >= 0) {
                                    s32 value_4 = value_3 * 80 + *(s32 *)this;
                                    if (value_4 != 0 && *(s32 *)(value_4 + 4) == *(s32 *)club_2) {
                                        if (*(s8 *)(value_4 + 31) == 1) {
                                            *(s8 *)(value_4 + 31) = 0;
                                        }
                                        if (*(s8 *)(value_4 + 28) == 1) {
                                            *(s8 *)(value_4 + 28) = 0;
                                        }
                                    }
                                }
                            }
                        }
                        squad++;
                        count--;
                    } while (count != 0);
                }
            }
        }
    }
}
