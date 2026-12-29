#include "game.h"
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23bc[];

void TransferManager::compose_permit_decision_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    s32 person_id = ((NewsObject *)news)->get_value(0);
    value_3 = (Club *)((NewsObject *)news)->get_value(1);
    value_2 = (Club *)((NewsObject *)news)->get_value(2);
    value = (char *)((NewsObject *)news)->get_value(3);
    s32 granted = ((NewsObject *)news)->get_value(4);
    s32 nation_id = ((NewsObject *)news)->get_value(5);
    if (full_text != 0) {
        {
            char person_name[300];
            format_name_by_indexes(value_3, value_2, value, person_name, 300, 1, person_id);
            if (granted != 0) {
                format_text(text_buffer, g_00a9d8d0, 100, person_name);
            } else {
                format_text(text_buffer, g_00a9d82c, 100, *(s8 *)(*(s32 *)g_00ae23a8 + nation_id * 290 + 55), *(s8 *)(*(s32 *)g_00ae23a8 + nation_id * 290 + 55), person_name, *(s32 *)g_00ae23a8 + nation_id * 290 + 4);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement((char *)(nation_id * 290 + *(s32 *)g_00ae23a8 + 4), 2005, (s32)get_national_team((Nation *)(nation_id * 290 + *(s32 *)g_00ae23a8)));
        return;
    }
    {
        char short_person_name[300];
        format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
        if (granted != 0) {
            format_text(text_buffer, g_00a9d7f4, 100, short_person_name);
        } else {
            format_text(text_buffer, g_00a9d7bc, 100, short_person_name);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(short_person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
