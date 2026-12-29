#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct S12 { s32 h[5]; s32 list[5]; };
SLOT(15, DescribeStage, s32, (s32, s32, s32, s32));

void TurSecondB::create_playoff_cup()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 teams[8];
    s16 i = 0;
    s8 team_count = 0;
    team_count = 0;
    League *league = (League *)*(s32 *)(this->stages + 16);
    for (i = 0; i < league->team_count; i++) {
            if (*(s8 *)(i * 59 + (s32)league->table_entries + 55) == 1) {
                if (team_count < 8) {
                    teams[team_count++] = *(s32 *)(i * 59 + (s32)league->table_entries);
                } else {
                    char file_type[256];
                    char file_name[256];
                    split_path(tur_second_b_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 894);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            }
    }
    s32 value_3 = 20;
    for (s32 left = 5; left != 0; left--) {
        if (team_count < 8) {
            teams[team_count++] = *(s32 *)*(s32 *)(*(s32 *)(this->stages + value_3) + 177);
        } else {
            char file_type_2[256];
            char file_name_2[256];
            split_path(tur_second_b_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 905);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        value_3 += 4;
    }
    s32 rounds = ((DescribeStage *)this)->call(10, (u32)&value, (u32)&value_2, 0);
    *(s32 *)(this->stages + 40) = (s32)new fn_00522e00((s32)this, 8, (u32)teams, value, (s32)this->competition, rounds, this->year, 10, 1, value_2, 20, 0, 0, 0, 0);
    if (*(s32 *)(this->stages + 40) == 0) {
        REPORT_ERROR(tur_second_b_source, 917);
    } else {
        free_memory(rounds);
        ((Cup *)*(s32 *)(this->stages + 40))->advance_to_round(0);
        this->current_stage = 10;
    }
}
