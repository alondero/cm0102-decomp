#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };

s32 FinlandAwards2::create_finland_awards(char *file_name_2)
{
    u8 frame[4];
    s32 result;
    s16 year = game_year;
    s32 index = 0;
    s32 group = this->field_13;
    this->field_8 = 14;
    s32 allocate_2 = allocate(56);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009cc0fc, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 121);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(group, index++, g_009cfdcc, 3000, 1500, -1, 0, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(group, index++, g_009cfdd0, 1500, 1000, -1, 0, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(group, index++, g_009cfdd4, 1000, 500, -1, 0, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(group, index++, g_009cfdd8, 2000, 1000, -1, 0, 0, 0, (s32)file_name_2, 0));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(group, index++, g_009cfddc, 2500, 1250, FINNISH_PREMIER_DIVISION, 0, 0, 1, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_00766e10(group, index++, g_009cfde0, 1000, 500, FINNISH_PREMIER_DIVISION, 4, year, 9, year, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_00766e10(group, index++, g_009cff80, 1000, 500, FINNISH_PREMIER_DIVISION, 4, year, 9, year, (s32)file_name_2, 0));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_008af520(group, index++, g_009cfde4, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_008af520(group, index++, g_009cfde8, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(group, index++, g_009cfdec, 1200, 600, FINNISH_FIRST_DIVISION, 0, 0, 1, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_00766e10(group, index++, g_009cff7c, 500, 200, FINNISH_FIRST_DIVISION, 4, year, 9, year, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_00766e10(group, index++, g_009cff84, 500, 200, FINNISH_FIRST_DIVISION, 4, year, 9, year, (s32)file_name_2, 0));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_008af520(group, index++, g_009cfdf0, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)file_name_2, 1));
        result = (u32)(new fn_008af520(group, index, g_009cfdf4, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 52) = result;
    }
    return result;
}
