#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct fn_008e56a0 { u8 gap_0[0x12]; Date m_12; fn_008e56a0(u32, u32, u32, u32, u32); };
#pragma pack(pop)

fn_008e56a0::fn_008e56a0(u32 a, u32 b, u32 c, u32 d, u32 e)
{
    TransferOffer *self = (TransferOffer *)this;
    self->set_up_offer((Person *)a, (Club *)b, c, d, e, 0);
}
