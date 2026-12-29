#include "game.h"
struct T {
    s8 get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::draw_groups_asia_nations()
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
        s32 values[100];
    } frame;
    char *allocate_2;
    s8 result;
    Nation *nation;
    s32 *entry_list;
    Continent *continent;
    Club *national_team;
    s32 *count;
    char *allocate_3;
    s32 other_count = 0;
    s32 team_count = 0;
    *(s16 *)&this->entrant_count = 12;
    allocate_3 = (char *)allocate(48);
    this->entry_list = allocate_3;
    if (allocate_3 == 0) {
        REPORT_ERROR(asia_nations_source, 859);
        return 0;
    }
    s8 host_count = ((T *)host_countries)->get_host_nations(*(s32 *)this->competition, this->year, (u32)&frame.value, (u32)&frame.value_2, 1);
    s8 value_3 = host_count;
    if (host_count > 0) {
        s32 count_2 = host_count;
        count = &frame.value;
        do {
            national_team = get_national_team((Nation *)(g_00ae23a8 + *count * 290));
            count++;
            ((s32 *)this->entry_list)[team_count] = (s32)national_team;
            team_count++;
            count_2--;
        } while (count_2 != 0);
        value_3 = host_count;
    }
    nation = (Nation *)(g_00ae23a8);
    s32 value_4 = 0;
    for (s16 i = 0; i < nation_count; i = i + 1, nation = nation + 1) {
        continent = nation->continent;
        if (continent != 0 && *(s32 *)continent == g_009cfa0c && (s16)other_count < 100) {
            s32 value_5 = 0;
            if (value_3 > 0) {
                entry_list = (s32 *)this->entry_list;
                s32 count_3 = value_3;
                do {
                    if (*(s32 *)(*entry_list + 83) == (s32)nation) {
                        value_5 = 1;
                    }
                    entry_list++;
                    count_3--;
                } while (count_3 != 0);
                if (value_5 != 0) {
                    other_count = value_4;
                    continue;
                }
                other_count = value_4;
            }
            frame.values[(s16)other_count++] = (s32)get_national_team(nation);
            value_3 = host_count;
            value_4 = other_count;
        }
    }
    if ((s16)other_count < *(s16 *)&this->entrant_count) {
        return 0;
    }
    here::fn_004afbd0((u32)frame.values, other_count, (s8)(*(s8 *)&this->entrant_count - value_3));
    s16 count_4 = 0;
    if (*(s16 *)&this->entrant_count - host_count > 0) {
        s32 value_6 = 0;
        do {
            ((s32 *)this->entry_list)[team_count] = frame.values[value_6];
            team_count++;
            count_4++;
            value_6 = count_4;
        } while (value_6 < *(s16 *)&this->entrant_count - host_count);
    }
    here::fn_00945333((s32)this->entry_list, team_count, 4, (u32)compare_club_reputation_nulls_last);
    allocate_2 = (char *)allocate(48);
    if (allocate_2 == 0) {
        REPORT_ERROR(asia_nations_source, 922);
        return 0;
    }
    s32 value_7 = 0;
    for (s32 left = 3; left != 0; left--) {
        s32 count_5 = 0;
        s32 value_8 = 0;
        s32 count_6 = 4;
        do {
            s8 result_2 = random_below(3);
            s16 value_9 = result_2;
            if (*(s32 *)((s32)this->entry_list + result_2 * 4 + value_8 * 4) == 0) {
                do {
                    result = random_below(3);
                    value_9 = result;
                } while (*(s32 *)((s32)this->entry_list + result * 4 + value_8 * 4) == 0);
            }
            s32 value_10 = value_9 * 4 + value_8 * 4;
            value_8 += 3;
            *(s32 *)((s32)allocate_2 + value_7 * 4 + count_5++ * 4) = *(s32 *)(value_10 + (s32)this->entry_list);
            *(s32 *)(value_10 + (s32)this->entry_list) = 0;
            count_6--;
        } while (count_6 != 0);
        value_7 += 4;
    }
    free_memory((s32)this->entry_list);
    this->entry_list = allocate_2;
    return 1;
}
