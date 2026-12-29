#include "game.h"

char *ArgSecond::write_outcome_news_sco_lge_cup(s32 club_id, s32 outcome, s32 stage, s32 value, s32 stage_id, s32 round, s32 division_id, s32 leg, s32 champions, CompText *comp_text)
{
    s32 record_offset;
    s32 other_offset;
    if ((s8)outcome == 0) {
        if ((s8)stage == 0) {
            if (champions != 0) {
                format_text(text_buffer, g_00a7aea4, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_id].short_name, this->competition->name);
            } else {
                other_offset = club_id * 9;
                if (division_id == SCOTTISH_PREMIER_DIVISION) {
                    format_text(text_buffer, g_00987594, *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + other_offset * 64]);
                    goto L19_l;
                }
                format_text(text_buffer, g_00989c18, *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + other_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + other_offset * 64]);
                goto L19_l;
            }
        } else {
            goto L21_l;
        }
    } else if ((s8)stage == 0) {
        if (champions != 0) {
            format_text(text_buffer, g_00a7ae20, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club_id].short_name, this->competition->name);
        } else {
            record_offset = club_id * 9;
            if (division_id == SCOTTISH_PREMIER_DIVISION) {
                format_text(text_buffer, placing_news_format_2, *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + record_offset * 64]);
                goto L19_l;
            }
            format_text(text_buffer, g_00989d40, *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + record_offset * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + record_offset * 64]);
            goto L19_l;
        }
    } else {
        goto L21_l;
    }
    comp_text->set_text(text_buffer);
    comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    return comp_text->add_replacement(this->competition->name, 2000, (s32)this->competition);
L19_l:;
    ;
    comp_text->set_text(text_buffer);
    return comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
L21_l:;
    ;
    return format_league_fate_news(club_id, outcome, stage, value, stage_id, round, division_id, leg, champions, comp_text);
}
