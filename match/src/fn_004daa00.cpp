#include "game.h"
extern "C" u8 g_00ae23bc[];
struct R110 { u8 b[110]; };

void ContractManager::fill_staff_contract_text(s32 message, s32 is_signed, CompText *comp_text)
{
    char arguments[300];
    s32 club_index;
    s32 other_club_index;
    s32 unused;
    s32 person_index;
    char *value;
    Club *value_2;
    Club *value_3;
    s32 is_current_club;
    s32 value_4;
    s32 value_5;
    s32 is_done;
    s8 kind;
    u16 unused_2;
    club_index = ((NewsObject *)message)->get_value(0);
    person_index = ((NewsObject *)message)->get_value(2);
    value_3 = (Club *)((NewsObject *)message)->get_value(3);
    value_2 = (Club *)((NewsObject *)message)->get_value(4);
    value = (char *)((NewsObject *)message)->get_value(5);
    kind = ((NewsObject *)message)->get_value(6);
    other_club_index = ((NewsObject *)message)->get_value(7);
    is_done = ((NewsObject *)message)->get_value(8) == 1;
    value_5 = *(s32 *)((u32)page_managers + current_page * 768);
    if (value_5 != 0) {
        value_4 = *(s32 *)(value_5 + 57);
        if (value_4 != 0) {
            is_current_club = club_index == *(s32 *)value_4;
            goto L4_l;
        }
    }
    is_current_club = 0;
L4_l:;
    ;
    format_name_by_indexes(value_3, value_2, value, arguments, 300, 1, person_index);
    if (is_signed == 0) {
        if (is_done != 0 && is_current_club == 0) {
            format_text(text_buffer, g_009aeff4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, arguments, clubs[club_index].short_name);
        } else if (kind == 5) {
            format_text(text_buffer, g_009aefbc, 100, arguments);
        } else if (kind == 6) {
            format_text(text_buffer, g_009aef88, 100, arguments);
        } else if (kind != 1 && is_done == 0) {
            format_text(text_buffer, g_009aef50, 100, arguments);
        } else {
            format_text(text_buffer, g_009aef20, arguments);
        }
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(s32)&(*(R110 **)g_00ae23bc)[person_index], value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, (s32)&(*(R110 **)g_00ae23bc)[person_index]);
        }
        if (club_index != -1) {
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            return;
        }
    } else {
        if (kind == 5) {
            format_text(text_buffer, g_009aeec8, arguments);
        } else if (kind == 6) {
            format_text(text_buffer, g_009aee54, clubs[other_club_index].short_name_gender, clubs[other_club_index].short_name_gender, arguments, clubs[other_club_index].short_name);
        } else if (kind == 1) {
            format_text(text_buffer, g_009aedc8, 100, arguments);
        } else if (is_done != 0) {
            if (is_current_club != 0) {
                format_text(text_buffer, g_009aed5c, 100, arguments);
            } else {
                format_text(text_buffer, g_009aeccc, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, arguments);
            }
        } else {
            format_text(text_buffer, g_009aec58, 100, arguments);
        }
        comp_text->set_text(text_buffer);
                if (matches_person_identity((Person *)(s32)&(*(R110 **)g_00ae23bc)[person_index], value_3, value_2, value, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, (s32)&(*(R110 **)g_00ae23bc)[person_index]);
        }
        if (other_club_index != -1) {
            comp_text->add_replacement(clubs[other_club_index].short_name, 2005, (s32)&clubs[other_club_index]);
        }
        if (club_index != -1) {
            comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        }
    }
}
