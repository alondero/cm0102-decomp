#include "game.h"
extern "C" u8 g_00ae23bc[];

char *TransferManager::compose_offer_accepted_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *result;
    char *result_2;
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    if (full_text != 0) {
        s32 manager_club = 0;
        s32 manager = *(s32 *)((u32)page_managers + current_page * 768);
        if (manager != 0) {
            manager_club = *(s32 *)(manager + 57);
        }
        s32 person_id = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s32 seller_id = ((NewsObject *)news)->get_value(4);
        s32 buyer_id = ((NewsObject *)news)->get_value(5);
        s32 status = ((NewsObject *)news)->get_value(6);
        s8 loan_flag = ((NewsObject *)news)->get_value(9);
        {
            char person_name[300];
            format_name_by_indexes(value_6, value_5, value_4, person_name, 300, 1, person_id);
            if (status == 0) {
                if (seller_id == -1) {
                    format_text(text_buffer, g_00a94aa4, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
                } else if (loan_flag == 1) {
                    if (manager_club != 0 && *(s32 *)manager_club == buyer_id) {
                        format_text(text_buffer, g_00a94a14, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                    } else {
                        format_text(text_buffer, g_00a94988, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                    }
                } else if (manager_club != 0 && *(s32 *)manager_club == buyer_id) {
                    format_text(text_buffer, g_00a948fc, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                } else {
                    format_text(text_buffer, g_00a94874, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
                }
            } else {
                format_text(text_buffer, g_00a947d8, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, clubs[buyer_id].short_name, person_name);
            }
            s32 value_7 = buyer_id * 581;
            comp_text->set_text(text_buffer);
            if (seller_id > -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
            comp_text->add_replacement(&clubs->short_name[value_7], 2005, value_7 + (s32)clubs);
            s32 value_8 = person_id * 110;
            result_2 = (char *)matches_person_identity((Person *)(value_8 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0);
            if (result_2 != 0) {
                return comp_text->add_replacement(person_name, 2007, value_8 + *(s32 *)g_00ae23bc);
            }
        }
        return result_2;
    }
    s32 value_9 = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 value_10 = ((NewsObject *)news)->get_value(4);
    s8 value_11 = ((NewsObject *)news)->get_value(9);
    {
        char arguments[300];
        format_name_by_indexes(value_3, value_2, value, arguments, 300, 5, value_9);
        if (value_10 == -1) {
            format_text(text_buffer, g_00a94790, arguments);
        } else if (value_11 == 1) {
            format_text(text_buffer, g_00a94754, arguments);
        } else {
            format_text(text_buffer, g_00a94714, arguments);
        }
        comp_text->set_text(text_buffer);
        s32 value_12 = value_9 * 110;
        result = (char *)matches_person_identity((Person *)(value_12 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0);
        if (result != 0) {
            return comp_text->add_replacement(arguments, 2007, value_12 + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
