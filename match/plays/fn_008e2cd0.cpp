#include "game.h"
extern "C" u8 g_00ae23bc[];

u32 TransferManager::compose_transfer_blocked_news(s32 news, s32 full_text, CompText *comp_text)
{
    TransferManager *self = this;
    s32 result;
    s32 result_2;
    s8 blocked_count;
    char *result_3;
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 other_id;
    char *value_7;
    Club *value_8;
    Club *value_9;
    s32 value_10;
    s32 person_id;
    char *value_11;
    Club *value_12;
    Club *value_13;
    s32 seller_id;
    s32 value_14;
    s32 buyer_id;
    s32 value_15;
    s32 value_16;
    s32 reason;
    if (full_text != 0) {
        char other_name[300];
        person_id = ((NewsObject *)news)->get_value(0);
        value_13 = (Club *)((NewsObject *)news)->get_value(1);
        value_12 = (Club *)((NewsObject *)news)->get_value(2);
        value_11 = (char *)((NewsObject *)news)->get_value(3);
        buyer_id = ((NewsObject *)news)->get_value(4);
        seller_id = ((NewsObject *)news)->get_value(5);
        reason = ((NewsObject *)news)->get_value(6);
        blocked_count = ((NewsObject *)news)->get_value(7);
        {
            char person_name[300];
            format_name_by_indexes(value_13, value_12, value_11, person_name, 300, 1, person_id);
            if (blocked_count != 0) {
                other_id = ((NewsObject *)news)->get_value(8);
                value_9 = (Club *)((NewsObject *)news)->get_value(9);
                value_8 = (Club *)((NewsObject *)news)->get_value(10);
                value_7 = (char *)((NewsObject *)news)->get_value(11);
                {
                    format_name_by_indexes(value_9, value_8, value_7, other_name, 300, 1, other_id);
                    if (blocked_count == 1 && reason == 0) {
                        format_text(text_buffer, g_00a9d25c, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, person_name, clubs[seller_id].short_name, clubs[buyer_id].short_name, other_name);
                        goto L15_l;
                    }
                }
                value_15 = buyer_id * 9;
                if (seller_id != -1) {
                    format_text(text_buffer, g_00a9cfc8, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)(buyer_id * 5 + value_15 * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + value_15 * 64 + (s32)clubs + 82), person_name, clubs[seller_id].short_name, &clubs->short_name[buyer_id * 5 + value_15 * 64]);
                } else {
                    format_text(text_buffer, g_00a9cef4, 100, *(s8 *)(buyer_id * 5 + value_15 * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + value_15 * 64 + (s32)clubs + 82), person_name, &clubs->short_name[buyer_id * 5 + value_15 * 64]);
                }
            } else {
                value_16 = buyer_id * 9;
                if (seller_id != -1) {
                    format_text(text_buffer, g_00a9d17c, 100, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, *(s8 *)(buyer_id * 5 + value_16 * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + value_16 * 64 + (s32)clubs + 82), person_name, clubs[seller_id].short_name, &clubs->short_name[buyer_id * 5 + value_16 * 64]);
                } else {
                    format_text(text_buffer, g_00a9d0cc, 100, *(s8 *)(buyer_id * 5 + value_16 * 64 + (s32)clubs + 82), *(s8 *)(buyer_id * 5 + value_16 * 64 + (s32)clubs + 82), person_name, &clubs->short_name[buyer_id * 5 + value_16 * 64]);
                }
            }
        L15_l:;
            ;
            value_14 = buyer_id * 581;
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(&clubs->short_name[value_14], 2005, value_14 + (s32)clubs);
            if (seller_id != -1) {
                comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
            }
            value_10 = person_id * 110;
            result_3 = (char *)matches_person_identity((Person *)(value_10 + *(s32 *)g_00ae23bc), value_13, value_12, value_11, 0);
            if (result_3 != 0) {
                result_3 = comp_text->add_replacement(person_name, 2007, value_10 + *(s32 *)g_00ae23bc);
            }
        }
        if (blocked_count != 0) {
            value_6 = other_id * 110;
            result_2 = matches_person_identity((Person *)(value_6 + *(s32 *)g_00ae23bc), value_9, value_8, value_7, 0);
            if (result_2 != 0) {
                {
                    return (u32)comp_text->add_replacement(other_name, 2007, value_6 + *(s32 *)g_00ae23bc);
                }
            }
            return result_2;
        }
        return (u8)blocked_count;
    }
    value_2 = ((NewsObject *)news)->get_value(0);
    value_5 = (Club *)((NewsObject *)news)->get_value(1);
    value_4 = (Club *)((NewsObject *)news)->get_value(2);
    value_3 = (char *)((NewsObject *)news)->get_value(3);
    {
        char short_person_name[300];
        format_name_by_indexes(value_5, value_4, value_3, short_person_name, 300, 5, value_2);
        format_text(text_buffer, g_00a9ceac, 100, short_person_name);
        comp_text->set_text(text_buffer);
        value = value_2 * 110;
        result = matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0);
        if (result != 0) {
            return (u32)comp_text->add_replacement(short_person_name, 2007, value + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
