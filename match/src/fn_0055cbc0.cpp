#include "game.h"
extern "C" u8 g_00ae23bc[];

char *Discipline::get_ban_history(u32 index)
{
    u32 *self = (u32 *)this;
    Preferences *record;
    Club *first;
    Club *second;
    u32 base = *(u32 *)g_00ae23bc;
    record = (Preferences *)(base + index * 110u);
    if (record) {
        u32 value = *(u32 *)record;
        u32 limit = *(u32 *)&person_count;
        if ((s32)value >= (s32)limit) {
            return 0;
        }
    }
    base = self[5];
    record = (Preferences *)(base + index * 29u);
    second = record->disliked_clubs[2];
    first = record->disliked_clubs[1];
    return ((FileLlist2 *)self[6])->read_file_records(first, second);
}
