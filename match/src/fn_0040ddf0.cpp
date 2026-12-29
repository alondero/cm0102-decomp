#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
void before() {}

void AsiaCupWinner::create_first_cup()
{
    u32 self = (u32)this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    u32 result;
    u32 clubs = allocate((u32)(s32)(s16)*(u16 *)(self + 0x3e) * 4u);
    if (clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_cup_winner_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2fd);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    }
    for (s32 index = 0; index < (s32)(u32)*(s16 *)(self + 0x3e); ++index) {
        ((u32 *)clubs)[index] = ((u32 *)*(u32 *)(self + 0xb2))[index + 16];
    }
    u32 schedule = ((V3c_0 *)self)->call(0, (u32)(u8 *)&scratch__0, (u32)(u8 *)&scratch__4, 0);
    *(u32 *)*(u32 *)(self + 0xc) = (u32)(new fn_00522e00(self, (s16)*(u16 *)(self + 0x3e), clubs, (s16)*(u32 *)&scratch__0, *(u32 *)(self + 4), schedule, *(u16 *)(self + 0x40), 0, 2, (u16)*(u32 *)&scratch__4, *(u8 *)(self + 0x51), 0, 0, 0, 0));
    free_memory(clubs);
    free_memory(schedule);
    u32 holder = *(u32 *)(self + 0xc);
    if (*(u32 *)holder == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(asia_cup_winner_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x314);
            result = show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    } else {
        *(u32 *)(self + 0x30) = 0;
        result = holder;
        return;
    }
}
