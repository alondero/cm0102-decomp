#include "game.h"

u32 League::setup_group_table(s32 draw)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    this->team_count = 4;
    memory = (char *)allocate(236);
    this->table_entries = memory;
    if (memory == 0) {
        REPORT_ERROR(world_cup_source, 689);
        return 0;
    }
    s8 i = 0;
    s8 added = 0;
    while (i < 32) {
        if (added >= 4) {
            break;
        }
        s32 offset = i * 5 + draw;
        if (*(s8 *)(offset + 4) == 1) {
            set_table_entry(added++, &clubs[*(s32 *)offset], 0, 0);
        }
        i++;
    }
    send_group_draw_news();
    return 1;
}
