#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_loan_date_news(s32 news, s32 full_text, CompText *comp_text)
{
    Person *person;
    char date_text_2[200];
    char person_name[300];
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
        s16 end_day = ((NewsObject *)news)->get_value(8);
        s32 end_year = ((NewsObject *)news)->get_value(9);
        person = (Person *)*(s32 *)(s32)((u32)page_managers + current_page * 768);
        if (clubs[seller_id].manager != 0 && clubs[seller_id].manager == person) {
            is_other_manager = 0;
        } else {
            is_other_manager = 1;
        }
        format_name_by_indexes(value_6, value_5, value_4, person_name, 300, 1, person_id);
        ((Date *)(s32)(u32)&Date(end_day, end_year))->format_long_weekday_date(date_text_2, 200, 255);
        if (is_other_manager != 0) {
            format_text(text_buffer, g_00a9c6d8, clubs[seller_id].short_name_gender, clubs[seller_id].short_name_gender, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, clubs[seller_id].short_name, person_name, clubs[buyer_id].short_name, date_text_2);
        } else {
            format_text(text_buffer, g_00a9c644, 100, clubs[buyer_id].short_name_gender, clubs[buyer_id].short_name_gender, 100, person_name, clubs[buyer_id].short_name, date_text_2);
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[buyer_id].short_name, 2005, (s32)&clubs[buyer_id]);
        comp_text->add_replacement(clubs[seller_id].short_name, 2005, (s32)&clubs[seller_id]);
        if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_6, value_5, value_4, 0) != 0) {
            comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
        }
    } else {
        s32 value_7 = ((NewsObject *)news)->get_value(0);
        value_3 = (Club *)((NewsObject *)news)->get_value(1);
        value_2 = (Club *)((NewsObject *)news)->get_value(2);
        value = (char *)((NewsObject *)news)->get_value(3);
        format_name_by_indexes(value_3, value_2, value, person_name, 300, 5, value_7);
        format_text(text_buffer, g_00a9c604, 100, person_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(value_7 * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(person_name, 2007, value_7 * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
