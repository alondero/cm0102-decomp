#include "game.h"
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_release_clause_news(s32 news, s32 full_text, CompText *comp_text)
{
    char fee_text[200];
    char *value;
    Club *value_2;
    Club *value_3;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    if (full_text != 0) {
        s32 club_id = ((NewsObject *)news)->get_value(4);
        s32 competition_id = ((NewsObject *)news)->get_value(5);
        s8 reason = ((NewsObject *)news)->get_value(6);
        Money money(((NewsObject *)news)->get_value(7));
        format_money_amount(fee_text, 200, ((Cash *)&money)->get_converted_amount(6), 6);
        {
            char person_name[200];
            format_name_by_indexes(value_3, value_2, value, person_name, 200, 1, person_id);
            if (reason == 3) {
                format_text(text_buffer, g_00a9da60, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, competitions[competition_id].name_gender, competitions[competition_id].name_gender, person_name, clubs[club_id].short_name, fee_text, competitions[competition_id].name);
            } else {
                format_text(text_buffer, g_00a9d960, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, competitions[competition_id].name_gender, competitions[competition_id].name_gender, person_name, clubs[club_id].short_name, fee_text, competitions[competition_id].name);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + person_id * 110), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        if (((s32 *)*(s32 *)g_00adadfc)[competition_id] != 0) {
            comp_text->add_replacement(competitions[competition_id].name, 2000, (s32)&competitions[competition_id]);
        }
    } else {
        {
            char short_person_name[200];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 200, 5, person_id);
            format_text(text_buffer, g_00a9d924, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
