#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 TurkeyAwards::load_turkey_awards(char *file)
{
    u8 frame[4];
    TeamAward *result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->statistics = 6;
    s32 awards = allocate(24);
    this->competition = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00aa1970, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 100);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->competition = (s32)new fn_0092fe80(nation, award_index++, TURKISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 0, 0, 0, (s32)file, 1);
        *(s32 *)(this->competition + 4) = (s32)new fn_0092fe80(nation, award_index++, TURKISH_MANAGER_OF_THE_YEAR, 2000, 1000, -1, 0, 0, 0, (s32)file, 0);
        *(s32 *)(this->competition + 8) = (s32)new fn_008af520(nation, award_index++, TURKISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, TURKISH_PREMIER_DIVISION, 0, 0, (s32)file, 1);
        *(s32 *)(this->competition + 12) = (s32)new fn_008af520(nation, award_index++, TURKISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 0, 0, TURKISH_PREMIER_DIVISION, 0, 0, (s32)file, 1);
        *(s32 *)(this->competition + 16) = (s32)new fn_008af520(nation, award_index++, TURKISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, TURKISH_2_DIVISION_CATEGORY_A, 0, 0, (s32)file, 1);
        result = (TeamAward *)new fn_008af520(nation, award_index, TURKISH_SECOND_DIVISION_TEAM_OF_THE_YEAR, 0, 0, TURKISH_2_DIVISION_CATEGORY_A, 0, 0, (s32)file, 1);
        *(s32 *)(this->competition + 20) = (s32)result;
    }
    return (s32)result;
}
