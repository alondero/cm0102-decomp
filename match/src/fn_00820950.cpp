#include "game.h"
struct T {
    s16 count_ready_seats();  // fn_007fff70
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b63c98[];

s32 run_manager_status_input(s32 key)
{
    char unused[256];
    char unused_2[256];
    Person *person;
    s32 result;
    s32 result_2;
    s32 waiting_count;
    Person *person_2;
    Person *person_3;
    s32 human_count;
    Person *person_4;
    Person *people;
    people = (Person *)*(s32 *)g_00ae23bc;
    if (people == 0) {
        REPORT_ERROR(setup_source, 0x39d8);
        human_count = 0;
    } else {
        person_4 = (Person *)&people[person_count - 1].classification;
        human_count = 0;
        for (s32 left = 16; left != 0; left--) {
            if (*(s8 *)person_4 == 1) {
                human_count++;
            }
            person_4--;
        }
    }
    if (screens.get_page_value(0) != human_count) {
        return -11;
    }
    s32 holiday_value = screens.get_page_value(1);
    if (holiday_value != ((T *)&screens)->count_ready_seats()) {
        return -11;
    }
    s32 page_value = *(s32 *)(*(s32 *)g_00b63c98 + 8);
    if (screens.get_page_value(2) != page_value) {
        return -11;
    }
    if (*(s32 *)g_00ae23bc == 0) {
        REPORT_ERROR(setup_source, 0x39d8);
        waiting_count = 0;
    } else {
        s32 count = 0;
        for (s32 i = 0; i < 16; i++) {
            person_3 = (Person *)*(s32 *)g_00ae23bc;
            person_2 = &person_3[person_count - i - 1];
            if (person_2->classification == 1 && screens.get_person_ready_flag(person_2) != 0) {
                count++;
            }
        }
        waiting_count = count;
    }
    if (screens.get_page_value(3) != waiting_count) {
        return -11;
    }
    s32 last_value = *(s32 *)(*(s32 *)g_00b63c98 + 12);
    if (screens.get_page_value(4) != last_value) {
        return -11;
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 24) {
        person = (Person *)row_second((u32)&screens, (s16)key);
        switch (strlen(((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer(person)) + 1) {
        default:
            result_2 = screens.open_page((u32)draw_enter_password, (char *)(u32)run_enter_password_input, 1, 0, 0);
            if (result_2 != 0) {
                screens.set_page_value(0, (s32)person, 0);
                *((HumanManager *)*(s32 *)g_00b63c98)->get_manager_text_buffer_2(person) = 0;
            }
            return -4;
        case 1:
            result = screens.open_page((u32)draw_resume_control_confirm, (char *)(u32)run_resume_control_input, 1, 0, 0);
            if (result != 0) {
                screens.set_page_value(0, (s32)person, 0);
            }
            return -4;
        }
    } else {
        if (g_00dd7118 == 0) {
            s32 value = row_first_or_usual((u32)&screens, (s16)key);
            if (value == -2) {
                return 0;
            }
            s32 value_2 = row_first_or_usual((u32)&screens, (s16)key);
            if (value_2 == 25) {
                g_00dd6ed0 = 1;
                return -5;
            }
        }
        s32 result_3 = run_menubar_action(key);
        if (result_3 == 0) {
            s32 result_4 = follow_screen_link(key);
            return result_4;
        }
        return result_3;
    }
}
