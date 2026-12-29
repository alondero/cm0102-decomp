#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, u32, u32, u16, u32, u32, u16, u32, u32, u16, u32, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));
namespace here {
    u32 fn_009452ca(u32) throw();
}

u32 BraRegNorth::start_playoff_cup()
{
    u32 self = (u32)this;
    u8 scratch_words_0[4];
    u32 scratch_words_4[1];
    u32 scratch_words_8[1];
    u8 *scratch;
    u32 *members;
    Cup *object;
    u32 result;
    void *first_buffer;
    void *second_buffer;
    s8 *text;
    scratch_words_0[0] = 0;
    scratch_words_0[1] = 3;
    scratch_words_0[2] = 1;
    scratch_words_0[3] = 2;
    members = (u32 *)allocate(0x10);
    if (members == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_north_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x21b);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    }
    *members = *(u32 *)*(u32 *)(self + 0xb1);
    members[1] = *(u32 *)(*(u32 *)(self + 0xb1) + 0xb1);
    members[2] = *(u32 *)(*(u32 *)(self + 0xb1) + 0x3b);
    members[3] = *(u32 *)(*(u32 *)(self + 0xb1) + 0x76);
    u32 virtual_result = ((V3c_0 *)self)->call(0, (void *)scratch_words_8, (void *)scratch_words_4, 0);
    *(u32 *)*(u32 *)(self + 12) = (u32)(new fn_00522e00(self, 4, (u32)members, (u16)scratch_words_8[0], *(u32 *)(self + 4), virtual_result, *(u16 *)(self + 0x40), 0, 1, (u16)scratch_words_4[0], 0x14, 0, 1, 0, (u32)scratch_words_0));
    object = (Cup *)*(u32 *)*(u32 *)(self + 12);
    if (object == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bra_reg_north_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x22f);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    } else {
        object->advance_to_round(0);
        here::fn_009452ca(virtual_result);
        result = here::fn_009452ca((u32)members);
        *(u32 *)(self + 0x30) = 0;
        return result;
    }
    return result;
}
