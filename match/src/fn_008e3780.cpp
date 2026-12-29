#include "game.h"
extern "C" u8 g_00ae23bc[];

char *TransferManager::compose_player_permit_refused_news(s32 news, s32 full_text, CompText *comp_text)
{
    char refused_name[300];
    char person_name[300];
    char fee_text[100];
    char *result;
    char *value;
    Club *value_2;
    Club *value_3;
    char *value_4;
    Club *value_5;
    Club *value_6;
    s32 refused_id = ((NewsObject *)news)->get_value(6);
    value_3 = (Club *)((NewsObject *)news)->get_value(7);
    value_2 = (Club *)((NewsObject *)news)->get_value(8);
    value = (char *)((NewsObject *)news)->get_value(9);
    if (full_text != 0) {
        s32 buyer_id = ((NewsObject *)news)->get_value(0);
        s32 seller_id = ((NewsObject *)news)->get_value(1);
        s32 person_id = ((NewsObject *)news)->get_value(2);
        value_6 = (Club *)((NewsObject *)news)->get_value(3);
        value_5 = (Club *)((NewsObject *)news)->get_value(4);
        value_4 = (char *)((NewsObject *)news)->get_value(5);
        s32 frame__0 = ((NewsObject *)news)->get_value(10);
        s32 old_fee = ((NewsObject *)news)->get_value(11);
        format_name_by_indexes(value_6, value_5, value_4, person_name, 300, 1, person_id);
        {
            format_name_by_indexes(value_3, value_2, value, refused_name, 300, 1, refused_id);
            if (frame__0 > old_fee) {
                Money money(frame__0);
                format_money_amount(fee_text, 100, ((Cash *)(u8 *)&money)->get_converted_amount(6), 6);
                {
                    char nation_name[100];
                    get_nation_adjective(clubs[buyer_id].nation, nation_name, 100, 8);
                    format_text(text_buffer, g_00a9d660, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, clubs[seller_id].short_name, refused_name, clubs[buyer_id].short_name, person_name, nation_name, fee_text);
                }
            } else {
                {
                    char out[100];
                    get_nation_adjective(clubs[buyer_id].nation, out, 100, 8);
                    format_text(text_buffer, g_00a9d550, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, 100, clubs[seller_id].short_name, refused_name, clubs[buyer_id].short_name, person_name, out);
                }
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
            comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
            result = (char *)matches_person_identity((Person *)(refused_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0);
            if (result != 0) {
                result = comp_text->add_replacement(refused_name, 2007, refused_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
    } else {
        {
            format_name_by_indexes(value_3, value_2, value, refused_name, 300, 5, refused_id);
            format_text(text_buffer, g_00a9d514, 100, refused_name);
            comp_text->set_text(text_buffer);
            result = (char *)matches_person_identity((Person *)(refused_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0);
            if (result != 0) {
                result = comp_text->add_replacement(refused_name, 2007, refused_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
    return result;
}
