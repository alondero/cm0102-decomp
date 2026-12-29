#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 club_records_source[];  // g_0098b6a0
extern "C" u8 g_0098b6d0[];
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 g_00ae23bc[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 get_national_team(s32);  // fn_0053b3d0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void fill_person_record(s32, s32);  // fn_007e4920
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct fn_0058e280 { u8 body[0x8]; fn_0058e280(s32, s32); };
struct T {
    s32 fn_00444520(s32);  // construct
    s32 fn_004515a0(s32);  // load
    s32 get_all_time_record(s32, s32);  // fn_00452710
};

s32 T::fn_00444520(s32 path)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    s32 value = (u32)new fn_0058e280(build_file_path((u32)data_folder, (u32)g_0098b6d0), 909);
    *(s32 *)self = value;
    if (value == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 80);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (path == 0 || ((T *)self)->fn_004515a0(path) == 0) {
        *(s32 *)(self + 8) = 0;
        *(s32 *)(self + 12) = 0;
        *(s32 *)(self + 4) = 0;
        *(s32 *)(self + 20) = 0;
        *(s32 *)(self + 24) = 0;
        *(s32 *)(self + 16) = 0;
        *(s32 *)(self + 32) = *(s32 *)club_count;
        s32 memory = allocate(*(s32 *)(self + 32) * 106);
        *(s32 *)(self + 28) = memory;
        if (memory == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)club_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 119);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        s32 count = 0;
        *(s32 *)(self + 40) = 0;
        *(s32 *)(self + 44) = 0;
        *(s32 *)(self + 36) = 0;
        if (*(s32 *)(self + 32) > 0) {
            do {
                s32 value_2 = *(s32 *)(self + 28);
                *(s32 *)(value_2 + count * 106) = -1;
                s32 value_3 = value_2 + count * 106;
                count++;
                *(s32 *)(value_3 + 4) = -1;
                *(s32 *)(value_3 + 8) = -1;
                *(s32 *)(value_3 + 12) = -1;
                *(s8 *)(value_3 + 16) = 0;
                *(s8 *)(value_3 + 17) = 0;
                *(s16 *)(value_3 + 18) = 0;
                *(s32 *)(value_3 + 20) = 0;
                *(s32 *)(value_3 + 24) = 0;
                *(s32 *)(value_3 + 44) = 0;
                *(s32 *)(value_3 + 64) = 0;
                *(s32 *)(value_3 + 84) = 0;
                *(s16 *)(value_3 + 104) = 0;
            } while (count < *(s32 *)(self + 32));
        }
        for (s32 index = 0; index < *(s32 *)person_count; index++) {
            s32 value_4 = *(s32 *)g_00ae23bc;
            s32 person = value_4 + index * 110;
            if (*(s8 *)(value_4 + index * 110 + 34) != 0) {
                s32 nation = *(s32 *)(person + 26);
                if (nation != 0) {
                    s32 all_time_record = ((T *)self)->get_all_time_record(get_national_team(nation), 1);
                    s16 value_5 = *(s16 *)(all_time_record + 761);
                    if (value_5 == -1 || (s16)*(u8 *)(person + 34) > value_5) {
                        *(s16 *)(all_time_record + 761) = *(u8 *)(person + 34);
                        fill_person_record(person, all_time_record + 763);
                    }
                }
            }
        }
    }
    return self;
}
