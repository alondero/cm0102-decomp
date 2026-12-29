#include "game.h"

s16 Display::drag_scrollbar()
{
    s32 self = (s32)this;
    char file_type[256];
    char file_name[256];
    Person *favourite_staff;
    Preferences *area;
    Person *disliked_staff;
    Club *disliked_club;
    Person *favourite_staff_2;
    Club *disliked_club_2;
    s32 mouse_y_2 = mouse_y;
    s32 delta = mouse_y_2 - *(s32 *)(self + 0x12f50d);
    if (left_button_down != 0) {
        if (delta != 0) {
            area = (Preferences *)(*(s16 *)(self + 0x12f52f) * 3057 + self + 2942);
            if (area == 0) {
                split_path(display_source, (char *)area, (char *)area, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1249);
                show_message(error_title, message_text, (s32)area);
                left_button_down = (s32)area;
                return 0;
            }
            disliked_club_2 = area->disliked_clubs[0];
            favourite_staff_2 = area->favourite_staff[2];
            if ((s32)favourite_staff_2 + delta < (s32)disliked_club_2) {
                delta = (s32)disliked_club_2 - (s32)favourite_staff_2;
            }
            disliked_staff = area->disliked_staff[0];
            disliked_club = area->disliked_clubs[1];
            if ((s32)disliked_staff + delta > (s32)disliked_club) {
                delta = (s32)disliked_club - (s32)disliked_staff;
            }
            if (delta != 0) {
                area->favourite_staff[2] = (Person *)((s32)favourite_staff_2 + delta);
                area->disliked_staff[0] = (Person *)((s32)disliked_staff + delta);
                if (area->disliked_staff[1] != 0) {
                    draw_saved_image(*(s32 *)area, (s32)area->favourite_clubs[0], (char *)area->disliked_staff[1]);
                    free_image((char *)area->disliked_staff[1]);
                    area->disliked_staff[1] = 0;
                }
                ((Area *)(*(s16 *)(self + 0x12f52f) * 3057 + self + 4))->draw_scrollbar();
                present_screen_area(*(s32 *)area, (s32)area->favourite_clubs[0], (s32)area->favourite_clubs[1], (s32)area->favourite_clubs[2]);
                favourite_staff = area->favourite_staff[0];
                s32 favourite_staff_3 = ((s32)area->favourite_staff[2] - (s32)area->disliked_clubs[0]) * (s32)area->disliked_clubs[2] / ((s32)area->disliked_clubs[1] - (s32)area->favourite_staff[1] - (s32)area->disliked_clubs[0] + 1);
                area->favourite_staff[0] = (Person *)favourite_staff_3;
                if (favourite_staff_3 != (s32)favourite_staff) {
                    ((Area *)(*(s16 *)(self + 0x12f52f) * 3057 + self + 4))->scroll_by_lines(favourite_staff_3 - (s32)favourite_staff);
                }
            }
            *(s32 *)(self + 0x12f50d) = mouse_y_2;
            return -1;
        }
    } else {
        *(s32 *)self = 0;
    }
    return -1;
}
