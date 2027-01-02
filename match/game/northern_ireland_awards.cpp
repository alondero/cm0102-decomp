// northern_ireland_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00792d40 exact
void NorthernIrelandAwards::set_club_status(Club *club, s32 mode, s8 code_a, s8 code_b, s8 code_c)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (code_b == 12) {
        code_b = 11;
    }
    if (code_c == 12) {
        code_c = 14;
    }
    record[115] = code_a;
    record[116] = code_b;
    record[117] = code_c;
}

// fn_00792d80 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_nir_awards_2();  // fn_00792ec0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct NorthernIrishAwardsObject : NationAwardsObject {  // fn_00792d80
    NorthernIrishAwardsObject(u32);
    virtual void give_nir_awards_on_date();  // fn_00793460
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void give_nir_monthly_awards();  // fn_00793630
    virtual void award_team_if_listed_northern_ireland_rules();  // fn_007936b0
};
#pragma pack(pop)

NorthernIrishAwardsObject::NorthernIrishAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)NORTHERN_IRELAND];
    *(u32 *)(self + 0x13) = 0x19;
    *(u8 *)(self + 0x12) = 1;
    if (input != 0) {
        result = ((NationAwards *)self)->load_from_file((char *)input);
        if (result != 0) {
            result = (MonthRatings *)self;
            return;
        }
    }
    result = (MonthRatings *)new MonthRatingsObject(0);
    *(u32 *)(self + 0x0a) = (u32)result;
    if (result == 0) {
        split_path(northern_ireland_awards_source, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x52);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((NorthernIrelandAwards2 *)self)->create_nir_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_00792ec0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

void NorthernIrelandAwards2::create_nir_awards(char *save_file)
{
    u8 frame[4];
    s16 year = game_year;
    s32 award_count = 0;
    s16 early_1 = (s16)(year + 1);
    s32 owner = this->field_13;
    this->field_8 = 13;
    NationObjectSlots *award_list = (NationObjectSlots *)allocate(52);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(northern_ireland_awards_source, 122);
    } else {
        this->awards->field_0 = (MonthAward *)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_PLAYER_OF_THE_YEAR, 3000, 1500, -1, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_4 = (MonthAward *)new TeamSelectionAwardObject(owner, award_count++, NORTHERN_IRISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 1000, 500, NORTHERN_IRELAND_PREMIER_DIVISION, 1, 0, (s32)save_file, 1);
        this->awards->field_8 = (MonthAward *)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR, 1500, 500, NORTHERN_IRELAND_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_c = (s32)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 500, 250, NORTHERN_IRELAND_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 1);
        this->awards->field_10 = (s32)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_PREMIER_DIVISION_TOP_GOALSCORER, 500, 250, NORTHERN_IRELAND_PREMIER_DIVISION, 1, 0, 1, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 20) = (s32)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR, 2500, 1200, NORTHERN_IRELAND_PREMIER_DIVISION, 1, 0, 0, (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 24) = (s32)new MonthlyAwardObject(owner, award_count++, NORTHERN_IRISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 2000, 1000, NORTHERN_IRELAND_PREMIER_DIVISION, 7, year, 3, (s16)(year + 1), (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 28) = (s32)new TeamSelectionAwardObject(owner, award_count++, NORTHERN_IRISH_FIRST_DIVISION_TEAM_OF_THE_WEEK, 500, 250, NORTHERN_IRELAND_FIRST_DIVISION, 1, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 32) = (s32)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR, 500, 200, NORTHERN_IRELAND_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 36) = (s32)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR, 500, 250, NORTHERN_IRELAND_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 40) = (s32)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_FIRST_DIVISION_TOP_GOALSCORER, 500, 250, NORTHERN_IRELAND_FIRST_DIVISION, 1, 0, 1, (s32)save_file, 1);
        *(s32 *)((s32)this->awards + 44) = (s32)new YearlyAwardObject(owner, award_count++, NORTHERN_IRISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR, 1000, 500, NORTHERN_IRELAND_FIRST_DIVISION, 1, 0, 0, (s32)save_file, 0);
        *(s32 *)((s32)this->awards + 48) = (s32)new MonthlyAwardObject(owner, award_count, NORTHERN_IRISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 500, 300, NORTHERN_IRELAND_FIRST_DIVISION, 7, year, 3, early_1, (s32)save_file, 0);
    }
}
