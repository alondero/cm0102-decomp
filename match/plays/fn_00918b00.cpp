#include "game.h"

s8 WcEuropeLeague::write_outcome_news(s32 club_index, s32 outcome, s32 stage, s16 name_id, s32 match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    Competition *comp;
    s32 offset;
    if (name_id >= 1000 && name_id <= 1009) {
        if ((s8)outcome == 7) {
            if (is_history != 0) {
                return format_qualification_news(club_index, name_id, this->competition, 7, is_history, news);
            }
            format_text(text_buffer, g_009c470c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
        } else {
            if ((s8)outcome == -2) {
                return format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
            }
            return name_id;
        }
    } else {
        if (name_id == 1020 && (s8)outcome == 7) {
            if (is_history != 0) {
                comp = this->competition;
                offset = club_index * 9;
                if (this->host_count == 1) {
                    format_text(text_buffer, g_009c4800, *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), comp->short_name_gender, comp->short_name_gender, &clubs->short_name[club_index * 5 + offset * 64], comp->name);
                } else {
                    format_text(text_buffer, g_009c4764, *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), comp->short_name_gender, comp->short_name_gender, &clubs->short_name[club_index * 5 + offset * 64], comp->name);
                }
                news->set_text(text_buffer);
                news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
                return (s32)news->add_replacement(this->competition->name, 2000, (s32)this->competition);
            }
        } else if (match != 0) {
            if (*(s16 *)(match + 48) == 164) {
                if (is_history != 0) {
                    return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
                }
                if ((s8)outcome != 1) {
                    format_text(text_buffer, g_009c46b8, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club_index].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
                    goto L29_l;
                }
            } else {
                return match;
            }
        } else {
            return match;
        }
        format_text(text_buffer, g_00ad4ab0, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
    }
L29_l:;
    ;
    news->set_text(text_buffer);
    news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
}
