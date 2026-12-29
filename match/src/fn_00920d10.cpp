#include "game.h"
extern "C" u8 g_00ae23a8[];

void League::count_host_nations()
{
    char unused[256];
    char unused_2[256];
    Nation *holder_nation_again;
    Club *holder;
    Continent *continent_again;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts;
    *(s8 *)&this->entry_list = 0;
    *(s8 *)((s32)this + 239) = 0;
    hosts = host_countries;
    s32 value = -1;
    s32 value_2 = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_south_american_league_source, 427);
    } else {
        s8 host_total = hosts->get_host_nations(FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&value, (u32)&value_2, 1);
        s8 i = 0;
        if (host_total > 0) {
            while (1) {
                s32 host_id = (&value)[i];
                if (host_id != -1) {
                    continent = (Continent *)*(s32 *)(*(s32 *)g_00ae23a8 + host_id * 290 + 113);
                    if (continent != 0) {
                        if (*(s32 *)continent == SOUTH_AMERICA) {
                            *(s8 *)&this->entry_list += 1;
                        } else {
                            if (*(s32 *)(*(s32 *)g_00ae23a8 + host_id * 290 + 113) != 0 && *(s32 *)*(s32 *)(*(s32 *)g_00ae23a8 + host_id * 290 + 113) == OCEANIA) {
                                *(s8 *)((s32)this + 239) += 1;
                            }
                        }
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
        s32 second_host = value_2;
        s32 first_host = value;
        if (holder_nation != 0) {
            holder_continent = holder_nation->continent;
            if (holder_continent != 0 && *(s32 *)holder_continent == SOUTH_AMERICA) {
                s32 holder_nation_id = *(s32 *)holder_nation;
                if (holder_nation_id != first_host && holder_nation_id != second_host) {
                    *(s8 *)&this->entry_list += 1;
                }
            }
        }
        holder_nation_again = holder->nation;
        if (holder_nation_again != 0) {
            continent_again = holder_nation_again->continent;
            if (continent_again != 0 && *(s32 *)continent_again == OCEANIA) {
                s32 nation_id_again = *(s32 *)holder_nation_again;
                if (nation_id_again != first_host && nation_id_again != second_host) {
                    *(s8 *)((s32)this + 239) += 1;
                }
            }
        }
    }
}
