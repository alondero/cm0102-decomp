#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

u32 BelgiumAwards::create_awards(char *record)
{
    u8 frame[4];
    s32 result;
    s32 nation = this->field_13;
    s32 award_index = 0;
    this->field_8 = 11;
    s32 awards = allocate(44);
    this->awards = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(g_00989dfc, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 105);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(nation, award_index++, BELGIAN_MANAGER_OF_THE_YEAR, 0x1770, 1500, -1, 1, 0, 0, (s32)record, 0));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, award_index++, BELGIAN_GOLDEN_BOOT, 0x1388, 2500, -1, 0, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_008af520(nation, award_index++, BELGIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, BELGIAN_FIRST_DIVISION, 1, 0, (s32)record, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, award_index++, BELGIAN_FIRST_DIVISION_TOP_GOALSCORER, 3000, 1500, BELGIAN_FIRST_DIVISION, 1, 0, 1, (s32)record, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation, award_index++, BELGIAN_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x1388, 1500, BELGIAN_FIRST_DIVISION, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, award_index++, BELGIAN_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 4000, 1500, BELGIAN_FIRST_DIVISION, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(nation, award_index++, BELGIAN_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, BELGIAN_SECOND_DIVISION, 1, 0, (s32)record, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, award_index++, BELGIAN_SECOND_DIVISION_TOP_GOALSCORER, 1500, 750, BELGIAN_SECOND_DIVISION, 1, 0, 1, (s32)record, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, award_index++, BELGIAN_SECOND_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 1000, 700, BELGIAN_SECOND_DIVISION, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_008af520(nation, award_index++, BELGIAN_THIRD_DIVISION_TEAM_OF_THE_WEEK, 0, 0, BELGIAN_THIRD_DIVISION, 1, 0, (s32)record, 1));
        result = (u32)(new fn_0092fe80(nation, award_index, BELGIAN_THIRD_DIVISION_TOP_GOALSCORER, 750, 350, BELGIAN_THIRD_DIVISION, 1, 0, 1, (s32)record, 1));
        *(s32 *)(this->awards + 40) = result;
    }
    return result;
}
