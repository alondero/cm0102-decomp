#include "game.h"
struct S1 {
    s32 stream;
    u8 buffers[512];
};
namespace here {
    void fn_00932b00(s32 *);
}

void PlayerRegen::save_retirements(char *save_file)
{
    u32 *pointer = (u32 *)this;
    S1 frame;
    if (save_file == 0) {
        split_path(player_regen_source, 0, 0, (char *)(void *)(frame.buffers + 256), (char *)(void *)frame.buffers);
        print_to_text(message_text, error_format, version_text(), (u32)(frame.buffers + 256), (u32)frame.buffers, 0x1a46u);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return;
    }
    frame.stream = (s32)open_zip_entry(save_file, g_00a701a4, 1, 0x16, 4);
    if (frame.stream == 0) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a4eu);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return;
    }
    if (write_buffered((char *)(pointer + 2), 4, 1, (char *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a55u);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        here::fn_00932b00(&frame.stream);
    }
    if (pointer[2] != 0) {
        if (write_buffered((char *)pointer[1], 0x1a, pointer[2], (char *)(u32)frame.stream) != pointer[2]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a5cu);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
            here::fn_00932b00(&frame.stream);
        }
    }
    if (write_buffered((char *)(pointer + 5), 4, 1, (char *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a63u);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        here::fn_00932b00(&frame.stream);
    }
    if (pointer[5] != 0) {
        if (write_buffered((char *)pointer[4], 0xc, pointer[5], (char *)(u32)frame.stream) != pointer[5]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a6au);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
            here::fn_00932b00(&frame.stream);
        }
    }
    if (write_buffered((char *)(pointer + 8), 4, 1, (char *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a71u);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        here::fn_00932b00(&frame.stream);
    }
    if (pointer[8] != 0) {
        if (write_buffered((char *)pointer[7], 0x10, pointer[8], (char *)(u32)frame.stream) != pointer[8]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a78u);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
            here::fn_00932b00(&frame.stream);
        }
    }
    if (write_buffered((char *)(pointer + 16), 4, 1, (char *)(u32)frame.stream) != 1) {
        split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
        print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a7fu);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        here::fn_00932b00(&frame.stream);
    }
    if (pointer[16] != 0) {
        if (write_buffered((char *)pointer[15], 0x10, pointer[16], (char *)(u32)frame.stream) != pointer[16]) {
            split_path(player_regen_source, 0, 0, (char *)(void *)frame.buffers, (char *)(void *)(frame.buffers + 256));
            print_to_text(message_text, error_format, version_text(), (u32)frame.buffers, (u32)(frame.buffers + 256), 0x1a86u);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
            here::fn_00932b00(&frame.stream);
        }
    }
    here::fn_00932b00(&frame.stream);
}
