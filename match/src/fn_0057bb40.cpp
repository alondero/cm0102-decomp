#include "game.h"
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae28f0[];
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

void WcAsiaLeague::create_quarter_finals()
{
    WcAsiaLeague *self = this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    u32 *p;
    u32 *q;
    u8 *a;
    u8 *c;
    p = (u32 *)*(u32 *)g_00ae28f0;
    q = (u32 *)(s32)self->field_50;
    p = (u32 *)*p;
    p = (u32 *)p[(u32)q];
    ((RusCup2 *)p)->clear_club_flags(0);
    p = (u32 *)allocate(0x20);
    if (!p) {
        {
            char file_name[256];
            char file_type[256];
            split_path(euro_champ_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2f2);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        q = (u32 *)self->stages;
        q = (u32 *)*q;
        *p = *(u32 *)((WcAsiaLeague *)q)->get_team_entry(0);
        p[1] = *(u32 *)self->get_team_entry(1);
        q = (u32 *)self->stages;
        q = (u32 *)q[1];
        p[2] = *(u32 *)((WcAsiaLeague *)q)->get_team_entry(0);
        q = (u32 *)self->stages;
        q = (u32 *)q[2];
        p[3] = *(u32 *)((WcAsiaLeague *)q)->get_team_entry(1);
        p[4] = *(u32 *)self->get_team_entry(0);
        q = (u32 *)self->stages;
        q = (u32 *)*q;
        p[5] = *(u32 *)((WcAsiaLeague *)q)->get_team_entry(1);
        q = (u32 *)self->stages;
        q = (u32 *)q[2];
        p[6] = *(u32 *)((WcAsiaLeague *)q)->get_team_entry(0);
        q = (u32 *)self->stages;
        q = (u32 *)q[1];
        p[7] = *(u32 *)((WcAsiaLeague *)q)->get_team_entry(1);
        u32 b = ((V3c_0 *)self)->call(3, (void *)&scratch__0, (void *)&scratch__4, 0);
        *(u32 *)((u32)self->stages + 12) = (u32)new fn_00522e00((u32)self, 8, (u32)p, (s16)*(u32 *)&scratch__0, (u32)self->competition, b, (u16)self->year, 3, 4, (u16)*(u32 *)&scratch__4, 0x14, 1, 0, 0, 0);
        free_memory((s32)p);
        free_memory(b);
        q = (u32 *)self->stages;
        q = (u32 *)q[3];
        if (!q) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(euro_champ_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x30e);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            ((Cup *)q)->advance_to_round(0);
            self->current_stage = 3;
            return;
        }
    }
}
