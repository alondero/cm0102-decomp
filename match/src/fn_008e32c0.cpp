#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_permit_granted_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    if (full_text != 0) {
        s32 person_id = ((NewsObject *)news)->get_value(0);
        value_6 = (Club *)((NewsObject *)news)->get_value(1);
        value_5 = (Club *)((NewsObject *)news)->get_value(2);
        value_4 = (char *)((NewsObject *)news)->get_value(3);
        s32 buyer_id = ((NewsObject *)news)->get_value(4);
        s32 seller_id = ((NewsObject *)news)->get_value(5);
        {
            char person_name[300];
            format_name_by_indexes(value_6, value_5, value_4, person_name, 300, 1, person_id);
            if (seller_id != -1) {
                {
                    char nation_name[100];
                    get_nation_adjective(clubs[buyer_id].nation, nation_name, 100, 8);
                    format_text(text_buffer, g_00a9d444, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[seller_id].short_name, person_name, nation_name, clubs[buyer_id].short_name);
                }
            } else {
                {
                    char out[100];
                    get_nation_adjective(clubs[buyer_id].nation, out, 100, 8);
                    format_text(text_buffer, g_00a9d39c, 100, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, out, clubs[buyer_id].short_name);
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
            if (seller_id != -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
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
            format_text(text_buffer, g_00a9d364, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, value_7 * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
