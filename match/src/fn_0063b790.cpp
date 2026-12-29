#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };

void IrelandAwards::create_awards(char *file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s16 early_1 = (s16)(year + 1);
    s32 nation = this->field_13;
    this->field_8 = 18;
    s32 allocate_2 = allocate(72);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ireland_awards_source, 127);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfdf8, 3000, 1500, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfdfc, 1500, 750, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfefc, 0, 0, -1, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_00766e10(nation, award_count++, g_009cff70, 3000, 1500, -1, 8, year, 3, (s16)(year + 1), (s32)file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_008af520(nation, award_count++, g_009cfe00, 1000, 500, IRISH_PREMIER_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfe04, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfe08, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cff34, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 1, (s32)file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_008af520(nation, award_count++, g_009cfe0c, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfe20, 2500, 1200, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_00766e10(nation, award_count++, g_009cfe24, 2000, 1000, IRISH_PREMIER_DIVISION, 8, year, 3, early_1, (s32)file, 0));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_008af520(nation, award_count++, g_009cfe10, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfe14, 750, 400, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfe18, 300, 150, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 56) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cff38, 500, 250, IRISH_FIRST_DIVISION, 1, 0, 1, (s32)file, 1));
        *(s32 *)(this->awards + 60) = (s32)(u32)(new fn_008af520(nation, award_count++, g_009cfe1c, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 64) = (s32)(u32)(new fn_0092fe80(nation, award_count++, g_009cfe28, 1000, 500, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 68) = (s32)(u32)(new fn_00766e10(nation, award_count, g_009cfe2c, 1000, 500, IRISH_FIRST_DIVISION, 8, year, 3, (s16)(year + 1), (s32)file, 0));
    }
}
