#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scrman_source_2[];  // g_00a7ddbc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
extern "C" void *memcpy(void *, const void *, u32);
struct T {
    u32 set_page_value(s32, s32, s32);  // fn_007ff270
};

u32 T::set_page_value(s32 index, s32 value, s32 kind)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    s32 result;
    s32 result_2;
    s32 page = *(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018);
    if (page == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scrman_source_2, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 1754);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (index < 0 || index > 59) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)scrman_source_2, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_1, (s32)file_type_2, 1760);
            result = show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return result;
    }
    if (*(s32 *)(page + index * 8 + 24) != 0) {
        delete_object(*(s32 *)(page + index * 8 + 20));
        *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + index * 8 + 24) = 0;
    }
    if (value != 0 && kind != 0) {
        s32 length = strlen((s8 *)value) + 1;
        *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + index * 8 + 20) = allocate_object(length);
        s32 drive = *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + index * 8 + 20);
        if (drive == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)scrman_source_2, drive, drive, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_3, (s32)file_type_4, 1783);
                result_2 = show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return result_2;
        }
        memcpy((void *)drive, (void *)value, length);
        s32 offset = *(s16 *)(self + 0x382a) * 768;
        *(s32 *)(*(s32 *)(offset + self + 2018) + index * 8 + 24) = 1;
        return offset;
    }
    *(s32 *)(*(s32 *)(*(s16 *)(self + 0x382a) * 768 + self + 2018) + index * 8 + 20) = value;
    s16 seat = *(s16 *)(self + 0x382a);
    *(s32 *)(*(s32 *)(seat * 768 + self + 2018) + index * 8 + 24) = 0;
    return seat;
}
