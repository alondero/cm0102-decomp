#include "game.h"
extern "C" u8 g_00adadfc[];

u32 Discipline::get_player_discipline_status(Person *person, Club *key)
{
    Discipline *self = this;
    u32 value;
    char *base;
    RuleBook *object;
    if (person) {
        value = person->id;
        if ((s32)value >= person_count) {
            return 0;
        }
    }
    value = key->id;
    base = (char *)*(u32 *)g_00adadfc;
    u32 item = ((u32 *)base)[value];
    if (!item || !person) {
        return 0;
    }
    s8 type = *(s8 *)(item + 0x50);
    if (type == -1) {
        return 0;
    }
    base = self->field_0;
    object = (RuleBook *)((u32 *)base)[(u32)type];
    if (!object) {
        return 0;
    }
    base = (char *)person->id;
    value = *(u32 *)(item + 4);
    return object->check_near_ban(base, 0, 0, value);
}
