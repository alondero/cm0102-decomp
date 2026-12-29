#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 EngAutoCup::create_first_round()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Cup *result;
    s32 entrants = allocate(this->team_count * 4);
    if (entrants == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_auto_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 745);
            result = (Cup *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return (s32)result;
    } else {
        s32 count = 0;
        if (this->team_count > 0) {
            do {
                count++;
                ((s32 *)entrants)[count - 1] = ((s32 *)this->entrants)[count - 1];
            } while (count < this->team_count);
        }
        s32 value_3 = ((V3c_0 *)this)->call(0, (u32)&value, (u32)&value_2, 0);
        *(s32 *)this->stages = (s32)new fn_00522e00((s32)this, this->team_count, entrants, value, (s32)this->competition, value_3, this->year, 0, 1, value_2, this->field_51, 0, 0, 0, 0);
        free_memory(entrants);
        free_memory(value_3);
        result = (Cup *)*(s32 *)this->stages;
        if (result == 0) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(eng_auto_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 768);
                result = (Cup *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return (s32)result;
        } else {
            this->current_stage = 0;
            return (s32)result;
        }
    }
    return (s32)result;
}
