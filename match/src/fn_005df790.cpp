#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };

void GermanyAwards::create_awards(char *save_file)
{
    u8 frame[4];
    s32 nation_key = this->field_13;
    s16 year = game_year;
    s32 award_id = 0;
    this->field_8 = 14;
    s32 allocate_2 = allocate(56);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(germany_awards_source, 120);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfc68, 0x1770, 2000, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfc6c, 0x1964, 2000, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfc70, 0x1964, 2000, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfc74, 0x1964, 2000, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfc78, 0x1b58, 2500, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfb04, 0x1d4c, 2500, -1, 1, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(nation_key, award_id++, g_009cfcdc, 0, 0, GERMAN_FIRST_DIVISION, 1, 2, (s32)save_file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_00766e10(nation_key, award_id++, g_009cfb08, 0x1770, 2000, GERMAN_FIRST_DIVISION, 7, year, 4, year + 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfbf8, 0x1770, 2000, GERMAN_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 0));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfc7c, 0x1388, 2000, GERMAN_FIRST_DIVISION, 1, 0, 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(nation_key, award_id++, g_009cfce0, 0, 0, GERMAN_SECOND_DIVISION, 1, 2, (s32)save_file, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_00766e10(nation_key, award_id++, g_009cfb0c, 0x1194, 1000, GERMAN_SECOND_DIVISION, 7, year, 4, year + 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_0092fe80(nation_key, award_id++, g_009cfbfc, 0x1194, 1000, GERMAN_SECOND_DIVISION, 1, 0, 0, (s32)save_file, 0));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_0092fe80(nation_key, award_id, g_009cfd0c, 3000, 1000, GERMAN_SECOND_DIVISION, 1, 0, 1, (s32)save_file, 1));
    }
}
