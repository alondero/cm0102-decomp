#include "game.h"
namespace here {
    void fn_004b4590(s32, u16, s32, u8, s32, s32);
}

void AusNsl::describe_placing_news(s32 club_index, char *round, s8 stage, s16 place, s32 match, s32 extra, s32 other, s32 value, s32 is_board, CompText *text_out)
{
    if (stage == -1) {
        if ((s8)(s32)round == 6) {
            if (is_board != 0) {
                here::fn_004b4590(club_index, place, (s32)this->competition, 6, is_board, (s32)text_out);
            } else {
                format_text(text_buffer, g_00987c88, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        }
    } else if (stage == 0) {
        if ((s8)(s32)round == 6) {
            if (is_board != 0) {
                here::fn_004b4590(club_index, place, (s32)this->competition, 6, is_board, (s32)text_out);
            } else {
                format_text(text_buffer, g_00987c58, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            }
        }
    } else {
        if (is_board != 0) {
            format_cup_result_news(club_index, match, value, (s32)round, extra, text_out);
            return;
        }
        format_league_result_news(club_index, match, round, text_out);
    }
}
