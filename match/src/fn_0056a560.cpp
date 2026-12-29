#include "game.h"
extern "C" u8 g_00ae23bc[];

char *Dispute::write_dispute_news(s32 news, s32 full, CompText *comp_text)
{
    char *result;
    char *result_2;
    char *result_3;
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    if (full != 0) {
        s32 person_id = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s32 club_id = ((NewsObject *)news)->get_value(4);
        ((NewsObject *)news)->get_value(5);
        s32 cause = ((NewsObject *)news)->get_value(6);
        ((NewsObject *)news)->get_value(7);
        ((NewsObject *)news)->get_value(8);
        s32 outcome = ((NewsObject *)news)->get_value(9);
        {
            char text[400];
            format_name_by_indexes(value_6, value_5, value_4, text, 400, 1, person_id);
            switch (outcome) {
            default:
                format_text(text_buffer, g_009c40a0, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[club_id].short_name, text);
                break;
            case 3:
                format_text(text_buffer, g_009c3fa8, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                break;
            case 1:
                format_text(text_buffer, g_009c3ec4, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[club_id].short_name, text);
                break;
            case 0:
                switch (cause) {
                default:
                        format_text(text_buffer, g_009c3d84, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                case 3:
                        format_text(text_buffer, g_009c3c5c, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                case 2:
                    format_text(text_buffer, g_009c3b18, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                case 1:
                    format_text(text_buffer, g_009c39e0, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                }
                break;
            }
            comp_text->set_text(text_buffer);
            result_3 = (char *)matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0);
            if (result_3 != 0) {
                result_3 = comp_text->add_replacement(text, 2010, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        if (club_id > -1) {
            if (club_id < club_count - 1) {
                return comp_text->add_replacement(clubs[club_id].name, 2005, (s32)&clubs[club_id]);
            }
        }
        return result_3;
    }
    s32 person_id_short = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 club_id_short = ((NewsObject *)news)->get_value(4);
    ((NewsObject *)news)->get_value(5);
    ((NewsObject *)news)->get_value(6);
    ((NewsObject *)news)->get_value(6);
    s32 outcome_short = ((NewsObject *)news)->get_value(9);
    {
        char arguments[400];
        format_name_by_indexes(value_3, value_2, value, arguments, 400, 5, person_id_short);
        switch (outcome_short) {
        default:
            format_text(text_buffer, g_009c3988, clubs[club_id_short].short_name_gender, clubs[club_id_short].short_name_gender, arguments, clubs[club_id_short].short_name);
            break;
        case 3:
            format_text(text_buffer, g_009c3924, clubs[club_id_short].short_name_gender, clubs[club_id_short].short_name_gender, arguments, clubs[club_id_short].short_name);
            break;
        case 1:
            format_text(text_buffer, g_009c38c8, clubs[club_id_short].short_name_gender, clubs[club_id_short].short_name_gender, arguments, clubs[club_id_short].short_name);
            break;
        case 0:
            format_text(text_buffer, g_009c3884, arguments);
            break;
        }
        comp_text->set_text(text_buffer);
        result_2 = (char *)matches_person_identity((Person *)(person_id_short * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0);
        if (result_2 != 0) {
            result_2 = comp_text->add_replacement(arguments, 2010, person_id_short * 110 + *(s32 *)g_00ae23bc);
        }
    }
    if (club_id_short > -1) {
        if (club_id_short < club_count - 1) {
            result = comp_text->add_replacement(clubs[club_id_short].name, 2005, (s32)&clubs[club_id_short]);
            return result;
        }
        return (char *)(club_count - 1);
    }
    return result_2;
}
