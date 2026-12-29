#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 KorLeagueCup::create_semi_finals()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 result;
    s32 result_2;
    s32 *semi_finalists;
    semi_finalists = (s32 *)allocate(16);
    if (semi_finalists == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(kor_league_cup_source, (char *)semi_finalists, (char *)semi_finalists, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 633);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *semi_finalists = *(s32 *)this->table;
    semi_finalists[1] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
    semi_finalists[2] = *(s32 *)(this->table + 59);
    semi_finalists[3] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 round_dates = ((V3c_0 *)(s32)this)->call(1, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)semi_finalists, *(s32 *)&frame__0, (s32)this->competition, round_dates, this->year, 1, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
    free_memory((s32)semi_finalists);
    free_memory(round_dates);
    cup = (Cup *)*(s32 *)(this->stages + 4);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(kor_league_cup_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 656);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return cup->draw_round(0);
}
