#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}

s32 BraRegMinasGerais::start_title_decider()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 result;
    s32 *finalists;
    Cup *cup;
    *(s8 *)&value = 0;
    *(s8 *)((u8 *)&value + 1) = 1;
    *(s16 *)((u8 *)&value + 2) = 0;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_minas_gerais_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 550);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    *finalists = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 second_winner = *(s32 *)*(s32 *)(*(s32 *)(this->stages + 4) + 177);
    finalists[1] = second_winner;
    if (*finalists == second_winner) {
        this->current_stage = 1;
        this->field_2c = 2;
        *(s8 *)(*(s32 *)(*(s32 *)this->stages + 177) + 55) = 5;
        result = *(s32 *)(*(s32 *)(this->stages + 4) + 177);
        s16 index = 0;
        *(s8 *)(result + 55) = 5;
        if (this->team_count > 0) {
            do {
                result = index * 59 + this->table;
                if (*(s32 *)result == *finalists) {
                    *(s8 *)(result + 55) = 5;
                }
                index++;
            } while (index < this->team_count);
            return result;
        }
        return result;
    }
    s32 schedule = ((V3c_0 *)(s32)this)->call(2, (u32)&value_3, (u32)&value_2, 0);
    *(s32 *)(this->stages + 8) = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)finalists, value_3, (s32)this->competition, schedule, this->year, 2, 1, value_2, 20, 0, 1, 0, (u32)&value));
    cup = (Cup *)*(s32 *)(this->stages + 8);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(bra_reg_minas_gerais_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 592);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    cup->advance_to_round(0);
    here::fn_009452ca(schedule);
    result = here::fn_009452ca((s32)finalists);
    this->current_stage = 2;
    return result;
    return result;
}
