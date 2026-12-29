#include "game.h"

void ShortlistManager::rebuild_club_shortlist(s32 *club)
{
    ShortlistManager *shortlist_manager = this;
    s32 *p;
    u32 *vp;
    u32 *vbase;
    u32 self = (u32)shortlist_manager;
    p = club;
    vp = (u32 *)p;
    vbase = (u32 *)(self + 0xdcu);
    u32 idx = *vp;
    u32 row = idx * 9u + *vbase;
    ((ShortlistManager *)self)->purge_shortlist_targets((Club *)p, row);
    idx = *vp;
    row = idx * 9u + *vbase;
    ((ShortlistManager *)self)->fill_club_shortlist((s32)(s32 *)row, (Club *)p, 1, 0);
    ((ShortlistManager *)(s32)self)->allot_transfer_budget((Club *)p);
}
