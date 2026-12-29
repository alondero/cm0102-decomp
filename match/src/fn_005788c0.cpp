#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };

void EnglandAwards::create_awards(char *file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s16 early_1 = (s16)(year + 1);
    s32 value = this->field_13;
    if (*(u8 *)(this->field_e + 284) & 4) {
        this->field_8 = 32;
    } else {
        this->field_8 = 26;
    }
    s32 allocate_2 = allocate(this->field_8 * 4);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(england_awards_source, 149);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(value, award_count++, ENGLISH_PLAYERS_PLAYER_OF_THE_YEAR, 0x1f40, 0x1388, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(value, award_count++, ENGLISH_PLAYERS_YOUNG_PLAYER_OF_THE_YEAR, 0x1b58, 0xdac, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0xfa0, 0x1f4, ENGLISH_PREMIER_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 0x1388, 0x5dc, ENGLISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 0));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 0x1388, 0x5dc, ENGLISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0x1194, 0x3e8, ENGLISH_PREMIER_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(value, award_count++, ENGLISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 0x1d4c, 0xdac, ENGLISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_PLAYERS_PREMIER_DIVISION_SELECT, 0x1964, 0x9c4, ENGLISH_PREMIER_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0xbb8, 0x1f4, ENGLISH_FIRST_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 0xbb8, 0x1f4, ENGLISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 0));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 0xdac, 0x1f4, ENGLISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0xbb8, 0x1f4, ENGLISH_FIRST_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_0092fe80(value, award_count++, ENGLISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 0x1388, 0x1f4, ENGLISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_PLAYERS_FIRST_DIVISION_SELECT, 0x1194, 0x1f4, ENGLISH_FIRST_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 56) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0x7d0, 0, ENGLISH_SECOND_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 60) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH, 0x7d0, 0, ENGLISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 0));
        *(s32 *)(this->awards + 64) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_SECOND_DIVISION_PLAYER_OF_THE_MONTH, 0x9c4, 0, ENGLISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 68) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_SECOND_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0x7d0, 0, ENGLISH_SECOND_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 72) = (s32)(u32)(new fn_0092fe80(value, award_count++, ENGLISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 0xbb8, 0, ENGLISH_SECOND_DIVISION, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 76) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_PLAYERS_SECOND_DIVISION_SELECT, 0xbb8, 0, ENGLISH_SECOND_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 80) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_THIRD_DIVISION_TEAM_OF_THE_WEEK, 0x5dc, 0, ENGLISH_THIRD_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 84) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_THIRD_DIVISION_MANAGER_OF_THE_MONTH, 0x3e8, 0, ENGLISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 0));
        *(s32 *)(this->awards + 88) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_THIRD_DIVISION_PLAYER_OF_THE_MONTH, 0x6d6, 0, ENGLISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 92) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_THIRD_DIVISION_YOUNG_PLAYER_OF_THE_MONTH, 0x5dc, 0, ENGLISH_THIRD_DIVISION, 7, year, 4, early_1, (s32)file, 1));
        *(s32 *)(this->awards + 96) = (s32)(u32)(new fn_0092fe80(value, award_count++, ENGLISH_THIRD_DIVISION_MANAGER_OF_THE_YEAR, 0x7d0, 0, ENGLISH_THIRD_DIVISION, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 100) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_PLAYERS_THIRD_DIVISION_SELECT, 0x7d0, 0, ENGLISH_THIRD_DIVISION, 1, 0, (s32)file, 1));
        if (*(u8 *)(this->field_e + 284) & 4) {
            *(s32 *)(this->awards + 104) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_CONFERENCE_TEAM_OF_THE_WEEK, 0x5dc, 0, ENGLISH_CONFERENCE, 1, 0, (s32)file, 1));
            *(s32 *)(this->awards + 108) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_CONFERENCE_MANAGER_OF_THE_MONTH, 0x3e8, 0, ENGLISH_CONFERENCE, 7, year, 4, early_1, (s32)file, 0));
            *(s32 *)(this->awards + 112) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_CONFERENCE_PLAYER_OF_THE_MONTH, 0x6d6, 0, ENGLISH_CONFERENCE, 7, year, 4, early_1, (s32)file, 1));
            *(s32 *)(this->awards + 116) = (s32)(u32)(new fn_00766e10(value, award_count++, ENGLISH_CONFERENCE_YOUNG_PLAYER_OF_THE_MONTH, 0x5dc, 0, ENGLISH_CONFERENCE, 7, year, 4, early_1, (s32)file, 1));
            *(s32 *)(this->awards + 120) = (s32)(u32)(new fn_0092fe80(value, award_count++, ENGLISH_CONFERENCE_MANAGER_OF_THE_YEAR, 0x7d0, 0, ENGLISH_CONFERENCE, 1, 0, 0, (s32)file, 0));
            *(s32 *)(this->awards + 124) = (s32)(u32)(new fn_008af520(value, award_count++, ENGLISH_PLAYERS_CONFERENCE_SELECT, 0x7d0, 0, ENGLISH_CONFERENCE, 1, 0, (s32)file, 1));
        }
    }
}
