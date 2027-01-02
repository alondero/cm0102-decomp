// wales_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090e9a0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 VirtualStaff::move_virtual_players(Club *club, s32 person_id, s32 player_id)
{
    Person *person;
    Person **entry;
    Person *new_person;
    entry = club->squad;
    s32 person_offset = person_id * 110;
    s8 i = 0;
    s32 player_offset = player_id * 70;
    s32 next_person_id = person_id;
    while (i < 50) {
        person = *entry;
        if (person != 0) {
            s32 old_id = person->id;
            if (old_id >= person_count) {
                if (old_id - person_id >= 25) {
                    tactics_manager->remove_player_from_tactics(club, person, 1, 1);
                    tactics_manager->remove_player_from_tactics(club, *entry, 0, 1);
                    ((Database *)((s32)persons + person_offset))->copy_person_record((Person *)(u8 *)*entry);
                    ((Person *)((s32)persons + person_offset))->id = person_id;
                    new_person = (Person *)((s32)persons + person_offset);
                    person_offset += 110;
                    *entry = new_person;
                    memcpy((s32 *)(player_offset + (s32)players), (s32 *)new_person->player, 70);
                    person_id = next_person_id + 1;
                    ((Player *)(player_offset + (s32)players))->id = player_id;
                    person = (Person *)(player_id + 1);
                    *(s32 *)((s32)persons + person_offset - 13) = player_offset + (s32)players;
                    player_offset += 70;
                    next_person_id = person_id;
                    player_id = (s32)person;
                } else {
                    return (u32)person;
                }
            }
        }
        entry++;
        i++;
    }
    return (u8)i;
}

// fn_0090ead0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct MonthRatingsObject { u8 body[0xf]; MonthRatingsObject(u32); };  // fn_00767af0
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void load_wales_awards_2();  // fn_0090ec10
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct WalesAwardsObject : NationAwardsObject {  // fn_0090ead0
    WalesAwardsObject(u32);
    virtual void update_wales_awards();  // fn_0090ef10
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void give_welsh_monthly_award();  // fn_0090f020
    virtual void award_team_prize();  // fn_0090f060
};
#pragma pack(pop)

WalesAwardsObject::WalesAwardsObject(u32 input)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    char scratch__108[256];
    char scratch__8[256];
    MonthRatings *result;
    *(u32 *)(self + 0x0e) = (u32)&nations[(u32)WALES];
    *(u32 *)(self + 0x13) = 0x1c;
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
        split_path(load_wales_awards_text_1, 0, 0, (char *)&scratch__108, (char *)&scratch__8);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__108, (u8 *)&scratch__8, 0x49);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        ((WalesAwards *)self)->load_wales_awards((char *)input);
    }
    result = (MonthRatings *)self;
}

// fn_0090ec10 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80
struct MonthlyAwardObject { u8 body[0xa2]; MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s32, u16, s32, u16, s32, s32); };  // fn_00766e10

MonthAward *WalesAwards::load_wales_awards(char *file)
{
    u8 frame[4];
    MonthAward *result;
    s16 year = game_year;
    s32 award_index = 0;
    s16 early_1 = (s16)(year + 1);
    s32 nation = this->field_13;
    this->field_8 = 6;
    s32 *awards = (s32 *)allocate(24);
    this->awards = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(load_wales_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 113);
            result = (MonthAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new TeamSelectionAwardObject(nation, award_index++, WELSH_TEAM_OF_THE_WEEK, 1000, 500, WELSH_PREMIER_DIVISION, 1, 0, (s32)file, 1);
        this->awards[1] = (s32)new YearlyAwardObject(nation, award_index++, WELSH_PLAYER_OF_THE_YEAR, 1500, 500, WELSH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 1);
        this->awards[2] = (s32)new YearlyAwardObject(nation, award_index++, WELSH_YOUNG_PLAYER_OF_THE_YEAR, 500, 250, WELSH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 1);
        this->awards[3] = (s32)new YearlyAwardObject(nation, award_index++, WELSH_TOP_GOALSCORER, 500, 250, WELSH_PREMIER_DIVISION, 1, 0, 1, (s32)file, 1);
        this->awards[4] = (s32)new YearlyAwardObject(nation, award_index++, WELSH_MANAGER_OF_THE_YEAR, 2500, 1200, WELSH_PREMIER_DIVISION, 1, 0, 0, (s32)file, 0);
        result = (MonthAward *)new MonthlyAwardObject(nation, award_index, WELSH_MANAGER_OF_THE_MONTH, 2000, 1000, WELSH_PREMIER_DIVISION, 7, year, 3, early_1, (s32)file, 0);
        this->awards[5] = (s32)result;
    }
    return result;
}
