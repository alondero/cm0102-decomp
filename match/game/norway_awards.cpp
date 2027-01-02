// norway_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00793870 exact
void NorwayAwards::get_contract_end_dates(Club *club, u32 unused_value, s32 end_month, s32 end_year, s32 club_month, s32 club_year, u32 extra)
{
    *(s8 *)end_month = ((DbFiles *)&game_date)->month_index() + 3;
    *(s16 *)end_year = game_year;
    s8 month = *(s8 *)end_month;
    if (month > 11) {
        *(s8 *)end_month = month - 12;
        *(s16 *)end_year += 1;
    }
    s8 season_end_month = contract_manager_2->get_days_of_contract_period(club);
    *(s8 *)club_month = season_end_month;
    if (*(s8 *)end_month < season_end_month) {
        *(s16 *)club_year = *(s16 *)end_year;
    } else {
        *(s16 *)club_year = game_year + 1;
    }
    u16 first_year = *(u16 *)end_year;
    u16 second_year = *(u16 *)club_year;
    if (first_year > second_year || first_year == second_year && *(s8 *)end_month > *(s8 *)club_month) {
        *(s8 *)end_month = *(s8 *)club_month;
        *(s16 *)end_year = *(s16 *)club_year;
    }
}

// fn_00793900 plays
s32 NorwayAwards::find_person_contract(s32 first_arg, Person *person, s32 third_arg, s32 fourth_arg)
{
    StaffContracts *contract;
    contract = (StaffContracts *)contract_manager_2->find_contract(person);
    found_contract = (PersonContract *)contract;
    return 1;
}

// fn_00793940 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_norway_awards_2();  // fn_00793a80
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct NorwegianAwardsObject : NationAwardsObject {  // fn_00793940
    NorwegianAwardsObject(u32);
    virtual void give_norway_awards_on_date();  // fn_007942c0
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void give_norway_monthly_awards();  // fn_00794430
    virtual void check_award_winner();  // fn_007944d0
};
#pragma pack(pop)

NorwegianAwardsObject::NorwegianAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)NORWAY];
    *(u32 *)(self + 0x13) = 0xf;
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
        split_path(norway_awards_text_1, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x50);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((NorwayAwards *)self)->create_norway_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_00793a80 plays alone
#include "game.h"
struct T {
    s32 MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_00766e10
};
extern "C" s32 abs(s32);
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10
struct V0_0 {  virtual void call(s32); };
void before() {}

void NorwayAwards::create_norway_awards(char *save_file)
{
    u8 frame[4];
    MonthAward *first_player_award;
    char *old_save;
    s16 year;
    s32 award_no;
    s32 count;
    s32 award_count;
    s32 award_slot;
    s32 owner;
    MonthAward *first_manager_award;
    char *object;
    MonthAward *new_first_manager_award;
    MonthAward *extra_award;
    MonthAward *spare_award;
    TeamAward *first_team_award;
    s32 premier_player_award;
    char *object_2;
    char *object_3;
    MonthAward *premier_manager_award;
    char *object_4;
    MonthAward *new_premier_manager_award;
    MonthAward *extra_premier_award;
    MonthAward *spare_premier_award;
    TeamAward *premier_team_award;
    MonthAward *attacker_award;
    MonthAward *midfielder_award;
    MonthAward *defender_award;
    MonthAward *goalkeeper_award;
    MonthAward *player_of_year_award;
    s32 *award_list;
    year = game_year;
    owner = this->field_13;
    this->field_8 = 11;
    award_list = (s32 *)allocate(44);
    this->awards = award_list;
    if (award_list == 0) {
        REPORT_ERROR(norway_awards_text_1, 122);
    } else {
        old_save = save_file;
        if (abs(save_version) < 0x3e007) {
            old_save = 0;
        }
        award_count = 0;
        player_of_year_award = (MonthAward *)new YearlyAwardObject((award_count = 1, owner), 0, NORWEGIAN_PLAYER_OF_THE_YEAR, 0x1770, 2250, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[0] = (s32)player_of_year_award;
        goalkeeper_award = (MonthAward *)new YearlyAwardObject(owner, award_count++, NORWEGIAN_GOALKEEPER_OF_THE_YEAR, 4000, 1000, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[1] = (s32)goalkeeper_award;
        defender_award = (MonthAward *)new YearlyAwardObject(owner, award_count++, NORWEGIAN_DEFENDER_OF_THE_YEAR, 4000, 1000, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[2] = (s32)defender_award;
        midfielder_award = (MonthAward *)new YearlyAwardObject(owner, award_count++, NORWEGIAN_MIDFIELDER_OF_THE_YEAR, 4000, 1500, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[3] = (s32)midfielder_award;
        attacker_award = (MonthAward *)new YearlyAwardObject(owner, award_count++, NORWEGIAN_ATTACKER_OF_THE_YEAR, 4000, 1750, -1, 0, 0, 0, (s32)save_file, 1);
        this->awards[4] = (s32)attacker_award;
        premier_team_award = (TeamAward *)new TeamSelectionAwardObject(owner, award_count++, NORWEGIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 3000, 500, NORWEGIAN_PREMIER_DIVISION, 0, 1, (s32)save_file, 1);
        this->awards[5] = (s32)premier_team_award;
        if (abs(save_version) < 0x3e009 && old_save != 0) {
            spare_premier_award = (MonthAward *)new YearlyAwardObject(owner, award_count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (spare_premier_award != 0) {
                ((V0_0 *)spare_premier_award)->call(1);
            }
            extra_premier_award = (MonthAward *)new YearlyAwardObject(owner, award_count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (extra_premier_award != 0) {
                ((V0_0 *)extra_premier_award)->call(1);
            }
            new_premier_manager_award = (MonthAward *)new struct MonthlyAwardObject(owner, award_count++, NORWEGIAN_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, 0, 0);
            this->awards[6] = (s32)new_premier_manager_award;
            object_3 = allocate_object(162);
            if (object_3 != 0) {
                count = award_count + 1;
                premier_player_award = ((T *)object_3)->MonthlyAwardObject(owner, award_count, NORWEGIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, 0, 1);
            } else {
                premier_player_award = 0;
                count = award_count;
            }
        } else {
            object_4 = allocate_object(162);
            if (object_4 != 0) {
                award_slot = award_count + 1;
                premier_manager_award = (MonthAward *)((T *)object_4)->MonthlyAwardObject(owner, award_count, NORWEGIAN_PREMIER_DIVISION_MANAGER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, (s32)old_save, 0);
            } else {
                premier_manager_award = 0;
                award_slot = award_count;
            }
            this->awards[6] = (s32)premier_manager_award;
            object_2 = allocate_object(162);
            award_count = award_slot;
            if (object_2 != 0) {
                count = award_slot + 1;
                premier_player_award = ((T *)object_2)->MonthlyAwardObject(owner, award_slot, NORWEGIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH, 3000, 1500, NORWEGIAN_PREMIER_DIVISION, 3, year, 9, year, (s32)old_save, 1);
            } else {
                premier_player_award = 0;
                count = award_count;
            }
        }
        this->awards[7] = premier_player_award;
        first_team_award = (TeamAward *)new TeamSelectionAwardObject(owner, count++, NORWEGIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK, 1000, 100, NORWEGIAN_FIRST_DIVISION, 0, 1, (s32)save_file, 1);
        this->awards[8] = (s32)first_team_award;
        if (abs(save_version) < 0x3e009 && old_save != 0) {
            spare_award = (MonthAward *)new YearlyAwardObject(owner, count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (spare_award != 0) {
                ((V0_0 *)spare_award)->call(1);
            }
            extra_award = (MonthAward *)new YearlyAwardObject(owner, count++, 0, 0, 0, -1, 0, 0, 0, (s32)old_save, 1);
            if (extra_award != 0) {
                ((V0_0 *)extra_award)->call(1);
            }
            new_first_manager_award = (MonthAward *)new struct MonthlyAwardObject(owner, count++, NORWEGIAN_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 1500, 750, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, 0, 0);
            this->awards[9] = (s32)new_first_manager_award;
            this->awards[10] = (u32)new struct MonthlyAwardObject(owner, count, NORWEGIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, 0, 1);
        } else {
            object = allocate_object(162);
            if (object != 0) {
                award_no = count + 1;
                first_manager_award = (MonthAward *)((T *)object)->MonthlyAwardObject(owner, count, NORWEGIAN_FIRST_DIVISION_MANAGER_OF_THE_MONTH, 1500, 750, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, (s32)old_save, 0);
            } else {
                first_manager_award = 0;
                award_no = count;
            }
            this->awards[9] = (s32)first_manager_award;
            first_player_award = (MonthAward *)new struct MonthlyAwardObject(owner, award_no, NORWEGIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH, 1000, 500, NORWEGIAN_FIRST_DIVISION, 3, year, 9, year, (s32)old_save, 1);
            this->awards[10] = (s32)first_player_award;
        }
    }
}
