#include "game.h"
struct T {
    s8 get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::choose_olympic_entrants()
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
    } frame;
    Club **drawn_order;
    s32 club_list;
    s16 count;
    s16 i;
    Club *club;
    s16 chosen_count;
    Continent *continent;
    Nation *nation;
    s16 j;
    Club *club_2;
    Continent *continent_2;
    Nation *nation_2;
    s16 k;
    Club *club_3;
    Continent *continent_3;
    Nation *nation_3;
    s16 m;
    Club *club_4;
    Continent *continent_4;
    Nation *nation_4;
    s16 n;
    Club *club_5;
    Continent *continent_5;
    Nation *nation_5;
    s16 count_2;
    Club *club_6;
    Continent *continent_6;
    Nation *nation_6;
    s32 value_3;
    char *allocate_2;
    s16 count_3;
    Nation *nation_7;
    s32 value_4;
    s32 count_4;
    s8 host_nations;
    s32 *count_5;
    s32 value_5;
    Club *national_team_database;
    s32 *count_6;
    char *slots;
    value_3 = 0;
    count_3 = 0;
    count = 0;
    this->entrant_count = (char *)16;
    if (this->year == 2000) {
        slots = (char *)allocate(64);
        this->entry_list = slots;
        if (slots == 0) {
            REPORT_ERROR(olympics_source, 823);
            return 0;
        }
        *(s32 *)this->entry_list = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf224 * 290));
        *(s32 *)(this->entry_list + 4) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf360 * 290));
        *(s32 *)(this->entry_list + 8) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf400 * 290));
        *(s32 *)(this->entry_list + 12) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf33c * 290));
        *(s32 *)(this->entry_list + 16) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf4f8 * 290));
        *(s32 *)(this->entry_list + 20) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf2b8 * 290));
        *(s32 *)(this->entry_list + 24) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf27c * 290));
        *(s32 *)(this->entry_list + 28) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf380 * 290));
        *(s32 *)(this->entry_list + 32) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf480 * 290));
        *(s32 *)(this->entry_list + 36) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf36c * 290));
        *(s32 *)(this->entry_list + 40) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf260 * 290));
        *(s32 *)(this->entry_list + 44) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf470 * 290));
        *(s32 *)(this->entry_list + 48) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf294 * 290));
        *(s32 *)(this->entry_list + 52) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf3d8 * 290));
        *(s32 *)(this->entry_list + 56) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf484 * 290));
        *(s32 *)(this->entry_list + 60) = (s32)get_national_team_database((Nation *)(g_00ae23a8 + g_009cf488 * 290));
        return 1;
    }
    club_list = allocate(nation_count * 4);
    if (club_list == 0) {
        REPORT_ERROR(olympics_source, 854);
        return 0;
    }
    host_nations = ((T *)host_countries)->get_host_nations(g_009cf7a0, this->year, (u32)&frame.value, (u32)&frame.value_2, 1);
    if (host_nations > 0) {
        count_6 = &frame.value;
        do {
            national_team_database = get_national_team_database((Nation *)(g_00ae23a8 + *count_6 * 290));
            count_6++;
            ((s32 *)club_list)[count++] = (s32)national_team_database;
        } while (count < host_nations);
        count_3 = 0;
    }
    nation_7 = (Nation *)(g_00ae23a8);
    if (nation_count > 0) {
        do {
            value_5 = *(s32 *)nation_7;
            if (value_5 != g_009cf45c && value_5 != g_009cf2e4 && value_5 != g_009cf510 && value_5 != g_009cf2dc && value_5 != g_009cf3e4 && nation_7->region != 6 && value_5 != g_009cf408 && value_5 != g_009cf4a8) {
                value_4 = 0;
                if (host_nations > 0) {
                    count_4 = host_nations;
                    count_5 = (s32 *)club_list;
                    do {
                        if (*(s32 *)(*count_5 + 83) == (s32)nation_7) {
                            value_4 = 1;
                        }
                        count_5++;
                        count_4--;
                    } while (count_4 != 0);
                    if (value_4 != 0) {
                        goto L26_l;
                    }
                }
                ((s32 *)club_list)[count++] = (s32)get_national_team_database(nation_7);
            }
        L26_l:;
            ;
            count_3++;
            nation_7++;
        } while (count_3 < nation_count);
    }
    here::fn_00945333(club_list + 4, count - 1, 4, (u32)compare_club_reputation_nulls_last);
    allocate_2 = (char *)allocate((s32)this->entrant_count * 4);
    value_3 = 0;
    count_2 = 0;
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(olympics_source, 911);
        return 0;
    }
    if (count > 0) {
        chosen_count = 0;
        do {
            if (chosen_count >= 5) {
                break;
            }
            club_6 = (Club *)((s32 *)club_list)[count_2];
            nation_6 = club_6->nation;
            if (nation_6 != 0) {
                continent_6 = nation_6->continent;
                if (continent_6 != 0 && *(s32 *)continent_6 == g_009cfa10) {
                    ((s32 *)this->entry_list)[chosen_count++] = (s32)club_6;
                }
            }
            count_2++;
        } while (count_2 < count);
    } else {
        chosen_count = 0;
    }
    for (n = 0; n < count; n++) {
        if (chosen_count >= 8) {
            break;
        }
        club_5 = (Club *)((s32 *)club_list)[n];
        nation_5 = club_5->nation;
        if (nation_5 != 0) {
            continent_5 = nation_5->continent;
            if (continent_5 != 0 && *(s32 *)continent_5 == g_009cfa08) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)club_5;
            }
        }
    }
    for (m = 0; m < count; m++) {
        if (chosen_count >= 10) {
            break;
        }
        club_4 = (Club *)((s32 *)club_list)[m];
        nation_4 = club_4->nation;
        if (nation_4 != 0) {
            continent_4 = nation_4->continent;
            if (continent_4 != 0 && *(s32 *)continent_4 == g_009cfa14) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)club_4;
            }
        }
    }
    for (k = 0; k < count; k++) {
        if (chosen_count >= 12) {
            break;
        }
        club_3 = (Club *)((s32 *)club_list)[k];
        nation_3 = club_3->nation;
        if (nation_3 != 0) {
            continent_3 = nation_3->continent;
            if (continent_3 != 0 && *(s32 *)continent_3 == g_009cfa1c) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)club_3;
            }
        }
    }
    for (j = 0; j < count; j++) {
        if (chosen_count >= 15) {
            break;
        }
        club_2 = (Club *)((s32 *)club_list)[j];
        nation_2 = club_2->nation;
        if (nation_2 != 0) {
            continent_2 = nation_2->continent;
            if (continent_2 != 0 && *(s32 *)continent_2 == g_009cfa0c) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)club_2;
            }
        }
    }
    for (i = 0; i < count; i++) {
        if (chosen_count >= 16) {
            break;
        }
        club = (Club *)((s32 *)club_list)[i];
        nation = club->nation;
        if (nation != 0) {
            continent = nation->continent;
            if (continent != 0 && *(s32 *)continent == g_009cfa18) {
                ((s32 *)this->entry_list)[chosen_count++] = (s32)club;
            }
        }
    }
    free_memory(club_list);
    drawn_order = (Club **)allocate((s32)this->entrant_count * 4);
    if (drawn_order == 0) {
        REPORT_ERROR(olympics_source, 989);
        return 0;
    }
    *drawn_order = (Club *)*(s32 *)this->entry_list;
    drawn_order[1] = (Club *)*(s32 *)(this->entry_list + 20);
    drawn_order[2] = (Club *)*(s32 *)(this->entry_list + 36);
    drawn_order[3] = (Club *)*(s32 *)(this->entry_list + 52);
    drawn_order[4] = (Club *)*(s32 *)(this->entry_list + 4);
    drawn_order[5] = (Club *)*(s32 *)(this->entry_list + 24);
    drawn_order[6] = (Club *)*(s32 *)(this->entry_list + 40);
    drawn_order[7] = (Club *)*(s32 *)(this->entry_list + 56);
    drawn_order[8] = (Club *)*(s32 *)(this->entry_list + 8);
    drawn_order[9] = (Club *)*(s32 *)(this->entry_list + 28);
    drawn_order[10] = (Club *)*(s32 *)(this->entry_list + 44);
    drawn_order[11] = (Club *)*(s32 *)(this->entry_list + 60);
    drawn_order[12] = (Club *)*(s32 *)(this->entry_list + 12);
    drawn_order[13] = (Club *)*(s32 *)(this->entry_list + 32);
    drawn_order[14] = (Club *)*(s32 *)(this->entry_list + 48);
    drawn_order[15] = (Club *)*(s32 *)(this->entry_list + 16);
    free_memory((s32)this->entry_list);
    this->entry_list = (char *)drawn_order;
    return 1;
}
