#include "game.h"

u32 open_job_info_screen()
{
    s32 result;
    s32 nation_index;
    s32 value;
    s32 national_job_nation;
    Person *person;
    Nation *nation;
    Club *club;
    result = screens.open_page((u32)draw_job_info_screen, (char *)(u32)job_info_screen_click, 0, (char *)(u32)free_job_list_cache, 0);
    if (result != 0) {
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person != 0) {
            club = person->club;
            if (club != 0) {
                nation_index = *(s32 *)club->nation;
                goto L10_l;
            }
            nation = person->nation;
            if ((s8)(nation->league_selected & 2) != 0) {
                nation_index = *(s32 *)nation;
                goto L10_l;
            }
            national_job_nation = (s32)person->national_job_nation;
            if (national_job_nation != 0) {
                value = *(s32 *)(national_job_nation + 83);
                if ((s8)(*(s8 *)(value + 284) & 2) != 0) {
                    nation_index = *(s32 *)value;
                    goto L10_l;
                }
            }
        }
        nation_index = -1;
    L10_l:;
        ;
        screens.set_page_value(0, nation_index, 0);
        screens.set_page_value(1, 0, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 1, 0);
        screens.set_page_value(4, 1, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        result = screens.set_page_value(7, 1, 0);
    }
    return result;
}
