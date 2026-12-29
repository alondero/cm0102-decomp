#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetVersionExA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" s32 current_font;  // g_009cc2c4
extern "C" u8 window_title[];  // g_009cd328
extern "C" u8 g_009f1308[];
extern "C" u8 ip_address_format[];  // g_00a695e4
extern "C" u8 tcpip_source[];  // g_00a8c6d4
extern "C" u8 g_00a8c6fc[];
extern "C" u8 g_00a8c708[];
extern "C" u8 g_00a8c728[];
extern "C" u8 g_00a8c730[];
extern "C" u8 g_00a8c738[];
extern "C" u8 g_00a8c744[];
extern "C" u8 g_00a8c74c[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
s32 init_display(s32, s32, s32, s32, s32, s32);  // fn_005e2620
s32 is_fullscreen();  // fn_005e2ea0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s16 __stdcall fn_00944c64(s32);
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void fn_00946fd8(s32, s32, ...);
extern "C" void fn_0094700c(s32, s32, s32);
extern "C" void fn_009473ea(s32);
extern "C" s32 fn_00947480(s32);
extern "C" void fn_009533ca(s32, s32, s32, ...);
extern "C" s8 *strcat(s8 *, s8 *);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void list_network_adapters(s32, s32);  // fn_008aee20
};

void T::list_network_adapters(s32 adapters, s32 count_out)
{
    u8 whole_frame[896];
    s32 self = (s32)this;













    s16 mask_start;
    s16 start;
    s16 colon_lines = 0;
    s32 skip_mask = 1;
    s32 address_line = 2;
    s32 lines_per_adapter = 4;
    *(s16 *)count_out = 0;
    *(s32 *)(*(u8 (*)[148])(whole_frame + 236)) = 148;
    if (GetVersionExA((u32)(*(u8 (*)[148])(whole_frame + 236))) != 0) {
        if (*(s32 *)((*(u8 (*)[148])(whole_frame + 236)) + 16) == 1) {
            fn_009533ca(0, (u32)g_00a8c738, (u32)g_00a8c744, (u32)g_00a8c74c, 0);
            address_line = 2;
            lines_per_adapter = 4;
        } else if (*(u32 *)((*(u8 (*)[148])(whole_frame + 236)) + 4) <= 4) {
            fn_009533ca(0, (u32)g_00a8c730, (u32)g_009f1308, 0);
            address_line = 2;
            lines_per_adapter = 4;
        } else {
            if (is_fullscreen() != 0 && init_display(800, 600, 2, current_font, 0, (u32)window_title) == 0 && init_display(800, 600, 2, current_font, 1, (u32)window_title) == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)tcpip_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 999);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            address_line = 3;
            lines_per_adapter = 5;
            s32 value = fn_00947480((u32)g_00a8c728);
            strcpy((s8 *)(*(u8 (*)[200])(whole_frame + 36)), (s8 *)value);
            strcat((s8 *)(*(u8 (*)[200])(whole_frame + 36)), (s8 *)g_00a8c708);
            fn_009473ea((u32)(*(u8 (*)[200])(whole_frame + 36)));
        }
    }
    s32 file = open_file((u32)g_00a8c74c, (u32)text_read_mode);
    if (file != 0) {
        if ((s8)(*(s8 *)(file + 12) & 16) == 0) {
            do {
                fn_0094700c((u32)(*(u8 (*)[200])(whole_frame + 36)), 200, file);
                s32 has_colon = 0;
                s16 i = 0;
                *(s8 *)((u32)&(*(s8 *)(whole_frame + 35)) + strlen((s8 *)(*(u8 (*)[200])(whole_frame + 36)))) = 0;
                s8 first_char = *(s8 *)(*(u8 (*)[200])(whole_frame + 36));
                if (first_char != 0) {
                    s8 value_2 = first_char;
                    do {
                        if (value_2 == 58) {
                            has_colon = 1;
                            colon_lines++;
                        }
                        i++;
                        value_2 = *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + i);
                    } while (value_2 != 0);
                    if (has_colon != 0) {
                        s32 value_3 = colon_lines % (s8)lines_per_adapter;
                        s32 value_4 = (s8)address_line;
                        if (value_3 == value_4) {
                            if (first_char != 58) {
                                start = 0;
                                do {
                                    if (first_char == 0) {
                                        break;
                                    }
                                    start++;
                                    first_char = *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + start);
                                } while (first_char != 58);
                                if (start != 0) {
                                    start++;
                                }
                            } else {
                                start = 0;
                            }
                            if (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + start) == 32) {
                                do {
                                    start++;
                                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + start) == 32);
                            }
                            s32 value_5 = (u32)(*(u8 (*)[200])(whole_frame + 36)) + start;
                            s32 adapter = *(s16 *)count_out * 32 + adapters;
                            fn_00946fd8(value_5, (u32)ip_address_format, (u32)&(*(s32 *)(whole_frame + 20)), (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 4)));
                            s8 value_6 = *(s8 *)&(*(s32 *)(whole_frame + 12));
                            s8 value_7 = *(s8 *)&(*(s32 *)(whole_frame + 24));
                            *(s8 *)(adapter + 4) = *(s8 *)&(*(s32 *)(whole_frame + 20));
                            s8 value_8 = *(s8 *)&(*(s32 *)(whole_frame + 4));
                            *(s8 *)(adapter + 5) = value_6;
                            *(s8 *)(adapter + 6) = value_7;
                            *(s8 *)(adapter + 7) = value_8;
                            *(s16 *)adapter = 2;
                            *(s16 *)(adapter + 2) = fn_00944c64(0);
                            s16 value_9 = *(s16 *)count_out;
                            if (*(s32 *)(value_9 * 32 + adapters + 4) != 0) {
                                if (strcmp((s8 *)value_5, (s8 *)g_00a8c6fc) != 0) {
                                    *(s16 *)count_out = value_9 + 1;
                                    skip_mask = 0;
                                    continue;
                                }
                            }
                            skip_mask = 1;
                        } else if (value_3 == value_4 + 1) {
                            s16 count = *(s16 *)count_out;
                            if (count > 0 && skip_mask == 0) {
                                if (first_char != 58) {
                                    mask_start = 0;
                                    do {
                                        if (first_char == 0) {
                                            break;
                                        }
                                        mask_start++;
                                        first_char = *(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + mask_start);
                                    } while (first_char != 58);
                                    if (mask_start != 0) {
                                        mask_start++;
                                    }
                                } else {
                                    mask_start = 0;
                                }
                                if (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + mask_start) == 32) {
                                    do {
                                        mask_start++;
                                    } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 36)) + mask_start) == 32);
                                }
                                s32 mask_slot = count * 32 + adapters - 16;
                                fn_00946fd8((u32)(*(u8 (*)[200])(whole_frame + 36)) + mask_start, (u32)ip_address_format, (u32)&(*(s32 *)(whole_frame + 28)), (u32)(*(u8 (*)[3])(whole_frame + 32)), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 16)));
                                s8 value_10 = *(s8 *)(*(u8 (*)[3])(whole_frame + 32));
                                s8 value_11 = *(s8 *)&(*(s32 *)(whole_frame + 8));
                                *(s8 *)(mask_slot + 4) = *(s8 *)&(*(s32 *)(whole_frame + 28));
                                s8 value_12 = *(s8 *)&(*(s32 *)(whole_frame + 16));
                                *(s8 *)(mask_slot + 5) = value_10;
                                *(s8 *)(mask_slot + 6) = value_11;
                                *(s8 *)(mask_slot + 7) = value_12;
                                *(s16 *)mask_slot = 2;
                                *(s16 *)(mask_slot + 2) = fn_00944c64(0);
                                *(s32 *)(*(s16 *)count_out * 32 + adapters - 12) = *(s32 *)(*(s16 *)count_out * 32 + adapters - 28) & *(s32 *)(*(s16 *)count_out * 32 + adapters - 12) | ~*(s32 *)(*(s16 *)count_out * 32 + adapters - 12);
                            }
                        }
                    }
                }
            } while ((s8)(*(s8 *)(file + 12) & 16) == 0);
        }
        close_file(file);
    }
}
