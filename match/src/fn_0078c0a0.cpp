#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00adadfc[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, u32 *, u32 *, u32));

void NirFirst::start_promotion_playoff()
{
    NirFirst *self = this;
    u32 *clubs;
    s32 i;
    u32 p;
    u32 a;
    u32 b;
    clubs = (u32 *)allocate(8);
    if (!clubs) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nir_first_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x252);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    u32 found_2 = 0;
    for (i = 0; i < self->team_count; i++) {
        p = (u32)self->table + i * 0x3b;
        if (*(u8 *)(p + 0x37) == 1) {
            found_2 = 1;
            *clubs = *(u32 *)p;
        }
    }
    if (!found_2) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(nir_first_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x262);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    WcAsiaLeague *other = (WcAsiaLeague *)((u32 *)*(u32 *)g_00adadfc)[(u32)NORTHERN_IRELAND_PREMIER_DIVISION];
    u32 found = 0;
    i = 0;
    if (other->team_count <= 0) {
        return;
    }
    do {
        p = other->get_team_entry(i);
        if (*(u8 *)(p + 0x37) == 2) {
            p = other->get_team_entry(i);
            found = 1;
            clubs[1] = *(u32 *)p;
        }
        i++;
    } while (i < other->team_count);
    if (!found) {
        return;
    }
    u32 schedule = ((V3c_0 *)self)->call(0, &b, &a, 0);
    *(u32 *)self->stages = (u32)new fn_00522e00((u32)self, 2, (u32)clubs, (s16)b, (u32)self->competition, schedule, (u16)self->year, 0, 1, (u16)a, 0x14, 0, 0, 0, 0);
    free_memory((s32)clubs);
    free_memory(schedule);
    p = *(u32 *)self->stages;
    if (!p) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(nir_first_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x283);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)p)->advance_to_round(0);
    }
}
