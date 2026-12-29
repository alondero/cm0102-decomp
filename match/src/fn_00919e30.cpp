#include "game.h"
extern "C" u8 g_00ae23a8[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::collect_entrants_wc_europe_league()
{
    char unused[256];
    char unused_2[256];
    Club *nation_team;
    Club *holder;
    Nation *nation;
    Continent *nation_continent;
    char *memory;
    char *old_list;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts;
    s32 count = 0;
    this->entrant_count = (char *)50;
    this->host_count = 0;
    this->matches_per_team = -1;
    hosts = host_countries;
    s32 value = -1;
    s32 value_2 = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_europe_league_source, 1217);
    } else {
        s8 host_total = hosts->get_host_nations(g_009cf79c, (s16)(this->year + 2), (u32)&value, (u32)&value_2, 1);
        for (s8 i = 0; i < host_total; i++) {
            s32 host_id = (&value)[i];
            if (host_id == -1) {
                break;
            }
            continent = (Continent *)*(s32 *)(*(s32 *)g_00ae23a8 + host_id * 290 + 113);
            if (continent != 0 && *(s32 *)continent == g_009cfa10) {
                this->host_count++;
            }
        }
    }
    holder = get_latest_placed_club(&competitions[g_009cf79c], 0);
    if (holder != 0) {
        holder_nation = holder->nation;
        if (holder_nation != 0) {
            holder_continent = holder_nation->continent;
            if (holder_continent != 0 && *(s32 *)holder_continent == g_009cfa10) {
                s32 holder_nation_id = *(s32 *)holder_nation;
                if (holder_nation_id != value && holder_nation_id != value_2) {
                    this->host_count++;
                }
            }
        }
    }
    this->entrant_count = (char *)(-this->host_count + 50);
    old_list = this->entry_list;
    if (old_list != 0) {
        free_memory((s32)old_list);
    }
    memory = (char *)allocate(200);
    this->entry_list = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_europe_league_source, 1268);
        return 0;
    }
    nation = (Nation *)*(s32 *)g_00ae23a8;
    for (s16 j = 0; j < nation_count; j = j + 1, nation = nation + 1) {
        nation_continent = nation->continent;
        if (nation_continent != 0 && *(s32 *)nation_continent == g_009cfa10 && count < 50) {
            nation_team = get_national_team(nation);
            s32 nation_id = *(s32 *)nation;
            if (nation_id != value && nation_id != value_2 && nation_team != holder) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)nation_team;
            }
        }
    }
    if (count < (s32)this->entrant_count) {
        return 0;
    }
    here::fn_00945333((s32)this->entry_list, count, 4, (u32)compare_club_reputation_nulls_last);
    s8 host_number = this->host_count;
    if (host_number == 0) {
        this->last_group_index = 8;
        this->runners_up_stage = 9;
        this->playoff_stage = 10;
        return 1;
    }
    if (host_number == 1) {
        this->last_group_index = 7;
        this->runners_up_stage = 8;
        this->playoff_stage = 9;
    } else if (host_number == 2) {
        this->last_group_index = 7;
        this->runners_up_stage = 8;
        this->playoff_stage = 9;
    } else {
        this->last_group_index = 6;
        this->runners_up_stage = 7;
        this->playoff_stage = 8;
    }
    return 1;
}
