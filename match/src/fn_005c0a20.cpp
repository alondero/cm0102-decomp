#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

s32 FranceAwards::create_france_awards(char *file_name_2)
{
    u8 frame[4];
    s32 result;
    s32 year = this->field_13;
    s32 index = 0;
    this->field_8 = 21;
    s32 table = allocate(84);
    this->awards = table;
    if (table == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009cccbc, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 116);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_MANAGER_OF_THE_YEAR, 0x1770, 2500, -1, 1, 0, 0, (s32)file_name_2, 0));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_PLAYER_OF_THE_YEAR, 0x1b58, 0x1194, -1, 0, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_FOREIGN_PLAYER_OF_THE_YEAR, 0x1964, 3500, -1, 0, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_UNDER_23_PLAYER_OF_THE_YEAR, 0x1388, 2000, -1, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_MOST_POPULAR_PLAYER_OF_THE_YEAR, 0x1388, 1500, -1, 0, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR, 0, 0, -1, 0, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(year, index++, FRENCH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_FIRST_DIVISION, 1, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_008af520(year, index++, FRENCH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FRENCH_FIRST_DIVISION, 1, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_PLAYERS_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2000, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x157c, 1500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_008af520(year, index++, FRENCH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_SECOND_DIVISION, 1, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_008af520(year, index++, FRENCH_SECOND_DIVISION_TEAM_OF_THE_YEAR, 0, 0, FRENCH_SECOND_DIVISION, 1, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_PLAYERS_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1000, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 56) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 60) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR, 4000, 500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 64) = (s32)(u32)(new fn_008af520(year, index++, FRENCH_NATIONAL_TEAM_OF_THE_WEEK, 0, 0, FRENCH_NATIONAL, 1, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 68) = (s32)(u32)(new fn_008af520(year, index++, FRENCH_NATIONAL_TEAM_OF_THE_YEAR, 0, 0, FRENCH_NATIONAL, 1, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 72) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_PLAYERS_NATIONAL_PLAYER_OF_THE_YEAR, 0x1194, 1000, FRENCH_NATIONAL, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 76) = (s32)(u32)(new fn_0092fe80(year, index++, FRENCH_NATIONAL_PLAYER_OF_THE_YEAR, 1500, 700, FRENCH_NATIONAL, 1, 0, 0, (s32)file_name_2, 1));
        result = (u32)(new fn_0092fe80(year, index, FRENCH_NATIONAL_GOALKEEPER_OF_THE_YEAR, 1000, 500, FRENCH_NATIONAL, 1, 0, 0, (s32)file_name_2, 1));
        *(s32 *)(this->awards + 80) = result;
    }
    return result;
}
