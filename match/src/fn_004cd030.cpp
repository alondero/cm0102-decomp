#include "game.h"
extern "C" u8 g_00de1f54[];
inline s32 id_of(s32 *p) { return p != 0 ? *p : -1; }

void ContractManager::review_loan_listings(Club *club, Competition *competition)
{
    s32 local_c;
    s32 value;
    Person *player;
    Club *club_2;
    Club *linked;
    if (club != 0) {
        linked = get_linked_club(club, (Person *)&local_c, 1);
        if (linked == 0 || local_c != 0) {
            s32 person_count_2 = person_count;
            club_2 = linked;
            for (s8 i = 0; i < 2; i++) {
                if (i == 1) {
                    club = club_2;
                }
                if (club != 0) {
                    s32 squad = (s32)club->squad;
                    s32 count = 0;
                    do {
                        player = (Person *)((s32 *)squad)[count];
                        if (player != 0 && player->id < person_count_2) {
                            if (((s32 *)squad)[count] != 0 && (value = ((Person *)((s32 *)squad)[count])->id) < person_count_2) {
                                s32 value_2 = *(s32 *)(value * 79 + (s32)person_contract_index);
                                if (value_2 >= 0) {
                                    s32 clause = value_2 * 80 + (s32)this->field_0;
                                    if (clause != 0 && *(s32 *)(clause + 4) == club->id && *(s8 *)(clause + 31) == 1) {
                                        *(s8 *)(clause + 31) = 2;
                                        ((TransferManager *)*(s32 *)g_00de1f54)->post_release_clause_news((Person *)((s32 *)squad)[count], competition, 3, clause);
                                        person_count_2 = person_count;
                                    }
                                }
                            }
                        }
                        count++;
                    } while (count < 50);
                    club_2 = linked;
                }
            }
        }
    }
}
