#include "game.h"
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, s32, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void WcAfricanCup::create_qualifying_groups()
{
    s32 whole_frame[266];
    u8 frame[4];
    s32 group_count;
    s32 group_size;
    char *list;
    s32 *entry;
    s8 format = this->format;
    *(s8 *)&whole_frame[1] = 1;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 2;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 3;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 0;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 0;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    if (format == 0) {
        group_size = 5;
        group_count = 5;
    } else if (format != 1 && format != 3) {
        if (format == 2) {
            group_count = 6;
            group_size = 4;
        }
    } else {
        group_count = 4;
        group_size = 6;
    }
    s32 teams = allocate((s16)group_size * 4);
    s32 record_offset = 0;
    if (teams == 0) {
        REPORT_ERROR(wc_african_cup_source, 1118);
    } else {
        s32 slot = 0;
        for (s32 i = 0; i < this->team_count; i++) {
            s32 entrants = this->entry_records;
            s32 entrant = entrants + record_offset;
            if (*(s8 *)(entrants + record_offset + 5) == 1) {
                s32 slot_count = this->entrant_count;
                if (slot < slot_count) {
                    list = this->entrant_clubs;
                    entry = (s32 *)((s32)list + slot * 4);
                    do {
                        if (*entry == 0) {
                            ((s32 *)list)[slot] = *(s32 *)entrant;
                            slot++;
                            break;
                        }
                        slot++;
                        entry++;
                    } while (slot < slot_count);
                }
            }
            record_offset += 6;
        }
        here::fn_00945333((s32)this->entrant_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
        s8 group = 0;
        if ((s8)group_count > 0) {
            do {
                s32 rounds = ((V3c_0 *)this)->call(group, (u32)&whole_frame[4], (u32)&whole_frame[5], 0);
                s32 remaining = (s16)group_size;
                s8 group_index = group;
                if (remaining > 0) {
                    s32 team_offset = group * 4;
                    s32 team_entry = teams;
                    do {
                        s32 next_entry = team_entry + 4;
                        s32 next_offset = team_offset + (s8)group_count * 4;
                        *(s32 *)team_entry = *(s32 *)(team_offset + (s32)this->entrant_clubs);
                        remaining--;
                        team_entry = next_entry;
                        team_offset = next_offset;
                    } while (remaining != 0);
                    group_index = group;
                }
                League *league = (League *)new fn_0068b100((s32)this, group_size, teams, 2, (s32)this->competition, rounds, whole_frame[4], 3, 1, 10, (u32)&whole_frame[1], (u32)whole_frame, this->year, group, whole_frame[5], 15, 4, 0, (s16)(format >= 2 ? 40 : 36), -1, 0, 2);
                ((s32 *)this->stages)[group_index] = (s32)league;
                if (((s32 *)this->stages)[group_index] == 0) {
                    REPORT_ERROR(wc_african_cup_source, 1163);
                    return;
                }
                this->current_stage = group_index;
                free_memory(rounds);
                ((League *)((s32 *)this->stages)[group_index])->send_group_draw_news();
                group = group_index + 1;
            } while (group < (s8)group_count);
        }
        free_memory(teams);
    }
}
