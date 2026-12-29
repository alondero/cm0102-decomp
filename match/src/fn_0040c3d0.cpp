#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 fn_009452ca(s32) throw();
}

u32 AsiaClubChamp::create_knockout_stage()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *qualifiers;
    Cup *cup;
    s32 result;
    s32 result_2;
    qualifiers = (s32 *)allocate(16);
    if (qualifiers == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_club_champ_source, (char *)qualifiers, (char *)qualifiers, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 977);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *qualifiers = *(s32 *)((League *)*(s32 *)(this->stages + 4))->table_entries;
    qualifiers[1] = *(s32 *)((s32)((League *)*(s32 *)(this->stages + 8))->table_entries + 59);
    qualifiers[2] = *(s32 *)((League *)*(s32 *)(this->stages + 8))->table_entries;
    qualifiers[3] = *(s32 *)((s32)((League *)*(s32 *)(this->stages + 4))->table_entries + 59);
    s32 fixtures = ((V3c_0 *)this)->call(3, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)(this->stages + 12) = (s32)new fn_00522e00((s32)this, 4, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 3, 2, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    here::fn_009452ca(fixtures);
    cup = (Cup *)*(s32 *)(this->stages + 12);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(asia_club_champ_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 998);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    cup->draw_round(0);
    return here::fn_009452ca((s32)qualifiers);
}
