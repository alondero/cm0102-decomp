#include "game.h"

u32 BelgiumRules::create_transfer_windows()
{
    BelgiumRules *self = this;
    char work[512];
    u32 result;
    self->field_8 = 3;
    u32 allocation = allocate(36);
    self->field_4 = allocation;
    if (allocation == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00989e34, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x53u);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 0;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 1;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 1;
    allocation = self->field_4 + 6u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 0;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 0x1e;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 0;
    allocation = self->field_4 + 12u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 1;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 1;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 1;
    allocation = self->field_4 + 18u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 1;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 0x1f;
    *(u8 *)(allocation + 4u) = 0xb;
    *(u8 *)(allocation + 5u) = 0;
    allocation = self->field_4 + 24u;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 2;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 1;
    *(u8 *)(allocation + 4u) = 5;
    *(u8 *)(allocation + 5u) = 1;
    allocation = self->field_4;
    allocation += 30;
    *(u8 *)(allocation + 5u) = 0;
    *(u8 *)allocation = 3;
    *(u8 *)(allocation + 1u) = 2;
    *(s8 *)(allocation + 2u) = -1;
    *(u8 *)(allocation + 3u) = 0x1f;
    *(u8 *)(allocation + 4u) = 2;
    return allocation;
}
