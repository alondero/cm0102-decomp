#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_loan_proposal_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 is_other_manager;
    if (full_text != 0) {
        s32 person_id = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s32 buyer_id = ((NewsObject *)news)->get_value(4);
        s32 seller_id = ((NewsObject *)news)->get_value(5);
        s8 reason = ((NewsObject *)news)->get_value(6);
        s32 competition_id = ((NewsObject *)news)->get_value(7);
        if (clubs[seller_id].manager != 0 && (s32)clubs[seller_id].manager == *(s32 *)((u32)page_managers + current_page * 768)) {
            is_other_manager = 0;
        } else {
            is_other_manager = 1;
        }
        {
            char person_name[300];
            format_name_by_indexes(value_6, value_5, value_4, person_name, 300, 1, person_id);
            if (reason == 4) {
                if (is_other_manager != 0) {
                    format_text(text_buffer, g_00a9cdc4, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].name, person_name, clubs[buyer_id].short_name, clubs[buyer_id].short_name);
                } else {
                    format_text(text_buffer, g_00a9cd04, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                }
            } else {
                if (reason == 9) {
                    if (is_other_manager != 0) {
                        format_text(text_buffer, g_00a9cc44, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].name, person_name, clubs[buyer_id].short_name);
                    } else {
                        format_text(text_buffer, g_00a9cbac, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name);
                    }
                } else {
                    if (reason == 38) {
                        format_text(text_buffer, g_00a9cae0, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                    } else {
                        if (reason == 30) {
                            format_text(text_buffer, g_00a9ca18, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                        } else {
                            if (reason == 37) {
                                format_text(text_buffer, g_00a9c958, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[buyer_id].name);
                            } else {
                                if (reason == 29) {
                                    format_text(text_buffer, g_00a9c888, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, competitions[competition_id].name_gender, person_name, clubs[buyer_id].name, competitions[competition_id].name);
                                } else if (reason == 31) {
                                    format_text(text_buffer, g_00a9c7c8, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, person_name, clubs[buyer_id].name, clubs[seller_id].name);
                                }
                            }
                        }
                    }
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[buyer_id].name, 2005, (s32)&clubs[buyer_id]);
            comp_text->add_replacement(clubs[seller_id].name, 2005, (s32)&clubs[seller_id]);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        s32 value_7 = ((NewsObject *)news)->get_value(0);
        value_3 = (Club *)((NewsObject *)news)->get_value(1);
        value_2 = (Club *)((NewsObject *)news)->get_value(2);
        value = (char *)((NewsObject *)news)->get_value(3);
        {
            char short_person_name[300];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, value_7);
            format_text(text_buffer, g_00a9c790, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, value_7 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
