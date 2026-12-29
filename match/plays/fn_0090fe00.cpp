#include "game.h"

s8 WcAfricanCup::write_outcome_news(s32 club_id, s32 outcome, s8 stage, s16 round_code, s32 value_five, s32 value_six, s32 value_seven, s32 value_eight, s32 full_text, CompText *text_out)
{
    Club *club;
    if (stage != -1 && round_code != 0) {
        if ((round_code < 1031 || round_code > 1035) && round_code != 1138) {
            return round_code;
        }
        if (full_text != 0) {
            return format_qualification_news(club_id, round_code, this->competition, outcome, full_text, text_out);
        }
        if ((s8)outcome == 6) {
            s32 club_offset = club_id * 581;
            format_text(text_buffer, g_00ad45fc, *(s8 *)(club_offset + (s32)clubs + 82), *(s8 *)(club_offset + (s32)clubs + 82), &clubs->short_name[club_offset]);
            text_out->set_text(text_buffer);
            club = (Club *)((s32)clubs + club_offset);
        } else {
            if ((s8)outcome == 7) {
                s32 finalist_offset = club_id * 581;
                format_text(text_buffer, g_00ad45b4, *(s8 *)(finalist_offset + (s32)clubs + 82), *(s8 *)(finalist_offset + (s32)clubs + 82), competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, &clubs->short_name[finalist_offset], competitions[FIFA_WORLD_CUP].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(&clubs->short_name[finalist_offset], 2005, finalist_offset + (s32)clubs);
                return (s32)text_out->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
            }
            return format_qualification_news(club_id, round_code, this->competition, outcome, 0, text_out);
        }
    } else {
        if (full_text != 0) {
            return (s32)format_cup_result_news(club_id, value_five, value_eight, outcome, value_six, text_out);
        }
        if (stage == -1) {
            s32 club_times_nine = club_id * 9;
            if ((s8)outcome == 1) {
                format_text(text_buffer, g_00ad4564, *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + club_times_nine * 64]);
            } else {
                format_text(text_buffer, g_00ad4518, *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), *(s8 *)(club_id * 5 + club_times_nine * 64 + (s32)clubs + 82), &clubs->short_name[club_id * 5 + club_times_nine * 64]);
            }
        } else {
            s32 cup_id = FIFA_WORLD_CUP;
            s32 cup_times_three = cup_id * 3;
            if ((s8)outcome == 1) {
                format_text(text_buffer, g_00ad44cc, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), clubs[club_id].short_name, cup_times_three * 36 + (s32)competitions - cup_id + 56);
            } else {
                format_text(text_buffer, g_00ad447c, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), *(s8 *)(cup_times_three * 36 + (s32)competitions - cup_id + 82), clubs[club_id].short_name, cup_times_three * 36 + (s32)competitions - cup_id + 56);
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
        club = &clubs[club_id];
    }
    return (s32)text_out->add_replacement(club->short_name, 2005, (s32)club);
}
