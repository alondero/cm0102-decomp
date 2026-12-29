#include "game.h"

CompStats *CompStats::copy_history_entry(s32 src)
{
    u32 self = (u32)this;
    char *value;
    value = (char *)*(u32 *)src;
    *(u32 *)self = (u32)value;
    ((ClubRecords2 *)(self + 4u))->copy_match_record((ClubRecords2 *)(src + 4u));
    return (CompStats *)self;
}
