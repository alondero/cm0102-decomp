#include "game.h"
struct seh_frame {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

void WcAsiaLeague::create_second_knockout()
{
    s32 *words = (s32 *)this;
    u32 scratch[2];
    Cup *field;
    u32 *obj;
    u32 self = (u32)words;
    u32 edi = allocate(0x10);
    if (edi == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(oceania_nations_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x366);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
        return;
    } else {
        obj = (u32 *)edi;
        obj[0] = *(u32 *)((WcAsiaLeague *)(void *)self)->get_team_entry(0);
        obj[1] = *(u32 *)((WcAsiaLeague *)(void *)**(u32 **)(self + 0xc))->get_team_entry(1);
        obj[2] = *(u32 *)((WcAsiaLeague *)(void *)self)->get_team_entry(1);
        obj[3] = *(u32 *)((WcAsiaLeague *)(void *)**(u32 **)(self + 0xc))->get_team_entry(0);
        u32 indirect_result = ((V3c_0 *)self)->call(1, (u32)&scratch[0], (u32)&scratch[1], 0);
        *(u32 *)(*(u32 *)(self + 0xc) + 4) = (u32)(new fn_00522e00(self, (s16)4, edi, (s16)scratch[0], *(u32 *)(self + 4), indirect_result, *(u16 *)(self + 0x40), (u8)1, (u8)4, (u16)scratch[1], (u8)0x14, 0, 0, 0, 0));
        free_memory(edi);
        free_memory(indirect_result);
        field = (Cup *)*(u32 *)(*(u32 *)(self + 0xc) + 4);
        if (field == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(oceania_nations_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x37d);
                show_message(error_title, message_text, 0);
                *(u32 *)&left_button_down = 0;
            }
            return;
        } else {
            field->advance_to_round(0);
            *(u32 *)(self + 0x30) = 1;
            return;
        }
    }
}
