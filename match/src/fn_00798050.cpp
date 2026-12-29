#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 OceaniaClubChamp::create_oceania_knockout()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 result;
    s32 result_2;
    s32 *qualifiers;
    qualifiers = (s32 *)allocate(16);
    if (qualifiers == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(oceania_club_champ_source, (char *)qualifiers, (char *)qualifiers, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 715);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *qualifiers = *(s32 *)this->table;
    qualifiers[1] = *(s32 *)(*(s32 *)(*(s32 *)this->stages + 177) + 59);
    qualifiers[2] = *(s32 *)(this->table + 59);
    qualifiers[3] = *(s32 *)*(s32 *)(*(s32 *)this->stages + 177);
    s32 rounds = ((V3c_0 *)(s32)this)->call(1, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
    *(s32 *)(this->stages + 4) = (s32)(u32)(new fn_00522e00((s32)this, 4, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, rounds, this->year, 1, 2, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
    free_memory(rounds);
    free_memory((s32)qualifiers);
    cup = (Cup *)*(s32 *)(this->stages + 4);
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(oceania_club_champ_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 739);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    return cup->advance_to_round(0);
}
