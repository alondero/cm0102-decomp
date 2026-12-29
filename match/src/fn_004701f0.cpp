#include "game.h"

void open_friendly_dates(s32 club, s8 friendly_type, s32 nation)
{
    char unused[256];
    char unused_2[256];
    s32 setup;
    if (club != 0) {
        if (friendly_type == 11) {
            if (nation == 0) {
                goto L9_l;
            }
            if (screens.open_page((u32)draw_friendly_dates, (char *)(u32)click_friendly_dates, 0, (char *)(u32)free_friendly_dates, 0) == 0) {
                return;
            }
        } else {
            if (screens.open_page((u32)draw_friendly_dates, (char *)(u32)click_friendly_dates, 1, (char *)(u32)free_friendly_dates, 0) == 0) {
                return;
            }
            if (friendly_type == 10) {
                setup = (s32)allocate_object(209);
                format_text((char *)setup, g_00990cb4);
                *(s8 *)(setup + 200) = 2;
                *(s8 *)(setup + 201) = 3;
                *(s8 *)(setup + 202) = 1;
                *(s16 *)(setup + 203) = 0;
                *(s16 *)(setup + 205) = 0;
                *(s16 *)(setup + 207) = 4;
                goto L5_l;
            }
        }
        setup = 0;
    L5_l:;
        ;
        screens.set_page_value(0, club, 0);
        screens.set_page_value(1, 1, 0);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, 0, 0);
        screens.set_page_value(4, friendly_type, 0);
        screens.set_page_value(5, 0, 0);
        screens.set_page_value(6, 0, 0);
        screens.set_page_value(7, 20, 0);
        screens.set_page_value(8, nation, 0);
        screens.set_page_value(9, setup, 0);
        screens.set_page_value(10, setup, 0);
        return;
    }
L9_l:;
    ;
    REPORT_ERROR(club_screens_source, 0x2fe1);
}
