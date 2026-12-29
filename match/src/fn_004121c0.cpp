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

u32 AusNsl::create_grand_final()
{
    u32 self = (u32)this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    u32 *clubs;
    Cup *child;
    u32 result;
    clubs = (u32 *)allocate(8);
    if (clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(aus_nsl_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x348);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    }
    *clubs = *(u32 *)*(u32 *)(*(u32 *)*(u32 *)(self + 0xc) + 0xb1);
    clubs[1] = *(u32 *)(*(u32 *)(*(u32 *)*(u32 *)(self + 0xc) + 0xb1) + 0x3b);
    u32 schedule = ((V3c_0 *)self)->call(1, (u32)(u8 *)&scratch__0, (u32)(u8 *)&scratch__4, 0);
    *(u32 *)(*(u32 *)(self + 0xc) + 4) = (u32)(new fn_00522e00(self, 2, (u32)clubs, (s16)*(u32 *)&scratch__0, *(u32 *)(self + 4), schedule, *(u16 *)(self + 0x40), 1, 1, (u16)*(u32 *)&scratch__4, 0x14, 0, 0, 0, 0));
    result = here::fn_009452ca(schedule);
    child = (Cup *)*(u32 *)(*(u32 *)(self + 0xc) + 4);
    if (child == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(aus_nsl_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x35c);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return result;
    }
    child->advance_to_round(0);
    result = here::fn_009452ca((u32)clubs);
    return result;
    return result;
}
