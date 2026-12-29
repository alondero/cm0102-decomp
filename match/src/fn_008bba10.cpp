#include "game.h"

TransferManager2 *TransferManager2::construct_schedule_header()
{
    u32 self = (u32)this;
    *(u32 *)self = 0x1011;
    *(u8 *)(self + 4) = 0xff;
    *(u32 *)(self + 5) = 0;
    *(u32 *)(self + 9) = 0;
    *(u32 *)(self + 0xd) = 0x21;
    return (TransferManager2 *)self;
}
