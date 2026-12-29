#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

void OldFranceAwards::create_old_france_awards(char *save_file)
{
    u8 frame[4];
    s32 owner = this->field_13;
    s32 award_count = 0;
    this->field_8 = 14;
    s32 award_list = allocate(56);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(old_france_awards_source, 107);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_MANAGER_OF_THE_YEAR, 0x1770, 2500, -1, 1, 0, 0, (s32)save_file, 0));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_PLAYER_OF_THE_YEAR, 0x1b58, 0x1194, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_FOREIGN_PLAYER_OF_THE_YEAR, 0x1964, 3500, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_UNDER_23_PLAYER_OF_THE_YEAR, 0x1388, 2000, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_MOST_POPULAR_PLAYER_OF_THE_YEAR, 0x1388, 1500, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR, 0, 0, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(owner, award_count++, FRENCH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_FIRST_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_PLAYERS_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2000, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 0x1770, 2500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR, 0x157c, 1500, FRENCH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(owner, award_count++, FRENCH_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, FRENCH_SECOND_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_PLAYERS_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1000, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_0092fe80(owner, award_count++, FRENCH_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 0x1194, 1500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_0092fe80(owner, award_count, FRENCH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR, 4000, 500, FRENCH_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 1));
    }
}
