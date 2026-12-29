#include "game.h"

void ArgSecond::describe_placing_news_2(s32 club_index, s32 round, s32 stage, s32 place, s32 match, s32 extra, s32 competition_id, s32 leg, s32 is_board, CompText *text_out)
{
    Club *club;
    if ((s8)stage == -1) {
        format_league_fate_news(club_index, round, -1, place, match, extra, competition_id, leg, is_board, text_out);
        return;
    }
    if ((s8)stage < 3) {
        if ((s8)round == 6) {
            if (is_board != 0) {
                format_text(text_buffer, g_00987880, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_0098783c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
        } else {
            if (!((s8)round != 3)) {
                if (is_board != 0) {
                    if (competition_id == 1) {
                        format_text(text_buffer, g_00987420, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                    } else {
                        format_text(text_buffer, g_009877b8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
                    }
                } else {
                    format_text(text_buffer, g_00987784, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                }
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    if ((s8)stage == 3) {
        if ((s8)round == 1) {
            if (is_board != 0) {
                format_text(text_buffer, g_00987704, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[ARGENTINE_PREMIER_DIVISION].short_name_gender, competitions[ARGENTINE_PREMIER_DIVISION].short_name_gender, clubs[club_index].short_name, competitions[ARGENTINE_PREMIER_DIVISION].short_name);
            } else {
                format_text(text_buffer, g_009876cc, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            text_out->add_replacement(competitions[ARGENTINE_PREMIER_DIVISION].short_name, 2000, (s32)&competitions[ARGENTINE_PREMIER_DIVISION]);
            return;
        }
        if ((s8)round == 2) {
            if (is_board != 0) {
                format_text(text_buffer, g_0098760c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_009875c8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
        format_league_fate_news(club_index, round, 3, place, match, extra, competition_id, leg, is_board, text_out);
        return;
    }
    if (is_board != 0) {
        format_league_fate_news(club_index, round, stage, place, match, extra, competition_id, leg, is_board, text_out);
        return;
    }
    if (competition_id == ARGENTINE_PREMIER_DIVISION) {
        if ((s8)round == 1) {
            format_text(text_buffer, g_00987594, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            text_out->set_text(text_buffer);
            club = &clubs[club_index];
            goto L42_l;
        }
        format_text(text_buffer, placing_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
    } else {
        if ((s8)round == 1) {
            format_text(text_buffer, g_009876cc, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        } else {
            format_text(text_buffer, g_00987528, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        }
    }
    text_out->set_text(text_buffer);
    club = &clubs[club_index];
L42_l:;
    ;
    text_out->add_replacement(club->short_name, 2005, (s32)club);
}
