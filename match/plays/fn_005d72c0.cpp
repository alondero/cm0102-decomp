#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" u8 extra_data_folder[];  // g_009b5348
extern "C" u8 g_009cd2cc[];
extern "C" u8 window_title[];  // g_009cd328
extern "C" u8 g_009cd344[];
extern "C" u8 g_009cd354[];
extern "C" u8 g_009cd360[];
extern "C" u8 g_009cd36c[];
extern "C" u8 g_009cd378[];
extern "C" u8 g_009cd384[];
extern "C" u8 g_009cd38c[];
extern "C" u8 game_config_source[];  // g_009cd3a0
extern "C" u8 g_009cd3d0[];
extern "C" u8 empty_text[];  // g_00ad9c64
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00ae2d28[];
extern "C" u8 g_00ae2d2c[];
extern "C" u8 game_settings[];  // g_00ae3138
extern "C" u8 font_table_end[];  // g_00ae313c
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 sound_manager;  // g_00dd7eec
void load_picture_config();  // fn_0041b3d0
void set_backgrounds_disabled(s32);  // fn_0041bf80
void set_currency(s32);  // fn_0043f7f0
void switch_language(s32, s32);  // fn_005339a0
void do_nothing_finland_awards();  // fn_005a8f60
s32 get_font_count();  // fn_005b1fc0
void get_font_name(s32, s32, s32);  // fn_005b2040
void shut_down_game();  // fn_005cc7d0
s32 init_display(s32, s32, s32, s32, s32, s32);  // fn_005e2620
void show_message(s32, s32, s32);  // fn_005e8290
s32 init_language_from_keyboard(s32, s32);  // fn_0066e790
s32 has_language(s32);  // fn_0066ea50
void load_language(s32, s32);  // fn_0066eb40
s32 get_current_language();  // fn_0066f4d0
void trim_control_characters(s32);  // fn_0090bb70
s32 build_file_path(s32, s32);  // fn_0090bde0
void create_user_folder(s32, s32);  // fn_0090bea0
s32 does_folder_exist(s32);  // fn_0090bf90
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_0094643a(s32);
extern "C" s32 fn_00946fd8(s32, s32, ...);
extern "C" s32 fn_0094700c(s32, s32, s32);
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    u32 load_game_config();  // fn_005d72c0
    void set_default_options();  // fn_005d7bc0
    void set_option(s32);  // fn_005d7c60
    void set_region_for_language();  // fn_005d8310
    void release_sound_device();  // fn_0084caf0
};

u32 T::load_game_config()
{
    u8 whole_frame[1368];
    s32 self = (s32)this;


    u8 frame[4];







    s32 value;
    s32 value_2;
    s32 unused;
    s32 file;
    s32 value_3;
    s32 font;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 font_count;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 file_2;
    s32 out_path;
    s32 file_3;
    s32 value_12;
    s32 currency;
    s32 language;
    s32 file_4;
    s32 result;
    s32 value_13;
    s32 font_2;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 font_count_2;
    s32 value_19;
    s32 value_20;
    s32 file_5;
    s32 value_21;
    s32 value_22;
    *(s32 *)self = 0;
    ((T *)self)->set_default_options();
    if (init_language_from_keyboard(build_file_path((u32)extra_data_folder, (u32)g_009cd3d0), 1) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)game_config_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 131);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    *(s32 *)(self + 8) = get_current_language();
    ((T *)self)->set_region_for_language();
    value_22 = (u32)g_00ae2d28;
    do {
        *(s32 *)value_22 = -1;
        value_22 += 104;
    } while (value_22 < (s32)(u32)game_settings);
    file_5 = open_file((u32)g_009cd38c, (u32)text_read_mode);
    if (file_5 != 0 && fn_0094700c((u32)(*(u8 (*)[100])(whole_frame + 28)), 100, file_5) != 0) {
        value_21 = (u32)g_00ae2d2c;
        do {
            if (value_21 >= (s32)(u32)font_table_end) {
                break;
            }
            trim_control_characters((u32)(*(u8 (*)[100])(whole_frame + 28)));
            if (fn_00946fd8((u32)(*(u8 (*)[100])(whole_frame + 28)), (u32)g_009cd384, (u32)&(*(s32 *)(whole_frame + 4)), (u32)(*(u8 (*)[100])(whole_frame + 128))) == 2) {
                *(s32 *)(value_21 - 4) = *&(*(s32 *)(whole_frame + 4));
                strcpy((s8 *)value_21, (s8 *)(u32)(*(u8 (*)[100])(whole_frame + 128)));
                value_21 += 104;
            }
        } while (fn_0094700c((u32)(*(u8 (*)[100])(whole_frame + 28)), 100, file_5) != 0);
    }
    value_16 = *(s32 *)(self + 8);
    value_13 = -2;
    value_19 = 0;
    value_20 = (u32)g_00ae2d28;
    while (value_19 == 0) {
        if (value_20 >= (s32)(u32)game_settings) {
            if (value_19 != 0) {
                break;
            }
            goto L42_l;
        }
        if (*(s32 *)value_20 == value_16) {
            value_19 = 1;
        }
        value_20 += 104;
    }
    font_count_2 = get_font_count();
    if (font_count_2 >= 20) {
        font_count_2 = 20;
    } else if (font_count_2 <= 0) {
        goto L42_l;
    }
    font_2 = 0;
    do {
        if (font_2 >= font_count_2) {
            break;
        }
        get_font_name(font_2, (u32)(*(u8 (*)[100])(whole_frame + 128)), 100);
        value_17 = 0;
        value_18 = (u32)g_00ae2d28;
        while (value_17 == 0) {
            if (value_18 >= (s32)(u32)game_settings) {
                if (value_17 != 0) {
                    break;
                }
                goto L40_l;
            }
            if (*(s32 *)value_18 == value_16) {
                value_17 = 1;
            }
            value_18 += 104;
        }
        value_14 = 0;
        value_15 = (u32)g_00ae2d2c;
        while (value_14 == 0) {
            if (value_15 >= (s32)(u32)font_table_end) {
                if (value_14 != 0) {
                    break;
                }
                goto L41_l;
            }
            if (*(s32 *)(value_15 - 4) == value_16) {
                if (strcmp((s8 *)value_15, (s8 *)(*(u8 (*)[100])(whole_frame + 128))) == 0) {
                    value_14 = 1;
                }
            }
            value_15 += 104;
        }
    L40_l:;
        ;
        value_13 = font_2;
    L41_l:;
        ;
        font_2++;
    } while (value_13 == -2);
L42_l:;
    ;
    out_path = self + 15;
    value_12 = self + 13;
    *(s32 *)(self + 535) = value_13;
    *(s16 *)value_12 = 30;
    create_user_folder((u32)empty_text, out_path);
    *(s8 *)(self + 275) = 0;
    *(s32 *)(self + 531) = 0;
    result = build_file_path((u32)g_009cd36c, (u32)g_009cd378);
    strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 228)), (s8 *)result);
    file = open_file((u32)(*(u8 (*)[260])(whole_frame + 228)), (u32)binary_read_mode);
    if (file != 0) {
        *&(*(s32 *)(whole_frame + 4)) = 0;
        if (read_file((u32)&(*(s32 *)(whole_frame + 24)), 4, 1, file) == 1 && *&(*(s32 *)(whole_frame + 24)) == 0x1553117c) {
            file_4 = read_file(self + 4, 4, 1, file);
            if (file_4 == 1 && read_file((u32)&(*(s32 *)(whole_frame + 16)), 4, file_4, file) == 1) {
                if (has_language(*&(*(s32 *)(whole_frame + 16))) != 0) {
                    language = *&(*(s32 *)(whole_frame + 16));
                    *(s32 *)(self + 8) = language;
                    load_language(language, 0);
                    switch_language(*(s32 *)(self + 8), 0);
                    ((T *)self)->set_region_for_language();
                }
                if (read_file((u32)&(*(s32 *)(whole_frame + 20)), 1, 1, file) == 1) {
                    currency = *&(*(s32 *)(whole_frame + 20));
                    if ((s8)currency >= 0 && (s8)currency < 26) {
                        *(s8 *)(self + 12) = currency;
                        set_currency(currency);
                    }
                    file_3 = read_file(value_12, 2, 1, file);
                    if (file_3 == 1 && read_file((u32)(*(u8 (*)[260])(whole_frame + 228)), 260, file_3, file) == 1) {
                        switch (strlen((s8 *)(*(u8 (*)[260])(whole_frame + 228))) + 1) {
                        default:
                            if (does_folder_exist((u32)(*(u8 (*)[260])(whole_frame + 228))) != 0) {
                                strcpy((s8 *)out_path, (s8 *)(u32)(*(u8 (*)[260])(whole_frame + 228)));
                            }
                            break;
                        case 1:
                            break;
                        }
                        file_2 = read_file(self + 535, 4, 1, file);
                        if (file_2 == 1) {
                            value_11 = self + 539;
                            if (read_file(value_11, 256, file_2, file) == 1) {
                                get_font_name(*(s32 *)(self + 535), (u32)(*(u8 (*)[256])(whole_frame + 588)), 256);
                                if (strcmp((s8 *)value_11, (s8 *)(*(u8 (*)[256])(whole_frame + 588))) != 0) {
                                    value_7 = *(s32 *)(self + 8);
                                    value_3 = -2;
                                    *&(*(s32 *)(whole_frame + 4)) = value_7;
                                    value_9 = 0;
                                    value_10 = (u32)g_00ae2d28;
                                    while (value_9 == 0) {
                                        if (value_10 >= (s32)(u32)game_settings) {
                                            if (value_9 != 0) {
                                                break;
                                            }
                                            goto L95_l;
                                        }
                                        if (*(s32 *)value_10 == value_7) {
                                            value_9 = 1;
                                        }
                                        value_10 += 104;
                                    }
                                    font_count = get_font_count();
                                    if (font_count >= 20) {
                                        font_count = 20;
                                        font = 0;
                                    } else if (font_count > 0) {
                                        font = 0;
                                    } else {
                                        goto L95_l;
                                    }
                                    while (1) {
                                        if (font < font_count) {
                                            get_font_name(font, (u32)(*(u8 (*)[100])(whole_frame + 488)), 100);
                                            value_6 = 0;
                                            value_8 = (u32)g_00ae2d28;
                                            while (value_6 == 0) {
                                                if (value_8 >= (s32)(u32)game_settings) {
                                                    if (value_6 != 0) {
                                                        break;
                                                    }
                                                    goto L93_l;
                                                }
                                                if (*(s32 *)value_8 == value_7) {
                                                    value_6 = 1;
                                                }
                                                value_8 += 104;
                                            }
                                            value_4 = 0;
                                            value_5 = (u32)g_00ae2d2c;
                                            while (value_4 == 0) {
                                                if (value_5 >= (s32)(u32)font_table_end) {
                                                    if (value_4 != 0) {
                                                        break;
                                                    }
                                                    goto L94_l;
                                                }
                                                if (*(s32 *)(value_5 - 4) == *&(*(s32 *)(whole_frame + 4))) {
                                                    if (strcmp((s8 *)value_5, (s8 *)(*(u8 (*)[100])(whole_frame + 488))) == 0) {
                                                        value_4 = 1;
                                                    }
                                                }
                                                value_5 += 104;
                                            }
                                        L93_l:;
                                            ;
                                            value_3 = font;
                                        L94_l:;
                                            ;
                                            font++;
                                            if (value_3 != -2) {
                                                break;
                                            }
                                            value_7 = *&(*(s32 *)(whole_frame + 4));
                                        } else {
                                            break;
                                        }
                                    }
                                L95_l:;
                                    ;
                                    *(s32 *)(self + 535) = value_3;
                                }
                                *&(*(s32 *)(whole_frame + 4)) = 1;
                            }
                        }
                    }
                }
            }
        }
        close_file(file);
        if (*&(*(s32 *)(whole_frame + 4)) == 0) {
            fn_0094643a(build_file_path((u32)g_009cd36c, (u32)g_009cd378));
        } else {
            *(s32 *)(self + 531) = 1;
        }
    }
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009cd360) != 0) {
        ((T *)self)->set_option(16);
    }
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009cd354) != 0) {
        ((T *)self)->set_option(256);
    }
    if (fn_00945a60((u32)g_00ae2c98, (u32)g_009cd344) != 0) {
        *(s32 *)(self + 535) = -2;
    }
    if (init_display(800, 600, 2, *(s32 *)(self + 535), (u8)(*(u32 *)(self + 4) >> 3 & 1), (u32)window_title) == 0) {
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(0);
    }
    if ((s8)(*(s8 *)(self + 4) & 128) != 0) {
        value_2 = (u32)new fn_0084ca80();
        sound_manager = value_2;
        if (value_2 == 0 || *(s32 *)(value_2 + 44) == 0) {
            show_message((u32)error_title, (u32)g_009cd2cc, 0);
            ((T *)self)->set_option(256);
            value = sound_manager;
            if (value != 0) {
                ((T *)value)->release_sound_device();
                delete_object(value);
                sound_manager = 0;
            }
        }
    }
    load_picture_config();
    set_backgrounds_disabled((u8)(*(u32 *)(self + 4) >> 5 & 1));
    return self;
}
