#include "game.h"
namespace here {
    s8 fn_004ba8f0(s16, s8);
    void fn_004bfa30(s32, u16, u16, s8, s32, s32);
}
inline s16 year_of(s32 a2) { s16 r = 0; if (*(s16 *)(a2 + 48) < 1000) { r = *(s16 *)(a2 + 48) % 10; } return *(s16 *)(a2 + 48) - r; }
inline s8 pick(s16 y, s32 p, s16 n) { if (y != 0) return here::fn_004ba8f0(y, 0); if (n != 0) return here::fn_004ba8f0(n, 0); if (p != 0) return *(s8 *)(p + 82); return 1; }

s32 format_league_result_news(s32 club_index, s32 match, s8 fate, s32 text_out)
{
    char text[500];
    here::fn_004bfa30(*(s32 *)(match + 20), *(s16 *)(match + 50), year_of(match), 2, (u32)text, 500);
    s16 value = year_of(match);
    s8 value_2 = pick(value, *(s32 *)(match + 20), *(s16 *)(match + 50));
    if (fate != 2 && fate != 4 && fate != -1) {
        format_text(text_buffer, g_009a3e1c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, value_2, value_2, clubs[club_index].short_name, text);
    } else {
        format_text(text_buffer, g_009a3dbc, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, value_2, value_2, clubs[club_index].short_name, text);
    }
    ((CompText *)text_out)->set_text(text_buffer);
    ((CompText *)text_out)->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)((CompText *)text_out)->add_replacement(text, 2000, *(s32 *)(match + 20));
}
