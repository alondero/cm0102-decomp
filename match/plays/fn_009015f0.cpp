#include "game.h"

s8 ArgSecond::write_outcome_news_tur_second_b(s32 club_id, char *outcome, char *stage, s32 value, s32 stage_id, s32 round, s32 value_2, s32 leg, s32 full_text, CompText *text_out)
{
    if ((s8)(s32)stage >= 4) {
        if ((s8)(s32)stage == 4) {
            if (full_text != 0) {
                return (s32)format_league_fate_news(club_id, (s32)outcome, 4, value, stage_id, round, 0, leg, full_text, text_out);
            }
            if ((s8)(s32)outcome != 0 && (s8)(s32)outcome != 5) {
                return (s32)outcome;
            }
            s32 value_3 = club_id * 581;
            format_text(text_buffer, g_00989c18, *(s8 *)(value_3 + (s32)clubs + 82), *(s8 *)(value_3 + (s32)clubs + 82), &clubs->short_name[value_3]);
            text_out->set_text(text_buffer);
            return (s32)text_out->add_replacement(&clubs->short_name[value_3], 2005, (s32)clubs + value_3);
        }
        if ((s8)(s32)stage < 10) {
            if ((s8)(s32)outcome == 1) {
                if (full_text != 0) {
                    format_text(text_buffer, g_00aa191c, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                } else {
                    format_text(text_buffer, g_00aa18f4, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                }
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
                return (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            }
            if ((s8)(s32)outcome == 3) {
                return (s32)format_league_fate_news(club_id, 3, (s32)stage, value, stage_id, round, 0, leg, full_text, text_out);
            }
            return (s32)stage;
        }
    }
    return (s32)format_league_fate_news(club_id, (s32)outcome, (s32)stage, value, stage_id, round, 0, leg, full_text, text_out);
}
