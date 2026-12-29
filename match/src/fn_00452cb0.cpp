#include "game.h"

u32 ClubRecords::queue_record_news(u32 club_id, u8 record_type)
{
    u32 *self = (u32 *)this;
    char local_area[512];
    char *new_ptr;
    u32 cap = self[10];
    if (self[11] == cap) {
        cap += 5u;
        self[10] = cap;
        new_ptr = (char *)fn_00945667(self[9], cap * 6u);
        self[9] = (u32)new_ptr;
        if ((u32)new_ptr == 0u) {
            {
                char file_name[256];
                char file_type[256];
                split_path(club_records_source, (char *)0u, (char *)0u, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x174fu);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0u;
            }
            return 0u;
        }
    }
    *(u32 *)(self[9] + self[11] * 6u) = club_id;
    *(u8 *)(self[9] + self[11] * 6u + 4u) = record_type;
    self[11] += 1u;
    return 1u;
}
