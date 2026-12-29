#include "game.h"

char *ArgSecond::write_outcome_news_swe_prm(s32 club, s32 outcome, s32 stage, s32 value, s32 stage_id, s32 round, s32 competition, s32 leg, s32 is_draw, CompText *news)
{
    Club *team;
    s32 nine_times;
    if (is_draw != 0) {
        return format_league_fate_news(club, outcome, stage, value, stage_id, round, 0, leg, is_draw, news);
    }
    if ((s8)stage == 0) {
        if ((s8)outcome == 1) {
            nine_times = club * 9;
            if (competition == SWEDISH_PREMIER_DIVISION) {
                format_text(text_buffer, g_00987594, *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), &clubs->short_name[club * 5 + nine_times * 64]);
            } else {
                format_text(text_buffer, g_00989c18, *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + nine_times * 64 + (s32)clubs + 82), &clubs->short_name[club * 5 + nine_times * 64]);
            }
            news->set_text(text_buffer);
            team = &clubs[club];
            goto L19_l;
        }
        if (competition != SWEDISH_PREMIER_DIVISION) {
            return format_league_fate_news(club, outcome, 0, value, stage_id, round, 0, leg, 0, news);
        }
    } else if ((s8)stage == 1) {
        if ((s8)outcome == 1) {
            format_text(text_buffer, g_00987594, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
            goto L18_l;
        }
        if ((s8)outcome != -1 && (s8)outcome != 2) {
            return format_league_fate_news(club, outcome, 1, value, stage_id, round, 0, leg, 0, news);
        }
    } else {
        return format_league_fate_news(club, outcome, stage, value, stage_id, round, 0, leg, 0, news);
    }
    format_text(text_buffer, placing_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, clubs[club].short_name);
L18_l:;
    ;
    news->set_text(text_buffer);
    team = &clubs[club];
L19_l:;
    ;
    return news->add_replacement(team->short_name, 2005, (s32)team);
}
