#include "game.h"
namespace here {
    s32 fn_009452ca(s32) throw();
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 Friendly::build_friendly_club_list()
{
    char unused[256];
    char unused_2[256];
    char *pointers;
    char *entries;
    CompScreens *comp_screens;
    char *text;
    char **count;
    Club *clubs_2;
    s32 result;
    s16 entry_count = 0;
    entries = (char *)allocate(club_count * 22);
    if (entries == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(friendly_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 394);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    clubs_2 = clubs;
    for (s16 i = 0; i < club_count; i++) {
        if (is_human_club(clubs_2) == 0 && clubs_2->nation != 0) {
            *(s32 *)((s32)entries + entry_count * 22) = clubs_2->id;
            *(s8 *)((s32)entries + entry_count * 22 + 4) = 0;
            *(s8 *)((s32)entries + entry_count * 22 + 5) = clubs_2->reputation / 500;
            *(s32 *)((s32)entries + entry_count * 22 + 6) = clubs_2->nation->id;
            *(s32 *)((s32)entries + entry_count * 22 + 10) = 0;
            *(s32 *)((s32)entries + entry_count * 22 + 18) = 0;
            *(s16 *)((s32)entries + entry_count * 22 + 14) = -1;
            *(s16 *)((s32)entries + entry_count * 22 + 16) = -1;
            entry_count++;
        }
        clubs_2++;
    }
    s16 count_2 = entry_count;
    here::fn_00945333((s32)entries, count_2, 22, (u32)compare_friendly_by_strength);
    pointers = (char *)allocate(count_2 * 4);
    if (entry_count > 0) {
        count = (char **)pointers;
        text = entries;
        s32 count_3 = count_2;
        do {
            *count = text;
            text += 22;
            count++;
            count_3--;
        } while (count_3 != 0);
    }
    here::fn_00945333((s32)pointers, count_2, 4, (u32)compare_friendly_by_nation);
    schedule_friendly_slots(pointers, count_2);
    plan_friendly_matches(entries, pointers, count_2);
    plan_friendly_round(entries, pointers, count_2);
    if (entry_count > 0) {
        s32 value = (s32)(entries + 18);
        while (count_2 != 0) {
            comp_screens = (CompScreens *)*(s32 *)(value - 8);
            if (comp_screens != 0) {
                comp_screens->delete_all_items();
                delete_object((s32)comp_screens);
            }
            CompScreens *value_2 = (CompScreens *)*(s32 *)value;
            if (value_2 != 0) {
                value_2->delete_all_items();
                delete_object((s32)value_2);
            }
            value += 22;
            count_2--;
        }
    }
    here::fn_009452ca((s32)entries);
    return here::fn_009452ca((s32)pointers);
}
