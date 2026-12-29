#include "game.h"

TransferRules *TransferRules::init_discipline_screen(u32 first, s32 second, s32 third, u32 fourth, u32 fifth)
{
    u32 self = (u32)this;
    ((TransferRules *)(u8 *)self)->create_transfer_rules(first, second, third, fourth, fifth);
    *(u32 *)self = (u32)g_00969860;
    *(u8 *)(self + 8u) = 0;
    *(u32 *)(self + 4u) = 0;
    return (TransferRules *)self;
}
