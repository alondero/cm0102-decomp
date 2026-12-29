#include "game.h"
extern "C" u8 g_00ae23bc[];

char *TransferManager::compose_proposed_move_news(s32 news, s32 full_text, CompText *comp_text)
{
    char *value;
    Club *value_2;
    Club *value_3;
    s32 target_club_id = ((NewsObject *)news)->get_value(1);
    s32 person_id = ((NewsObject *)news)->get_value(2);
    value_3 = (Club *)((NewsObject *)news)->get_value(3);
    value_2 = (Club *)((NewsObject *)news)->get_value(4);
    value = (char *)((NewsObject *)news)->get_value(5);
    if (full_text != 0) {
        s32 owner_club_id = ((NewsObject *)news)->get_value(0);
        {
            char person_name[300];
            format_name_by_indexes(value_3, value_2, value, person_name, 300, 1, person_id);
            format_text(text_buffer, g_00a98e74, 100, clubs[owner_club_id].short_name_gender, clubs[owner_club_id].short_name_gender, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, person_name, clubs[owner_club_id].name, clubs[target_club_id].name, clubs[target_club_id].name);
            comp_text->set_text(text_buffer);
            if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
                comp_text->add_replacement(person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
            }
        }
        comp_text->add_replacement(clubs[target_club_id].short_name, 2005, (s32)&clubs[target_club_id]);
        return comp_text->add_replacement(clubs[owner_club_id].short_name, 2005, (s32)&clubs[owner_club_id]);
    }
    {
        char short_person_name[300];
        format_name_by_indexes(value_3, value_2, value, short_person_name, 300, 5, person_id);
        format_text(text_buffer, g_00a98e14, 100, clubs[target_club_id].short_name_gender, clubs[target_club_id].short_name_gender, short_person_name, clubs[target_club_id].short_name);
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(person_id * 110 + *(s32 *)g_00ae23bc), value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(short_person_name, 2007, person_id * 110 + *(s32 *)g_00ae23bc);
        }
    }
    return comp_text->add_replacement(clubs[target_club_id].short_name, 2005, (s32)&clubs[target_club_id]);
}
