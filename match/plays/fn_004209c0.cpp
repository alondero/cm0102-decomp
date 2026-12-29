#include "game.h"

s8 ArgSecond::describe_placing_news_bel_second(s32 club_index, char *round, s8 stage, s32 place, s32 match, s32 extra, s32 competition_id, s32 leg, s32 is_board, CompText *text_out)
{
    if (stage == -1) {
        return (s32)format_league_fate_news(club_index, (s32)round, -1, place, match, extra, competition_id, leg, is_board, text_out);
    }
    if (stage == 3) {
        if ((s8)(s32)round == 0) {
            if (is_board != 0) {
                format_text(text_buffer, g_00989c4c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, g_00989c18, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                goto L31_l;
            }
        } else if ((s8)(s32)round == -2) {
            if (is_board != 0) {
                format_text(text_buffer, g_00989b90, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_index].short_name, this->competition->name);
            } else {
                format_text(text_buffer, g_00987528, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                goto L31_l;
            }
        } else {
            return (s32)round;
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
    }
    if (stage == 4) {
        if ((s8)(s32)round == 1) {
            if (is_board != 0) {
                return (s32)format_cup_result_news(club_index, match, leg, 1, extra, text_out);
            }
            format_text(text_buffer, g_00987594, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        } else {
            if ((s8)(s32)round != 2 && (s8)(s32)round != -1) {
                if (is_board != 0) {
                    return (s32)format_cup_result_news(club_index, match, leg, (s32)round, extra, text_out);
                }
                return (s32)format_league_result_news(club_index, match, round, text_out);
            }
            if (is_board != 0) {
                return (s32)format_cup_result_news(club_index, match, leg, (s32)round, extra, text_out);
            }
            format_text(text_buffer, placing_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        }
    } else {
        return stage;
    }
L31_l:;
    ;
    text_out->set_text(text_buffer);
    return (s32)text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
}
