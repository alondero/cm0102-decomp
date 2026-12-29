#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void StadiumObject::book_stadium(s32 stadium, Date *date)
{
    s32 *self = (s32 *)this;
    char text[8];
    char *entries;
    char *grown;
    char *bookings;
    char *new_bookings;
    if (stadium != 0 && date != 0) {
        bookings = (char *)*self;
        if (bookings == 0) {
            new_bookings = (char *)allocate(360);
            *self = (s32)new_bookings;
            if (new_bookings == 0) {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(stadium_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2075);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return;
            }
            self[2] = 30;
        } else {
            s32 room = self[2];
            if (self[1] == room) {
                grown = (char *)fn_00945667((s32)bookings, room * 12 + 360);
                *self = (s32)grown;
                if (grown == 0) {
                    {
                        char file_name_2[256];
                        {
                            char file_type_2[256];
                            split_path(stadium_source, 0, 0, file_name_2, file_type_2);
                            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2091);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    return;
                }
                self[2] += 30;
            }
        }
        *(s32 *)(*self + self[1] * 12) = ((Stadium *)stadium)->id;
        ((T *)(*self + self[1] * 12 + 4))->copy_date((u32)text, (s32)date);
        entries = (char *)*self;
        s32 count = self[1] += 1;
        here::fn_00945333((s32)entries, count, 12, (u32)compare_bookings);
        return;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(stadium_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 2064);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}
