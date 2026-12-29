#include "game.h"

void drift_ai_squad_players()
{
    Club *end;
    Club *club;
    s32 index;
    Person *player;
    Club *next_slot;
    Club *squad;
    s32 result;
    s8 score;
    s8 roll;
    s32 result_2;
    s8 wage_value;
    Club *player_contract;
    s32 leader_total;
    s32 player_count_2;
    s32 leadership;
    Person *person;
    Club *slot;
    s32 weighted_total;
    Club *contract;
    s32 left;
    club = clubs;
    end = &club[club_count];
    if ((u32)club < (u32)end) {
        squad = (Club *)club->squad;
        do {
            if (is_human_club(club) == 0 && random_below(7) == 0) {
                leader_total = 0;
                player_count_2 = 0;
                weighted_total = 0;
                slot = squad;
                for (left = 50; left != 0; left--) {
                    person = (Person *)*(s32 *)slot;
                    if (person != 0 && *(s32 *)person < person_count && person->club == club && person->player != 0) {
                        contract = (Club *)contract_manager_2->find_contract_with_club(person, club);
                        if (contract != 0) {
                            leadership = person->player->leadership;
                            leader_total += leadership;
                            weighted_total += contract->short_name[12] * leadership;
                            player_count_2++;
                        }
                    }
                    slot = (Club *)slot->name;
                }
                if (player_count_2 < 16) {
                    leader_total = leader_total - player_count_2 * 10 + 160;
                }
                index = 0;
                next_slot = squad;
                while (index < 50) {
                    if (leader_total == 0) {
                        break;
                    }
                    player = (Person *)*(s32 *)next_slot;
                    if (player != 0 && *(s32 *)player < person_count && player->club == club && player->player != 0) {
                        player_contract = (Club *)contract_manager_2->find_contract_with_club(player, club);
                        if (player_contract == 0) {
                            wage_value = (s32)player_contract;
                        } else {
                            wage_value = player_contract->short_name[12];
                        }
                        roll = random_below(weighted_total * 2 / (player->player->leadership + leader_total));
                        score = roll + random_below(wage_value / 12);
                        if (score < 0) {
                            result_2 = random_below(score);
                            if (result_2 < random_below(-5)) {
                                adjust_player_morale(player, -1, 1);
                                goto L31_l;
                            }
                        }
                        if (score > 0) {
                            result = random_below(score);
                            if (result > random_below(5)) {
                                adjust_player_morale(player, 1, 1);
                            }
                        }
                    L31_l:;
                        ;
                    }
                    index++;
                    next_slot = (Club *)next_slot->name;
                }
            }
            club++;
            squad++;
        } while ((u32)club < (u32)end);
    }
}
