#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00b63d28[];

u8 has_enough_defenders(Club *club)
{
    Person *person;
    Person **squad;
    char *club_record;
    s8 count = 0;
    if (club == 0) {
        return 0;
    }
    if (club->division != 0 && ((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] != 0 && *(s32 *)(((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] + 8) != 0) {
        club_record = ((CompStats *)*(s32 *)(((s32 *)*(s32 *)g_00adadfc)[*(s32 *)club->division] + 8))->find_club_record(club);
        if (club_record != 0 && *(u8 *)(club_record + 4) != 0 && (double)(*(u8 *)(club_record + 106) / *(u8 *)(club_record + 4)) > 1.35) {
            return 0;
        }
    }
    s16 min_ability = club->reputation / 65 + 40;
    if (min_ability < 40) {
        min_ability = 40;
    } else {
        if (min_ability > 145) {
            min_ability = 145;
        }
    }
    squad = club->squad;
    for (s32 left = 50; left != 0; left--) {
        person = *squad;
        if (person != 0 && person->player != 0 && person->player->defender == 20 && ((Injury *)*(s32 *)g_00b63d28)->get_injury_state(person) != 2 && *(s32 *)person < person_count && person->player->current_ability > min_ability) {
            count++;
        }
        squad++;
    }
    s8 result = count > 2;
    return result;
}
