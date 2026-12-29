#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };

void OldIrelandAwards::create_old_ireland_awards(char *save_file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s16 early_1 = (s16)(year + 1);
    s32 owner = this->field_13;
    this->field_8 = 17;
    s32 award_list = allocate(68);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(old_ireland_awards_source, 126);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_YOUNG_PLAYER_OF_THE_YEAR, 1500, 750, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_PERSONALITY_OF_THE_YEAR, 0, 0, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_008af520(owner, award_count++, IRISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 1000, 500, IRISH_PREMIER_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_LEAGUE_GOLDEN_BOOT, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_008af520(owner, award_count++, IRISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 2500, 1200, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 0));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_00766e10(owner, award_count++, IRISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 2000, 1000, IRISH_PREMIER_DIVISION, 8, year, 3, early_1, (s32)save_file, 0));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(owner, award_count++, IRISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 750, 400, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 300, 150, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_LEAGUE_BRONZE_BOOT, 500, 250, IRISH_FIRST_DIVISION, 1, 0, 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 56) = (s32)(u32)(new fn_008af520(owner, award_count++, IRISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 60) = (s32)(u32)(new fn_0092fe80(owner, award_count++, IRISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 1000, 500, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 0));
        *(s32 *)(this->awards + 64) = (s32)(u32)(new fn_00766e10(owner, award_count, IRISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 1000, 500, IRISH_FIRST_DIVISION, 8, year, 3, (s16)(year + 1), (s32)save_file, 0));
    }
}
