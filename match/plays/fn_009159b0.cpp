#include "game.h"

s8 WcConcacafCup::write_outcome_news(s32 club_index, char *outcome, s8 stage, s16 name_id, s32 match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    s32 club_offset;
    s32 offset;
    s32 last_offset;
    if (name_id == 1039) {
        if (is_history != 0) {
            return (s32)format_cup_result_news(club_index, match, leg, (s32)outcome, tie, news);
        }
        if ((s8)(s32)outcome != 1) {
            goto L5_l;
        }
    } else if (stage == 2) {
        if (is_history != 0) {
            return (s32)format_cup_result_news(club_index, match, leg, (s32)outcome, tie, news);
        }
        if ((s8)(s32)outcome != 1) {
            goto L5_l;
        }
    } else {
        if (name_id >= 1036 && name_id <= 1038) {
            if ((s8)(s32)outcome == 6) {
                if (is_history != 0) {
                    format_text(text_buffer, g_00ad4974, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
                } else {
                    offset = club_index * 581;
                    format_text(text_buffer, g_00ad4940, *(s8 *)(offset + (s32)clubs + 82), *(s8 *)(offset + (s32)clubs + 82), &clubs->short_name[offset]);
                    news->set_text(text_buffer);
                    return (s32)news->add_replacement(&clubs->short_name[offset], 2005, (s32)clubs + offset);
                }
            } else {
                if ((s8)(s32)outcome == -2) {
                    return format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
                }
                return name_id;
            }
        } else if (name_id == 150) {
            if ((s8)(s32)outcome == 7) {
                if (is_history != 0) {
                    format_text(text_buffer, g_00ad48d4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->name);
                } else {
                    club_offset = club_index * 581;
                    format_text(text_buffer, g_00ad4890, *(s8 *)(club_offset + (s32)clubs + 82), *(s8 *)(club_offset + (s32)clubs + 82), competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, &clubs->short_name[club_offset], competitions[FIFA_WORLD_CUP].short_name);
                    news->set_text(text_buffer);
                    news->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
                    return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
                }
            } else {
                if ((s8)(s32)outcome == -2) {
                    return format_qualification_news(club_index, 150, this->competition, -2, is_history, news);
                }
                return (s32)outcome;
            }
        } else {
            return name_id;
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
    }
    last_offset = club_index * 581;
    format_text(text_buffer, g_00ad49e4, *(s8 *)(last_offset + (s32)clubs + 82), *(s8 *)(last_offset + (s32)clubs + 82), &clubs->short_name[last_offset]);
    news->set_text(text_buffer);
    return (s32)news->add_replacement(&clubs->short_name[last_offset], 2005, (s32)clubs + last_offset);
L5_l:;
    ;
    return (s32)format_league_result_news(club_index, match, outcome, news);
}
