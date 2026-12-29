#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" u8 g_0098c11c[];
extern "C" u8 extra_data_folder[];  // g_009b5348
extern "C" u8 source_file_path_7[];  // g_00ad4dec
extern "C" u8 g_00ad4e18[];
extern "C" s32 city_count;  // g_00ae2354
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_text_line(s32, s32);  // fn_0090cba0
s32 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 fn_00946fd8(s32, s32, ...);
struct T {
    void load_weather_config();  // fn_00922810
    s8 read_climate(s32, s32);  // fn_00922c40
};

#pragma optimize("p", on)
void T::load_weather_config()
{
    u8 whole_frame[1512];
    s32 self = (s32)this;



    s32 file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00ad4e18), (u32)text_read_mode);
    s32 i = 0;
    if (file == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)source_file_path_7, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 104);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_text_line(file, (u32)(*(u8 (*)[1000])(whole_frame + 512))) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)source_file_path_7, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 111);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 count_ptr = self + 8;
    if (fn_00946fd8((u32)(*(u8 (*)[1000])(whole_frame + 512)), (u32)g_0098c11c, count_ptr) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)source_file_path_7, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 117);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 climates = allocate(*(s32 *)count_ptr * 110);
    *(s32 *)self = climates;
    if (climates == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)source_file_path_7, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 126);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 cities = allocate(city_count * 4);
    *(s32 *)(self + 4) = cities;
    if (cities == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)source_file_path_7, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 134);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 j = 0;
    if (*(s32 *)count_ptr > 0) {
        do {
            if (((T *)self)->read_climate(file, j * 110 + *(s32 *)self) == 0) {
                if (j == 0) {
                    {
                        u8 file_name_9[256];
                        u8 file_type_10[256];
                        split_path((u32)source_file_path_7, j, j, (s32)file_name_9, (s32)file_type_10);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 146);
                        show_message((u32)error_title, (u32)message_text, j);
                        *(s32 *)left_button_down = j;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                break;
            }
            j++;
        } while (j < *(s32 *)count_ptr);
        i = 0;
    }
    if (city_count > 0) {
        do {
            s32 roll_one = random_below(100);
            *(s8 *)(*(s32 *)(self + 4) + i * 4) = (s32)((double)(roll_one + random_below(100)) * 0.5);
            s32 roll_two = random_below(100);
            *(s8 *)(*(s32 *)(self + 4) + i * 4 + 1) = (s32)((double)(roll_two + random_below(100)) * 0.5);
            s32 roll_three = random_below(100);
            *(s8 *)(*(s32 *)(self + 4) + i * 4 + 2) = (s32)((double)(roll_three + random_below(100)) * 0.5);
            *(s8 *)(*(s32 *)(self + 4) + i * 4 + 3) = random_below(3);
            i++;
        } while (i < city_count);
    }
    close_file(file);
}
