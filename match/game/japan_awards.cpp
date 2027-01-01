// japan_awards.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00666690 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct fn_00768290_007682b0 { virtual void fn_00666720(); fn_00768290_007682b0(); ~fn_00768290_007682b0(); };
#pragma pack(push, 1)
struct fn_00666690 : fn_00768290_007682b0 { fn_00666690(u32); virtual void fn_00666ab0(); virtual void fn_005a96b0(); virtual void fn_005a53c0(); virtual void fn_00666bb0(); };
#pragma pack(pop)

fn_00666690::fn_00666690(u32 file)
    : fn_00768290_007682b0()
{
    u32 self = (u32)this;
    Nation *field_value;
    field_value = &nations[(u32)JAPAN];
    *(u32 *)(self + 0x13u) = 0x0eu;
    *(u8 *)(self + 0x12u) = 1;
    *(u32 *)(self + 0x0eu) = (u32)field_value;
    if (file != 0 && ((NationAwards *)self)->load_from_file((char *)file) != 0) {
        return;
    }
    ((JapanAwards *)self)->create_awards((char *)file);
}

// fn_00666720 exact
struct fn_008af520 { u8 body[0x25d]; fn_008af520(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };
struct fn_0092fe80 { u8 body[0x2b]; fn_0092fe80(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32); };

TeamAward *JapanAwards::create_awards(char *file)
{
    u8 frame[4];
    TeamAward *result;
    s32 nation = this->field_13;
    s32 award_count = 0;
    this->field_8 = 8;
    s32 *allocate_2 = (s32 *)allocate(32);
    this->awards = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(japan_awards_create_awards_text_1, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 102);
            result = (TeamAward *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        this->awards[0] = (s32)new fn_0092fe80(nation, award_count++, JAPANESE_MANAGER_OF_THE_YEAR, 0x1388, 0, -1, 0, 0, 0, (s32)file, 0);
        this->awards[1] = (s32)new fn_0092fe80(nation, award_count++, JAPANESE_PLAYER_OF_THE_YEAR, 0x157c, 1500, -1, 0, 0, 0, (s32)file, 1);
        this->awards[2] = (s32)new fn_0092fe80(nation, award_count++, JAPANESE_TOP_GOALSCORER, 0x1388, 500, -1, 0, 0, 0, (s32)file, 1);
        this->awards[3] = (s32)new fn_0092fe80(nation, award_count++, JAPANESE_YOUNG_PLAYER_OF_THE_YEAR, 3000, 100, -1, 0, 0, 0, (s32)file, 1);
        this->awards[4] = (s32)new fn_008af520(nation, award_count++, JAPANESE_J_LEAGUE_1_TEAM_OF_THE_WEEK, 2000, 0, JAPANESE_J_LEAGUE_1, 1, 0, (s32)file, 1);
        this->awards[5] = (s32)new fn_008af520(nation, award_count++, JAPANESE_J_LEAGUE_1_TEAM_OF_THE_YEAR, 3000, 100, JAPANESE_J_LEAGUE_1, 0, 0, (s32)file, 1);
        this->awards[6] = (s32)new fn_008af520(nation, award_count++, JAPANESE_J_LEAGUE_2_TEAM_OF_THE_WEEK, 1000, 0, JAPANESE_J_LEAGUE_2, 1, 0, (s32)file, 1);
        result = (TeamAward *)new fn_008af520(nation, award_count, JAPANESE_J_LEAGUE_2_TEAM_OF_THE_YEAR, 1500, 50, JAPANESE_J_LEAGUE_2, 0, 0, (s32)file, 1);
        this->awards[7] = (s32)result;
    }
    return result;
}
