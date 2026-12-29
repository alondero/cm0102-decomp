#include "game.h"

void ArgSecond::write_outcome_news_fin_first(s32 club, s32 round, s8 stage, s32 leg, s32 stage_id, s32 round_2, s32 value, s32 leg_2, s32 is_alternate, CompText *text_out)
{
    Club *club_2;
    s8 value_2;
    s8 value_3;
    if ((s8)round == 6) {
        value_2 = 1;
        value_3 = stage;
        if (stage < 1) {
            if (is_alternate != 0) {
                format_text(text_buffer, g_009c81f0, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_009c81c8, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
    } else {
        value_2 = 1;
        value_3 = stage;
    }
    if (value_3 == value_2) {
        format_league_fate_news(club, round, 1, leg, stage_id, round_2, 0, leg_2, is_alternate, text_out);
        return;
    }
    if (stage == 2) {
        if (is_alternate != 0) {
            format_cup_result_news(club, stage_id, leg_2, round, round_2, text_out);
            return;
        }
        if ((s8)round == 1) {
            format_text(text_buffer, g_00987594, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        } else {
            if ((s8)round != 2 && (s8)round != -1) {
                return;
            }
            format_text(text_buffer, placing_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        }
        text_out->set_text(text_buffer);
        club_2 = &clubs[club];
    } else {
        if (stage != 3) {
            return;
        }
        if (is_alternate != 0) {
            format_league_fate_news(club, round, 3, leg, stage_id, round_2, 0, leg_2, is_alternate, text_out);
            return;
        }
        if ((s8)round != 1) {
            return;
        }
        if (value == FINNISH_PREMIER_DIVISION) {
            format_text(text_buffer, g_00987594, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        } else {
            format_text(text_buffer, g_00989c18, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
        }
        text_out->set_text(text_buffer);
        club_2 = &clubs[club];
    }
    text_out->add_replacement(club_2->short_name, 2005, (s32)club_2);
}
