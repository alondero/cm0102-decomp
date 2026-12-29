#include "game.h"

u32 League::init_group_from_table(s32 entries)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(euro_champ_source, 520);
        return 0;
    }
    s16 index = 0;
    s16 count = 0;
    while (index < 16) {
        if (count >= 4) {
            break;
        }
        if (*(s8 *)(index * 5 + entries + 4) == 1) {
            set_table_entry((s8)count++, &clubs[*(s32 *)(index * 5 + entries)], 0, 0);
        }
        index++;
    }
    send_group_draw_news();
    return 1;
}
