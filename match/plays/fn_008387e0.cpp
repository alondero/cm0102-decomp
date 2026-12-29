#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b63c98;
struct T {

};

u32 resume_all_human_managers()
{
    s32 on_holiday;
    s32 i;
    Person *manager;
    Person *person;
    Person *people;
    s16 page;
    on_holiday = 0;
    for (i = 0; i < 16; i++) {
        people = (Person *)*(s32 *)g_00ae23bc;
        person = &people[person_count - i - 1];
        manager = person;
        if (person->classification == 1) {
            switch (strlen(((HumanManager *)(T *)g_00b63c98)->get_manager_text_buffer(manager)) + 1) {
            case 1:
                if (g_00dd712c == 0) {
                    page = current_page;
                    if (*(s32 *)((u32)page_managers + page * 768) == 0) {
                        *(s32 *)((u32)page_managers + page * 768) = (s32)manager;
                        password_callback = (u32)return_to_manager_screen;
                        resume_control_callback = (u32)end_manager_turn;
                        goto L10_l;
                    }
                    screens.add_player_seat((char *)(u32)return_to_manager_screen, (char *)(u32)end_manager_turn, manager);
                    goto L10_l;
                }
                break;
            }
            if (((HumanManager *)(T *)g_00b63c98)->get_holiday_value(manager) == 0) {
                ((HumanManager *)(T *)g_00b63c98)->set_absence_value(1, manager);
            } else {
                on_holiday = 1;
            }
        }
    L10_l:;
        ;
    }
    if (*(s32 *)(g_00b63c98 + 8) == 0) {
        return on_holiday;
    }
    return 1;
}
