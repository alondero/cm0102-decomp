#include "game.h"

s32 ItalyRules::check_loan_allowed_spain_rules(s32 club, s32 person, char *message, s32 reason)
{
    char out[100];
    if (is_window_open(&game_date, 0) == 0) {
        if (message != 0) {
            get_nation_adjective(this->nation, out, 100, 2);
            format_text(message, loan_window_format, 100, 100, out);
        }
        if (reason != 0) {
            *(s16 *)reason = 9;
        }
        return 0;
    }
    if (club_of((Person *)person) != 0) {
        s32 value = (s32)club_of((Person *)person);
        if (*(s32 *)(club + 87) == *(s32 *)(value + 87) && ((PlayerStats2 *)player_stats)->get_weighted_stat((Player *)*(s32 *)(person + 97), 2, 1, 6.5f) > 5.0f) {
            if (message != 0) {
                format_text(message, g_00a82b00, this->nation->name_gender, this->nation->name_gender, this->nation->name);
            }
            if (reason != 0) {
                *(s16 *)reason = 31;
            }
            return 0;
        }
    }
    return 1;
}
