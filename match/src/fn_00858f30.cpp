#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 SpainAwards::create_awards(char *file)
{
    u8 frame[4];
    s32 result;
    s32 nation = this->field_13;
    s32 count = 0;
    this->statistics = 8;
    s32 awards = allocate(32);
    this->competition = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00a82a90, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 102);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->competition = (s32)(u32)(new fn_0092fe80(nation, count++, SPANISH_MANAGER_OF_THE_YEAR, 0x1770, 2500, -1, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->competition + 4) = (s32)(u32)(new fn_0092fe80(nation, count++, SPANISH_PLAYER_OF_THE_YEAR, 0x1f40, 0x1194, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 8) = (s32)(u32)(new fn_008af520(nation, count++, SPANISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, SPANISH_FIRST_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->competition + 12) = (s32)(u32)(new fn_0092fe80(nation, count++, SPANISH_FIRST_DIVISION_TOP_GOALSCORER, 0x1f40, 0x157c, SPANISH_FIRST_DIVISION, 1, 0, 1, (s32)file, 1));
        *(s32 *)(this->competition + 16) = (s32)(u32)(new fn_0092fe80(nation, count++, SPANISH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x1770, 3000, SPANISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 20) = (s32)(u32)(new fn_008af520(nation, count++, SPANISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, SPANISH_SECOND_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->competition + 24) = (s32)(u32)(new fn_0092fe80(nation, count++, SPANISH_SECOND_DIVISION_TOP_GOALSCORER, 4000, 2700, SPANISH_SECOND_DIVISION, 1, 0, 1, (s32)file, 1));
        result = (u32)(new fn_0092fe80(nation, count, SPANISH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR, 3000, 1500, SPANISH_SECOND_DIVISION, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 28) = result;
    }
    return result;
}
