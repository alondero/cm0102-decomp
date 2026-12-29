#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_00ae28f0[];
extern "C" u8 g_00b63d28[];

u32 VirtualStaff::count_available_players(Club *club, u32 unused_value, s32 competition, s32 out_position_counts, s32 out_available, s32 out_squad_size, s32 out_first_team)
{
    char *position_counts;
    s8 is_human;
    s8 available;
    s8 first_team;
    s8 squad_size;
    s32 i;
    s8 position;
    Person **entry;
    s32 use_second_flag;
    available = 0;
    squad_size = 0;
    first_team = 0;
    if (is_human_club(club) != 0 && is_youth_national_team(club) == 0) {
        use_second_flag = 1;
        is_human = 1;
    } else {
        use_second_flag = 0;
        is_human = 0;
    }
    position_counts = (char *)allocate_zeroed(8, 1);
    entry = club->squad;
    for (i = 50; i != 0; i--) {
        if (*entry != 0) {
            if (*(s32 *)*entry >= person_count) {
                tactics_manager->remove_player_from_tactics(club, *entry, 1, 1);
                tactics_manager->remove_player_from_tactics(club, *entry, 0, 1);
                *entry = 0;
            } else {
                squad_size++;
                if (competition_manager->get_international_duty_team(*entry, &game_date, club, 0, 0) == 0 && (is_human_club(club) != 0 || (*entry)->club == club)) {
                    if (use_second_flag != 0) {
                        if ((s8)((*entry)->playing_squad & 4) != 0) {
                            first_team++;
                        }
                    } else {
                        if (((Bits0_1 *)(s32)&(*entry)->playing_squad)->field != 0) {
                            first_team++;
                        }
                    }
                    if (((Injury *)*(s32 *)g_00b63d28)->get_injury_state(*entry) != 2 && (competition == 0 || *(s32 *)competition == -2 || ((Discipline *)*(s32 *)g_00ae28f0)->check_player_suspended(*entry, *(s32 *)(competition + 20), 1, 0) == 0)) {
                        position = get_position_group(*entry);
                        if (position != -1) {
                            *(s8 *)(position + (s32)position_counts) += 1;
                        }
                        available++;
                    }
                }
            }
        }
        entry++;
    }
    if (out_position_counts != 0) {
        *(s32 *)out_position_counts = (s32)position_counts;
    }
    if (out_available != 0) {
        *(s8 *)out_available = available;
    }
    if (out_squad_size != 0) {
        *(s8 *)out_squad_size = squad_size;
    }
    if (out_first_team != 0) {
        *(s8 *)out_first_team = first_team;
    }
    if (available >= 30 && *position_counts >= *(s8 *)((s32)this + is_human * 8)) {
        if (out_position_counts != 0) {
            goto L38_l;
        }
    } else {
        if (out_position_counts != 0) {
            goto L38_l;
        }
    }
    free_memory((s32)position_counts);
L38_l:;
    ;
    return 1;
}
