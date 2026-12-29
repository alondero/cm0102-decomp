#include "game.h"
struct T {
    s8 get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
};
extern "C" s32 g_00ae23a8;
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 League::choose_national_entrants()
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
    } frame;
    s16 chosen;
    s16 count;
    s16 i;
    Nation *nation;
    s32 value_3;
    s32 count_2;
    s8 host_nations;
    s32 *entry_list;
    s16 year;
    Continent *continent;
    Club *national_team;
    s32 *count_3;
    s16 year_2;
    char *allocate_2;
    count = 0;
    chosen = 0;
    this->entrant_count = (char *)12;
    allocate_2 = (char *)allocate(48);
    this->entry_list = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(goldcup_source, 891);
        return 0;
    }
    year_2 = this->year;
    if (year_2 == 2001) {
        *(s32 *)this->entry_list = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf29c * 290));
        *(s32 *)(this->entry_list + 4) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf260 * 290));
        *(s32 *)(this->entry_list + 8) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf2a8 * 290));
        *(s32 *)(this->entry_list + 12) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf294 * 290));
        *(s32 *)(this->entry_list + 16) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf3d0 * 290));
        *(s32 *)(this->entry_list + 20) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf33c * 290));
        *(s32 *)(this->entry_list + 24) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf2d4 * 290));
        *(s32 *)(this->entry_list + 28) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf428 * 290));
        *(s32 *)(this->entry_list + 32) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf4f4 * 290));
        *(s32 *)(this->entry_list + 36) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf504 * 290));
        *(s32 *)(this->entry_list + 40) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf420 * 290));
        *(s32 *)(this->entry_list + 44) = (s32)get_national_team((Nation *)(g_00ae23a8 + g_009cf254 * 290));
        return 1;
    }
    frame.value = -1;
    frame.value_2 = -1;
    host_nations = ((T *)host_countries)->get_host_nations(g_009cf7a8, year_2, (u32)&frame.value, (u32)&frame.value_2, 1);
    if (host_nations > 0) {
        count_3 = &frame.value;
        do {
            national_team = get_national_team((Nation *)(g_00ae23a8 + *count_3 * 290));
            count_3++;
            ((s32 *)this->entry_list)[count++] = (s32)national_team;
            chosen = count;
        } while (count < host_nations);
    }
    nation = (Nation *)(g_00ae23a8);
    for (i = 0; i < nation_count; i = i + 1, nation = nation + 1) {
        if (chosen >= (s32)this->entrant_count) {
            break;
        }
        continent = nation->continent;
        if (continent == 0 || *(s32 *)continent != g_009cfa1c) {
            year = this->year;
            if (year == 1999) {
                if (*(s32 *)nation != g_009cf36c) {
                    if (year == year) {
                        goto L15_l;
                    }
                } else {
                    goto L16_l;
                }
            }
            if (*(s32 *)nation == g_009cf280) {
                goto L16_l;
            }
        L15_l:;
            ;
            if (*(s32 *)nation != g_009cf3d0) {
                continue;
            }
        }
    L16_l:;
        ;
        value_3 = 0;
        if (host_nations > 0) {
            entry_list = (s32 *)this->entry_list;
            count_2 = host_nations;
            do {
                if (*(s32 *)(*entry_list + 83) == (s32)nation) {
                    value_3 = 1;
                }
                entry_list++;
                count_2--;
            } while (count_2 != 0);
            if (value_3 != 0) {
                continue;
            }
        }
        ((s32 *)this->entry_list)[chosen++] = (s32)get_national_team(nation);
    }
    if (chosen != (s32)this->entrant_count) {
        REPORT_ERROR(goldcup_source, 956);
        return 0;
    }
    here::fn_00945333((s32)this->entry_list, chosen, 4, (u32)compare_club_reputation_nulls_last);
    return 1;
}
