#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };

u32 UsaAwards::load_usa_awards(char *file)
{
    u8 frame[4];
    s32 result;
    s16 year = game_year;
    s32 award_index = 0;
    s32 nation = this->field_13;
    this->field_8 = 7;
    s32 awards = allocate(28);
    this->awards = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00aa1f80, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 112);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_00766e10(nation, award_index++, MLS_PLAYER_OF_THE_MONTH, 3000, 0, AMERICAN_MAJOR_LEAGUE, 3, year, 10, year, (s32)file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, award_index++, MLS_MANAGER_OF_THE_YEAR, 0x1388, 0, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, award_index++, MLS_SCORING_CHAMPION, 0x1388, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 1, (s32)file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, award_index++, MLS_GOALKEEPER_OF_THE_YEAR, 0x1388, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation, award_index++, MLS_DEFENDER_OF_THE_YEAR, 0x1388, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, award_index++, MLS_ROOKIE_OF_THE_YEAR, 4000, 500, AMERICAN_MAJOR_LEAGUE, 0, 0, 0, (s32)file, 1));
        result = (u32)(new fn_008af520(nation, award_index, MLS_ALL_PRO_TEAM, 3500, 100, AMERICAN_MAJOR_LEAGUE, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 24) = result;
    }
    return result;
}
