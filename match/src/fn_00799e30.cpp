#include "game.h"
extern "C" u8 g_00ae23a8[];
namespace here {
    void fn_004afbd0(s32, s16, s32);
}

u32 League::choose_oceania_nations_entrants()
{
    Club *club[10];
    Club *club_2[10];
    char unused[256];
    char unused_2[256];
    char *slots;
    s8 strong_count = 0;
    *(s16 *)&this->entrant_count = 6;
    s8 weak_count = 0;
    slots = (char *)allocate(24);
    s16 i = 0;
    this->entry_list = slots;
    if (slots == 0) {
        REPORT_ERROR(oceania_nations_source, 926);
        return 0;
    }
    if (nation_count > 0) {
        s32 nation_index = 0;
        do {
            if (*(s32 *)(nation_index * 290 + *(s32 *)g_00ae23a8 + 113) != 0 && *(s32 *)*(s32 *)(nation_index * 290 + *(s32 *)g_00ae23a8 + 113) == g_009cfa18 && nation_index != g_009cf224 && nation_index != g_009cf3f4) {
                if (is_in_nation_group((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8)) != 0 && strong_count < 10) {
                    club_2[strong_count++] = get_national_team((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8));
                } else {
                    if (is_in_nation_group_database((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8)) != 0 && weak_count < 10) {
                        club[weak_count++] = get_national_team((Nation *)(nation_index * 290 + *(s32 *)g_00ae23a8));
                    }
                }
            }
            i++;
            nation_index = i;
        } while (nation_index < nation_count);
    }
    if (random_below(2) != 0) {
        *(s32 *)this->entry_list = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf224 * 290));
        *(s32 *)(this->entry_list + 12) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3f4 * 290));
    } else {
        *(s32 *)(this->entry_list + 12) = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf224 * 290));
        *(s32 *)this->entry_list = (s32)get_national_team((Nation *)(*(s32 *)g_00ae23a8 + g_009cf3f4 * 290));
    }
    here::fn_004afbd0((u32)club_2, strong_count, 2);
    here::fn_004afbd0((u32)club, weak_count, 2);
    if (random_below(2) != 0) {
        *(s32 *)(this->entry_list + 4) = (s32)club_2[0];
        *(s32 *)(this->entry_list + 16) = (s32)club_2[1];
    } else {
        *(s32 *)(this->entry_list + 16) = (s32)club_2[0];
        *(s32 *)(this->entry_list + 4) = (s32)club_2[1];
    }
    if (random_below(2) != 0) {
        *(s32 *)(this->entry_list + 8) = (s32)club[0];
        *(s32 *)(this->entry_list + 20) = (s32)club[1];
        return 1;
    }
    *(s32 *)(this->entry_list + 20) = (s32)club[0];
    *(s32 *)(this->entry_list + 8) = (s32)club[1];
    return 1;
}
