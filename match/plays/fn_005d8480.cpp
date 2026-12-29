#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009a7f28[];
extern "C" s32 current_font;  // g_009cc2c4
extern "C" u8 g_009cd2cc[];
extern "C" u8 window_title[];  // g_009cd328
extern "C" u8 g_009cd36c[];
extern "C" u8 g_009cd378[];
extern "C" u8 game_config_source[];  // g_009cd3a0
extern "C" s32 g_00ae23a8;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 screens[];  // g_00b74450
extern "C" s32 sound_manager;  // g_00dd7eec
void set_backgrounds_disabled(s32);  // fn_0041bf80
s32 are_backgrounds_enabled();  // fn_0041bfa0
void set_currency(s32);  // fn_0043f7f0
s8 get_currency();  // fn_004415e0
void switch_language(s32, s32);  // fn_005339a0
s32 get_loaded_language();  // fn_00535920
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
s32 init_display(s32, s32, ...);  // fn_005e2620
s32 is_fullscreen();  // fn_005e2ea0
void show_message(s32, s32, s32);  // fn_005e8290
void load_language(s32, s32);  // fn_0066eb40
s32 get_current_language();  // fn_0066f4d0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 write_file(s32, s32, s32, s32);  // fn_00945ce6
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void set_option(s32);  // fn_005d7c60
    s32 save_game_config();  // fn_005d8480
    void send_refresh_packet(s32, s32);  // fn_00802d00
    void release_sound_device();  // fn_0084caf0
    void release_all_sounds();  // fn_0084cb10
};

s32 T::save_game_config()
{
    u8 whole_frame[1048];
    s32 self = (s32)this;

    u8 frame[4];

    s32 result;
    s32 file;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 unused;
    s32 fullscreen;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s8 currency;
    s32 language;
    s32 language_2;
    s32 value_10;
    *&(*(s32 *)(whole_frame + 4)) = 0x1553117c;
    value_10 = *(s32 *)self;
    if (value_10 != 0) {
        *(s32 *)(value_10 + 4) = *(s32 *)(self + 4);
        *(s32 *)(*(s32 *)self + 8) = *(s32 *)(self + 8);
        *(s8 *)(*(s32 *)self + 12) = *(s8 *)(self + 12);
        *(s16 *)(*(s32 *)self + 13) = *(s16 *)(self + 13);
        strcpy((s8 *)(*(s32 *)self + 15), (s8 *)(self + 15));
        strcpy((s8 *)(*(s32 *)self + 275), (s8 *)(self + 275));
        *(s32 *)(*(s32 *)self + 531) = *(s32 *)(self + 531);
        *(s32 *)(*(s32 *)self + 535) = *(s32 *)(self + 535);
        strcpy((s8 *)(*(s32 *)self + 539), (s8 *)(self + 539));
        result = ((T *)*(s32 *)self)->save_game_config();
    } else {
        language_2 = *(s32 *)(self + 8);
        if (get_current_language() != language_2) {
            load_language(language_2, 1);
            ((T *)(u32)screens)->send_refresh_packet(1, 1);
        }
        language = *(s32 *)(self + 8);
        if (get_loaded_language() != language && g_00ae23a8 != 0) {
            switch_language(language, 0);
            ((T *)(u32)screens)->send_refresh_packet(1, 1);
        }
        currency = *(s8 *)(self + 12);
        if (get_currency() != currency) {
            set_currency(currency);
        }
        value_9 = current_font;
        value_8 = *(s32 *)(self + 535);
        value = self + 535;
        value_2 = self + 4;
        if (((s8)(*(s8 *)(self + 4) & 8) == 0 || is_fullscreen() != 0) && ((s8)(*(s8 *)value_2 & 16) == 0 || is_fullscreen() == 0)) {
            value_7 = 0;
        } else {
            value_7 = 1;
        }
        if ((value_9 != value_8 | value_7) != 0) {
            fullscreen = *(s32 *)value_2 & 8;
            if (init_display(800, 600, 2, *(s32 *)value, fullscreen, (u32)window_title) == 0) {
                ((T *)self)->set_option(fullscreen != 0 ? 16 : 8);
                if (init_display(800, 600, 2, *(s32 *)value, fullscreen == 0, (u32)window_title) == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)game_config_source, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 823);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
            }
        }
        value_5 = *(s32 *)value_2;
        value_4 = sound_manager;
        if ((s8)(value_5 & 128) != 0 && value_4 == 0) {
            value_6 = (u32)new fn_0084ca80();
            sound_manager = value_6;
            if (value_6 != 0 && *(s32 *)(value_6 + 44) != 0) {
                goto L33_l;
            }
            show_message((u32)error_title, (u32)g_009cd2cc, 0);
            ((T *)self)->set_option(256);
            value_3 = sound_manager;
            if (value_3 != 0) {
            } else {
                goto L33_l;
            }
        } else if ((value_5 & 256) != 0 && value_4 != 0) {
            ((T *)value_4)->release_all_sounds();
            value_3 = sound_manager;
            if (value_3 == 0) {
                goto L32_l;
            }
        } else {
            goto L33_l;
        }
        ((T *)value_3)->release_sound_device();
        delete_object(value_3);
    L32_l:;
        ;
        sound_manager = 0;
    L33_l:;
        ;
        if ((s8)(*(s8 *)value_2 & 32) != 0 && are_backgrounds_enabled() == 0) {
            set_backgrounds_disabled(1);
        } else if ((s8)(*(s8 *)value_2 & 64) != 0 && are_backgrounds_enabled() != 0) {
            set_backgrounds_disabled(0);
        }
        file = open_file(build_file_path((u32)g_009cd36c, (u32)g_009cd378), (u32)g_009a7f28);
        if (file == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)game_config_source, file, file, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 900);
                show_message((u32)error_title, (u32)message_text, file);
                *(s32 *)left_button_down = file;
            }
            result = 0;
        } else {
            if (write_file((u32)&(*(s32 *)(whole_frame + 4)), 4, 1, file) != 1) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 908);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(value_2, 4, 1, file) != 1) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 916);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 8, 4, 1, file) != 1) {
                {
                    u8 file_name_7[256];
                    u8 file_type_8[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 924);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 12, 1, 1, file) != 1) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 932);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 13, 2, 1, file) != 1) {
                {
                    u8 file_name_11[256];
                    u8 file_type_12[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 940);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 15, 260, 1, file) != 1) {
                {
                    u8 file_name_13[256];
                    u8 file_type_14[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 948);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(value, 4, 1, file) != 1) {
                {
                    u8 file_name_15[256];
                    u8 file_type_16[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 956);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else if (write_file(self + 539, 256, 1, file) != 1) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    split_path((u32)game_config_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 964);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                close_file(file);
            } else {
                close_file(file);
                *(s32 *)(self + 531) = 1;
                result = 1;
                return result;
            }
            result = 0;
        }
    }
    return result;
}
