#include "game.h"
extern "C" s32 g_00ae23a8;
#pragma pack(1)

u32 PlayerSearch2::save_search_file(char *file_name, s32 is_silent)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    char *drive;
    char *file;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 result;
    s32 value_8;
    s8 value_9;
    drive = 0;
    if (file_name == 0) {
        if (is_silent == 0) {
            {
                {
                    REPORT_ERROR(player_search_source, 2770);
                    return 0;
                }
            }
        }
    } else {
        file = open_file(file_name, g_009a7f28);
        if (file == 0) {
            if (is_silent == 0) {
                {
                    char file_name_2[256];
                    {
                        char file_type[256];
                        split_path(player_search_source, 0, 0, file_name_2, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name_2, file_type, 2803);
                    }
                }
                show_message(error_title, message_text, 0);
                goto L78_l;
            }
        } else if (write_file((s32)this + 5, 363, 1, file) != 1) {
            if (is_silent == 0) {
                {
                    char file_name_3[256];
                    {
                        char file_type_2[256];
                        split_path(player_search_source, 0, 0, file_name_3, file_type_2);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_2, 2806);
                    }
                }
                show_message(error_title, message_text, 0);
                goto L78_l;
            }
        } else {
            value_9 = this->field_a;
            if (value_9 != 2 && value_9 != 3) {
                if (write_file((s32)this + 498, 4, 1, file) != 1) {
                    if (is_silent == 0) {
                        {
                            char file_name_4[256];
                            {
                                char file_type_3[256];
                                split_path(player_search_source, 0, 0, file_name_4, file_type_3);
                                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_3, 2812);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        goto L78_l;
                    }
                    goto L36_l;
                }
                value_7 = (s32)this + 502;
                if (write_file(value_7, 4, 1, file) != 1) {
                    if (is_silent == 0) {
                        {
                            char file_name_5[256];
                            {
                                char file_type_4[256];
                                split_path(player_search_source, 0, 0, file_name_5, file_type_4);
                                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_4, 2815);
                            }
                        }
                        show_message(error_title, message_text, 0);
                        goto L78_l;
                    }
                    goto L36_l;
                }
                value_8 = *(s32 *)value_7;
                if (value_8 > 0) {
                    result = write_file((s32)this->field_1ee, 45, value_8, file);
                    if (result != *(s32 *)value_7) {
                        if (is_silent == 0) {
                            {
                                char file_name_6[256];
                                {
                                    char file_type_5[256];
                                    split_path(player_search_source, 0, 0, file_name_6, file_type_5);
                                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_5, 2822);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            goto L78_l;
                        }
                        goto L36_l;
                    }
                }
            }
            if (write_file((s32)this + 506, 153, 1, file) != 1) {
                if (is_silent == 0) {
                    {
                        char file_name_7[256];
                        {
                            char file_type_6[256];
                            split_path(player_search_source, 0, 0, file_name_7, file_type_6);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_6, 2827);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    goto L78_l;
                }
            } else {
                value_6 = this->field_212;
                if (value_6 != -1) {
                    value_5 = value_6 * 290;
                    frame.value = strlen((char *)(s8 *)(value_5 + g_00ae23a8 + 56)) + 1;
                    if (write_file((u32)&frame.value, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_8[256];
                                {
                                    char file_type_7[256];
                                    split_path(player_search_source, 0, 0, file_name_8, file_type_7);
                                    print_to_text(message_text, error_format, version_text(), file_name_8, file_type_7, 2835);
                                }
                            }
                            show_message(error_title, message_text, 0);
                        } else {
                            goto L35_l;
                        }
                    } else if (write_file(value_5 + g_00ae23a8 + 56, frame.value, 1, file) != 1) {
                        if (is_silent != 0) {
                            goto L35_l;
                        }
                        {
                            char file_name_9[256];
                            {
                                char file_type_8[256];
                                split_path(player_search_source, 0, 0, file_name_9, file_type_8);
                                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_8, 2836);
                            }
                        }
                        show_message(error_title, message_text, 0);
                    } else {
                        drive = 0;
                        goto L46_l;
                    }
                } else {
                    frame.value = 0;
                    if (write_file((u32)&frame.value, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_10[256];
                                {
                                    char file_type_9[256];
                                    split_path(player_search_source, 0, 0, file_name_10, file_type_9);
                                    print_to_text(message_text, error_format, version_text(), file_name_10, file_type_9, 2841);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            goto L78_l;
                        }
                        goto L36_l;
                    }
                    goto L46_l;
                }
            L34_l:;
                ;
                left_button_down = 0;
            L35_l:;
                ;
                drive = 0;
                goto L36_l;
            L46_l:;
                ;
                value_4 = this->field_218;
                if (value_4 != -1) {
                    value_3 = value_4 * 290;
                    frame.value = strlen((char *)(s8 *)(value_3 + g_00ae23a8 + 56)) + 1;
                    if (write_file((u32)&frame.value, 4, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_11[256];
                                {
                                    char file_type_10[256];
                                    split_path(player_search_source, 0, 0, file_name_11, file_type_10);
                                    print_to_text(message_text, error_format, version_text(), file_name_11, file_type_10, 2848);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            goto L34_l;
                        }
                        goto L35_l;
                    }
                    if (write_file(value_3 + g_00ae23a8 + 56, frame.value, 1, file) != 1) {
                        if (is_silent == 0) {
                            {
                                char file_name_12[256];
                                {
                                    char file_type_11[256];
                                    split_path(player_search_source, 0, 0, file_name_12, file_type_11);
                                    print_to_text(message_text, error_format, version_text(), file_name_12, file_type_11, 2849);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            goto L34_l;
                        }
                        goto L35_l;
                    }
                    drive = 0;
                } else {
                    frame.value = (s32)drive;
                    if (write_file((u32)&frame.value, 4, 1, file) != 1) {
                        if (is_silent == (s32)drive) {
                            {
                                char file_name_13[256];
                                {
                                    char file_type_12[256];
                                    split_path(player_search_source, drive, drive, file_name_13, file_type_12);
                                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_12, 2854);
                                }
                            }
                            show_message(error_title, message_text, (s32)drive);
                            goto L78_l;
                        }
                        goto L36_l;
                    }
                }
                if (write_file((s32)this + 659, 17, 1, file) != 1) {
                    if (is_silent == (s32)drive) {
                        {
                            char file_name_14[256];
                            {
                                char file_type_13[256];
                                split_path(player_search_source, drive, drive, file_name_14, file_type_13);
                                print_to_text(message_text, error_format, version_text(), file_name_14, file_type_13, 2858);
                            }
                        }
                        show_message(error_title, message_text, (s32)drive);
                        goto L78_l;
                    }
                } else {
                    value_2 = (s32)this + 400;
                    if (write_file(value_2, 4, 1, file) != 1) {
                        if (is_silent == (s32)drive) {
                            {
                                char file_name_15[256];
                                {
                                    char file_type_14[256];
                                    split_path(player_search_source, drive, drive, file_name_15, file_type_14);
                                    print_to_text(message_text, error_format, version_text(), file_name_15, file_type_14, 2861);
                                }
                            }
                            show_message(error_title, message_text, (s32)drive);
                            goto L78_l;
                        }
                    } else {
                        if (*(s32 *)value_2 > -1) {
                            write_file((s32)this->field_170, 0x51a8, 1, file);
                        }
                        append_file_signature(file, -0xd00000e);
                        close_file((s32)file);
                        split_path(file_name, drive, drive, (char *)((s32)this + 11), drive);
                        this->field_2a4 = 1;
                        this->field_2a8 = this->field_139 != 0;
                        this->field_2ac = 1;
                        return 1;
                    }
                }
            }
        }
    L36_l:;
        ;
        if (file != drive) {
            close_file((s32)file);
        }
        return 0;
    L78_l:;
        ;
        left_button_down = (s32)drive;
        goto L36_l;
    }
    return 0;
}
