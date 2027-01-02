// argentina_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0040a240 plays
s8 CompetitionBase::record_club_placings(Club *club, s8 stage, u8 group_place, s8 cup_place, s8 final_place)
{
    char *stats_entry;
    stats_entry = this->statistics->find_club_record(club);
    if (stage >= 0) {
        if (stage < 3) {
            s16 result = final_place * 3;
            stats_entry[115] = group_place * 3;
            stats_entry[116] = cup_place * 3;
            stats_entry[117] = result;
            return result;
        }
        if (stage == 3) {
            cup_place = 1;
            u32 final_case = (u8)final_place - 1;
            switch ((s32)final_case) {
            case 0:
                final_place = 1;
                break;
            case 1:
                final_place = 2;
                break;
            case 2:
                final_place = 5;
                break;
            case 3:
                final_place = 8;
                break;
            default:
                break;
            }
            u32 group_case = group_place - 1;
            switch ((s32)group_case) {
            case 0:
                stats_entry[116] = 1;
                stats_entry[115] = 1;
                stats_entry[117] = final_place;
                return final_place;
            case 1:
                stats_entry[116] = 1;
                stats_entry[115] = 2;
                stats_entry[117] = final_place;
                return final_place;
            case 2:
                stats_entry[116] = 1;
                stats_entry[115] = 5;
                stats_entry[117] = final_place;
                return final_place;
            case 3:
                stats_entry[116] = 1;
                stats_entry[115] = 8;
                stats_entry[117] = final_place;
                return final_place;
            default:
                ;
            }
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return final_place;
}

// fn_0040a350 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_0040a3e0
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct ArgentinaAwardsObject : NationAwardsObject {  // fn_0040a350
    ArgentinaAwardsObject(u32);
    virtual void run_daily_awards();  // fn_0040a550
    virtual void apply_if_enabled();  // fn_005a96b0
    virtual void do_nothing();  // fn_005a53c0
    virtual void present_if_own_award();  // fn_0040a560
};
#pragma pack(pop)

ArgentinaAwardsObject::ArgentinaAwardsObject(u32 value)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    *(u32 *)(self + 0x0eu) = (u32)&nations[(u32)ARGENTINA];
    *(u32 *)(self + 0x13u) = 3;
    *(u8 *)(self + 0x12u) = 1;
    if (value != 0 && ((NationAwards *)self)->load_from_file((char *)value) != 0) {
        return;
    }
    ((ArgentinaAwards *)self)->create_awards((char *)value);
}

// fn_0040a3e0 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520

TeamAward *ArgentinaAwards::create_awards(char *record)
{
    u8 frame[4];
    TeamAward *result;
    s32 award_index = 0;
    s32 nation = this->field_13;
    this->field_8 = 2;
    s32 *awards = (s32 *)allocate(8);
    this->awards = awards;
    if (awards == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(argentina_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 91);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new TeamSelectionAwardObject((award_index = 1, nation), 0, ARGENTINIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK, 2000, 0, ARGENTINE_PREMIER_DIVISION, 1, 0, (s32)record, 1);
        result = (TeamAward *)new TeamSelectionAwardObject(nation, award_index, ARGENTINIAN_SECOND_DIVISION_TEAM_OF_THE_WEEK, 1000, 0, ARGENTINE_SECOND_DIVISION, 1, 0, (s32)record, 1);
        this->awards[1] = (s32)result;
    }
    return result;
}
