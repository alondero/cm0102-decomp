#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

void BraRegSp::start_playoff_cup()
{
    u32 self = (u32)this;
    u8 scratch__0_0[4];
    u32 scratch__0_4[1];
    u8 scratch__8[4];
    u32 *p;
    Cup *obj;
    void *a;
    void *b;
    scratch__0_0[0] = 0;
    scratch__0_0[1] = 3;
    scratch__0_0[2] = 1;
    scratch__0_0[3] = 2;
    p = (u32 *)allocate(16);
    if (!p) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_sp_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x20d);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    } else {
        *p = *(u32 *)*(u32 *)(self + 0xb1);
        p[1] = *(u32 *)(*(u32 *)(self + 0xb1) + 0xb1);
        p[2] = *(u32 *)(*(u32 *)(self + 0xb1) + 0x3b);
        p[3] = *(u32 *)(*(u32 *)(self + 0xb1) + 0x76);
        u32 builder = ((V3c_0 *)self)->call(0, (u32)(u8 *)&scratch__8, (u32)scratch__0_4, 0);
        *(u32 *)*(u32 *)(self + 0xc) = (u32)(new fn_00522e00(self, 4, (u32)p, *(u32 *)&scratch__8, *(u32 *)(self + 4), builder, *(u16 *)(self + 0x40), 0, 1, (u16)scratch__0_4[0], 0x14, 0, 1, 0, (u32)scratch__0_0));
        obj = (Cup *)*(u32 *)*(u32 *)(self + 0xc);
        if (!obj) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(bra_reg_sp_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x221);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        } else {
            obj->advance_to_round(0);
            free_memory(builder);
            free_memory((s32)p);
            *(u32 *)(self + 0x30) = 0;
            return;
        }
    }
}
