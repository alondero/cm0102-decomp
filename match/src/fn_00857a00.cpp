#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 SpaSecondB::create_second_final_cup()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    s32 values[2];
    s32 result;
    s32 first_cup = *(s32 *)(this->stages + 28);
    s16 i = 0; s16 found = 0;
    for (; i < *(s16 *)(first_cup + 62) && found < 2; i++) {
        if (*(s8 *)(*(s32 *)(first_cup + 167) + i * 6 + 5) == 2) {
            values[found++] = *(s32 *)(*(s32 *)(first_cup + 167) + i * 6);
        }
    }
    s32 rounds = ((V3c_0 *)(s32)this)->call(8, (u32)&value_2, (u32)&value, 0);
    *(s32 *)(this->stages + 32) = (s32)(u32)(new fn_00522e00((s32)this, 2, (u32)values, value_2, (s32)this->competition, rounds, this->year, 8, 1, value, 20, 0, 0, 0, 0));
    if (*(s32 *)(this->stages + 32) == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(spa_second_b_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 881);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        free_memory(rounds);
        result = ((Cup *)*(s32 *)(this->stages + 32))->advance_to_round(0);
        this->current_stage = 8;
    }
    return result;
}
