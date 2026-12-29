#include "game.h"
extern "C" s32 abs(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

void ItalyAwards::create_awards(char *file)
{
    u8 frame[4];
    char *last_file;
    last_file = file;
    s32 award_count = 0;
    s32 nation = this->field_13;
    if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
        this->field_8 = 40;
    } else {
        this->field_8 = 25;
    }
    s32 allocate_2 = allocate(this->field_8 * 4);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(italy_awards_source, 155);
    } else {
        if (abs(save_version) < 0x3e007) {
            last_file = 0;
        }
        *(s32 *)this->awards = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_A_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_A, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 4) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_A_TEAM_OF_THE_YEAR, 0x1964, 2500, ITALIAN_SERIE_A, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 8) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_MANAGER_OF_THE_YEAR, 0x1b58, 2500, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 12) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_PLAYER_OF_THE_YEAR, 0x2134, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 16) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_YOUNG_PLAYER_OF_THE_YEAR, 0x1d4c, 4000, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 20) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_TOP_GOALSCORER, 0x1f40, 0x1388, ITALIAN_SERIE_A, 1, 0, 1, (s32)last_file, 1));
        *(s32 *)(this->awards + 24) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_DEFENDER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 28) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_GOALKEEPER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 32) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_ITALIAN_PLAYER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 36) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_A_FOREIGN_PLAYER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 40) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_B_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_B, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 44) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_B_TEAM_OF_THE_YEAR, 3500, 1750, ITALIAN_SERIE_B, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 48) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_B_MANAGER_OF_THE_YEAR, 0x1388, 1500, ITALIAN_SERIE_B, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 52) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_B_PLAYER_OF_THE_YEAR, 0x1770, 2000, ITALIAN_SERIE_B, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 56) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_B_TOP_GOALSCORER, 0x157c, 2000, ITALIAN_SERIE_B, 1, 0, 1, (s32)last_file, 1));
        *(s32 *)(this->awards + 60) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C1_A_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C1_A, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 64) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C1_A_TEAM_OF_THE_YEAR, 1500, 750, ITALIAN_SERIE_C1_A, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 68) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C1_A_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C1_A, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 72) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C1_A_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C1_A, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 76) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C1_A_TOP_GOALSCORER, 2000, 1000, ITALIAN_SERIE_C1_A, 1, 0, 1, (s32)last_file, 1));
        *(s32 *)(this->awards + 80) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C1_B_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C1_B, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 84) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C1_B_TEAM_OF_THE_YEAR, 1500, 750, ITALIAN_SERIE_C1_B, 1, 0, (s32)file, 1));
        *(s32 *)(this->awards + 88) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C1_B_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C1_B, 1, 0, 0, (s32)file, 0));
        *(s32 *)(this->awards + 92) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C1_B_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C1_B, 1, 0, 0, (s32)file, 1));
        *(s32 *)(this->awards + 96) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C1_B_TOP_GOALSCORER, 2000, 1000, ITALIAN_SERIE_C1_B, 1, 0, 1, (s32)last_file, 1));
        if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
            *(s32 *)(this->awards + 100) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C2_A_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C2_A, 1, 0, (s32)file, 1));
            *(s32 *)(this->awards + 104) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C2_A_TEAM_OF_THE_YEAR, 500, 250, ITALIAN_SERIE_C2_A, 1, 0, (s32)file, 1));
            *(s32 *)(this->awards + 108) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_A_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C2_A, 1, 0, 0, (s32)file, 0));
            *(s32 *)(this->awards + 112) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_A_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C2_A, 1, 0, 0, (s32)file, 1));
            *(s32 *)(this->awards + 116) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_A_TOP_GOALSCORER, 1000, 500, ITALIAN_SERIE_C2_A, 1, 0, 1, (s32)last_file, 1));
            *(s32 *)(this->awards + 120) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C2_B_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C2_B, 1, 0, (s32)file, 1));
            *(s32 *)(this->awards + 124) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C2_B_TEAM_OF_THE_YEAR, 500, 250, ITALIAN_SERIE_C2_B, 1, 0, (s32)file, 1));
            *(s32 *)(this->awards + 128) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_B_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C2_B, 1, 0, 0, (s32)file, 0));
            *(s32 *)(this->awards + 132) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_B_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C2_B, 1, 0, 0, (s32)file, 1));
            *(s32 *)(this->awards + 136) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_B_TOP_GOALSCORER, 1000, 500, ITALIAN_SERIE_C2_B, 1, 0, 1, (s32)last_file, 1));
            *(s32 *)(this->awards + 140) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C2_C_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C2_C, 1, 0, (s32)file, 1));
            *(s32 *)(this->awards + 144) = (s32)(u32)(new fn_008af520(nation, award_count++, ITALIAN_SERIE_C2_C_TEAM_OF_THE_YEAR, 500, 250, ITALIAN_SERIE_C2_C, 1, 0, (s32)file, 1));
            *(s32 *)(this->awards + 148) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_C_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C2_C, 1, 0, 0, (s32)file, 0));
            *(s32 *)(this->awards + 152) = (s32)(u32)(new fn_0092fe80(nation, award_count++, ITALIAN_SERIE_C2_C_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C2_C, 1, 0, 0, (s32)file, 1));
            *(s32 *)(this->awards + 156) = (s32)(u32)(new fn_0092fe80(nation, award_count, ITALIAN_SERIE_C2_C_TOP_GOALSCORER, 1000, 500, ITALIAN_SERIE_C2_C, 1, 0, 1, (s32)last_file, 1));
        }
    }
}
