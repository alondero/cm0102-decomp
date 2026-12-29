#include "game.h"

s32 ItalyRules::is_loan_window_open(Club *club, s32 value, char *out, s32 deadline)
{
    char out_2[100];
    Club *game_date_2;
    if (is_window_open(&game_date, 0) == 0) {
        if (out != 0) {
            get_nation_adjective(this->nation, out_2, 100, 2);
            format_text(out, loan_window_format, 100, 100, out_2);
        }
        if (deadline != 0) {
            *(s16 *)deadline = 9;
        }
        return 0;
    }
    if (club != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
        game_date_2 = (Club *)*(s32 *)&game_date;
        if ((s16)(s32)game_date_2 > 300 || (s16)(s32)game_date_2 < 90) {
            return 0;
        }
    }
    return 1;
}
