#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };

void AustraliaAwards::create_awards(char *record)
{
    u8 frame[4];
    s32 nation = this->field_13;
    s16 game_year_2 = game_year;
    s32 award_index = 0;
    s16 early_1 = (s16)(game_year_2 + 1);
    this->field_8 = 9;
    s32 awards = allocate(36);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(australia_awards_source, 116);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_008af520(nation, award_index++, AUSTRALIAN_NSL_TEAM_OF_THE_WEEK, 0x3e8, 0x1f4, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, (s32)record, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_00766e10(nation, award_index++, AUSTRALIAN_NSL_MANAGER_OF_THE_MONTH, 0x5dc, 0x2bc, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 9, game_year_2, 4, early_1, (s32)record, 0));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_00766e10(nation, award_index++, AUSTRALIAN_NSL_PLAYER_OF_THE_MONTH, 0x3e8, 0x1f4, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 9, game_year_2, 4, early_1, (s32)record, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_00766e10(nation, award_index++, AUSTRALIAN_NSL_YOUNG_PLAYER_OF_THE_MONTH, 0x320, 0x190, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 9, game_year_2, 4, early_1, (s32)record, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation, award_index++, AUSTRALIAN_NSL_PLAYER_OF_THE_YEAR, 0x7d0, 0x3e8, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, award_index++, AUSTRALIAN_NSL_YOUNG_PLAYER_OF_THE_YEAR, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(nation, award_index++, AUSTRALIAN_NSL_GOALKEEPER_OF_THE_YEAR, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, award_index++, AUSTRALIAN_NSL_TOP_GOALSCORER, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 1, (s32)record, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, award_index, AUSTRALIAN_NSL_MANAGER_OF_THE_YEAR, 0x5dc, 0x2ee, AUSTRALIAN_NATIONAL_SOCCER_LEAGUE, 1, 0, 0, (s32)record, 0));
    }
}
