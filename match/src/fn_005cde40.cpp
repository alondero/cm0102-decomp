#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    s32 fn_0054c770(s32, s32);
};
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b7431c[];
namespace here {
    s32 fn_007a1710();
}

s8 check_newest_managers(ClubRecords2 *last_date)
{
    u8 text[8];
    char text_2[16];
    Date *new_date;
    Date *next_date;
    s8 found_any;
    s32 step;
    Person *same_manager;
    Person *manager;
    Person *person;
    Club *has_waiting_news_2;
    s32 other;
    Person *other_person;
    s8 any_hired;
    s32 index;
    Person *candidate;
    Person *person_2;
    s32 count;
    Person *base;
    Person *holiday_value;
    s32 value;
    any_hired = 0;
    found_any = 0;
    if (count_human_managers(0) == 0 && g_00b67a0c != 0) {
        open_job_info_screen();
        screens.run_screen_loop();
        return 1;
    }
    *(Words2 *)(s32)text = *(Words2 *)(s32)&game_date;
    value = *(s32 *)text;
    if ((*(s16 *)&text[2] != *(s16 *)((s32)last_date + 2) || (s16)value != *(s16 *)last_date) && get_free_disk_megabytes(0) >= 25 && here::fn_007a1710() >= 25) {
        for (index = 0; index < 16; index++) {
            count = person_count;
            *(s8 *)((u32)text_2 + index) = 0;
            base = (Person *)*(s32 *)g_00ae23bc;
            person_2 = &base[count - index - 1];
            candidate = person_2;
            if (person_2->classification != 0 && ((NewsObject *)*(s32 *)g_00b7431c)->has_waiting_news(candidate, 1) != 0) {
                holiday_value = ((HumanManager *)*(s32 *)g_00b63c98)->get_holiday_value(candidate);
                if (holiday_value == 0 && g_00dd6bec == (s16)(s32)holiday_value) {
                    open_news_page(candidate, 1);
                    any_hired = 1;
                    *(s8 *)((u32)text_2 + index) = 1;
                }
            }
        }
        if (any_hired != 0) {
            for (other = 0; other < 16; other++) {
                other_person = (Person *)(*(s32 *)g_00ae23bc + person_count * 110 - other * 110 - 110);
                if (*(s8 *)((u32)text_2 + other) == 0 && other_person->classification != 0) {
                    if (other_person->club == 0 && other_person->national_job_nation == 0) {
                        open_news_page(other_person, 0);
                    } else {
                        open_club_screen_for_person(other_person, 0, 0, 0, 0);
                    }
                }
            }
            next_date = (Date *)((T *)&game_date)->fn_0054c770((u32)text, 1);
            ((T *)last_date)->copy_date((u32)text_2, (s32)next_date);
        } else {
            return 0;
        }
    } else {
        step = 0;
        while (step < 16) {
            person = (Person *)*(s32 *)g_00ae23bc;
            manager = &person[person_count - step - 1];
            same_manager = manager;
            if (manager->classification != 0) {
                found_any = 1;
                if (same_manager->club != 0 || same_manager->national_job_nation != 0) {
                    has_waiting_news_2 = (Club *)((NewsObject *)*(s32 *)g_00b7431c)->has_waiting_news(same_manager, 0);
                    if (has_waiting_news_2 == 0) {
                        open_club_screen_for_person(same_manager, (s32)has_waiting_news_2, has_waiting_news_2, has_waiting_news_2, has_waiting_news_2);
                        goto L32_l;
                    }
                }
                open_news_page(same_manager, 0);
            }
        L32_l:;
            ;
            step++;
        }
        if ((s8)found_any == 0) {
            open_manager_status_screen();
        }
        new_date = (Date *)((T *)&game_date)->fn_0054c770((u32)text_2, 1);
        ((T *)last_date)->copy_date((u32)text, (s32)new_date);
    }
    screens.run_screen_loop();
    return 1;
}
