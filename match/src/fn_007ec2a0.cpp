#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };

u32 RussiaAwards::create_russia_awards(char *file)
{
    u8 frame[4];
    s32 result;
    s16 year = game_year;
    s32 id = 0;
    s32 nation_id = this->field_13;
    this->statistics = 7;
    s32 awards = allocate(28);
    this->competition = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00a7ad00, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 105);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->competition = (s32)(u32)(new fn_0092fe80(nation_id, id++, RUSSIAN_PLAYER_OF_THE_YEAR, 4000, 2000, -1, 0, 0, 0, (s32)file, 1));
        *(s32 *)(this->competition + 4) = (s32)(u32)(new fn_008af520(nation_id, id++, RUSSIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, RUSSIAN_PREMIER_DIVISION, 0, 3, (s32)file, 1));
        *(s32 *)(this->competition + 8) = (s32)(u32)(new fn_008af520(nation_id, id++, RUSSIAN_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 0, 0, RUSSIAN_PREMIER_DIVISION, 0, 3, (s32)file, 1));
        *(s32 *)(this->competition + 12) = (s32)(u32)(new fn_00766e10(nation_id, id++, RUSSIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 4000, 2000, RUSSIAN_PREMIER_DIVISION, 3, year, 10, year, (s32)file, 1));
        *(s32 *)(this->competition + 16) = (s32)(u32)(new fn_008af520(nation_id, id++, RUSSIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, RUSSIAN_FIRST_DIVISION, 0, 3, (s32)file, 1));
        *(s32 *)(this->competition + 20) = (s32)(u32)(new fn_008af520(nation_id, id++, RUSSIAN_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, RUSSIAN_FIRST_DIVISION, 0, 3, (s32)file, 1));
        result = (u32)(new fn_00766e10(nation_id, id, RUSSIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, RUSSIAN_FIRST_DIVISION, 3, year, 10, year, (s32)file, 1));
        *(s32 *)(this->competition + 24) = result;
    }
    return result;
}
