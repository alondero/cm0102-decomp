// italy_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0065fe30 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_0065fec0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct ItalyAwardsObject : NationAwardsObject {  // fn_0065fe30
    ItalyAwardsObject(u32);
    virtual void give_awards_on_date_italy_rules();  // fn_00660ec0
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void record_award_winner_italy_rules();  // fn_00661330
};
#pragma pack(pop)

ItalyAwardsObject::ItalyAwardsObject(u32 file)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    Nation *field_value;
    field_value = &nations[(u32)ITALY];
    *(u32 *)(self + 0x13u) = 0x0du;
    *(u8 *)(self + 0x12u) = 1;
    *(u32 *)(self + 0x0eu) = (u32)field_value;
    if (file != 0 && ((NationAwards *)self)->load_from_file((char *)file) != 0) {
        return;
    }
    ((ItalyAwards *)self)->create_awards((char *)file);
}

// fn_0065fec0 exact
extern "C" s32 abs(s32);
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

void ItalyAwards::create_awards(char *file)
{
    u8 frame[4];
    char *last_file;
    last_file = file;
    s32 award_count = 0;
    s32 nation = this->field_13;
    if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
        this->award_count = 40;
    } else {
        this->award_count = 25;
    }
    ItalianAwardList *allocate_2 = (ItalianAwardList *)allocate(this->award_count * 4);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(italy_awards_source, 155);
    } else {
        if (abs(save_version) < 0x3e007) {
            last_file = 0;
        }
        this->awards->field_0 = (TeamAward *)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_A_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_A, 1, 0, (s32)file, 1);
        this->awards->field_4 = (TeamAward *)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_A_TEAM_OF_THE_YEAR, 0x1964, 2500, ITALIAN_SERIE_A, 1, 0, (s32)file, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_MANAGER_OF_THE_YEAR, 0x1b58, 2500, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 0);
        this->awards->field_c = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_PLAYER_OF_THE_YEAR, 0x2134, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1);
        this->awards->field_10 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_YOUNG_PLAYER_OF_THE_YEAR, 0x1d4c, 4000, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1);
        this->awards->field_14 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_TOP_GOALSCORER, 0x1f40, 0x1388, ITALIAN_SERIE_A, 1, 0, 1, (s32)last_file, 1);
        this->awards->field_18 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_DEFENDER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1);
        this->awards->field_1c = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_GOALKEEPER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1);
        this->awards->field_20 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_ITALIAN_PLAYER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1);
        this->awards->field_24 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_A_FOREIGN_PLAYER_OF_THE_YEAR, 0x1d4c, 0x1388, ITALIAN_SERIE_A, 1, 0, 0, (s32)file, 1);
        this->awards->field_28 = (TeamAward *)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_B_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_B, 1, 0, (s32)file, 1);
        this->awards->field_2c = (TeamAward *)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_B_TEAM_OF_THE_YEAR, 3500, 1750, ITALIAN_SERIE_B, 1, 0, (s32)file, 1);
        this->awards->field_30 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_B_MANAGER_OF_THE_YEAR, 0x1388, 1500, ITALIAN_SERIE_B, 1, 0, 0, (s32)file, 0);
        this->awards->field_34 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_B_PLAYER_OF_THE_YEAR, 0x1770, 2000, ITALIAN_SERIE_B, 1, 0, 0, (s32)file, 1);
        this->awards->field_38 = (MonthAward *)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_B_TOP_GOALSCORER, 0x157c, 2000, ITALIAN_SERIE_B, 1, 0, 1, (s32)last_file, 1);
        this->awards->field_3c = (TeamAward *)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C1_A_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C1_A, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 64) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C1_A_TEAM_OF_THE_YEAR, 1500, 750, ITALIAN_SERIE_C1_A, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 68) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C1_A_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C1_A, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 72) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C1_A_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C1_A, 1, 0, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 76) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C1_A_TOP_GOALSCORER, 2000, 1000, ITALIAN_SERIE_C1_A, 1, 0, 1, (s32)last_file, 1);
        *(s32 *)((s32)this->awards + 80) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C1_B_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C1_B, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 84) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C1_B_TEAM_OF_THE_YEAR, 1500, 750, ITALIAN_SERIE_C1_B, 1, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 88) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C1_B_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C1_B, 1, 0, 0, (s32)file, 0);
        *(s32 *)((s32)this->awards + 92) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C1_B_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C1_B, 1, 0, 0, (s32)file, 1);
        *(s32 *)((s32)this->awards + 96) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C1_B_TOP_GOALSCORER, 2000, 1000, ITALIAN_SERIE_C1_B, 1, 0, 1, (s32)last_file, 1);
        if ((s8)(*(s8 *)(this->field_e + 284) & 4) != 0) {
            *(s32 *)((s32)this->awards + 100) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C2_A_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C2_A, 1, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 104) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C2_A_TEAM_OF_THE_YEAR, 500, 250, ITALIAN_SERIE_C2_A, 1, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 108) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_A_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C2_A, 1, 0, 0, (s32)file, 0);
            *(s32 *)((s32)this->awards + 112) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_A_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C2_A, 1, 0, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 116) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_A_TOP_GOALSCORER, 1000, 500, ITALIAN_SERIE_C2_A, 1, 0, 1, (s32)last_file, 1);
            *(s32 *)((s32)this->awards + 120) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C2_B_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C2_B, 1, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 124) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C2_B_TEAM_OF_THE_YEAR, 500, 250, ITALIAN_SERIE_C2_B, 1, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 128) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_B_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C2_B, 1, 0, 0, (s32)file, 0);
            *(s32 *)((s32)this->awards + 132) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_B_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C2_B, 1, 0, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 136) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_B_TOP_GOALSCORER, 1000, 500, ITALIAN_SERIE_C2_B, 1, 0, 1, (s32)last_file, 1);
            *(s32 *)((s32)this->awards + 140) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C2_C_TEAM_OF_THE_WEEK, 0, 0, ITALIAN_SERIE_C2_C, 1, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 144) = (s32)new TeamSelectionAwardObject(nation, award_count++, ITALIAN_SERIE_C2_C_TEAM_OF_THE_YEAR, 500, 250, ITALIAN_SERIE_C2_C, 1, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 148) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_C_MANAGER_OF_THE_YEAR, 3000, 1000, ITALIAN_SERIE_C2_C, 1, 0, 0, (s32)file, 0);
            *(s32 *)((s32)this->awards + 152) = (s32)new YearlyAwardObject(nation, award_count++, ITALIAN_SERIE_C2_C_PLAYER_OF_THE_YEAR, 0x1194, 1500, ITALIAN_SERIE_C2_C, 1, 0, 0, (s32)file, 1);
            *(s32 *)((s32)this->awards + 156) = (s32)new YearlyAwardObject(nation, award_count, ITALIAN_SERIE_C2_C_TOP_GOALSCORER, 1000, 500, ITALIAN_SERIE_C2_C, 1, 0, 1, (s32)last_file, 1);
        }
    }
}
