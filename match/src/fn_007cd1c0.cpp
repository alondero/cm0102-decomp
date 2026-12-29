#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };

void PolandAwards::create_awards(char *file_name)
{
    u8 frame[4];
    s32 nation = this->field_13;
    s32 id = 0;
    s16 year = game_year;
    s16 early_1 = (s16)(year + 1);
    this->field_8 = 10;
    s32 awards = allocate(40);
    this->awards = awards;
    if (awards == 0) {
        REPORT_ERROR(poland_awards_source, 107);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_008af520(nation, id++, g_009cfe30, 0, 0, POLISH_FIRST_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfe34, 3000, 0, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfe38, 2000, 0, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfe3c, 2500, 1200, POLISH_FIRST_DIVISION, 1, 0, 0, (s32)file_name, 0));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_00766e10(nation, id++, g_009cfe40, 2000, 1000, POLISH_FIRST_DIVISION, 6, year, 4, (s16)(year + 1), (s32)file_name, 0));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_008af520(nation, id++, g_009cfe44, 0, 0, POLISH_SECOND_DIVISION, 1, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfe48, 2000, 0, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfe4c, 1000, 0, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, id++, g_009cfe50, 1500, 1000, POLISH_SECOND_DIVISION, 1, 0, 0, (s32)file_name, 0));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_00766e10(nation, id, g_009cfe54, 1000, 500, POLISH_SECOND_DIVISION, 6, year, 4, early_1, (s32)file_name, 0));
    }
}
