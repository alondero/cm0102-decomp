#include "game.h"

CompStats *CompStats::copy_history_entry(s32 src)
{
    CompStats *self = this;
    char *value;
    value = (char *)*(u32 *)src;
    self->field_0 = value;
    ((ClubRecords2 *)&self->field_4)->copy_match_record((ClubRecords2 *)(src + 4u));
    return self;
}
