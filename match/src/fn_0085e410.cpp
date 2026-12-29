#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
#pragma pack(push, 1)
struct fn_0085e410 { u8 gap_0[0x25]; Date m_25; Date m_2d; fn_0085e410(); };
#pragma pack(pop)

fn_0085e410::fn_0085e410()
{
    StaffContracts *self = (StaffContracts *)this;
    self->club_index = (Club *)0xffffffffu;
    self->field_4a = (Person *)0xffffffffu;
    *(u8 *)&self->field_49 = 0;
    *(u16 *)&self->field_3b = 0;
    *(u8 *)&self->flags = 0;
    *(u32 *)&self->concerns = 0;
    *(u32 *)&self->field_45 = 0;
    *(u32 *)&self->field_8 = 0;
}
