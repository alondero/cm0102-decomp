#include "game.h"
extern "C" u8 g_00ae23a8[];

s32 ItalyRules::is_loan_return_allowed_ita_c1_super(s32 club, s32 person, char *out, Date *date, s32 reason)
{
char out_2[100];
 if (date == 0) date = &game_date;
 if (!is_window_open(date, 0)) {
 if (out) {
 get_nation_adjective((Nation *)(*(s32 *)g_00ae23a8 + REPUBLIC_OF_IRELAND * 290), out_2, 100, 10);
 if (club == *(s32 *)(person + 57)) format_text(out, g_009cd030, 100, 100, out_2);
 else format_text(out, g_009ccfbc, 100, 100, out_2);
 }
 return 0;
 }
 return 1;
}
