#include "game.h"
extern "C" s32 abs(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };

u32 KoreaAwards::create_awards(char *file)
{
    u8 frame[4];
    s32 result;
    char *last_file;
    s32 nation = this->field_13;
    s32 award_count = 0;
    last_file = file;
    s16 year = game_year;
    this->field_8 = 7;
    this->awards = allocate(28);
    s32 awards = this->awards;
    if (this->awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009eb1d4, (char *)awards, (char *)awards, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 116);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        if (abs(save_version) < 0x3e047) {
            last_file = 0;
        }
        *(s32 *)this->awards = (s32)(u32)(new fn_008af520(nation, award_count++, SOUTH_KOREA_BEST_11_OF_THE_YEAR, 2500, 1200, -1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_00766e10(nation, award_count++, SOUTH_KOREA_PLAYER_OF_THE_MONTH, 1500, 750, -1, 2, year, 10, year, (s32)file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, award_count++, SOUTH_KOREA_MANAGER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, award_count++, SOUTH_KOREA_PLAYER_OF_THE_YEAR, 1500, 500, -1, 0, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation, award_count++, SOUTH_KOREA_TOP_GOAL_SCORER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 1, (s32)last_file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, award_count++, SOUTH_KOREA_YOUNG_PLAYER_OF_THE_YEAR, 500, 400, -1, 0, 0, 0, (s32)file, 1));
        result = (u32)(new fn_0092fe80(nation, award_count, SOUTH_KOREA_MOST_ASSISTED_PLAYER_OF_THE_YEAR, 1000, 500, -1, 0, 0, 0, (s32)last_file, 1));
        *(s32 *)(this->awards + 24) = result;
    }
    return result;
}
