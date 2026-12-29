#include "game.h"
struct T {

};
extern "C" s32 g_00b7431c;
void before() {}

Person *NationalTeams::add_squad_request_news(Club *team, s32 is_youth, s32 fixture)
{
    Person *manager;
    s32 opponent;
    LinkedList *opponents;
    s8 value_index;
    s32 is_tournament;
    s16 opponent_count;
    s32 competition_id;
    s32 competition;
    opponents = 0;
    opponent_count = 0;
    Message message(30, 0);
    competition = *(s32 *)(fixture + 20);
    if (competition != 0) {
        competition_id = *(s32 *)competition;
        if (competition_id == FIFA_WORLD_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || competition_id == EUROPEAN_FOOTBALL_CHAMPIONSHIP || competition_id == COPA_AMERICA || competition_id == AFRICAN_CUP_OF_NATIONS || competition_id == ASIAN_CUP || competition_id == OCEANIA_NATIONS_CUP || competition_id == FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES || competition_id == CONFEDERATIONS_CUP) {
            is_tournament = 1;
            goto L12_l;
        }
    }
    opponents = find_nearby_opponents(team, fixture);
    opponent_count = *(s16 *)opponents;
    is_tournament = 0;
L12_l:;
    ;
    ((NewsObject *)&message)->set_value(0, *(s32 *)team);
    ((NewsObject *)&message)->set_value(1, is_youth);
    ((NewsObject *)&message)->set_value(2, 0);
    ((NewsObject *)&message)->set_value(3, is_tournament);
    ((NewsObject *)&message)->set_value(4, opponent_count);
    ((NewsObject *)&message)->set_value(5, *(s32 *)*(s32 *)(fixture + 20));
    ((NewsObject *)&message)->set_value(6, *(u16 *)(fixture + 42));
    ((NewsObject *)&message)->set_value(7, *(u16 *)(fixture + 40));
    if (opponent_count < 4 && opponents != 0 && is_tournament == 0) {
        value_index = 8;
        opponents->field_a = opponents->field_2;
        opponent = opponents->next_item();
        if (opponent != 0) {
            do {
                ((NewsObject *)&message)->set_value(value_index++, *(s32 *)*(s32 *)opponent);
                opponent = opponents->next_item();
            } while (opponent != 0);
        }
    }
    manager = team->manager;
    if (manager == 0) {
        manager = get_national_team(team->nation)->manager;
    }
    return (Person *)((NewsObject *)(T *)g_00b7431c)->deliver_news((char *)&message, manager, 0);
}
