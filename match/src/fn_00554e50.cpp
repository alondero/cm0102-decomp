#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 DenmarkAwards::create_denmark_awards(char *save_file)
{
    u8 frame[4];
    s32 result;
    s32 nation_index = this->field_13;
    s32 award_index = 0;
    this->field_8 = 10;
    s32 allocate_2 = allocate(40);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009b8ee0, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 103);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(nation_index, award_index++, DANISH_PLAYER_OF_THE_YEAR, 0x1770, 2500, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_008af520(nation_index, award_index++, DANISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, DANISH_PREMIER_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation_index, award_index++, DANISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 0x1388, 1500, DANISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation_index, award_index++, DANISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 0x1194, 1000, DANISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_008af520(nation_index, award_index++, DANISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, DANISH_FIRST_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation_index, award_index++, DANISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 3000, 0, DANISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(nation_index, award_index++, DANISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 2000, 0, DANISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_008af520(nation_index, award_index++, DANISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, DANISH_SECOND_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation_index, award_index++, DANISH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 2000, 0, DANISH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1));
        result = (u32)(new fn_0092fe80(nation_index, award_index, DANISH_SECOND_DIVISION_YOUNG_PLAYER_OF_YEAR, 1000, 0, DANISH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 36) = result;
    }
    return result;
}
