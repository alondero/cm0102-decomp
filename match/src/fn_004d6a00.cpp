#include "game.h"
extern "C" u8 g_00ae23bc[];

void ContractManager::fill_contract_kind_text(s32 message, s32 is_signed, CompText *comp_text)
{
    char name_text[300];
    char *common_name_id;
    Club *value;
    Club *club;
    s32 club_index = ((NewsObject *)message)->get_value(0);
    s32 person_index = ((NewsObject *)message)->get_value(2);
    club = (Club *)((NewsObject *)message)->get_value(3);
    value = (Club *)((NewsObject *)message)->get_value(4);
    common_name_id = (char *)((NewsObject *)message)->get_value(5);
    s32 kind = ((NewsObject *)message)->get_value(6);
    s32 flag = ((NewsObject *)message)->get_value(7);
    s32 is_player = ((NewsObject *)message)->get_value(8);
    format_name_by_indexes(club, value, common_name_id, name_text, 300, 1, person_index);
    if (is_signed != 0) {
        switch (kind) {
        case 6:
            if (flag != 0) {
                format_text(text_buffer, g_009ab118, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, g_009ab02c, 100, name_text);
                } else {
                    format_text(text_buffer, g_009aafd4, 100, name_text);
                }
            }
            break;
        case 5:
            if (flag != 0) {
                format_text(text_buffer, g_009aaf0c, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, g_009aae24, 100, name_text);
                } else {
                    format_text(text_buffer, g_009aadd0, 100, name_text);
                }
            }
            break;
        case 7:
            format_text(text_buffer, g_009aad3c, 100, name_text);
            break;
        case 1:
            if (flag != 0) {
                format_text(text_buffer, g_009aac74, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, g_009aab88, 100, name_text);
                } else {
                    format_text(text_buffer, g_009aab30, 100, name_text);
                }
            }
            break;
        case 2:
            if (flag != 0) {
                format_text(text_buffer, g_009aaa68, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, g_009aa980, 100, name_text);
                } else {
                    format_text(text_buffer, g_009aa92c, 100, name_text);
                }
            }
            break;
        case 3:
            if (flag != 0) {
                format_text(text_buffer, g_009aa86c, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, g_009aa78c, 100, name_text);
                } else {
                    format_text(text_buffer, g_009aa740, 100, name_text);
                }
            }
            break;
        case 4:
            if (flag != 0) {
                format_text(text_buffer, g_009aa680, 100, name_text);
            } else {
                if (is_player != 0) {
                    format_text(text_buffer, g_009aa5a0, 100, name_text);
                } else {
                    format_text(text_buffer, g_009aa554, 100, name_text);
                }
            }
            break;
        default:
            break;
        }
        comp_text->set_text(text_buffer);
        comp_text->add_replacement(clubs[club_index].name, 2005, (s32)&clubs[club_index]);
        if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, value, common_name_id, 0) != 0) {
            comp_text->add_replacement(name_text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
            return;
        }
    } else {
        format_text(text_buffer, g_009aa520, 100, name_text);
        comp_text->set_text(text_buffer);
        if (matches_person_identity((Person *)(person_index * 110 + *(s32 *)g_00ae23bc), club, value, common_name_id, 0) != 0) {
            comp_text->add_replacement(name_text, 2007, person_index * 110 + *(s32 *)g_00ae23bc);
        }
    }
}
