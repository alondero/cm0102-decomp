#include "game.h"
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_contract_offer_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 club_id = ((NewsObject *)news)->get_value(4);
    if (full_text != 0) {
        {
            char person_name[300];
            format_name_by_indexes(value_3, value_2, value, person_name, 300, 1, person_id);
            format_text(text_buffer, g_00a9db94, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, person_name, clubs[club_id].short_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
    } else {
        {
            char short_person_name[300];
            format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
            format_text(text_buffer, g_00a9db58, 100, short_person_name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(short_person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
