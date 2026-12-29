#include "game.h"
struct T {
    s32 fn_007875e0(s32);
};
extern "C" s32 g_00b7431c;
void before() {}

void NationalTeams::add_club_call_up_news(Club *team, s32 is_youth, s32 fixture, s32 competition_id, s32 is_announcement, LinkedList *opponents, s8 opponent_total)
{
    Person *club_players[3];
    s32 list;
    LinkedList *opponent_list;
    s32 slots_left;
    Club *player_club;
    Person *member;
    Person **slot;
    s32 left;
    s8 player_count_2;
    s32 *player;
    s32 *entry;
    s8 name_index;
    s8 value;
    s32 opponent;
    s8 value_index;
    s16 opponent_count;
    s8 mask;
    s8 squad_mask;
    Person *next_member;
    s32 slot_number;
    Club *club;
    opponent_list = 0;
    player_count_2 = 0;
    if (opponents != 0) {
        opponent_count = opponent_total;
        opponent_list = opponents;
    }
    squad_mask = is_youth != 0 ? 8 : 4;
    slot_number = 1;
    slot = &team->squad[1];
    slots_left = 50;
    mask = squad_mask;
    list = (s32)opponent_list;
    while (slots_left != 0) {
        member = slot[-1];
        if (member != 0 && (s8)(member->playing_squad & mask) != 0) {
            club = member->club;
            if (club != 0 && ((T *)g_00b7431c)->fn_007875e0((s32)club) != 0) {
                if (list == 0 && is_announcement == 0 && fixture != 0) {
                    opponent_list = find_nearby_opponents(team, fixture);
                    opponent_count = *(s16 *)opponent_list;
                    list = (s32)opponent_list;
                }
                if (player_count_2 < 3) {
                    club_players[player_count_2] = member;
                }
                player_club = member->club;
                player_count_2++;
                if (slot_number < 50) {
                    next_member = *slot;
                    if (next_member != 0 && next_member->club == player_club && (s8)(next_member->playing_squad & mask) != 0) {
                        goto L29_l;
                    }
                }
                Message message(29, 0);
                ((NewsObject *)&message)->set_value(0, *(s32 *)team);
                ((NewsObject *)&message)->set_value(1, *(s32 *)player_club);
                ((NewsObject *)&message)->set_value(2, is_announcement);
                ((NewsObject *)&message)->set_value(3, competition_id);
                left = player_count_2;
                ((NewsObject *)&message)->set_value(4, left);
                ((NewsObject *)&message)->set_value(5, is_youth);
                ((NewsObject *)&message)->set_value(6, opponent_count);
                if (opponent_count < 4 && list != 0) {
                    value_index = 7;
                    *(s32 *)(list + 10) = *(s32 *)(list + 2);
                    opponent = ((LinkedList *)list)->next_item();
                    if (opponent != 0) {
                        do {
                            ((NewsObject *)&message)->set_value(value_index++, *(s32 *)*(s32 *)opponent);
                            opponent = ((LinkedList *)list)->next_item();
                        } while (opponent != 0);
                    }
                    mask = squad_mask;
                }
                if (player_count_2 <= 3) {
                    name_index = 10;
                    if (player_count_2 > 0) {
                        entry = (s32 *)club_players;
                        do {
                            player = (s32 *)*entry;
                            ((NewsObject *)&message)->set_value(name_index, *player);
                            ((NewsObject *)&message)->set_value((s8)(name_index + 1), *(s32 *)(player[1] + 51));
                            ((NewsObject *)&message)->set_value((s8)(name_index + 2), *(s32 *)(player[2] + 51));
                            value = name_index + 4;
                            ((NewsObject *)&message)->set_value((s8)(name_index + 3), *(s32 *)(player[3] + 51));
                            entry++;
                            left--;
                            name_index = value;
                        } while (left != 0);
                        list = (s32)opponent_list;
                    }
                    mask = squad_mask;
                }
                ((NewsObject *)(T *)g_00b7431c)->send_to_club((char *)&message, player_club);
                player_count_2 = 0;
            }
        }
    L29_l:;
        ;
        slot_number++;
        slot++;
        slots_left--;
    }
    if (list != 0 && opponents == 0) {
        ((CompScreens *)list)->delete_all_items();
        delete_object(list);
    }
}
