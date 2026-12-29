#include "game.h"
extern "C" u8 g_00ae23bc[];

void ManagerManager::format_player_exit_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    if (full_text == 0) {
        s32 value_7 = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s16 value_8 = ((NewsObject *)news)->get_value(5);
        {
            char text[400];
            format_name_by_indexes(value_6, value_5, value_4, text, 400, 5, value_7);
            if ((s16)(value_8 & 2048) != 0) {
                format_text(text_buffer, g_00a06020, 100, text);
            } else {
                if ((s16)(value_8 & 1024) != 0) {
                    format_text(text_buffer, g_00a05fe0, 100, text);
                } else {
                    if ((s8)(value_8 & 1) != 0) {
                        format_text(text_buffer, g_00a05fa4, 100, text);
                    } else {
                        format_text(text_buffer, g_00a05f64, 100, text);
                    }
                }
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(text, 2010, value_7 * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        s32 value_9 = ((NewsObject *)news)->get_value(0);
        value_3 = (Club *)((NewsObject *)news)->get_value(1);
        value_2 = (Club *)((NewsObject *)news)->get_value(2);
        value = (char *)((NewsObject *)news)->get_value(3);
        s32 value_10 = ((NewsObject *)news)->get_value(4);
        s16 value_11 = ((NewsObject *)news)->get_value(5);
        {
            char text_2[400];
            format_name_by_indexes(value_3, value_2, value, text_2, 400, 1, value_9);
            if ((s16)(value_11 & 2048) != 0) {
                if ((s16)(value_11 & 512) != 0) {
                    format_text(text_buffer, g_00a05eac, 100, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_10].name, text_2);
                } else {
                    format_text(text_buffer, g_00a05e00, 100, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_10].name, text_2);
                }
            } else {
                if ((s16)(value_11 & 1024) != 0) {
                    format_text(text_buffer, g_00a05d18, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_10].name, text_2);
                } else {
                    if ((s8)(value_11 & 1) != 0) {
                        format_text(text_buffer, g_00a05c84, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_10].name, text_2);
                    } else {
                        if ((s16)(value_11 & 512) != 0) {
                            format_text(text_buffer, g_00a05bb4, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_10].name, text_2);
                        } else {
                            format_text(text_buffer, g_00a05b28, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_10].name, text_2);
                        }
                    }
                }
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_9 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(text_2, 2010, value_9 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[value_10].name, 2005, (s32)&clubs[value_10]);
    }
}
