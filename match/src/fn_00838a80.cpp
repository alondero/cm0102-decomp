#include "game.h"
extern "C" u8 g_00b63c98[];

void return_to_manager_screen(s16 screen)
{
    HumanManager *managers;
    managers = (HumanManager *)*(s32 *)g_00b63c98;
    if (managers->absence_count <= 0 && managers->holiday_count <= 0) {
        if (g_00dd7118 == 0) {
            if (*(s16 *)((u32)g_00b74c24 + current_page * 768) != 0) {
                if (((s16 *)g_00b77c5a)[screen] == 1) {
                    if (g_00dd7128 != 0) {
                        s32 opened = screens.open_page((u32)draw_manager_status, (char *)(u32)run_manager_status_input, 0, 0, 0);
                        if (opened == 0) {
                            return;
                        }
                    } else {
                        s32 opened_2 = screens.open_page((u32)draw_manager_status, (char *)(u32)run_manager_status_input, 0, 0, 0);
                        if (opened_2 != 0) {
                            screens.set_page_value(0, 0, 0);
                            screens.set_page_value(1, 0, 0);
                            screens.set_page_value(2, 0, 0);
                            screens.set_page_value(3, 0, 0);
                            screens.set_page_value(4, 0, 0);
                        }
                        open_new_manager_name_screen();
                        return;
                    }
                } else {
                    open_new_manager_name_screen();
                    return;
                }
            } else {
                open_new_manager_name_screen();
                return;
            }
        } else {
            open_club_screen(0, 0, 0, 0, 0);
            open_new_manager_name_screen();
            return;
        }
    } else {
        if (screens.open_page((u32)draw_manager_status, (char *)(u32)run_manager_status_input, 0, 0, 0) == 0) {
            return;
        }
    }
    screens.set_page_value(0, 0, 0);
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
    screens.set_page_value(3, 0, 0);
    screens.set_page_value(4, 0, 0);
}
