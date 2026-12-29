#include "game.h"

void ArgSecond::write_outcome_news_ita_ser_c2a(s32 club_id, s32 is_promotion, s32 is_relegation, s32 extra_a, s32 extra_b, s32 extra_c, s32 competition_id, s32 extra_d, s32 show_base, CompText *out_text)
{
    if (show_base != 0) {
        format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
        return;
    }
    if ((s8)is_promotion == 1) {
        if ((s8)is_relegation != 0) {
            goto L11_l;
        }
        format_text(text_buffer, g_00989c18, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    } else {
        if ((s8)is_promotion != -1 || (s8)is_relegation != 1) {
            goto L11_l;
        }
        format_text(text_buffer, placing_news_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    }
    return;
L11_l:;
    ;
    format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, 0, out_text);
}
