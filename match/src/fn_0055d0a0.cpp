#include "game.h"

void Discipline::describe_ban_reason(u32 record, char *output, u32 size)
{
    u32 unused_this = (u32)this;
    char scratch[512];
    char *local;
    u16 count;
    local = scratch;
    if ((s32)size < 15) {
        split_path(discipline_source, 0, 0, local + 256, local);
        print_to_text(message_text, error_format, version_text(), local + 256, local, 0x150e);
        u32 result = show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return;
    }
    u8 kind = *(u8 *)(record + 0x10);
    if (kind == 5) {
        format_text(output, g_009c3568);
        return;
    }
    if (kind == 6) {
        format_text(output, g_009c3554);
        return;
    }
    if (kind == 0) {
        count = *(u16 *)(record + 0x11);
        format_text(output, g_009c3534, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 1) {
        count = *(u16 *)(record + 0x11);
        if (count == 1) {
            format_text(output, g_009c3528);
            return;
        }
        format_text(output, g_009c3504, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 4) {
        count = *(u16 *)(record + 0x11);
        format_text(output, g_009c34d4, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 2) {
        count = *(u16 *)(record + 0x11);
        if (count == 1) {
            format_text(output, g_009c34c8);
            return;
        }
        format_text(output, g_009c34a8, (u32)(s32)(s16)count);
        return;
    }
    if (kind == 3) {
        format_text(output, g_009c349c);
        return;
    }
    format_text(output, g_009c3480);
}
