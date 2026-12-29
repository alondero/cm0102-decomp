#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 tactics_source[];  // g_00a8b908
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
void copy_page_row(s32, s32, s32);  // fn_0090ba90
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
#pragma pack(push, 1)
struct R145 { s8 h[2]; s32 a[20]; u8 t[63]; };
#pragma pack(pop)
struct T {
    u32 swap_selected_players(s32, s8, s8, s32);  // fn_008973e0
    s32 *row(s32 r, s32 i) { return &(*(R145 **)((u8 *)this + 1537))[r].a[i]; }
    s32 *row0(s32 r) { return (*(R145 **)((u8 *)this + 1537))[r].a; }
    s32 get_tactics_slot(s32, s32);  // fn_008982b0
};

u32 T::swap_selected_players(s32 club, s8 first, s8 second, s32 reserve)
{
    u8 unused[256];
    u8 unused_2[256];
    if (club == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)tactics_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 1215);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (first < 0 || first > 19) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)tactics_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_1, (s32)file_type_2, 1223);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (second < 0 || second > 19) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)tactics_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name_3, (s32)file_type_4, 1231);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s32 slot = ((T *)((s32)this))->get_tactics_slot(club, reserve);
    if (slot != -1) {
        copy_page_row((s32)&(*(R145 **)(((s32)this) + 1537))[slot].a[first], (s32)&(*(R145 **)(((s32)this) + 1537))[slot].a[second], 4);
        if (*(s8 *)(((s32)this) + 1520) != 0) {
            s32 saved = ((s32)this) + 56;
            for (s32 left = 16; left != 0; left--) {
                if (*(s32 *)saved != 0 && *(s32 *)(saved - 8) == club && *(s32 *)(saved - 4) == reserve) {
                    *(s32 *)saved = 0;
                    *(s8 *)(((s32)this) + 1520) -= 1;
                }
                saved += 92;
            }
        }
        return 1;
    }
    return 0;
}
