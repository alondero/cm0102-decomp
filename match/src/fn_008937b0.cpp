#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 SwedenAwards::create_swedish_awards(char *file)
{
    u8 frame[4];
    s32 result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->statistics = 10;
    s32 table = allocate(40);
    this->competition = table;
    if (table == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00a8b5ec, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 104);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->competition = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_MANAGER_OF_THE_YEAR, 4000, 500, -1, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->competition + 4) = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_PLAYER_OF_THE_YEAR, 0x1388, 2500, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 8) = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_FANS_PLAYER_OF_THE_YEAR, 0x1194, 2500, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 12) = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_GOALKEEPER_OF_THE_YEAR, 3000, 1000, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 16) = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_DEFENDER_OF_THE_YEAR, 3000, 1000, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 20) = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_MIDFIELDER_OF_THE_YEAR, 300, 1000, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 24) = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_FORWARD_OF_THE_YEAR, 3000, 100, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 28) = (s32)(u32)(new fn_008af520(nation, award_index++, SWEDISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 1000, 0, SWEDISH_PREMIER_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->competition + 32) = (s32)(u32)(new fn_0092fe80(nation, award_index++, SWEDISH_PREMIER_DIVISION_TOP_GOALSCORER, 0x1388, 2500, SWEDISH_PREMIER_DIVISION, 1, 0, 1, (s32)file, 1));
        result = (u32)(new fn_008af520(nation, award_index, SWEDISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 500, 0, SWEDISH_FIRST_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->competition + 36) = result;
    }
    return result;
}
