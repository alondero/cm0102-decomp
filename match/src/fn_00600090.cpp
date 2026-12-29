#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 human_manager_source[];  // g_009cf11c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void compare_indexed_records();  // fn_00601a10
#pragma pack(push, 1)
struct Entry_ { s32 id; char name[26]; };
struct Store_ { char pad[0xa6e3]; Entry_ *rows; s32 room; s32 count; };
#pragma pack(pop)
struct T {
    void add_player_note(s32, s32, s32);  // fn_00600090
};

void T::add_player_note(s32 player, s32 value, s32 manager)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (player != 0) {
        if (manager == 0) {
            manager = *(s32 *)((u32)page_managers + *(s16 *)current_page * 768);
            if (manager == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2483);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                return;
            }
        }
        s32 value_2 = *(s32 *)manager - *(s32 *)person_count + 16;
        if (value_2 < 0 || value_2 > *(s32 *)(self + 4) - 1) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                split_path((u32)human_manager_source, 0, 0, (s32)file_name_2, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_2, file_type_2, 2495);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        if (value != 0 && strlen((s8 *)value) > 26) {
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                split_path((u32)human_manager_source, 0, 0, (s32)file_name_3, (s32)file_type_3);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_3, 2503);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        Store_ *store = (Store_ *)(value_2 * 0xa6ef + *(s32 *)self);
        if (store->rows == 0) {
            store->rows = (Entry_ *)allocate(300);
            if (store->rows == 0) {
                {
                    u8 file_name_4[256];
                    u8 file_type_4[256];
                    split_path((u32)human_manager_source, 0, 0, (s32)file_name_4, (s32)file_type_4);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_4, file_type_4, 2516);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            store->room = 10;
        }
        if (store->room == store->count) {
            store->rows = (Entry_ *)fn_00945667((s32)store->rows, store->room * 30 + 300);
            if (store->rows == 0) {
                {
                    u8 file_name_5[256];
                    u8 file_type_5[256];
                    split_path((u32)human_manager_source, 0, 0, (s32)file_name_5, (s32)file_type_5);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_5, 2528);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            store->room += 10;
        }
        store->rows[store->count].id = *(s32 *)player;
        strcpy((s8 *)store->rows[store->count].name, (s8 *)value);
        store->count++;
        fn_00945333((s32)store->rows, store->count, 30, (u32)compare_indexed_records);
        return;
    }
}
