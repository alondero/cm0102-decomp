#include "game.h"
extern "C" u8 g_00ae23bc[];

void ContractManager::fill_transfer_news_text(s32 message, s32 is_signed, CompText *comp_text)
{
    char *common_name_id;
    Club *value;
    Club *club;
    s32 club_index = ((NewsObject *)message)->get_value(0);
    s32 person_index = ((NewsObject *)message)->get_value(2);
    club = (Club *)((NewsObject *)message)->get_value(3);
    value = (Club *)((NewsObject *)message)->get_value(4);
    common_name_id = (char *)((NewsObject *)message)->get_value(5);
    s32 other_club_index = ((NewsObject *)message)->get_value(6);
    if (is_signed != 0) {
        {
            char name_text[300];
            format_name_by_indexes(club, value, common_name_id, name_text, 300, 1, person_index);
            if (other_club_index > -1) {
                format_text(text_buffer, g_009ab2ec, clubs[club_index].name_gender, clubs[club_index].name_gender, clubs[other_club_index].name_gender, clubs[other_club_index].name_gender, name_text, clubs[club_index].name, clubs[other_club_index].name);
            } else {
                format_text(text_buffer, g_009ab258, clubs[club_index].name_gender, clubs[club_index].name_gender, name_text, clubs[club_index].name);
            }
            comp_text->set_text(text_buffer);
            comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
            if (other_club_index > -1) {
                comp_text->add_replacement(clubs[other_club_index].name, 2005, (s32)&clubs[other_club_index]);
            }
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, value, common_name_id, 0) != 0) {
                comp_text->add_replacement(name_text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
                return;
            }
        }
    } else {
        {
            char name_text_2[300];
            format_name_by_indexes(club, value, common_name_id, name_text_2, 300, 5, person_index);
            if (other_club_index > -1) {
                format_text(text_buffer, g_009ab210, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, name_text_2, clubs[other_club_index].short_name);
            } else {
                format_text(text_buffer, g_009ab1e4, name_text_2);
            }
            comp_text->set_text(text_buffer);
            if (other_club_index > -1) {
                comp_text->add_replacement(clubs[other_club_index].short_name, 2005, (s32)&clubs[other_club_index]);
            }
            if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, value, common_name_id, 0) != 0) {
                comp_text->add_replacement(name_text_2, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
            }
        }
    }
}
