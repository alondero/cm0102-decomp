#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, DescribeStage, s32, (s8, s32, s32, s32));
void before() {}

s32 WcAfricanCup::create_african_finals()
{
    s32 value;
    s32 value_2;
    s32 result;
    Cup *cup;
    s32 team_count = 4;
    s8 stage = 4;
    if (this->format == 2) {
        stage = 6;
        team_count = 6;
    }
    s32 teams = allocate((s16)team_count * 4);
    if (teams == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_african_cup_source, (char *)teams, (char *)teams, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1203);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    for (s8 i = 0; i < (s16)team_count; i++) {
        ((s32 *)teams)[i] = *(s32 *)((League *)((s32 *)this->stages)[i])->table_entries;
    }
    s32 rounds = ((DescribeStage *)this)->call(stage, (u32)&value_2, (u32)&value, 0);
    Cup *cup_address = (Cup *)new fn_00522e00((s32)this, team_count, teams, value_2, (s32)this->competition, rounds, this->year, stage, 1, value, 20, 0, 0, 0, 0);
    s32 stage_offset = stage * 4;
    *(s32 *)(this->stages + stage_offset) = (s32)cup_address;
    free_memory(teams);
    free_memory(rounds);
    cup = (Cup *)*(s32 *)(this->stages + stage_offset);
    if (cup == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wc_african_cup_source, (char *)cup, (char *)cup, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1226);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    result = cup->advance_to_round(0);
    return result;
    return result;
}
