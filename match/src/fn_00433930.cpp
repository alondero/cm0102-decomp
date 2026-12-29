#include "game.h"
struct A1 {
    void *prev;
    void *handler;
    u32 state;
};
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

void BraRegGoias::start_playoff_cup()
{
    BraRegGoias *self = this;
    u8 frame__10[4];
    u32 frame__c;
    u32 frame__8;
    char frame__0[8];
    Cup *code;
    s8 *msg;
    *(u8 *)&frame__0 = 0;
    *((u8 *)&frame__0 + 1) = 7;
    *((u8 *)&frame__0 + 2) = 2;
    *((u8 *)&frame__0 + 3) = 5;
    *((u8 *)&frame__0 + 4) = 6;
    *((u8 *)&frame__0 + 5) = 1;
    *((u8 *)&frame__0 + 6) = 4;
    *((u8 *)&frame__0 + 7) = 3;
    u32 block = allocate(0x20);
    if (block == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_goias_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x214);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    ((u32 *)block)[0] = *(u32 *)self->table;
    ((u32 *)block)[1] = *(u32 *)(self->table + 0x19du);
    ((u32 *)block)[2] = *(u32 *)(self->table + 0x76u);
    ((u32 *)block)[3] = *(u32 *)(self->table + 0x127u);
    ((u32 *)block)[4] = *(u32 *)(self->table + 0x162u);
    ((u32 *)block)[5] = *(u32 *)(self->table + 0x3bu);
    ((u32 *)block)[6] = *(u32 *)(self->table + 0xecu);
    ((u32 *)block)[7] = *(u32 *)(self->table + 0xb1u);
    u32 sched = ((V3c_0 *)self)->call(0, (u32)&frame__c, (u32)&frame__8, 0);
    *(u32 *)self->stages = (u32)new fn_00522e00((u32)self, (s16)8, block, (s16)frame__c, self->competition, sched, (u16)self->year, 0, 1, (u16)frame__8, 0x14, 0, 1, 0, (u32)&frame__0);
    code = (Cup *)*(u32 *)self->stages;
    if (code == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bra_reg_goias_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x22c);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        code->advance_to_round(0);
        free_memory(sched);
        free_memory(block);
        self->current_stage = 0;
        return;
    }
}
