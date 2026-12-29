#include "game.h"

s32 ScoutManager::check_scottish_loan(s32 club, s32 person, char *out, s32 out_reason)
{
    if (club_of((Person *)person) != 0) {
        s32 other_club = (s32)club_of((Person *)person);
        s32 division = *(s32 *)(club + 87);
        if (division == *(s32 *)(other_club + 87) && division != 0) {
            s32 division_id = SCOTTISH_PREMIER_DIVISION;
            if (*(s32 *)division == division_id) {
                if (out != 0) {
                    format_text(out, g_009c4590, competitions[division_id].name_gender, competitions[division_id].name_gender, competitions[division_id].name);
                }
                if (out_reason != 0) {
                    *(s16 *)out_reason = 29;
                }
                return 0;
            }
        }
    }
    return 1;
}
