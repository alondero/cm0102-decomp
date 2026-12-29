#include "game.h"
extern "C" u8 g_00ae2a38[];

u8 ManagerManager::is_club_in_crisis(Club *club)
{
    if (club != 0 && is_in_running_competition(club) != 0 && is_human_club(club) == 0) {
        s32 club_finances = ((Finance *)*(s32 *)g_00ae2a38)->get_club_finances(club);
        if (*(s16 *)(club->id * 73 + (s32)this->club_records + 8) < 3000 && club_finances != 0 && *(s64 *)club_finances < 0) {
            return 1;
        }
    }
    return 0;
}
