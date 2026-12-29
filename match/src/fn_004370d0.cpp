#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
namespace here {
    u32 fn_009452ca(u32) throw();
}

u32 BraRegNortheast::start_playoff_cup()
{
    u32 self = (u32)this;
    u8 scratch__0_0[4];
    u32 scratch__0_4[1];
    u8 scratch__8[4];
    u32 *clubs;
    Cup *child;
    u32 result;
    scratch__0_0[0] = 0;
    scratch__0_0[1] = 3;
    scratch__0_0[2] = 1;
    scratch__0_0[3] = 2;
    clubs = (u32 *)allocate(16);
    if (clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_northeast_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x20d);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    }
    *clubs = *(u32 *)*(u32 *)(self + 0xb1);
    clubs[1] = *(u32 *)(*(u32 *)(self + 0xb1) + 0xb1);
    clubs[2] = *(u32 *)(*(u32 *)(self + 0xb1) + 0x3b);
    clubs[3] = *(u32 *)(*(u32 *)(self + 0xb1) + 0x76);
    u32 schedule = ((V3c_0 *)self)->call(0, (u32)(u8 *)&scratch__8, (u32)scratch__0_4, 0);
    *(u32 *)*(u32 *)(self + 0xc) = (u32)(new fn_00522e00(self, 4, (u32)clubs, (s16)*(u32 *)&scratch__8, *(u32 *)(self + 4), schedule, *(u16 *)(self + 0x40), 0, 1, (u16)scratch__0_4[0], 0x14, 0, 1, 0, (u32)scratch__0_0));
    child = (Cup *)*(u32 *)*(u32 *)(self + 0xc);
    if (child == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bra_reg_northeast_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x221);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    }
    child->advance_to_round(0);
    here::fn_009452ca(schedule);
    result = here::fn_009452ca((u32)clubs);
    *(u32 *)(self + 0x30) = 0;
    return result;
    return result;
}
