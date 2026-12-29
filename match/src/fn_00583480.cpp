#include "game.h"
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 EuropeanAwards::create_awards(char *file)
{
    u8 frame[4];
    MonthAward *result;
    s32 continent = this->field_13;
    s32 award_count = 0;
    this->statistics = 4;
    s32 allocate_2 = allocate(16);
    this->competition = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009c48c8, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 96);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->competition = (s32)new fn_0092fe80(continent, award_count++, EUROPEAN_GOALKEEPER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        *(s32 *)(this->competition + 4) = (s32)new fn_0092fe80(continent, award_count++, EUROPEAN_DEFENDER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        *(s32 *)(this->competition + 8) = (s32)new fn_0092fe80(continent, award_count++, EUROPEAN_MIDFIELDER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        result = (MonthAward *)new fn_0092fe80(continent, award_count, EUROPEAN_STRIKER_OF_THE_YEAR, 0x1f40, 0x1b58, -1, 1, 0, 0, (s32)file, 1);
        *(s32 *)(this->competition + 12) = (s32)result;
    }
    return (s32)result;
}
