#include "game.h"

s8 ArgSecond::write_outcome_news_jap_j2(s32 club_id, s32 outcome, s8 stage, s32 extra_a, s32 extra_b, s32 extra_c, s32 half, s32 extra_d, s32 is_done, CompText *out_text)
{
    Competition *competition;
    if (stage == -1) {
        return (s32)format_league_fate_news(club_id, outcome, -1, extra_a, extra_b, extra_c, 0, extra_d, is_done, out_text);
    }
    if (stage == 0) {
        if ((s8)outcome == 6) {
            if (is_done != 0) {
                format_text(text_buffer, g_009eae64, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, g_009eae2c, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
            }
        } else {
            return stage;
        }
    } else {
        if (stage == 1) {
            if ((s8)outcome == 6) {
                if (half == 1) {
                    competition = this->competition;
                    if (is_done != 0) {
                        format_text(text_buffer, g_009eada8, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, competition->short_name_gender, competition->short_name_gender, clubs[club_id].short_name, competition->short_name);
                        goto L30_l;
                    }
                } else {
                    if (half == 2) {
                        if (is_done != 0) {
                            format_text(text_buffer, g_009eacfc, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                            goto L30_l;
                        }
                        format_text(text_buffer, g_009eacc0, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                        goto L31_l;
                    }
                    return half;
                }
            } else {
                return stage;
            }
        } else if (stage == 2) {
            if ((s8)outcome == 1) {
                if (is_done != 0) {
                    return (s32)format_league_fate_news(club_id, 1, 2, extra_a, extra_b, extra_c, 0, extra_d, is_done, out_text);
                }
            } else {
                if (is_done != 0) {
                    return (s32)format_league_fate_news(club_id, outcome, 2, extra_a, extra_b, extra_c, 0, extra_d, is_done, out_text);
                }
                format_text(text_buffer, g_009eac00, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                goto L30_l;
            }
        } else {
            return stage;
        }
        format_text(text_buffer, g_009eac64, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
    }
L30_l:;
    ;
L31_l:;
    ;
    out_text->set_text(text_buffer);
    out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    return (s32)out_text->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}
