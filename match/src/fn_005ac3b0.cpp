#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" u8 fix_man_source[];  // g_009cc208
extern "C" u8 g_009cc238[];
extern "C" u8 stadium_count[];  // g_00ae2358
extern "C" u8 stadiums[];  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s8 get_competition_detail_level(s32, s32);  // fn_0048dd70
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
struct T {
    void load_fixture_file();  // fn_005ac3b0
    s32 append_item(s32, s16);  // fn_0068d0d0
};

void T::load_fixture_file()
{
    s32 self = (s32)this;
    s32 fixture_count;
    u8 text[80];
    s32 out = self + 0x1133;
    print_to_text(out, (u32)g_009cc238, *(u16 *)(self + 0x1130));
    if (*(u16 *)(self + 0x1130) >= 1980) {
        s32 file = open_file(build_file_path((u32)data_folder, out), (u32)binary_read_mode);
        if (file != 0) {
            if (read_file((u32)&fixture_count, 4, 1, file) != 1) {
                {
                    u8 unused[256];
                    {
                        u8 unused_2[256];
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)fix_man_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1840);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        close_file(file);
                        return;
                    }
                }
            }
            for (s32 i = 0; i < *&fixture_count; i++) {
                if (read_file((u32)text, 79, 1, file) != 1) {
                    {
                        u8 unused_3[256];
                        {
                            u8 unused_4[256];
                            {
                                u8 file_name_3[256];
                                u8 file_type_4[256];
                                split_path((u32)fix_man_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1854);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            close_file(file);
                            return;
                        }
                    }
                }
                s32 value = *(s32 *)(text + 12);
                if (value == -1) {
                    {
                        u8 file_name_2[256];
                        {
                            u8 file_type_2[256];
                            split_path((u32)fix_man_source, 0, 0, (u32)file_name_2, (u32)file_type_2);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_2, (u32)file_type_2, 1867);
                        }
                    }
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                s32 value_2 = *(s32 *)clubs;
                s32 value_3 = *(s32 *)(text + 16);
                *(s32 *)(text + 28) = value * 581 + value_2;
                if (value_3 == -1) {
                    {
                        u8 file_name_4[256];
                        {
                            u8 file_type_3[256];
                            split_path((u32)fix_man_source, 0, 0, (u32)file_name_4, (u32)file_type_3);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_4, (u32)file_type_3, 1873);
                        }
                    }
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                s32 value_4 = *(s32 *)text;
                *(s32 *)(text + 32) = value_2 + value_3 * 581;
                if (value_4 == -1) {
                    {
                        u8 file_name_5[256];
                        {
                            u8 file_type_5[256];
                            split_path((u32)fix_man_source, 0, 0, (u32)file_name_5, (u32)file_type_5);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_5, (u32)file_type_5, 1880);
                        }
                    }
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                s32 value_5 = value_4 * 107 + *(s32 *)competitions;
                s32 value_6 = *(s32 *)(text + 4);
                *(s32 *)(text + 20) = value_5;
                if (value_6 != -1 && value_6 < *(s32 *)stadium_count) {
                    *(s32 *)(text + 24) = *(s32 *)stadiums + value_6 * 78;
                } else {
                    *(s32 *)(text + 24) = 0;
                }
                if (((T *)*(s32 *)(*(s32 *)(self + (u16)*(s32 *)(text + 42) * 12 + (u8)*(s32 *)(text + 63) * 4) + get_competition_detail_level(value_5, (u32)text) * 4))->append_item((u32)text, 79) == 0) {
                    {
                        u8 file_name_6[256];
                        {
                            u8 file_type_6[256];
                            split_path((u32)fix_man_source, 0, 0, (u32)file_name_6, (u32)file_type_6);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), (u32)file_name_6, (u32)file_type_6, 1925);
                        }
                    }
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
            }
            close_file(file);
        }
    }
}
