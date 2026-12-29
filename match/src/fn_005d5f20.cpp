#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009cd200[];
extern "C" u8 g_009cd216[];
extern "C" u8 g_009cd218[];
extern "C" u8 source_file_path_2[];  // g_009cd2a4
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 g_00ae23a8[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_date[];  // g_00ae2c90
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void fn_00945333(s32, s32, s32, s32);
void compare_by_value_descending();  // fn_004afba0
struct T {
    s8 month_index();  // fn_0054cfb0
};

void fn_005d5f20()
{
    u8 unused[256];
    u8 unused_2[260];
    s32 drive;
    s8 is_rollover = 0;
    if (*(s8 *)g_009cd218 != 0) {
        s32 value = *(s32 *)g_00ae23a8;
        drive = 0;
        s32 nation_data = value;
        for (s16 index = 0; index < *(s32 *)nation_count; index = index + 1, nation_data += 290) {
            double number = *(double *)(nation_data + 208 - 40);
            *(double *)(nation_data + 208) = number;
            *(double *)(nation_data + 208 - 8) = number;
            *(double *)(nation_data + 208 - 16) = number;
            *(double *)(nation_data + 208 - 24) = number;
            *(double *)(nation_data + 208 - 32) = number;
        }
        *(s8 *)g_009cd218 = 0;
    } else {
        drive = 0;
    }
    s32 value_2 = *(s32 *)game_date;
    if (*(s16 *)((u32)g_009cd200 + ((T *)(u32)game_date)->month_index() * 2) == (s16)value_2) {
        s32 ranking = allocate(*(s32 *)nation_count * 12);
        if (ranking == drive) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)source_file_path_2, drive, drive, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x156d);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            return;
        }
        if (*(s16 *)g_009cd216 == *(s16 *)game_date) {
            is_rollover = 1;
        }
        s32 nation = *(s32 *)g_00ae23a8;
        s16 nation_index = 0;
        if (*(s32 *)nation_count > drive) {
            s32 row = 0;
            do {
                s32 entry = ranking + row * 12;
                *(s32 *)entry = nation;
                *(double *)(entry + 4) = *(double *)(nation + 200) * 0.8 + (*(double *)(nation + 192) * 0.6 + *(double *)(nation + 184) * 0.4 + *(double *)(nation + 176) * 0.2) + *(double *)(nation + 216) + *(double *)(nation + 208);
                if (is_rollover != 0) {
                    s8 years = *(s8 *)(nation + 289);
                    if (years < 12) {
                        *(double *)(nation + 216) = (s32)(-years + 12) * ((float)*(s16 *)(nation + 142) * 0.05) * 3.0 + *(double *)(nation + 216);
                    }
                    *(s32 *)(nation + 176) = *(s32 *)(nation + 184);
                    *(s32 *)(nation + 180) = *(s32 *)(nation + 188);
                    *(s32 *)(nation + 184) = *(s32 *)(nation + 192);
                    *(s32 *)(nation + 188) = *(s32 *)(nation + 196);
                    *(s32 *)(nation + 192) = *(s32 *)(nation + 200);
                    *(s32 *)(nation + 196) = *(s32 *)(nation + 204);
                    *(s32 *)(nation + 200) = *(s32 *)(nation + 208);
                    *(s32 *)(nation + 204) = *(s32 *)(nation + 212);
                    *(s32 *)(nation + 208) = *(s32 *)(nation + 216);
                    *(s32 *)(nation + 216) = drive;
                    *(s32 *)(nation + 212) = *(s32 *)(nation + 220);
                    *(s32 *)(nation + 220) = drive;
                    *(s8 *)(nation + 289) = 0;
                }
                nation_index++;
                row = nation_index;
                nation += 290;
            } while (row < *(s32 *)nation_count);
        }
        fn_00945333(ranking, *(s32 *)nation_count, 12, (u32)compare_by_value_descending);
        free_memory(ranking);
    }
}
