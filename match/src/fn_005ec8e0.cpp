#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 GreeceAwards::create_awards(char *save_file)
{
    u8 frame[4];
    s32 result;
    s32 nation_key = this->field_13;
    s32 award_id = 0;
    this->field_8 = 10;
    s32 allocate_2 = allocate(40);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_009cdb90, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 104);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, GREEK_PLAYER_OF_THE_YEAR, 4000, 2000, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, GREEK_FOREIGN_PLAYER_OF_THE_YEAR, 4000, 2000, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_008af520(nation_key, award_id++, GREEK_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, GREEK_PREMIER_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, GREEK_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 2000, 1000, GREEK_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, GREEK_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 2000, 1000, GREEK_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 0));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, GREEK_PREMIER_DIVISION_TOP_GOALSCORER, 2000, 1000, GREEK_PREMIER_DIVISION, 1, 0, 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(nation_key, award_id++, GREEK_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, GREEK_SECOND_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, GREEK_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 1000, 500, GREEK_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, GREEK_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 1000, 500, GREEK_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 0));
        result = (u32)(new fn_0092fe80(nation_key, award_id, GREEK_SECOND_DIVISION_TOP_GOALSCORER, 1000, 500, GREEK_SECOND_DIVISION, 1, 0, 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 36) = result;
    }
    return result;
}
