#include "game.h"

ShortlistManager *TransferManager::get_shortlist_manager()
{
    u32 self = (u32)this;
    return (ShortlistManager *)*(u32 *)(self + 0x856u);
}
