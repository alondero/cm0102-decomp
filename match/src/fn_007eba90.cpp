#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
SLOT(37, V94_0, s32, ());
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));

u32 RusPrm::create_russian_playoff()
{
    u8 frame__10[4];
    char frame__8[8];
    s32 frame__4;
    s32 frame__0;
    s32 result;
    s32 table = this->field_b1;
    s16 club_count_2 = 0;
    if (*(s16 *)(table + 25) == *(s16 *)(table + 84)) {
        club_count_2 = 2;
        *(s32 *)&frame__8 = *(s32 *)table;
        *(s32 *)((u8 *)&frame__8 + 4) = *(s32 *)(table + 59);
        *(s8 *)(table + 58) = 2;
        *(s8 *)(this->field_b1 + 116) = 1;
        *(s8 *)(this->field_b1 + 55) = 1;
        *(s8 *)(this->field_b1 + 114) = 1;
    }
    s32 pairs = club_count_2 / 2;
    this->field_ee = pairs;
    if ((s8)pairs == 0) {
        this->field_2c = 0;
        this->current_stage = -1;
        this->field_e6 = 0;
        result = ((V94_0 *)(s32)this)->call();
    } else {
        s32 rounds = ((V3c_1 *)(s32)this)->call(0, (u32)&frame__0, (u32)&frame__4, 0);
        *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, club_count_2, (u32)(u8 *)&frame__8, frame__0, this->competition, rounds, this->year, 0, 1, frame__4, 20, 0, 0, 0, 0));
        if (*(s32 *)this->stages == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(rus_prm_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 558);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            free_memory(rounds);
            result = ((Cup *)*(s32 *)this->stages)->advance_to_round(0);
            this->current_stage = 0;
            this->field_c5 = 6;
        }
    }
    return result;
}
