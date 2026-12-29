#include "game.h"

s32 Discipline::describe_slot_ban(u32 *record, u32 position, char *third, u32 fourth)
{
    u8 *self = (u8 *)this;
    char *base;
    if (record && (s32)*record >= person_count) {
        return 0;
    }
    u32 index = *record;
    base = (char *)*(u32 *)(self + 20);
    s8 slot = *(s8 *)((u32)base + index * 29u + (u32)((s32)(s8)position * 5));
    if (slot != -1) {
        return ((RuleBook *)((u32 *)*(u32 *)self)[(u32)slot])->describe_player_ban((Person *)record, third, fourth);
    }
    return 0;
}
