#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

s32 StaffRecords::clear_staff_record(NonPlayer *non_player)
{
    s32 record = (s32)this->staff_records + non_player->id * 210;
    memset((s32 *)record, 0, 210);
    *(s32 *)(record + 134) = -1;
    *(s32 *)(record + 194) = -1;
    *(s32 *)(record + 198) = -1;
    *(s32 *)(record + 74) = -1;
    *(s32 *)(record + 94) = -1;
    *(s32 *)(record + 114) = -1;
    return -1;
}
