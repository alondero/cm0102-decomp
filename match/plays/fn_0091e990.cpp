#include "game.h"

s8 WcOceaniaLeague::write_outcome_news(s32 club_index, s32 outcome, s8 stage, s16 name_id, s32 match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    if (stage < 1) {
        if ((s8)outcome == 6) {
            if (is_history != 0) {
                s32 offset = club_index * 581;
                format_text(text_buffer, g_00ad4c48, *(s8 *)(offset + (s32)clubs + 82), *(s8 *)(offset + (s32)clubs + 82), this->competition->short_name_gender, this->competition->short_name_gender, &clubs->short_name[offset], this->competition->name);
                news->set_text(text_buffer);
                news->add_replacement(&clubs->short_name[offset], 2005, offset + (s32)clubs);
                return (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            }
            format_text(text_buffer, g_00ad4c0c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        } else {
            if ((s8)outcome == -2) {
                return format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
            }
            return outcome;
        }
    } else if (stage == 1) {
        if (is_history != 0) {
            return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
        }
        s32 scaled_index = club_index * 9;
        if ((s8)outcome == 1) {
            format_text(text_buffer, g_00ad4be0, *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index * 64]);
        } else {
            format_text(text_buffer, g_00ad4ba4, *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index * 64]);
        }
    } else if (name_id == 160) {
        if (is_history != 0) {
            return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
        }
        s32 scaled_index_two = club_index * 9;
        if ((s8)outcome == 1) {
            format_text(text_buffer, g_00ad4b78, *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index_two * 64]);
        } else {
            format_text(text_buffer, g_00ad4b40, *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index_two * 64]);
        }
    } else {
        return stage;
    }
    news->set_text(text_buffer);
    return (s32)news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
}
