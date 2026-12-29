#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s16);
}

void League::relegate_to_lower_leagues()
{
    s32 out_info;
    char unused[256];
    char unused_2[256];
    Club **entry;
    Competition *competition;
    Club *parent;
    Club *team;
    Competition *parent_division;
    Club *club;
    Nation *nation;
    Competition *division;
    s32 league = *(s32 *)(g_00adadfc + PORTUGUESE_SECOND_DIVISION * 4);
    s32 count = 0;
    s8 down_count = 0;
    s32 clubs_list = allocate(club_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(por_prm_source, 653);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0) {
            nation = club->nation;
            if (nation != 0) {
                s32 division_id = *(s32 *)division;
                if ((division_id == PORTUGUESE_SECOND_DIVISION_B_NORTH || division_id == PORTUGUESE_SECOND_DIVISION_B_CENTRAL || division_id == PORTUGUESE_SECOND_DIVISION_B_SOUTH) && *(s32 *)nation == PORTUGAL) {
                    ((s32 *)clubs_list)[(s16)count++] = (s32)club;
                }
            }
        }
    }
    for (s32 j = 0; j < *(s16 *)(league + 62); j++) {
        team = (Club *)*(s32 *)((WcAsiaLeague *)league)->get_team_entry(j);
        parent = get_linked_club(team, (Person *)&out_info, 1);
        if (parent != 0 && out_info == 0) {
            parent_division = parent->division;
            if (parent_division != 0 && *(s32 *)parent_division == PORTUGUESE_SECOND_DIVISION && *(s32 *)team->division != PORTUGUESE_PREMIER_DIVISION) {
                *(s8 *)(((WcAsiaLeague *)league)->get_team_entry(j) + 55) = 3;
                ((Comp *)league)->send_promotion_news(this->competition, team, (u32)parent, 1);
            }
        }
        if (*(s8 *)(((WcAsiaLeague *)league)->get_team_entry(j) + 55) == 3) {
            down_count++;
            competition = &competitions[PORTUGUESE_SECOND_DIVISION_B_NORTH];
            relegate_club((Club *)*(s32 *)((WcAsiaLeague *)league)->get_team_entry(j), competition, 1);
        }
    }
    if ((s16)count >= down_count) {
        here::fn_004afbd0(clubs_list, count, down_count);
        s32 left = down_count;
        if (left > 0) {
            entry = (Club **)clubs_list;
            do {
                move_club_to_division(*entry, &competitions[PORTUGUESE_SECOND_DIVISION], 1);
                entry++;
                left--;
            } while (left != 0);
        }
    }
    free_memory(clubs_list);
}
