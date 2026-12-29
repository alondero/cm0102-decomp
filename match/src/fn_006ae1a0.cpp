#include "game.h"

void open_manager_stats_screen()
{
    Person *p;
    u32 value;
    Nation *q;
    if (screens.open_page((u32)draw_manager_stats_screen, (char *)(u32)manager_stats_screen_click, 0u, (char *)(u32)free_screen_list_manager_screens, (char *)0u) == 0) {
        return;
    }
    u32 table_index = (u32)(s32)(s16)*(u16 *)&current_page * 3u << 8;
    p = (Person *)*(u32 *)((u32)page_managers + table_index);
    if (p == 0) {
        value = 0xffffffffu;
    } else {
        u32 object = (u32)p->club;
        if (object != 0) {
            q = (Nation *)*(u32 *)(object + 0x53u);
            value = *(u32 *)q;
        } else {
            object = (u32)p->national_job_nation;
            if (object != 0) {
                q = (Nation *)*(u32 *)(object + 0x53u);
                value = *(u32 *)q;
            } else {
                q = p->nation;
                if ((*(u8 *)&q->league_selected & 2u) != 0) {
                    value = *(u32 *)q;
                } else {
                    value = 0xffffffffu;
                }
            }
        }
    }
    screens.set_page_value(0, value, 0);
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
    screens.set_page_value(3, 1, 0);
    screens.set_page_value(4, 1, 0);
    screens.set_page_value(5, 0, 0);
    screens.set_page_value(6, 0, 0);
    screens.set_page_value(7, 1, 0);
    screens.set_page_value(8, 1, 0);
}
