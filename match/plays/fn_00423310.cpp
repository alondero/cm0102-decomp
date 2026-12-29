#include "game.h"

void ArgSecond::describe_placing_news_bel_third(s32 club_index, char *round, s32 stage, s32 place, s32 match, s32 extra, s32 competition_id, s32 leg, s32 is_board, CompText *text_out)
{
    Club *club;
    s32 value;
    s32 value_2;
    if ((s8)stage < 7) {
        format_league_fate_news(club_index, (s32)round, stage, place, match, extra, competition_id, leg, is_board, text_out);
    } else {
        if ((s8)stage == 7) {
            if (is_board != 0) {
                format_cup_result_news(club_index, match, leg, (s32)round, extra, text_out);
                return;
            }
            value_2 = club_index * 581;
            format_text(text_buffer, g_00989da4, *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), this->competition->short_name_gender, this->competition->short_name_gender, &clubs->short_name[value_2], this->competition->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(&clubs->short_name[value_2], 2005, value_2 + (s32)clubs);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
        if ((s8)stage == 8) {
            if (is_board != 0) {
                format_cup_result_news(club_index, match, leg, (s32)round, extra, text_out);
                return;
            }
            if ((s8)(s32)round == 1) {
                value = club_index * 9;
                if (competition_id == BELGIAN_SECOND_DIVISION) {
                    format_text(text_buffer, g_00987594, *(s8 *)(club_index * 5 + value * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + value * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + value * 64]);
                } else {
                    format_text(text_buffer, g_00989c18, *(s8 *)(club_index * 5 + value * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + value * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + value * 64]);
                }
            } else {
                if (competition_id == BELGIAN_SECOND_DIVISION) {
                    format_text(text_buffer, placing_news_format_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                    text_out->set_text(text_buffer);
                    goto L27_l;
                }
                format_text(text_buffer, g_00989d40, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            text_out->set_text(text_buffer);
            goto L34_l;
        }
    }
    if ((s8)stage == 9) {
        if (is_board != 0) {
            format_cup_result_news(club_index, match, leg, (s32)round, extra, text_out);
            return;
        }
        if ((s8)(s32)round == 1) {
            format_text(text_buffer, g_00987594, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
        } else {
            if ((s8)(s32)round != 2 && (s8)(s32)round != -1) {
                format_league_result_news(club_index, match, round, text_out);
                return;
            }
            format_text(text_buffer, placing_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
            goto L34_l;
        }
    } else {
        return;
    }
L27_l:;
    ;
    club = &clubs[club_index];
    goto L35_l;
L34_l:;
    ;
    club = &clubs[club_index];
L35_l:;
    ;
    text_out->add_replacement(club->short_name, 2005, (s32)club);
}
