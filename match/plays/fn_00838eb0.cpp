#include "game.h"
extern "C" s32 abs(s32);
#pragma pack(1)
inline void *operator new(unsigned int, void *place) { return place; }

u32 is_saved_game_version_valid(char *path)
{
    char joined_0[4472];
    struct Frame {
        s32 result;
        u8 unused[4];
        char file_name[256];
        char file_type[256];
        u8 unused_2[3968];
    } frame;
    Date &unused_3 = *(new (&joined_0[4456]) Date);
    frame.result = (s32)open_zip_entry(path, save_entry_name, 0, 21, 4);
    if (frame.result == 0) {
        split_path(setup_source, (char *)frame.result, (char *)frame.result, frame.file_type, frame.file_name);
        print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x3a36, g_00a82494);
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, 0);
        return 0;
    }
    if (read_buffered((char *)(u8 *)(u8 (*)[4456])(s32)joined_0, 4, 1, (char *)frame.result) != 1) {
        split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3a3d, g_00a8244c);
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, 0);
        flush_buffered((u32)&frame.result);
        return 0;
    }
    if (abs(*(s32 *)(u8 (*)[4456])(s32)joined_0) < 0x3e027) {
        if (read_buffered((char *)(u32)((u8 *)(u8 (*)[4456])(s32)joined_0 + 516), 3952, 1, (char *)frame.result) != 1) {
            split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3a48, g_00a82408);
            format_text(message_title, load_error_title);
            format_text(message_body, load_error_format, message_text);
            show_message(message_title, message_body, 0);
            flush_buffered((u32)&frame.result);
            return 0;
        }
        *(s32 *)((u8 *)(u8 (*)[8])(s32)&joined_0[4464] + 4) = 0;
    } else if (read_buffered((char *)(u32)((u8 *)(u8 (*)[4456])(s32)joined_0 + 516), 3956, 1, (char *)frame.result) != 1) {
        split_path(setup_source, 0, 0, frame.file_name, frame.file_type);
        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3a55, g_00a82408);
        format_text(message_title, load_error_title);
        format_text(message_body, load_error_format, message_text);
        show_message(message_title, message_body, 0);
        flush_buffered((u32)&frame.result);
        return 0;
    }
    return strcmp(version_text(), (char *)(s8 *)((u8 *)(u8 (*)[4456])(s32)joined_0 + 2516)) == 0;
}
