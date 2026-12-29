#include "game.h"
namespace here {
    s16 fn_004b0870(s32);
}

s8 ArgSecond::write_outcome_news_european_cup(s32 club, s32 round, s8 stage, s32 leg, s32 match_info, s32 score, s32 venue, s32 match_extra, s32 is_alternate, CompText *text_out)
{
    Competition *competition;
    s32 value;
    s32 value_2;
    s32 value_3;
    if (stage == -1) {
        if (here::fn_004b0870(*(s16 *)(match_info + 48)) != 250 && here::fn_004b0870(*(s16 *)(match_info + 48)) != 260) {
            if (is_alternate != 0) {
                return (s32)format_league_fate_news(club, round, -1, leg, match_info, score, 0, match_extra, is_alternate, text_out);
            }
            if ((s8)round == 1) {
                format_text(text_buffer, g_009c4a1c, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
            } else {
                value_3 = club * 581;
                format_text(text_buffer, g_009c49c0, *(s8 *)(value_3 + (s32)clubs + 82), *(s8 *)(value_3 + (s32)clubs + 82), competitions[g_009cf6f0].short_name_gender, competitions[g_009cf6f0].short_name_gender, &clubs->short_name[value_3], competitions[g_009cf6f0].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(&clubs->short_name[value_3], 2005, value_3 + (s32)clubs);
                return (s32)text_out->add_replacement(competitions[g_009cf6f0].short_name, 2000, (s32)&competitions[g_009cf6f0]);
            }
        } else {
            return (s32)format_league_fate_news(club, round, -1, leg, match_info, score, 0, match_extra, is_alternate, text_out);
        }
    } else {
        if (stage < 8) {
            if ((s8)round == 6) {
                return format_qualification_news(club, leg, this->competition, 6, is_alternate, text_out);
            }
            if ((s8)round == -2) {
                if (is_alternate != 0) {
                    format_text(text_buffer, g_009c4940, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club].short_name, this->competition->name);
                } else {
                    value_2 = club * 581;
                    format_text(text_buffer, g_009c49c0, *(s8 *)(value_2 + (s32)clubs + 82), *(s8 *)(value_2 + (s32)clubs + 82), competitions[g_009cf6f0].short_name_gender, competitions[g_009cf6f0].short_name_gender, &clubs->short_name[value_2], competitions[g_009cf6f0].short_name);
                    text_out->set_text(text_buffer);
                    text_out->add_replacement(&clubs->short_name[value_2], 2005, value_2 + (s32)clubs);
                    return (s32)text_out->add_replacement(competitions[g_009cf6f0].short_name, 2000, (s32)this->competition);
                }
            } else {
                return round;
            }
        } else if (stage < 12) {
            if ((s8)round == 6) {
                return format_qualification_news(club, leg, this->competition, 6, is_alternate, text_out);
            }
            if ((s8)round == -2) {
                competition = this->competition;
                value = club * 9;
                if (is_alternate != 0) {
                    format_text(text_buffer, g_00987ae0, *(s8 *)(club * 5 + value * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + value * 64 + (s32)clubs + 82), competition->name_gender, competition->name_gender, &clubs->short_name[club * 5 + value * 64], competition->name);
                } else {
                    format_text(text_buffer, g_00987a80, *(s8 *)(club * 5 + value * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + value * 64 + (s32)clubs + 82), competition->short_name_gender, competition->short_name_gender, &clubs->short_name[club * 5 + value * 64], competition->short_name);
                    goto L28_l;
                }
            } else {
                return round;
            }
        } else {
            if (stage == 12) {
                return (s32)format_league_fate_news(club, round, 12, leg, match_info, score, 0, match_extra, is_alternate, text_out);
            }
            return stage;
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
        return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
    }
L28_l:;
    ;
    text_out->set_text(text_buffer);
    text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
    return (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
}
