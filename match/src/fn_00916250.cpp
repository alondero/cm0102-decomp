#include "game.h"
extern "C" u8 g_00ae23a8[];
struct Picks { s32 first[25]; s32 second[10]; };
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 WcConcacafCup::collect_entrants()
{
    s32 ids[2];
    char unused[256];
    char unused_2[256];
    Club *nation_team;
    Nation *nation;
    Club *holder;
    char *memory;
    HostCountry *hosts;
    s32 north_count = 0;
    s32 caribbean_count = 0;
    this->host_count = 0;
    this->caribbean_host_count = 0;
    this->central_host_count = 0;
    hosts = host_countries;
    ids[0] = -1;
    ids[1] = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1127);
    } else {
        s8 host_total = hosts->get_host_nations(FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&ids[0], (u32)&ids[1], 1);
        for (s8 i = 0; i < host_total; i++) {
                s32 host_id = ids[i];
                if (host_id == -1) {
                    break;
                }
                if (*(s32 *)(host_id * 290 + *(s32 *)g_00ae23a8 + 113) != 0 && *(s32 *)*(s32 *)(host_id * 290 + *(s32 *)g_00ae23a8 + 113) == NORTH_AMERICA) {
                    this->host_count++;
                    if (*(s8 *)(host_id * 290 + *(s32 *)g_00ae23a8 + 117) == 6) {
                        this->caribbean_host_count++;
                    } else {
                        this->central_host_count++;
                    }
                }
        }
    }
    holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    if (holder != 0 && holder->nation != 0 && holder->nation->continent != 0 && *(s32 *)holder->nation->continent == NORTH_AMERICA && *(s32 *)holder->nation != ids[0] && *(s32 *)holder->nation != ids[1]) {
        this->host_count++;
        if (holder->nation->region == 6) {
            this->caribbean_host_count++;
        } else {
            this->central_host_count++;
        }
    }
    this->entrant_count = 35;
    memory = (char *)allocate_zeroed(35, 4);
    this->entrant_list = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_concacaf_cup_source, 1194);
    } else {
        if (this->year == 2000) {
            *(s32 *)this->entrant_list = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + CUBA * 290));
            *(s32 *)(this->entrant_list + 4) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + CAYMAN_ISLANDS * 290));
            *(s32 *)(this->entrant_list + 8) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SAINT_LUCIA * 290));
            *(s32 *)(this->entrant_list + 12) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + SURINAM * 290));
            *(s32 *)(this->entrant_list + 16) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ARUBA * 290));
            *(s32 *)(this->entrant_list + 20) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + PUERTO_RICO * 290));
            *(s32 *)(this->entrant_list + 24) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + BARBADOS * 290));
            *(s32 *)(this->entrant_list + 28) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + GRENADA * 290));
            *(s32 *)(this->entrant_list + 32) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ST_VINCENT_THE_GRENADINES * 290));
            *(s32 *)(this->entrant_list + 36) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + US_VIRGIN_ISLANDS * 290));
            *(s32 *)(this->entrant_list + 40) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ST_KITTS_NEVIS * 290));
            *(s32 *)(this->entrant_list + 44) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + TURKS_AND_CAICOS_ISLANDS * 290));
            *(s32 *)(this->entrant_list + 48) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + GUYANA * 290));
            *(s32 *)(this->entrant_list + 52) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ANTIGUA_BARBUDA * 290));
            *(s32 *)(this->entrant_list + 56) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + BRITISH_VIRGIN_ISLANDS * 290));
            *(s32 *)(this->entrant_list + 60) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + BERMUDA * 290));
            *(s32 *)(this->entrant_list + 64) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + TRINIDAD_TOBAGO * 290));
            *(s32 *)(this->entrant_list + 68) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + NETHERLANDS_ANTILLES * 290));
            *(s32 *)(this->entrant_list + 72) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + DOMINICAN_REPUBLIC * 290));
            *(s32 *)(this->entrant_list + 76) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + MONTSERRAT * 290));
            *(s32 *)(this->entrant_list + 80) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + DOMINICA * 290));
            *(s32 *)(this->entrant_list + 84) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + HAITI * 290));
            *(s32 *)(this->entrant_list + 88) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + ANGUILLA * 290));
            *(s32 *)(this->entrant_list + 92) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + THE_BAHAMAS * 290));
            *(s32 *)(this->entrant_list + 96) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + JAMAICA * 290));
            *(s32 *)(this->entrant_list + 100) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + HONDURAS * 290));
            *(s32 *)(this->entrant_list + 104) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + EL_SALVADOR * 290));
            *(s32 *)(this->entrant_list + 108) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + GUATEMALA * 290));
            *(s32 *)(this->entrant_list + 112) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + PANAMA * 290));
            *(s32 *)(this->entrant_list + 116) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + BELIZE * 290));
            *(s32 *)(this->entrant_list + 120) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + NICARAGUA * 290));
            *(s32 *)(this->entrant_list + 124) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + CANADA * 290));
            *(s32 *)(this->entrant_list + 128) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + COSTA_RICA * 290));
            *(s32 *)(this->entrant_list + 132) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + MEXICO * 290));
            *(s32 *)(this->entrant_list + 136) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + UNITED_STATES * 290));
            return 1;
        }
        nation = (Nation *)*(s32 *)g_00ae23a8;
        for (s16 j = 0; j < nation_count; j++, nation += 1) {
                if (nation->continent == 0 || *(s32 *)nation->continent == NORTH_AMERICA) {
                    nation_team = get_national_team(nation);
                    if (*(s32 *)nation != ids[0] && *(s32 *)nation != ids[1] && nation_team != holder) {
                        if (nation->region == 6 && north_count < 25) {
                            north_count++;
                            ((s32 *)this->entrant_list)[north_count - 1] = (s32)nation_team;
                        } else {
                            if (nation->region == 7 && caribbean_count < 10) {
                                ((s32 *)this->entrant_list)[caribbean_count++ + 25] = (s32)nation_team;
                            }
                        }
                        if (north_count == 25 - this->caribbean_host_count && caribbean_count == 10 - this->central_host_count) {
                            break;
                        }
                    }
                }
        }
        if (north_count == 25 - this->caribbean_host_count && caribbean_count == 10 - this->central_host_count) {
            here::fn_00945333((s32)this->entrant_list, north_count, 4, (u32)compare_club_reputation_ascending_nulls);
            here::fn_00945333((s32)(this->entrant_list + 100), caribbean_count, 4, (u32)compare_club_reputation_ascending_nulls);
            return 1;
        }
    }
    return 0;
}
