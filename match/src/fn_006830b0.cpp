#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae2a38[];

void League::move_club_to_division(Club *club, Competition *competition, s32 check_manager)
{
    s32 notify_players;
    s32 has_numbered_squad_2 = squad_numbers->has_numbered_squad(club, 0);
    club->last_division = club->division;
    club->division = competition;
    if (has_numbered_squad_2 == 0 && squad_numbers->has_numbered_squad(club, has_numbered_squad_2) != 0) {
        notify_players = 1;
    } else {
        notify_players = 0;
    }
    contract_manager_2->clear_pending_listings(club, notify_players);
    if (check_manager != 0 && club->manager == 0) {
        manager_manager->open_manager_vacancy(club, 0);
    }
    if (competition != 0) {
        if (*(s32 *)g_00adadfc != 0) {
            s32 date = *(s32 *)competition;
            s32 value = ((s32 *)*(s32 *)g_00adadfc)[date];
            if (value != 0 && club->stadium != 0 && *(s8 *)(value + 67) == 2) {
                s16 capacity_wanted = *(s16 *)(value + 226);
                if (capacity_wanted != -1) {
                    ((Finance2 *)((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(club))->expand_stadium(*(s16 *)(value + 228), capacity_wanted, date, 0);
                }
            }
        }
        if (((s32 *)*(s32 *)g_00adadfc)[*(s32 *)competition] != 0 && club->professional_status == 3) {
            club->professional_status = 2;
        }
    }
}
