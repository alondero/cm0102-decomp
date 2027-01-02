// ireland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0063b640 exact
extern "C" s32 abs(s32);
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(s32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_0063b790
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct IrelandAwardsObject : NationAwardsObject {  // fn_0063b640
    IrelandAwardsObject(s32);
    virtual void give_awards_on_date_ireland_rules();  // fn_0063bf10
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void pick_monthly_winners();  // fn_0063c160
    virtual void record_award_winner();  // fn_0063c1f0
};
#pragma pack(pop)

IrelandAwardsObject::IrelandAwardsObject(s32 file)
    : NationAwardsObject()
{
    s32 self = (s32)this;
    *(s32 *)(self + 14) = (s32)&nations[REPUBLIC_OF_IRELAND];
    *(s32 *)(self + 19) = 12;
    *(s8 *)(self + 18) = 1;
    if (file == 0 || abs(save_version) < 0x3e028 || ((NationAwards *)self)->load_from_file((char *)file) == 0) {
        MonthRatings *ratings_object = (MonthRatings *)new MonthRatingsObject(0);
        *(s32 *)(self + 10) = (s32)ratings_object;
        if (ratings_object == 0) {
            REPORT_ERROR(ireland_awards_source, 87);
        } else {
            ((IrelandAwards *)self)->create_awards((char *)file);
        }
    }
}

// fn_0063b790 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

void IrelandAwards::create_awards(char *file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s16 early_1 = (s16)(year + 1);
    s32 nation = this->field_13;
    this->field_8 = 18;
    NationObjectSlots *allocate_2 = (NationObjectSlots *)allocate(72);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ireland_awards_source, 127);
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(nation, award_count++, IRISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 1, 0, 0, (s32)file, 1);
        this->awards->field_4 = (MonthAward *)new YearlyAwardObject(nation, award_count++, IRISH_YOUNG_PLAYER_OF_THE_YEAR, 1500, 750, -1, 1, 0, 0, (s32)file, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(nation, award_count++, IRISH_PERSONALITY_OF_THE_YEAR, 0, 0, -1, 1, 0, 0, (s32)file, 1);
        this->awards->field_c = (s32)new MonthlyAwardObject(nation, award_count++, IRISH_PLAYER_OF_THE_MONTH, 3000, 1500, -1, 8, year, 3, (s16)(year + 1), (s32)file, 1);
        this->awards->field_10 = (s32)new TeamSelectionAwardObject(nation, award_count++, IRISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 1000, 500, IRISH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 24) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 28) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_LEAGUE_GOLDEN_BOOT, 500, 250, IRISH_PREMIER_DIVISION, 1, 0, 1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new TeamSelectionAwardObject(nation, award_count++, IRISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR, 1500, 750, IRISH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 2500, 1200, IRISH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 40) = (s32)new MonthlyAwardObject(nation, award_count++, IRISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 2000, 1000, IRISH_PREMIER_DIVISION, 8, year, 3, early_1, (s32)file, 0);
        *(s32 *)((s32)this->awards + 44) = (s32)new TeamSelectionAwardObject(nation, award_count++, IRISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 48) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 750, 400, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 52) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 300, 150, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 56) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_LEAGUE_BRONZE_BOOT, 500, 250, IRISH_FIRST_DIVISION, 1, 0, 1, (s32)file, 1);
        *(s32 *)((s32)this->awards + 60) = (s32)new TeamSelectionAwardObject(nation, award_count++, IRISH_FIRST_DIVISION_TEAM_OF_THE_YEAR, 500, 250, IRISH_FIRST_DIVISION, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 64) = (s32)new YearlyAwardObject(nation, award_count++, IRISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 1000, 500, IRISH_FIRST_DIVISION, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 68) = (s32)new MonthlyAwardObject(nation, award_count, IRISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 1000, 500, IRISH_FIRST_DIVISION, 8, year, 3, (s16)(year + 1), (s32)file, 0);
    }
}
