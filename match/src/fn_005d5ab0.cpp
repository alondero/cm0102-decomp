#include "game.h"

ShortlistManager *TransferManager::get_shortlist_manager()
{
    TransferManager *self = this;
    return self->player_search;
}
