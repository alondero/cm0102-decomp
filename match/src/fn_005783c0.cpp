#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 EngThird::create_playoffs()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *stages;
    s32 result;
    s32 result_2;
    s32 *playoff_clubs;
    playoff_clubs = (s32 *)allocate(this->field_bf * 4);
    if (playoff_clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_third_source, (char *)playoff_clubs, (char *)playoff_clubs, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 702);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *playoff_clubs = *(s32 *)(this->table + 354);
    playoff_clubs[1] = *(s32 *)(this->table + 177);
    playoff_clubs[2] = *(s32 *)(this->table + 295);
    playoff_clubs[3] = *(s32 *)(this->table + 236);
    s32 value = ((V3c_0 *)(s32)this)->call(0, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)this->stages = (s32)(u32)(new fn_00522e00((s32)this, this->field_bf, (s32)playoff_clubs, *(s32 *)&frame__0, (s32)this->competition, value, this->year, 0, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
    free_memory((s32)playoff_clubs);
    free_memory(value);
    stages = (Cup *)*(s32 *)this->stages;
    if (stages == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(eng_third_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 725);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return stages->advance_to_round(0);
}
