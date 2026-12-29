#include "game.h"

s8 EuroChampQual::write_outcome_news(s32 club, s32 round, s32 stage, s16 leg, s32 match_info, s32 score, s32 venue, s32 match_extra, s32 is_alternate, CompText *text_out)
{
    s32 value;
    s32 value_2;
    Competition *competition;
    s32 value_3;
    if (leg >= 1000 && leg <= 1008) {
        if ((s8)round == 7) {
            if (is_alternate != 0) {
                return format_qualification_news(club, leg, this->competition, 7, is_alternate, text_out);
            }
        } else {
            if ((s8)round == -2) {
                return format_qualification_news(club, leg, this->competition, -2, is_alternate, text_out);
            }
            return leg;
        }
    } else if (leg == 1020 && (s8)round == 7) {
        if (is_alternate != 0) {
            competition = this->competition;
            value_3 = club * 9;
            if (this->field_f6 == 1) {
                format_text(text_buffer, g_009c4800, *(s8 *)(club * 5 + value_3 * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + value_3 * 64 + (s32)clubs + 82), competition->name_gender, competition->name_gender, &clubs->short_name[club * 5 + value_3 * 64], competition->name);
            } else {
                format_text(text_buffer, g_009c4764, *(s8 *)(club * 5 + value_3 * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + value_3 * 64 + (s32)clubs + 82), competition->name_gender, competition->name_gender, &clubs->short_name[club * 5 + value_3 * 64], competition->name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
            return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
        }
    } else {
        if (match_info != 0) {
            if (*(s16 *)(match_info + 48) == 164) {
                if (is_alternate != 0) {
                    return (s32)format_cup_result_news(club, match_info, match_extra, round, score, text_out);
                }
                value = EUROPEAN_FOOTBALL_CHAMPIONSHIP;
                value_2 = value * 3;
                if ((s8)round == 1) {
                    format_text(text_buffer, g_009c470c, clubs[club].short_name_gender, clubs[club].short_name_gender, *(s8 *)(value_2 * 36 + (s32)competitions - value + 82), *(s8 *)(value_2 * 36 + (s32)competitions - value + 82), clubs[club].short_name, value_2 * 36 + (s32)competitions - value + 56);
                    goto L29_l;
                }
                format_text(text_buffer, g_009c46b8, clubs[club].short_name_gender, clubs[club].short_name_gender, *(s8 *)(value_2 * 36 + (s32)competitions - value + 82), *(s8 *)(value_2 * 36 + (s32)competitions - value + 82), clubs[club].short_name, value_2 * 36 + (s32)competitions - value + 56);
                goto L29_l;
            }
        }
        return match_info;
    }
    format_text(text_buffer, g_009c470c, clubs[club].short_name_gender, clubs[club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
L29_l:;
    ;
    text_out->set_text(text_buffer);
    text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
    return (s32)text_out->add_replacement(competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name, 2000, (s32)&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]);
}
