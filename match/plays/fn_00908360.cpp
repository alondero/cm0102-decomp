#include "game.h"

s8 UsaMls::write_outcome_news(s32 club_id, char *outcome, s8 stage, s16 extra_value, s32 value_five, s32 value_six, s32 value_seven, s32 value_eight, s32 full_text, CompText *text_out)
{
    s32 offset;
    if (stage < 2 && (s8)(s32)outcome == 6) {
        if (full_text != 0) {
            return format_qualification_news(club_id, extra_value, this->competition, 6, full_text, text_out);
        }
        offset = club_id * 581;
        format_text(text_buffer, g_00aa2064, *(s8 *)(offset + (s32)clubs + 82), *(s8 *)(offset + (s32)clubs + 82), &clubs->short_name[offset]);
        text_out->set_text(text_buffer);
        return (s32)text_out->add_replacement(&clubs->short_name[offset], 2005, (s32)&clubs->short_name[offset]);
    }
    if (stage == 2) {
        if (full_text != 0) {
            return (s32)format_cup_result_news(club_id, value_five, value_eight, (s32)outcome, value_six, text_out);
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, g_00aa2020, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
        } else {
            goto L18_l;
        }
    } else if (stage == 3) {
        if (full_text != 0) {
            return (s32)format_cup_result_news(club_id, value_five, value_eight, (s32)outcome, value_six, text_out);
        }
        if ((s8)(s32)outcome == 1) {
            format_text(text_buffer, g_00aa1fec, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
        } else {
            goto L18_l;
        }
    } else {
        return (s32)outcome;
    }
    text_out->set_text(text_buffer);
    text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    return (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
L18_l:;
    ;
    return (s32)format_league_result_news(club_id, value_five, outcome, text_out);
}
