#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 BelgiumAwards::create_awards(char *record)
{
    u8 frame[4];
    s32 result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->field_8 = 11;
    s32 awards = allocate(44);
    this->awards = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00989dfc, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 105);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(nation, award_index++, g_009cfbd0, 0x1770, 1500, -1, 1, 0, 0, (s32)record, 0));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, award_index++, g_009cfaa4, 0x1388, 2500, -1, 0, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_008af520(nation, award_index++, g_009cfcf8, 0, 0, g_009cf59c, 1, 0, (s32)record, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, award_index++, g_009cfd54, 3000, 1500, g_009cf59c, 1, 0, 1, (s32)record, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation, award_index++, g_009cfaac, 0x1388, 1500, g_009cf59c, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, award_index++, g_009cfd58, 4000, 1500, g_009cf59c, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(nation, award_index++, g_009cfcfc, 0, 0, g_009cf5a0, 1, 0, (s32)record, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, award_index++, g_009cfd5c, 1500, 750, g_009cf5a0, 1, 0, 1, (s32)record, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, award_index++, g_009cff3c, 1000, 700, g_009cf5a0, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_008af520(nation, award_index++, g_009cfd60, 0, 0, g_009cf7c4, 1, 0, (s32)record, 1));
        result = (u32)(new fn_0092fe80(nation, award_index, g_009cfd68, 750, 350, g_009cf7c4, 1, 0, 1, (s32)record, 1));
        *(s32 *)(this->awards + 40) = result;
    }
    return result;
}
