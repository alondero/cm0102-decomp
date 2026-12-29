#include "game.h"
struct T {
    s8 build_refusal_reasons(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_008e4ae0
};
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_offer_rejected_news(s32 news, s32 full_text, CompText *comp_text)
{
    char extra_text[400];
    char *result;
    char *value;
    Club *value_2;
    Club *value_3;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 buyer_id = ((NewsObject *)news)->get_value(5);
    s8 loan_flag = ((NewsObject *)news)->get_value(6);
    s32 fee = ((NewsObject *)news)->get_value(7);
    s32 value_4 = ((NewsObject *)news)->get_value(8);
    s32 value_5 = ((NewsObject *)news)->get_value(9);
    if (full_text != 0) {
        s32 seller_id = ((NewsObject *)news)->get_value(4);
        {
            char person_name[300];
            format_name_by_indexes(value_3, value_2, value, person_name, 300, 1, person_id);
            extra_text[0] = 0;
            s8 has_extra = ((T *)this)->build_refusal_reasons(seller_id, buyer_id, value_4, value_5, fee, 0, 0, (u32)extra_text);
            if (seller_id != -1) {
                if (loan_flag == 1) {
                    format_text(text_buffer, g_00a94f30, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name);
                } else {
                    if (has_extra != 0) {
                        format_text(text_buffer, g_00a94e8c, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name, extra_text);
                    } else {
                        format_text(text_buffer, g_00a94e04, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name);
                    }
                }
            } else {
                if (has_extra != 0) {
                    format_text(text_buffer, g_00a94d84, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name, extra_text);
                } else {
                    format_text(text_buffer, g_00a94d20, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].short_name);
                }
            }
            comp_text->set_text(text_buffer);
            if (seller_id > -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
            comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
            s32 result_2 = matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0);
            if (result_2 != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
        return;
    }
    {
        char short_person_name[300];
        format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
        format_text(text_buffer, g_00a94cc4, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, short_person_name, clubs[buyer_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(short_person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
        }
    }
    result = comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
}
