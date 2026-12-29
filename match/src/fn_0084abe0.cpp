#include "game.h"
extern "C" u8 g_00b63c98[];
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void ShortlistManager::rebuild_and_reprice_club(Club *club)
{
    Person *player_2;
    Person **squad_2;
    Person *player;
    Person **squad;
    Person *contract;
    char *club_entries;
    char *text;
    List list;
    if (is_human_club(club) != 0) {
        return;
    }
    purge_shortlist_targets(club, *(s32 *)club * 9 + (s32)this->club_budgets);
    collect_club_entries(club, (LinkedList *)&list);
    *(s32 *)((u8 *)&list + 10) = *(s32 *)((u8 *)&list + 2);
    s32 item = ((LinkedList *)&list)->next_item();
    if (item != 0) {
        do {
            s32 match = here::fn_00946464(item, *(s32 *)this, this->interest_count, 8, (u32)compare_interest_entries);
            if (match != 0) {
                s32 index = (u32)(match - *(s32 *)this) >> 3;
                if (index < this->interest_count - 1) {
                    do {
                        text = (char *)*(s32 *)this;
                        index++;
                        *(s32 *)((s32)text + index * 8 - 8) = *(s32 *)((s32)text + index * 8);
                        *(s32 *)((s32)text + index * 8 - 4) = *(s32 *)((s32)text + index * 8 + 4);
                    } while (index < this->interest_count - 1);
                }
                *(s32 *)(*(s32 *)this + this->interest_count * 8 - 4) = 0;
                *(s32 *)(*(s32 *)this + this->interest_count * 8 - 8) = 0;
                this->interest_count--;
            }
            s32 match_2 = here::fn_00946464(item, (s32)this->club_entries, this->entry_count, 8, (u32)compare_by_club_then_person);
            if (match_2 != 0) {
                s32 index_2 = (u32)(match_2 - (s32)this->club_entries) >> 3;
                if (index_2 < this->entry_count - 1) {
                    do {
                        club_entries = this->club_entries;
                        index_2++;
                        *(s32 *)((s32)club_entries + index_2 * 8 - 8) = *(s32 *)((s32)club_entries + index_2 * 8);
                        *(s32 *)((s32)club_entries + index_2 * 8 - 4) = *(s32 *)((s32)club_entries + index_2 * 8 + 4);
                    } while (index_2 < this->entry_count - 1);
                }
                *(s32 *)((s32)this->club_entries + this->entry_count * 8 - 4) = 0;
                *(s32 *)((s32)this->club_entries + this->entry_count * 8 - 8) = 0;
                this->entry_count--;
            }
            item = ((LinkedList *)&list)->next_item();
        } while (item != 0);
    }
    fill_club_shortlist(*(s32 *)club * 9 + (s32)this->club_budgets, &clubs[*(s32 *)club], 0, 1);
    if (is_managed_by_human(club, 0, 1, 0, 0) == 0) {
        allot_transfer_budget(club);
    }
    if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        squad = club->squad;
        for (s32 i = 50; i != 0; i--) {
            player = *squad;
            if (player != 0 && *(s32 *)player < person_count) {
                contract = contract_manager_2->find_contract(player);
                if (((HumanManager *)*(s32 *)g_00b63c98)->get_holiday_value(get_acting_manager(club)) == 0 || ((HumanManager *)*(s32 *)g_00b63c98)->get_match_option(0, get_acting_manager(club)) == 0 || contract == 0 || (s8)(*(s8 *)&contract->wage & 4) != 0) {
                    player->value = contract_manager_2->calculate_player_value(player, club, 0, -1, 1);
                }
            }
            squad++;
        }
    } else {
        squad_2 = club->squad;
        for (s32 j = 50; j != 0; j--) {
            player_2 = *squad_2;
            if (player_2 != 0 && *(s32 *)player_2 < person_count) {
                player_2->value = contract_manager_2->calculate_player_value(player_2, club, 0, -1, 0);
            }
            squad_2++;
        }
    }
}
