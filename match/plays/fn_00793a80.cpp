#include "game.h"
struct T {
    s32 fn_00766e10(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};
extern "C" s32 abs(s32);
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_00766e10 { u8 body[0xa2]; fn_00766e10(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };
struct V0_0 {  virtual void call(s32); };
void before() {}

void NorwayAwards::create_norway_awards(char *save_file)
{
    u8 frame[4];
    MonthAward *value;
    s32 unused;
    char *old_save;
    s16 year;
    s32 value_2;
    s32 count;
    s32 award_count;
    s32 value_3;
    s32 owner;
    s32 value_4;
    char *object;
    s32 unused_2;
    MonthAward *value_5;
    s32 unused_3;
    MonthAward *value_6;
    s32 unused_4;
    MonthAward *value_7;
    s32 unused_5;
    TeamAward *value_8;
    s32 unused_6;
    s32 value_9;
    char *object_2;
    char *object_3;
    s32 value_10;
    char *object_4;
    MonthAward *value_11;
    s32 unused_7;
    MonthAward *value_12;
    s32 unused_8;
    MonthAward *value_13;
    s32 unused_9;
    TeamAward *value_14;
    s32 unused_10;
    MonthAward *value_15;
    s32 unused_11;
    MonthAward *value_16;
    s32 unused_12;
    MonthAward *value_17;
    s32 unused_13;
    MonthAward *value_18;
    s32 unused_14;
    MonthAward *value_19;
    s32 unused_15;
    s32 award_list;
    year = game_year;
    owner = this->field_13;
    this->field_8 = 11;
    award_list = allocate(44);
    this->field_4 = award_list;
    if (award_list == 0) {
        REPORT_ERROR(g_00a69838, 122);
    } else {
        old_save = save_file;
        if (abs(save_version) < 0x3e007) {
            old_save = 0;
        }
        award_count = 0;
        value_19 = (MonthAward *)new fn_0092fe80((award_count = 1, owner), 0, NORWEGIAN_PLAYER_OF_THE_YEAR, 0x1770, 2250, -1, 0, 0, 0, (s32)save_file, 1);
        *(s32 *)this->field_4 = (s32)value_19;
        value_18 = (MonthAward *)new fn_0092fe80(owner, award_count++, NORWEGIAN_GOALKEEPER_OF_THE_YEAR, 4000, 1000, -1, 0, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->field_4 + 4) = (s32)value_18;
        value_17 = (MonthAward *)new fn_0092fe80(owner, award_count++, NORWEGIAN_DEFENDER_OF_THE_YEAR, 4000, 1000, -1, 0, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->field_4 + 8) = (s32)value_17;
        value_16 = (MonthAward *)new fn_0092fe80(owner, award_count++, NORWEGIAN_MIDFIELDER_OF_THE_YEAR, 4000, 1500, -1, 0, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->field_4 + 12) = (s32)value_16;
        value_15 = (MonthAward *)new fn_0092fe80(owner, award_count++, NORWEGIAN_ATTACKER_OF_THE_YEAR, 4000, 1750, -1, 0, 0, 0, (s32)save_file, 1);
        *(s32 *)(this->field_4 + 16) = (s32)value_15;
        value_14 = (TeamAward *)new fn_008af520(owner, award_count++, NORWEGIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 3000, 500, NORWEGIAN_PREMIER_DIVISION, 0, 1, (s32)save_file, 1);
        *(s32 *)(this->field_4 + 20) = (s32)value_14;
        if (abs(save_version) < 0x3e009 && old_save != 0) {
            value_13 = (MonthAward *)new fn_0092fe80(owner, award_count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (value_13 != 0) {
                ((V0_0 *)value_13)->call(1);
            }
            value_12 = (MonthAward *)new fn_0092fe80(owner, award_count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (value_12 != 0) {
                ((V0_0 *)value_12)->call(1);
            }
            value_11 = (MonthAward *)new struct fn_00766e10(owner, award_count++, NORWEGIAN_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, 0, 0);
            *(s32 *)(this->field_4 + 24) = (s32)value_11;
            object_3 = allocate_object(162);
            if (object_3 != 0) {
                count = award_count + 1;
                value_9 = ((T *)object_3)->fn_00766e10(owner, award_count, NORWEGIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, 0, 1);
            } else {
                goto L47_l;
            }
        } else {
            object_4 = allocate_object(162);
            if (object_4 != 0) {
                value_3 = award_count + 1;
                value_10 = ((T *)object_4)->fn_00766e10(owner, award_count, NORWEGIAN_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, (s32)old_save, 0);
            } else {
                value_10 = 0;
                value_3 = award_count;
            }
            *(s32 *)(this->field_4 + 24) = value_10;
            object_2 = allocate_object(162);
            award_count = value_3;
            if (object_2 != 0) {
                count = value_3 + 1;
                value_9 = ((T *)object_2)->fn_00766e10(owner, value_3, NORWEGIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, (s32)old_save, 1);
            } else {
                goto L47_l;
            }
        }
        goto L48_l;
    L47_l:;
        ;
        value_9 = 0;
        count = award_count;
    L48_l:;
        ;
        *(s32 *)(this->field_4 + 28) = value_9;
        value_8 = (TeamAward *)new fn_008af520(owner, count++, NORWEGIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK, 1000, 100, NORWEGIAN_FIRST_DIVISION, 0, 1, (s32)save_file, 1);
        *(s32 *)(this->field_4 + 32) = (s32)value_8;
        if (abs(save_version) < 0x3e009 && old_save != 0) {
            value_7 = (MonthAward *)new fn_0092fe80(owner, count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (value_7 != 0) {
                ((V0_0 *)value_7)->call(1);
            }
            value_6 = (MonthAward *)new fn_0092fe80(owner, count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (value_6 != 0) {
                ((V0_0 *)value_6)->call(1);
            }
            value_5 = (MonthAward *)new struct fn_00766e10(owner, count++, NORWEGIAN_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 1500, 750, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, 0, 0);
            *(s32 *)(this->field_4 + 36) = (s32)value_5;
            *(s32 *)(this->field_4 + 40) = (u32)new struct fn_00766e10(owner, count, NORWEGIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, 0, 1);
        } else {
            object = allocate_object(162);
            if (object != 0) {
                value_2 = count + 1;
                value_4 = ((T *)object)->fn_00766e10(owner, count, NORWEGIAN_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 1500, 750, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, (s32)old_save, 0);
            } else {
                value_4 = 0;
                value_2 = count;
            }
            *(s32 *)(this->field_4 + 36) = value_4;
            value = (MonthAward *)new struct fn_00766e10(owner, value_2, NORWEGIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, (s32)old_save, 1);
            *(s32 *)(this->field_4 + 40) = (s32)value;
        }
    }
}
