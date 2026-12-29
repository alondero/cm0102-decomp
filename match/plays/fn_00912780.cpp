#include "game.h"

s8 WcAsiaLeague::write_outcome_news(s32 club_index, s32 outcome, s8 stage, s16 round_name, s32 match, s32 tie, s8 is_first, s32 leg, s32 is_history, CompText *news)
{
    s8 result;
    if (stage < 9) {
        if (is_history != 0) {
            return format_qualification_news(club_index, round_name, this->competition, outcome, is_history, news);
        }
        result = outcome;
        if (result == 6) {
            format_text(text_buffer, g_00ad47bc, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            goto L24_l;
        }
    } else {
        if (stage < 11) {
            if (is_history != 0) {
                return format_qualification_news(club_index, round_name, this->competition, outcome, is_history, news);
            }
            result = outcome;
            if (result != 7) {
                if (result == 1) {
                    format_text(text_buffer, g_00ad4780, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                    goto L24_l;
                }
                goto L5_l;
            }
        } else {
            if (stage == 11) {
                if (is_history != 0) {
                    return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
                }
                if (is_first == 1) {
                    if ((s8)outcome == 1) {
                        format_text(text_buffer, g_00ad4738, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
                        goto L34_l;
                    }
                } else if ((s8)outcome == 1) {
                    format_text(text_buffer, g_00ad4700, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
                    goto L24_l;
                }
            } else if (stage == 12) {
                if (is_history != 0) {
                    return (s32)format_cup_result_news(club_index, match, leg, outcome, tie, news);
                }
                if ((s8)outcome == 1) {
                    goto L29_l;
                }
            } else {
                return stage;
            }
            format_text(text_buffer, g_00ad46c0, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
            goto L34_l;
        }
    L29_l:;
        ;
        format_text(text_buffer, g_00ad4738, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
    L34_l:;
        ;
        news->set_text(text_buffer);
        news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
    }
L5_l:;
    ;
    if (result == -2) {
        return format_qualification_news(club_index, round_name, this->competition, -2, 0, news);
    }
    return result;
L24_l:;
    ;
    news->set_text(text_buffer);
    return (s32)news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
}
