#include "game.h"

void ArgSecond::write_outcome_news_pol_first(s32 club_index, s32 position, s8 stage, s32 value_a, s32 value_b, s32 value_c, s32 unused_value, s32 value_d, s32 is_long, CompText *comp_text)
{
    if (stage < 1 && (s8)position == 1) {
        if (is_long != 0) {
            format_text(text_buffer, g_009b54d0, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else {
            format_text(text_buffer, g_009b549c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        }
    }
    if (stage == 1) {
        format_league_fate_news(club_index, position, 1, value_a, value_b, value_c, 0, value_d, is_long, comp_text);
    }
}
