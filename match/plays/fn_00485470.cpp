#include "game.h"
#pragma pack(1)

s32 compare_by_selection(s32 first, s32 second)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *person;
    Person *person_2;
    s8 second_slot;
    Person *person_3;
    Person *person_4;
    person_4 = (Person *)*(s32 *)first;
    person_3 = (Person *)*(s32 *)second;
    s8 first_slot = -1;
    s32 value = 255;
    if (person_4 == 0) {
        return 1;
    }
    if (person_3 == 0) {
        return -1;
    }
    if (is_managed_by_current_human(sort_club, 0, 1) != 0) {
        first_slot = tactics_manager->find_shirt_of_player(sort_club, person_4, g_00adab34);
        second_slot = tactics_manager->find_shirt_of_player(sort_club, person_3, g_00adab34);
    } else {
        s32 value_2 = g_00adab38;
        if (value_2 != 0) {
            s32 value_3 = *(s32 *)person_4;
            s32 value_4 = *(s32 *)person_3;
            s32 value_5 = value_2 + (*(s32 *)sort_club == *(s32 *)value_2) * 1573 + 400;
            s8 count = 0;
            do {
                s32 value_6 = *(s32 *)value_5;
                if (value_6 == value_3) {
                    first_slot = count;
                }
                if (value_6 == value_4) {
                    value = (u8)count;
                }
                count++;
                value_5 += 73;
            } while (count < 20);
            second_slot = value;
        } else {
            return 1;
        }
    }
    if (first_slot != -1) {
        if (second_slot == -1) {
            return -1;
        }
        s8 result = first_slot - second_slot;
        if (result != 0) {
            return result;
        }
        person_2 = (Person *)*(s32 *)first;
        person = (Person *)*(s32 *)second;
        if (person_2 == 0) {
            return 1;
        }
        if (person == 0) {
            return -1;
        }
        format_person_name(person_2, frame.out_2, 200, name_style);
        format_person_name(person, frame.out, 200, name_style);
        return compare_text_folded(frame.out_2, frame.out, 1, 0);
    }
    return 1;
}
