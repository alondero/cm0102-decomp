#include "game.h"
namespace here {
    void fn_004afb40(s32, s16);
}

u32 League::fill_entrant_clubs_bra_nat_third()
{
    Club *club_table_2;
    char *entries;
    char *club_list;
    char *entry_list;
    s8 count = 0;
    entry_list = this->entry_list;
    this->team_count = 7;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    club_list = (char *)allocate(224);
    this->entry_list = club_list;
    if (club_list == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(bra_nat_third_source, 399);
                return 1;
            }
        }
    }
    entries = (char *)allocate(this->team_count * 59);
    this->table_entries = entries;
    if (entries == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(bra_nat_third_source, 406);
                return 0;
            }
        }
    }
    club_table_2 = clubs;
    for (s32 club_index = 0; club_index < club_count; club_index++) {
        if (count >= 56) {
            break;
        }
        if (club_table_2[club_index].division == this->competition) {
            ((s32 *)this->entry_list)[count++] = (s32)&club_table_2[club_index];
        }
    }
    here::fn_004afb40((s32)this->entry_list, count);
    for (s32 index = 0; index < 7; index++) {
        set_table_entry(index, (Club *)((s32 *)this->entry_list)[index], 0, 0);
    }
    return 1;
}
