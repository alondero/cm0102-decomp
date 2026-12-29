#include "game.h"

u8 Notes::is_reminder_reason_allowed(s32 manager, Person *person, s8 reason)
{
    Club *club;
    Club *club_2;
    Club *club_3;
    s8 result;
    switch (reason) {
    case 1:
        if (person->player == 0) {
            return 0;
        }
        result = *(s8 *)&person->year_of_birth < 24;
        return result;
    case 2:
        if (person->player == 0) {
            return 0;
        }
        club_3 = person->club;
        if (club_3 != 0 && *(s32 *)(manager + 57) == (s32)club_3) {
            return 0;
        }
        break;
    case 3:
        club_2 = person->club;
        if (club_2 == 0 || *(s32 *)(manager + 57) != (s32)club_2) {
            return 0;
        }
        break;
    case 4:
        if (person->player == 0) {
            return 0;
        }
        club = person->club;
        if (club == 0 || *(s32 *)(manager + 57) != (s32)club) {
            return 0;
        }
        break;
    case 0:
        return 1;
    default:
        break;
    }
    return 1;
}
