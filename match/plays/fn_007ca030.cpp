#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_and_relegate()
{
    struct Frame {
        u8 unused[4];
        s32 values[65];
        u8 unused_2[256];
    } frame;
    Competition *competition;
    Club **cursor;
    Club *club;
    Competition *division;
    Nation *nation;
    WcAsiaLeague *lower_league = (WcAsiaLeague *)*(s32 *)(g_00adadfc + POLISH_SECOND_DIVISION * 4);
    s32 club_count_in_top = 0;
    s32 list = allocate(club_count * 4);
    if (list == 0) {
        REPORT_ERROR(pol_first_source, 760);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count; i++) {
        nation = club->nation;
        if (nation != 0 && nation->id == POLAND) {
            division = club->division;
            if (division != 0 && division->id == POLISH_LOWER_DIVISION) {
                ((s32 *)list)[(s16)club_count_in_top++] = (s32)club;
                club->last_division = club->division;
            }
        }
        frame.values[0] = (s32)club->division;
        club++;
    }
    if ((s16)club_count_in_top >= 4) {
        here::fn_004afbd0(list, club_count_in_top, 4);
        cursor = (Club **)list;
        for (s32 remaining = 4; remaining != 0; remaining--) {
            move_club_to_division(*cursor, &competitions[POLISH_SECOND_DIVISION], 1);
            cursor++;
        }
        s32 team_count = lower_league->team_count;
        s32 index = team_count - *(s8 *)((s32)lower_league + 193);
        if (index < team_count) {
            do {
                competition = &competitions[POLISH_LOWER_DIVISION];
                relegate_club((Club *)*(s32 *)lower_league->get_team_entry(index), competition, 1);
                index++;
            } while (index < team_count);
        }
    }
    free_memory(list);
}
