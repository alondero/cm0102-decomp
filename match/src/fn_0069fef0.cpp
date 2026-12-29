#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

void ManagerManager::format_job_link_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *wv;
    s8 bb;
    s8 flag[2];
    char *value;
    Club *value_2;
    Club *value_3;
    char *result;
    char *result_2;
    Club *value_4;
    Club *value_5;
    if (full_text == 0) {
        s32 value_6 = ((NewsObject *)news)->get_value(0);
        value_5 = (Club *)((NewsObject *)news)->get_value(1);
        value_4 = (Club *)((NewsObject *)news)->get_value(2);
        wv = (char *)((NewsObject *)news)->get_value(3);
        s32 value_7 = ((NewsObject *)news)->get_value(6);
        {
            char text[400];
            format_name_by_indexes(value_5, value_4, wv, text, 400, 5, value_6);
            format_text(text_buffer, g_00a058ac, clubs[value_7].short_name_gender, clubs[value_7].short_name_gender, text, clubs[value_7].short_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_6 * 110 + *(s32 *)g_00ae23bc), value_5, value_4, wv, 0) != 0) {
                comp_text->add_replacement(text, 2010, value_6 * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[value_7].name, 2005, (s32)&clubs[value_7]);
        return;
    }
    s32 value_8 = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    flag[0] = ((NewsObject *)news)->get_value(4);
    s32 value_9 = ((NewsObject *)news)->get_value(5);
    s32 value_10 = ((NewsObject *)news)->get_value(6);
    s16 value_11 = ((NewsObject *)news)->get_value(7);
    {
        char text_2[400];
        format_name_by_indexes(value_3, value_2, value, text_2, 400, 1, value_8);
        switch (value_11) {
        default:
            if (flag[0] != 0) {
                wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                format_text(text_buffer, g_00a057d8, clubs[value_9].name_gender, clubs[value_9].name_gender, bb, bb, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_9].name, wv, text_2, clubs[value_10].name);
            } else {
                format_text(text_buffer, g_00a0574c, clubs[value_10].name_gender, clubs[value_10].name_gender, text_2, clubs[value_10].name);
            }
            break;
        case 2:
            if (flag[0] != 0) {
                wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                format_text(text_buffer, g_00a05690, clubs[value_9].name_gender, clubs[value_9].name_gender, bb, bb, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_9].name, wv, text_2, clubs[value_10].name);
            } else {
                format_text(text_buffer, g_00a0561c, clubs[value_10].name_gender, clubs[value_10].name_gender, text_2, clubs[value_10].name);
            }
            break;
        case 1:
            if (flag[0] != 0) {
                wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                format_text(text_buffer, g_00a05548, clubs[value_9].name_gender, clubs[value_9].name_gender, bb, bb, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_9].name, wv, text_2, clubs[value_10].name);
            } else {
                format_text(text_buffer, g_00a054b8, clubs[value_10].name_gender, clubs[value_10].name_gender, text_2, clubs[value_10].name);
            }
            break;
        case 0:
            if (flag[0] != 0) {
                if (value_9 == value_10) {
                    result_2 = format_job_title((s32)wv, 0, 0, (u32)&bb);
                    format_text(text_buffer, g_00a05408, clubs[value_9].name_gender, clubs[value_9].name_gender, bb, bb, clubs[value_9].name, result_2, text_2);
                } else {
                    wv = format_job_title((s32)wv, 0, 0, (u32)&bb);
                    format_text(text_buffer, g_00a0534c, clubs[value_9].name_gender, clubs[value_9].name_gender, bb, bb, clubs[value_10].name_gender, clubs[value_10].name_gender, clubs[value_9].name, wv, text_2, clubs[value_10].name);
                }
            } else {
                if (value_9 == value_10) {
                    result = format_job_title(0, 0, 0, (u32)&bb);
                    format_text(text_buffer, g_00a05408, clubs[value_9].name_gender, clubs[value_9].name_gender, bb, bb, clubs[value_9].name, result, text_2);
                } else {
                    format_text(text_buffer, g_00a052d4, 100, 100, clubs[value_10].name_gender, clubs[value_10].name_gender, text_2, clubs[value_10].name);
                }
            }
            break;
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_8 * 110), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(text_2, 2010, value_8 * 110 + *(s32 *)g_00ae23bc);
        }
    }
    if (here::fn_00945a60((u32)text_buffer, (s32)clubs[value_9].name) != 0) {
        comp_text->add_replacement(clubs[value_9].name, 2005, (s32)&clubs[value_9]);
    }
    comp_text->add_replacement(clubs[value_10].name, 2005, (s32)&clubs[value_10]);
}
