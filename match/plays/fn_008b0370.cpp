#include "game.h"
extern "C" u8 g_00ae23bc[];

char *TrainingEditSession::write_team_award_news(NewsObject *news, CompText *comp_text, s32 is_body)
{
    u8 whole_frame[720];
    char *text;
    Club *clubs_2;
    char *text_2;
    char *value;
    Club *value_2;
    Club *value_3;
    u16 first_year = news->get_value(2);
    u16 last_year = news->get_value(3);
    s8 player_count_2 = news->get_value(4);
    s32 club_id = news->get_value(5);
    if (player_count_2 <= 3) {
        s8 value_index = 6;
        if (player_count_2 > 0) {
            s32 count = player_count_2;
            s32 value_4 = 0;
            text_2 = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[120];
            do {
                Club *value_5 = (Club *)news->get_value(value_index);
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[32] + value_4) = (s32)value_5;
                value_3 = (Club *)news->get_value((s8)(value_index + 1));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[56] + value_4) = (s32)value_3;
                value_2 = (Club *)news->get_value((s8)(value_index + 2));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[44] + value_4) = (s32)value_2;
                s8 value_6 = value_index + 4;
                value = (char *)news->get_value((s8)(value_index + 3));
                *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[20] + value_4) = (s32)value;
                format_name_by_indexes(value_3, value_2, value, text_2, 200, 1, (s32)value_5);
                value_4 += 4;
                text_2 += 200;
                count--;
                value_index = value_6;
            } while (count != 0);
        }
    }
    if (is_body != 0) {
        if (first_year != last_year) {
            print_to_text((char *)whole_frame, season_years_format, first_year, last_year % 100);
        } else {
            print_to_text((char *)whole_frame, number_format, first_year);
        }
        if (player_count_2 == 1) {
            format_text(text_buffer, g_00a8cbcc, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[120], this->field_5 + 4, whole_frame);
        } else if (player_count_2 == 2) {
            format_text(text_buffer, g_00a8cae0, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[120], (u32)*(u8 (*)[200])(s32)&whole_frame[320], this->field_5 + 4, whole_frame);
        } else if (player_count_2 == 3) {
            format_text(text_buffer, g_00a8c9c8, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[200])(s32)&whole_frame[120], (u32)*(u8 (*)[200])(s32)&whole_frame[320], (u32)*(u8 (*)[200])(s32)&whole_frame[520], this->field_5 + 4, whole_frame);
        } else {
            write_number_word(player_count_2, (char *)(u32)*(u8 (*)[52])(s32)&whole_frame[68], 50, 1);
            s8 initial_letter = fold_character(*(s32 *)*(u8 (*)[52])(s32)&whole_frame[68]);
            clubs_2 = clubs;
            s32 value_7 = club_id * 144;
            *(s8 *)*(u8 (*)[52])(s32)&whole_frame[68] = initial_letter;
            format_text(text_buffer, g_00a8c8ec, *(s8 *)((s32)clubs_2 + club_id * 5 + value_7 * 4 + 82), *(s8 *)((s32)clubs_2 + club_id * 5 + value_7 * 4 + 82), *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), (u32)*(u8 (*)[52])(s32)&whole_frame[68], (s32)clubs_2 + club_id * 5 + value_7 * 4 + 56, this->field_5 + 4, whole_frame);
        }
        comp_text->set_text(text_buffer);
        if (player_count_2 <= 3) {
            if (player_count_2 > 0) {
                s32 value_8 = 0;
                s32 count_2 = player_count_2;
                text = (char *)(u32)*(u8 (*)[200])(s32)&whole_frame[120];
                do {
                    s32 value_9 = *(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[32] + value_8) * 110;
                    if (matches_person_identity((Person *)(value_9 + *(s32 *)g_00ae23bc), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[56] + value_8), (Club *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[44] + value_8), (char *)*(s32 *)((u32)*(u8 (*)[12])(s32)&whole_frame[20] + value_8), 0) != 0) {
                        comp_text->add_replacement(text, 2007, value_9 + *(s32 *)g_00ae23bc);
                    }
                    value_8 += 4;
                    text += 200;
                    count_2--;
                } while (count_2 != 0);
            }
        } else {
            comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        }
    } else {
        format_text(text_buffer, g_00a8c8b0, *(s8 *)(this->field_5 + 55), *(s8 *)(this->field_5 + 55), this->field_5 + 4);
        comp_text->set_text(text_buffer);
    }
    return comp_text->add_replacement((char *)(this->field_5 + 4), 2004, this->field_5);
}
