#include "game.h"
struct cm_seh_00795e20 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];

void Notes::send_reminder_news(s32 manager_slot, s32 *note)
{
    u32 unused_this = (u32)this;
    Person *table;
    Person *target_row;
    Person *row;
    PersonName *pointer;
    Message o_local(0x1393, 0);
    if (manager_slot < 0 || manager_slot >= 0x10 || (u32)note == 0) {
        return;
    }
    s32 index = *note;
    if (index < 0) {
        return;
    }
    s32 limit = person_count;
    if ((s32)(u32)index > (s32)((u32)limit - 1u)) {
        return;
    }
    table = (Person *)*(u32 *)g_00ae23bc;
    target_row = &table[(u32)limit - (u32)manager_slot - 1u];
    ((NewsObject *)&o_local)->set_value(0, (u32)index);
    ((NewsObject *)&o_local)->set_value(1, (u32)(s32)*(s8 *)((u8 *)note + 0x113));
    index = *note;
    table = (Person *)*(u32 *)g_00ae23bc;
    row = &table[(u32)index];
    pointer = row->first_name;
    u32 value = *(u32 *)&pointer->id;
    ((NewsObject *)&o_local)->set_value(2, value);
    pointer = row->second_name;
    value = *(u32 *)&pointer->id;
    ((NewsObject *)&o_local)->set_value(3, value);
    pointer = row->common_name;
    value = *(u32 *)&pointer->id;
    ((NewsObject *)&o_local)->set_value(4, value);
    ((NewsObject *)(void *)*(u32 *)g_00b7431c)->deliver_news((char *)&o_local, target_row, 0);
}
