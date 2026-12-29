#include "game.h"
struct T {
    s8 get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::draw_groups()
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
    } frame;
    char *groups;
    s8 result;
    Nation *nation;
    s32 *entry_list;
    Continent *continent;
    Club *national_team;
    s32 *count;
    char *allocate_2;
    s32 value_3 = 0;
    s32 team_count = 0;
    *(s16 *)&this->entrant_count = 16;
    allocate_2 = (char *)allocate(200);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(african_nations_source, 841);
        return 0;
    }
    s8 host_total = ((T *)host_countries)->get_host_nations(AFRICAN_CUP_OF_NATIONS, this->year, (u32)&frame.value, (u32)&frame.value_2, 1);
    s8 host_count = host_total;
    if (host_total > 0) {
        s32 count_2 = host_total;
        count = &frame.value;
        do {
            national_team = get_national_team((Nation *)(g_00ae23a8 + *count * 290));
            count++;
            ((s32 *)this->entry_list)[team_count] = (s32)national_team;
            team_count++;
            count_2--;
        } while (count_2 != 0);
        host_count = host_total;
    }
    nation = (Nation *)(g_00ae23a8);
    for (s16 nation_index = 0; nation_index < nation_count; nation_index = nation_index + 1, nation = nation + 1) {
        continent = nation->continent;
        if (continent != 0 && *(s32 *)continent == AFRICA && team_count < 50) {
            s32 already_in = 0;
            if (host_count > 0) {
                entry_list = (s32 *)this->entry_list;
                s32 count_3 = host_count;
                do {
                    if (*(s32 *)(*entry_list + 83) == (s32)nation) {
                        already_in = 1;
                    }
                    entry_list++;
                    count_3--;
                } while (count_3 != 0);
                if (already_in != 0) {
                    continue;
                }
            }
            ((s32 *)this->entry_list)[team_count] = (s32)get_national_team(nation);
            team_count++;
            host_count = host_total;
        }
    }
    if (team_count < 16) {
        return 0;
    }
    here::fn_00945333((s32)this->entry_list + host_count * 4, team_count - host_count, 4, (u32)compare_club_reputation_nulls_last);
    groups = (char *)allocate(64);
    value_3 = 0;
    if (groups == 0) {
        REPORT_ERROR(african_nations_source, 896);
        return 0;
    }
    s32 group_start = 0;
    for (s32 groups_left = 4; groups_left != 0; groups_left--) {
        s32 placed = 0;
        s32 pot_offset = 0;
        s32 teams_left = 4;
        do {
            s8 first_pick = random_below(4);
            s16 pick = first_pick;
            if (*(s32 *)((s32)this->entry_list + first_pick * 4 + pot_offset * 4) == 0) {
                do {
                    result = random_below(4);
                    pick = result;
                } while (*(s32 *)((s32)this->entry_list + result * 4 + pot_offset * 4) == 0);
            }
            s32 slot_offset = pick * 4 + pot_offset * 4;
            pot_offset += 4;
            *(s32 *)((s32)groups + group_start * 4 + placed++ * 4) = *(s32 *)(slot_offset + (s32)this->entry_list);
            *(s32 *)(slot_offset + (s32)this->entry_list) = 0;
            teams_left--;
        } while (teams_left != 0);
        group_start += 4;
    }
    free_memory((s32)this->entry_list);
    this->entry_list = groups;
    return 1;
}
