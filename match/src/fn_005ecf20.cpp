#include "game.h"

void GreeceRules::set_transfer_windows()
{
    u8 *self = (u8 *)this;
    char local_area[512];
    u8 *buffer0;
    u8 *buffer100;
    u8 *allocation;
    u8 *row;
    *(self + 8) = 2;
    allocation = (u8 *)allocate(0x18u);
    *(u32 *)(self + 4) = (u32)allocation;
    if (allocation == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009cdbc8, (char *)0u, (char *)0u, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x51u);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    *allocation = 0x0b;
    allocation[1] = 0;
    allocation[2] = 0;
    allocation[3] = 0x16;
    allocation[4] = 4;
    allocation[5] = 1;
    row = (u8 *)*(u32 *)(self + 4);
    row += 6;
    *row = 0x0b;
    row[1] = 0;
    row[2] = 6;
    row[3] = 0x1d;
    row[4] = 7;
    row[5] = 0;
    u32 row_2 = *(u32 *)(self + 4);
    row_2 += 0x0cu;
    *(u8 *)(row_2 + 0u) = 0x0b;
    *(u8 *)(row_2 + 1u) = 1;
    *(s8 *)(row_2 + 2u) = -1;
    *(u8 *)(row_2 + 3u) = 1;
    *(u8 *)(row_2 + 4u) = 0;
    *(u8 *)(row_2 + 5u) = 1;
    u32 row_3 = *(u32 *)(self + 4);
    row_3 += 0x12u;
    *(u8 *)(row_3 + 4u) = 0;
    *(u8 *)(row_3 + 5u) = 0;
    *(u8 *)(row_3 + 0u) = 0x0b;
    *(u8 *)(row_3 + 1u) = 1;
    *(s8 *)(row_3 + 2u) = -1;
    *(u8 *)(row_3 + 3u) = 0x14;
}
