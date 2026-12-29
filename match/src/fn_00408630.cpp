#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
SLOT(13, V34_0, void, (s32));
SLOT(26, V68_1, void, (s32, s32, s32, s32, s32));
SLOT(16, V40_2, void, (s32, s32, s32, s32, s32));
SLOT(15, V3c_3, s32, (s32, s32, s32, s32));
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::create_knockout_stage()
{
    u8 frame[4];
    s32 value;
    s32 value_2;
    Club *club[8];
    s32 *child_stages;
    char *entry;
    ((V34_0 *)(s32)this)->call(0);
    s16 relegated = 0;
    for (s16 place = 0; place < this->team_count && relegated < 2; place++) {
        s32 club_index = *(s32 *)(this->average_count * 19 + this->average_table - place * 19 - 19);
        entry = find_table_row(&clubs[club_index], 0);
        if (entry != 0 && entry[55] != 3) {
            entry[55] = 3;
            relegated++;
            ((V68_1 *)(s32)this)->call((s32)&clubs[club_index], -2, 30, 30, 30);
            this->entry_list = (char *)&clubs[club_index];
            ((V40_2 *)(s32)this)->call((s32)&clubs[club_index], 3, -1, 0, 0);
        }
    }
    memset((s32 *)club, 0, 32);
    child_stages = (s32 *)this->child_stages;
    club[0] = (Club *)*(s32 *)*(s32 *)(*child_stages + 177);
    club[2] = (Club *)*(s32 *)*(s32 *)(child_stages[1] + 177);
    club[4] = (Club *)*(s32 *)*(s32 *)(child_stages[2] + 177);
    g_00adae04 = 2;
    here::fn_00945333(this->average_table, this->average_count, 19, (u32)compare_by_sort_column);
    s16 average_count = this->average_count;
    for (s16 i = 0; i < this->average_count; i++) {
        if (*(s32 *)(this->average_table + i * 19) != *(s32 *)*(s32 *)this->table_entries) {
            s16 count = 0;
            while (count < 8 && (club[count] == 0 || *(s32 *)club[count] != *(s32 *)(this->average_table + i * 19))) {
                count++;
            }
            if (count == 8) {
                s16 count_2 = 0;
                while (count_2 < 8) {
                    if (club[count_2] == 0) {
                        club[count_2] = &clubs[*(s32 *)(this->average_table + i * 19)];
                        break;
                    }
                    count_2++;
                }
                if (count_2 == 8) {
                    break;
                }
            }
        }
    }
    here::fn_00945333(this->average_table, average_count, 19, (u32)compare_by_score_descending);
    s32 fixtures = ((V3c_3 *)(s32)this)->call(3, (u32)&value, (u32)&value_2, 0);
    *(s32 *)(this->child_stages + 12) = (s32)(u32)(new fn_00522e00((s32)this, 8, (u32)club, value, (s32)this->competition, fixtures, this->year, 3, 1, value_2, 20, 1, 0, 0, 0));
    if (*(s32 *)(this->child_stages + 12) == 0) {
        REPORT_ERROR(arg_second_source, 995);
    } else {
        ((Cup *)*(s32 *)(this->child_stages + 12))->advance_to_round(0);
        free_memory(fixtures);
        this->current_stage = (Club *)3;
    }
}
