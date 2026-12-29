#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

void PortugalAwards::create_awards(char *file_name)
{
    u8 frame[4];
    s32 nation = this->field_13;
    s32 id = 0;
    this->field_8 = 12;
    s32 awards = allocate(48);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(portugal_awards_source, 104);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_008af520(nation, id++, PORTUGUESE_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 0, 0, PORTUGUESE_PREMIER_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, id++, PORTUGUESE_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 0x1388, 1750, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, id++, PORTUGUESE_PREMIER_DIVISION_MOST_MAN_OF_THE_MATCH, 0x1388, 1500, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, id++, PORTUGUESE_PREMIER_DIVISION_TOP_GOALSCORER, 0x1388, 2000, PORTUGUESE_PREMIER_DIVISION, 1, 0, 1, (s32)file_name, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_008af520(nation, id++, PORTUGUESE_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 0x1194, 1500, PORTUGUESE_PREMIER_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, id++, PORTUGUESE_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 0x1770, 3000, PORTUGUESE_PREMIER_DIVISION, 1, 0, 0, (s32)file_name, 0));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(nation, id++, PORTUGUESE_SECOND_DIVISION_TEAM_OF_THE_WEEK, 0, 0, PORTUGUESE_SECOND_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, id++, PORTUGUESE_SECOND_DIVISION_PLAYER_OF_THE_YEAR, 2500, 500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, id++, PORTUGUESE_SECOND_DIVISION_MOST_MAN_OF_THE_MATCH, 2500, 500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(nation, id++, PORTUGUESE_SECOND_DIVISION_TOP_GOALSCORER, 2500, 750, PORTUGUESE_SECOND_DIVISION, 1, 0, 1, (s32)file_name, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(nation, id++, PORTUGUESE_SECOND_DIVISION_TEAM_OF_THE_YEAR, 2200, 750, PORTUGUESE_SECOND_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_0092fe80(nation, id, PORTUGUESE_SECOND_DIVISION_MANAGER_OF_THE_YEAR, 3000, 1500, PORTUGUESE_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 0));
    }
}
