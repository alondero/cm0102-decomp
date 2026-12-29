#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}

u32 EngAutoCup::create_final()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *finalists;
    s32 result;
    s32 result_2;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_auto_cup_source, (char *)finalists, (char *)finalists, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 823);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        if (*(s8 *)(this->team_slots + i * 6 + 5) == 1) {
            *finalists = *(s32 *)(this->team_slots + i * 6);
            break;
        }
    }
    for (s32 j = 0; j < this->team_count; j++) {
        if (*(s8 *)(*(s32 *)(*(s32 *)this->stages + 167) + j * 6 + 5) == 1) {
            finalists[1] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 167) + j * 6);
            break;
        }
    }
    s32 value = ((V3c_0 *)(s32)this)->call(1, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_00522e00((s32)this, 2, (s32)finalists, *(s32 *)&frame__0, (s32)this->competition, value, this->year, 1, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
    here::fn_009452ca(value);
    if (*(s32 *)(this->stages + 4) == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(eng_auto_cup_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 858);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((Cup *)*(s32 *)(this->stages + 4))->draw_round(0);
    return here::fn_009452ca((s32)finalists);
}
