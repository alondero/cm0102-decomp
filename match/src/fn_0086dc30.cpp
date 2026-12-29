#include "game.h"
struct Held0t38 { Date date; u8 rest[0x30]; Held0t38() {} ~Held0t38() {} };
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};

void StaffRecords::record_departure(Person *player, Club *other, u32 value, u32 detail)
{
    u32 *self = (u32 *)this;
    Held0t38 o_scratch_0;
    ((ClubRecords2 *)&o_scratch_0)->copy_date(&game_date);
    value &= 0xffffu;
    *((u8 *)&o_scratch_0 + 12) = 0x35;
    *(u32 *)((u8 *)&o_scratch_0 + 8) = *(u32 *)other;
    *(u32 *)((u8 *)&o_scratch_0 + 13) = value;
    *(u32 *)((u8 *)&o_scratch_0 + 17) = detail;
    if (player == 0 || (u32)&o_scratch_0 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(staff_records_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1010);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
    } else {
        u32 row = self[3] + *(u32 *)player * 8u;
        ((FileLlist *)*self)->append_file_record(row, row + 4u, (char *)&o_scratch_0);
    }
    if (random_below(21 - (s32)(s8)*(u8 *)&player->loyalty) < random_below(10)) {
        add_favourite_club(player, other, (u32)random_below(2));
        add_club_favourite_person(other, player, (u32)random_below(2));
    }
}
