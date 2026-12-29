#include "game.h"
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s16, s32, s16, s32, s32); };

void OldFinlandAwards::create_old_finland_awards(char *save_file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s32 owner = this->field_13;
    this->field_8 = 11;
    s32 award_list = allocate(44);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(old_finland_awards_source, 117);
    } else {
        *(s32 *)this->awards = (s32)(u32)(new fn_0092fe80(owner, award_count++, g_009cfdcc, 3000, 1500, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_0092fe80(owner, award_count++, g_009cfdd0, 1500, 1000, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(owner, award_count++, g_009cfdd4, 1000, 500, -1, 0, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(owner, award_count++, g_009cfdd8, 2000, 1000, -1, 0, 0, 0, (s32)save_file, 0));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(owner, award_count++, g_009cfddc, 2500, 1250, FINNISH_PREMIER_DIVISION, 0, 0, 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_00766e10(owner, award_count++, g_009cfde0, 1000, 500, FINNISH_PREMIER_DIVISION, 4, year, 9, year, (s32)save_file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_008af520(owner, award_count++, g_009cfde4, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_008af520(owner, award_count++, g_009cfde8, 0, 0, FINNISH_PREMIER_DIVISION, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(owner, award_count++, g_009cfdec, 1200, 600, FINNISH_FIRST_DIVISION, 0, 0, 1, (s32)save_file, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_008af520(owner, award_count++, g_009cfdf0, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)save_file, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(owner, award_count, g_009cfdf4, 0, 0, FINNISH_FIRST_DIVISION, 0, 0, (s32)save_file, 1));
    }
}
