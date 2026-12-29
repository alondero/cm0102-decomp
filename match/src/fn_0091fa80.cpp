#include "game.h"
extern "C" u8 g_00ae23a8[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::collect_entrants_wc_oceania_league()
{
    char unused[256];
    char unused_2[256];
    Club *nation_team;
    Club *holder;
    Nation *nation;
    Continent *nation_continent;
    char *memory;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts;
    s32 count = 0;
    s32 value = -1;
    *(s32 *)((s32)this + 243) = 10;
    *(s8 *)&this->entry_list = 0;
    this->matches_per_team = -1;
    hosts = host_countries;
    s32 value_2 = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1106);
    } else {
        s8 host_total = hosts->get_host_nations(FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&value, (u32)&value_2, 1);
        s8 i = 0;
        if (host_total > 0) {
            while (1) {
                s32 host_id = (&value)[i];
                if (host_id != -1) {
                    continent = (Continent *)*(s32 *)(*(s32 *)g_00ae23a8 + host_id * 290 + 113);
                    if (continent != 0 && *(s32 *)continent == OCEANIA) {
                        *(s8 *)&this->entry_list += 1;
                    }
                    i++;
                    if (i >= host_total) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    if (holder != 0) {
        holder_nation = holder->nation;
        if (holder_nation != 0) {
            holder_continent = holder_nation->continent;
            if (holder_continent != 0 && *(s32 *)holder_continent == OCEANIA) {
                s32 holder_nation_id = *(s32 *)holder_nation;
                if (holder_nation_id != value && holder_nation_id != value_2) {
                    *(s8 *)&this->entry_list += 1;
                }
            }
        }
    }
    s32 entry_total = -*(s8 *)&this->entry_list + 10;
    *(s32 *)((s32)this + 243) = entry_total;
    memory = (char *)allocate(entry_total * 4);
    *(s32 *)((s32)this + 239) = (s32)memory;
    if (memory == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1153);
        return 0;
    }
    nation = (Nation *)*(s32 *)g_00ae23a8;
    for (s16 j = 0; j < nation_count; j = j + 1, nation = nation + 1) {
        nation_continent = nation->continent;
        if (nation_continent != 0 && *(s32 *)nation_continent == OCEANIA) {
            s32 nation_id_check = *(s32 *)nation;
            if (nation_id_check != NEW_CALEDONIA && nation_id_check != PAPUA_NEW_GUINEA && count < *(s32 *)((s32)this + 243)) {
                nation_team = get_national_team(nation);
                s32 nation_id = *(s32 *)nation;
                if (nation_id != value && nation_id != value_2 && nation_team != holder) {
                    count++;
                    ((s32 *)*(s32 *)((s32)this + 239))[count - 1] = (s32)nation_team;
                }
            }
        }
    }
    if (count != *(s32 *)((s32)this + 243)) {
        return 0;
    }
    here::fn_00945333(*(s32 *)((s32)this + 239), count, 4, (u32)compare_club_reputation_nulls_last);
    return 1;
}
