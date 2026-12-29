#include "game.h"
namespace here {
    s16 fn_0090cfc0(s32);
}

char *find_person_picture(Person *person, s32 second_list)
{
    char out[500];
    s16 entry;
    DbFiles *date_of_birth;
    if (g_00989858 != 0 && person_pictures != 0) {
        if (person == 0) {
            entry = here::fn_0090cfc0(g_00989896);
        } else {
            s32 match_index = -1;
            s32 index = 0;
            if (g_00989896 > 0) {
                date_of_birth = (DbFiles *)&person->date_of_birth;
                do {
                    PersonName *second_name = person->second_name;
                    if (second_name == 0) {
                        second_name = (PersonName *)g_00989ad8;
                    }
                    PersonName *first_name = person->first_name;
                    if (first_name == 0) {
                        first_name = (PersonName *)g_00989ad8;
                    }
                    u16 year = person->date_of_birth.year;
                    s32 value = date_of_birth->month_index() + 1;
                    print_to_text(out, g_00989ac8, (s32)first_name, (s32)second_name, date_of_birth->day_of_month(), value, year);
                    if (string_length_checked((char *)*(s32 *)((s16)index * 16 + person_pictures), out) == 0) {
                        match_index = index;
                    }
                    entry = match_index;
                    index++;
                } while ((s16)index < g_00989896);
            } else {
                return 0;
            }
        }
        if (entry != -1) {
            if (second_list != 0) {
                s32 person_pictures_2 = person_pictures;
                s32 value_2 = entry * 16;
                if (*(s32 *)(value_2 + person_pictures_2 + 12) != 0) {
                    return (char *)((s32 *)*(s32 *)(value_2 + person_pictures + 12))[here::fn_0090cfc0(*(s16 *)(value_2 + person_pictures_2 + 6))];
                }
            } else {
                s32 person_pictures_3 = person_pictures;
                s32 value_3 = entry * 16;
                if (*(s32 *)(value_3 + person_pictures_3 + 8) != 0) {
                    return (char *)((s32 *)*(s32 *)(value_3 + person_pictures + 8))[here::fn_0090cfc0(*(s16 *)(value_3 + person_pictures_3 + 4))];
                }
            }
        }
    }
    return 0;
}
