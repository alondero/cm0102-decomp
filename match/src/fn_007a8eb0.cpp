#include "game.h"
extern "C" u8 g_00ae23bc[];

void PlayerRegen::write_youth_signing_news(s32 news_item, s32 part, CompText *comp_text)
{
    s32 out_info;
    char arguments[400];
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 person_index = ((NewsObject *)news_item)->get_value(0);
    value_3 = (Club *)((NewsObject *)news_item)->get_value(1);
    value_2 = (Club *)((NewsObject *)news_item)->get_value(2);
    value = (char *)((NewsObject *)news_item)->get_value(3);
    s32 club_index = ((NewsObject *)news_item)->get_value(4);
    ((NewsObject *)news_item)->get_value(5);
    s32 value_7 = ((NewsObject *)news_item)->get_value(6);
    s32 value_8 = ((NewsObject *)news_item)->get_value(7);
    s32 coach_index = ((NewsObject *)news_item)->get_value(8);
    value_6 = (Club *)((NewsObject *)news_item)->get_value(9);
    value_5 = (Club *)((NewsObject *)news_item)->get_value(10);
    value_4 = (char *)((NewsObject *)news_item)->get_value(11);
    s32 value_9 = ((NewsObject *)news_item)->get_value(12);
    s32 value_10 = ((NewsObject *)news_item)->get_value(13);
    if (part == 0) {
        {
            char arguments_2[400];
            format_name_by_indexes(value_3, value_2, value, arguments_2, 400, 5, person_index);
            if (value_7 != 0) {
                format_text(text_buffer, g_00a6c708, arguments_2);
            } else {
                format_text(text_buffer, g_00a6c6cc, arguments_2);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        {
            char text[400];
            format_name_by_indexes(value_3, value_2, value, text, 400, 1, person_index);
            if (value_7 != 0) {
                if (get_linked_club(&clubs[club_index], (Person *)&out_info, 1) != 0) {
                    format_text(text_buffer, g_00a6c63c, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                } else {
                    format_text(text_buffer, g_00a6c5a4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                }
            } else {
                if (get_linked_club(&clubs[club_index], (Person *)&out_info, 1) != 0) {
                    format_text(text_buffer, g_00a6c514, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                } else {
                    format_text(text_buffer, g_00a6c480, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, text, clubs[club_index].short_name);
                }
            }
            comp_text->set_text(text_buffer);
            if (coach_index > -1) {
                format_name_by_indexes(value_6, value_5, value_4, arguments, 400, 1, coach_index);
                if (value_9 == 2) {
                    if (value_8 != 0) {
                        format_text(text_buffer, g_00a6c3dc, arguments);
                    } else {
                        format_text(text_buffer, g_00a6c348, arguments);
                    }
                } else {
                    if (value_9 == 1) {
                        if (value_10 == 2) {
                            if (value_8 != 0) {
                                format_text(text_buffer, g_00a6c29c, arguments);
                            } else {
                                format_text(text_buffer, g_00a6c204, arguments);
                            }
                        } else {
                            if (value_8 != 0) {
                                format_text(text_buffer, g_00a6c160, arguments);
                            } else {
                                format_text(text_buffer, g_00a6c0cc, arguments);
                            }
                        }
                    } else {
                        if (value_8 != 0) {
                            format_text(text_buffer, g_00a6c054, arguments);
                        } else {
                            format_text(text_buffer, g_00a6bfec, arguments);
                        }
                    }
                }
                comp_text->append_text(text_buffer);
                if (matches_person_identity((Person *)(coach_index * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                    comp_text->add_replacement(arguments, 2007, coach_index * 110 + *(s32 *)g_00ae23bc);
                }
            }
            if (club_index > -1) {
                comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            }
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
