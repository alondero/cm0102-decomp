#include "match.h"
#include "classes.h"
void before() {}
#include "disc.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 manager_manager_source[];  // g_009f18a4
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    void delete_all_items();  // fn_0068d040
    s32 init_manager_manager(s32);  // fn_0068dbf0
    s32 load_manager_config(s32);  // fn_0068e180
    void reset_club_boards();  // fn_0068f130
};

s32 T::init_manager_manager(s32 save_path)
{
    s32 self = (s32)this;
    u8 frame[4];
    check_disc();
    ;
    *(s32 *)(self + 8) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 12) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
    *(s32 *)(self + 20) = (s32)(u32)new fn_0068d020();
    if (save_path == 0) {
        s32 memory = allocate(*(s32 *)club_count * 73);
        *(s32 *)self = memory;
        if (memory == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 105);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    } else {
        if (((T *)self)->load_manager_config(save_path) != 0) {
            return self;
        }
        s32 value = *(s32 *)self;
        if (value != 0) {
            free_memory(value);
            *(s32 *)self = 0;
        }
        s32 value_2 = *(s32 *)(self + 8);
        if (value_2 != 0) {
            ((T *)value_2)->delete_all_items();
            delete_object(value_2);
            *(s32 *)(self + 8) = 0;
        }
        s32 value_3 = *(s32 *)(self + 4);
        if (value_3 != 0) {
            ((T *)value_3)->delete_all_items();
            delete_object(value_3);
            *(s32 *)(self + 4) = 0;
        }
        s32 value_4 = *(s32 *)(self + 12);
        if (value_4 != 0) {
            ((T *)value_4)->delete_all_items();
            delete_object(value_4);
            *(s32 *)(self + 12) = 0;
        }
        s32 value_5 = *(s32 *)(self + 16);
        if (value_5 != 0) {
            ((T *)value_5)->delete_all_items();
            delete_object(value_5);
            *(s32 *)(self + 16) = 0;
        }
        s32 value_6 = *(s32 *)(self + 20);
        if (value_6 != 0) {
            ((T *)value_6)->delete_all_items();
            delete_object(value_6);
            *(s32 *)(self + 20) = 0;
        }
        s32 memory_2 = allocate(*(s32 *)club_count * 73);
        *(s32 *)self = memory_2;
        if (memory_2 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)manager_manager_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 159);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        *(s32 *)(self + 8) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 4) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 12) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 16) = (s32)(u32)new fn_0068d020();
        *(s32 *)(self + 20) = (s32)(u32)new fn_0068d020();
    }
    ((T *)self)->reset_club_boards();
    return self;
}
