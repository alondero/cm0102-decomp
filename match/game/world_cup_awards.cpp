// world_cup_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0092f9e0 exact
void WorldCupAwards::set_club_status(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    u8 *entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 7) {
        switch (second) {
        case 1:
        case 2:
            second = 1;
            break;
        case 3:
            second = 17;
            break;
        case 4:
            second = 25;
            break;
        }
        switch (third) {
        case 1:
        case 2:
            third = 9;
            break;
        case 3:
            third = 17;
            break;
        case 4:
            third = 25;
            break;
        }
        switch (first) {
        case 1:
        case 2:
            first = 9;
            break;
        case 3:
            first = 17;
            break;
        case 4:
            first = 25;
            break;
        }
    }
    entry[116] = second;
    entry[115] = first;
    entry[117] = third;
}

// fn_0092fae0 exact
s16 WorldCupAwards::get_elimination_code(Club *club)
{
    s8 place = (s32)this->statistics->get_club_stat(club, 18);
    if (place == 1) {
        return -1;
    }
    if (place == 2) {
        return 150;
    }
    if (place < 5) {
        return 130;
    }
    if (place < 9) {
        return 120;
    }
    return place < 17 ? 20 : -4;
}

// fn_0092fb40 exact
s8 WorldCupAwards::get_change_for_history(Club *club)
{
    s8 expected = (s32)this->statistics->get_club_stat(club, 19);
    s8 finish = (s32)this->statistics->get_club_stat(club, 18);
    if (finish < 3) {
        if (expected < 5) {
            return 0;
        }
        if (expected < 9) {
            return -1;
        }
        if (expected >= 17) {
            return -3;
        }
        return -2;
    }
    if (finish < 9) {
        if (expected < 5) {
            return 2;
        }
        if (expected < 9) {
            return 0;
        }
        if (expected >= 17) {
            return -2;
        }
        return -1;
    }
    if (finish < 17) {
        if (expected < 5) {
            return 3;
        }
        if (expected < 9) {
            return 2;
        }
        if (expected >= 17) {
            return -1;
        }
        return 0;
    }
    if (expected < 9) {
        return 3;
    }
    if (expected < 17) {
        return 2;
    }
    return 0;
}

// fn_0092fc10 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct NationAwardsObject {  // fn_00768290_007682b0
    virtual void create_awards_2();  // fn_0092fc80
    NationAwardsObject();
    ~NationAwardsObject();
};
#pragma pack(push, 1)
struct WorldCupAwardsObject : NationAwardsObject {  // fn_0092fc10
    WorldCupAwardsObject(u32);
    virtual void present_awards_on_date();  // fn_0092fdf0
    virtual void add_match_ratings();  // fn_007683a0
    virtual void do_nothing();  // fn_005a53c0
    virtual void ignore_value();  // fn_00583470
};
#pragma pack(pop)

WorldCupAwardsObject::WorldCupAwardsObject(u32 stream)
    : NationAwardsObject()
{
    u32 self = (u32)this;
    *(u32 *)(self + 0xe) = 0;
    *(u32 *)(self + 0x13) = 0;
    *(u8 *)(self + 0x12) = 4;
    if (!stream || !((NationAwards *)self)->load_from_file((char *)stream)) {
        ((WorldCupAwardSet *)self)->create_awards((char *)stream);
    }
}

// fn_0092fc80 exact
struct TeamSelectionAwardObject { u8 body[0x25d]; TeamSelectionAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_008af520
struct YearlyAwardObject { u8 body[0x2b]; YearlyAwardObject(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_0092fe80

TeamAward *WorldCupAwardSet::create_awards(char *load_file)
{
    u8 frame[4];
    TeamAward *result;
    s32 flag = 0;
    s32 database = this->field_13;
    this->field_8 = 2;
    s32 memory = allocate(8);
    this->awards = memory;
    if (memory == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(world_cup_awards2_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 93);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)this->awards = (s32)new YearlyAwardObject((flag = 1, database), 0, WORLD_CUP_GOLDEN_BOOT, 0x2328, 0x1b58, FIFA_WORLD_CUP, 0, 0, 1, (s32)load_file, 1);
        result = (TeamAward *)new TeamSelectionAwardObject(database, flag, WORLD_CUP_DREAM_TEAM, 0x2134, 0x1a5e, FIFA_WORLD_CUP, 0, 0, (s32)load_file, 1);
        *(s32 *)(this->awards + 4) = (s32)result;
    }
    return result;
}

// fn_0092fdf0 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::present_awards_on_date(s32 date)
{
    char text[8];
    char unused[8];
    u16 year = *(u16 *)(date + 2);
    if ((year - 1998) % 4 == 0) {
        *(Words2 *)text = *(Words2 *)&Date(13, 6, year, 0);
        if (*(Date *)text == *(Date *)date) {
            award_competition_players(FIFA_WORLD_CUP, date, (YearAward *)*(s32 *)this->awards, -1, 0, 2);
            award_competition_team(FIFA_WORLD_CUP, (MonthAward *)*(s32 *)(this->awards + 4));
        }
    }
}
