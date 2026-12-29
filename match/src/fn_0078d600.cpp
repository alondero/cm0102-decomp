#include "game.h"
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 NirLgeCup::create_knockout_stage()
{
    s32 self = (s32)this;
    u8 frame__4[4];
    u8 frame__0[4];
    s32 result;
    Cup *cup;
    s32 qualifiers = allocate(32);
    s32 first_index = 0;
    if (qualifiers == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nir_lge_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 632);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        *(s32 *)qualifiers = *(s32 *)*(s32 *)(self + 177);
        do {
            *(s32 *)(qualifiers + first_index++ * 8 + 8) = *(s32 *)((WcAsiaLeague *)((s32 *)*(s32 *)(self + 12))[first_index])->get_team_entry(0);
        } while (first_index < 3);
        s32 second_index = 0;
        *(s32 *)(qualifiers + 4) = *(s32 *)(*(s32 *)(self + 177) + 59);
        do {
            *(s32 *)(qualifiers + second_index++ * 8 + 12) = *(s32 *)((WcAsiaLeague *)((s32 *)*(s32 *)(self + 12))[second_index])->get_team_entry(1);
        } while (second_index < 3);
        s32 rounds = ((V3c_0 *)self)->call(3, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
        *(s32 *)(*(s32 *)(self + 12) + 12) = (s32)(u32)(new fn_00522e00(self, 8, qualifiers, *(s32 *)&frame__0, *(s32 *)(self + 4), rounds, *(s16 *)(self + 64), 3, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0));
        free_memory(qualifiers);
        free_memory(rounds);
        cup = (Cup *)*(s32 *)(*(s32 *)(self + 12) + 12);
        if (cup == 0) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(nir_lge_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 663);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            result = cup->draw_round(0);
        }
    }
    return result;
}
