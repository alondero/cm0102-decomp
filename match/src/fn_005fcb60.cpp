#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 human_manager_source[];  // g_009cf11c
extern "C" u8 person_count[];  // g_00ae2364
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 page_managers[];  // g_00b74c26
extern "C" u8 current_page[];  // g_00b77c7a
#define R_ (((Tab *)self)->r[n])
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void fn_009466d0(char *, const char *, s32);
extern "C" s32 string_length_checked(const char *, const char *);  // fn_00951c50
#pragma pack(push, 1)
struct Sub { s8 a[0x18f1]; char names[5][260]; s8 b[0x1ecd - 0x1e05]; };
struct R {
    Sub sub[5];
    s8 c[0x68];
    s8 cur;
    s8 d[0x9ba8 - 0x9a6a];
    char names2[5][260];
    char names3[5][260];
    s8 e[0xa6ef - 0xa5d0];
};
#pragma pack(pop)
struct Tab { R *r; };
struct T {
    s32 fn_005fcb60(const char *, s32, s8);
};

s32 T::fn_005fcb60(const char *path, s32 person, s8 kind)
{
    s32 self = (s32)this;
    if (path == 0) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 808);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    if (person == 0 && (person = *(s32 *)((u32)page_managers + *(s16 *)current_page * 768)) == 0) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 819);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    if (kind == 4) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 828);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s32 n = *(s32 *)person - *(s32 *)person_count + 16;
    if (n < 0 || n > *(s32 *)(self + 4) - 1) {
        char file_name[256];
        char file_type[256];
        split_path((u32)human_manager_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 839);
        show_message((u32)error_title, (u32)message_text, 0);
        *(s32 *)left_button_down = 0;
        return 0;
    }
    s8 found = 3;
    for (s32 i = 0; i < 4; i++) {
        s32 x;
        if (kind == 1) {
            x = string_length_checked(R_.sub[R_.cur].names[i + 1], path);
        } else if (kind == 3) {
            x = string_length_checked(R_.names3[i + 1], path);
        } else {
            x = string_length_checked(R_.names2[i + 1], path);
        }
        if (x == 0) {
            found = i;
            break;
        }
    }
    for (s32 j = found; j > 0; j--) {
        if (kind == 1) {
            fn_009466d0(R_.sub[R_.cur].names[j + 1], R_.sub[R_.cur].names[j], 260);
            R_.sub[R_.cur].names[j + 1][259] = 0;
        } else if (kind == 3) {
            fn_009466d0(R_.names3[j + 1], R_.names3[j], 260);
            R_.names3[j + 1][259] = 0;
        } else {
            fn_009466d0(R_.names2[j + 1], R_.names2[j], 260);
            R_.names2[j + 1][259] = 0;
        }
    }
    if (kind == 1) {
        fn_009466d0(R_.sub[R_.cur].names[1], path, 260);
        R_.sub[R_.cur].names[1][259] = 0;
    } else if (kind == 3) {
        fn_009466d0(R_.names3[1], path, 260);
        R_.names3[1][259] = 0;
    } else {
        fn_009466d0(R_.names2[1], path, 260);
        R_.names2[1][259] = 0;
    }
    return 1;
}
