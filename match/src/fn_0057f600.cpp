#include "game.h"
extern "C" u8 g_00ae23a8[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::select_qualifying_nations()
{
    char unused[256];
    char unused_2[256];
    Club *national_team;
    Nation *nation;
    Continent *continent;
    char *allocate_2;
    Continent *continent_2;
    HostCountry *host_countries_2;
    s32 count = 0;
    this->entrant_count = (char *)51;
    this->host_count = 0;
    host_countries_2 = host_countries;
    s32 host_a = -1;
    s32 host_b = -1;
    if (host_countries_2 == 0) {
        REPORT_ERROR(euro_champ_qual_source, 1219);
    } else {
        s8 host_nations = host_countries_2->get_host_nations(EUROPEAN_FOOTBALL_CHAMPIONSHIP, (s16)(this->year + 2), (u32)&host_a, (u32)&host_b, 1);
        s8 count_2 = 0;
        if (host_nations > 0) {
            while (1) {
                s32 value = (&host_a)[count_2];
                if (value != -1) {
                    continent_2 = (Continent *)*(s32 *)(*(s32 *)g_00ae23a8 + value * 290 + 113);
                    if (continent_2 != 0 && *(s32 *)continent_2 == EUROPE) {
                        this->host_count++;
                    }
                    count_2++;
                    if (count_2 >= host_nations) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    s8 host_count = this->host_count;
    if (host_count < 0 || host_count > 2) {
        REPORT_ERROR(euro_champ_qual_source, 1245);
        this->host_count = 1;
    }
    this->entrant_count = (char *)(-this->host_count + 51);
    if (this->entry_list != 0) {
        free_memory((s32)this->entry_list);
    }
    allocate_2 = (char *)allocate((s32)this->entrant_count * 4);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(euro_champ_qual_source, 1260);
        return 0;
    }
    nation = (Nation *)*(s32 *)g_00ae23a8;
    for (s16 i = 0; i < nation_count; i = i + 1, nation = nation + 1) {
        continent = nation->continent;
        if (continent != 0 && *(s32 *)continent == EUROPE && count < (s32)this->entrant_count) {
            national_team = get_national_team(nation);
            s32 value_2 = *(s32 *)nation;
            if (value_2 != host_a && value_2 != host_b) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)national_team;
            }
        }
    }
    if (count < (s32)this->entrant_count) {
        REPORT_ERROR(euro_champ_qual_source, 1286);
        return 0;
    }
    here::fn_00945333((s32)this->entry_list, count, 4, (u32)compare_club_reputation_nulls_last);
    return 1;
}
