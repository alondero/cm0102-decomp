#include "game.h"

TransferRules *TransferRules::construct_discipline_record(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    u32 self = (u32)this;
    ((TransferRules *)(u8 *)self)->create_transfer_rules(first, second, third, fourth, fifth);
    *(u32 *)self = (u32)g_00970368;
    *(u8 *)(self + 8u) = 0;
    *(u32 *)(self + 4u) = 0;
    *(u32 *)(self + 0x15u) = 1;
    return (TransferRules *)self;
}
