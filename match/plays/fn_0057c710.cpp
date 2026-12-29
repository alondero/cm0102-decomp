#include "game.h"
struct T {
    void get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
};
extern "C" s32 g_00ae23a8;
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::seed_finals_draw()
{
    struct Frame {
        s32 value;
        s32 value_2;
        u8 unused[512];
    } frame;
    League *league;
    Club *holder;
    Club *host_a;
    Club *host_b;
    Club *club;
    Club *club_2;
    Club *club_3;
    s8 seeded_count = 0;
    s32 seeds = allocate(this->qualified_count * 6);
    if (seeds == 0) {
        REPORT_ERROR(euro_champ_source, 1122);
        return;
    }
    memcpy((s32 *)seeds, (s32 *)this->qualified, this->qualified_count * 6);
    here::fn_00945333(seeds, this->qualified_count, 6, (u32)compare_listed_reputation_descending);
    ((T *)host_countries)->get_host_nations(EUROPEAN_FOOTBALL_CHAMPIONSHIP, this->year, (u32)&frame.value_2, (u32)&frame.value, 1);
    s32 value_3 = frame.value_2;
    if (value_3 != -1) {
        host_a = get_national_team((Nation *)(g_00ae23a8 + value_3 * 290));
    } else {
        host_a = 0;
    }
    s32 value_4 = frame.value;
    if (value_4 != -1) {
        host_b = get_national_team((Nation *)(g_00ae23a8 + value_4 * 290));
    } else {
        host_b = 0;
    }
    holder = get_latest_placed_club(&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP], 0);
    s32 value_5 = 0;
    for (s32 left = 16; left != 0; left--) {
        s32 value_6 = value_5 + seeds;
        if (*(s32 *)(value_5 + seeds) == (s32)host_a) {
            club_3 = (Club *)*(s32 *)value_6;
            s16 value_7 = *(s16 *)(value_6 + 4);
            *(s32 *)value_6 = *(s32 *)seeds;
            *(s16 *)(value_6 + 4) = *(s16 *)(seeds + 4);
            *(s32 *)seeds = (s32)club_3;
            *(s16 *)(seeds + 4) = value_7;
            if (seeded_count < 2) {
                seeded_count = 2;
            }
        }
        if (*(s32 *)value_6 == (s32)host_b) {
            club_2 = (Club *)*(s32 *)value_6;
            s32 value_8 = seeds + 6;
            s16 value_9 = *(s16 *)(value_6 + 4);
            *(s32 *)value_6 = *(s32 *)value_8;
            *(s16 *)(value_6 + 4) = *(s16 *)(value_8 + 4);
            *(s32 *)value_8 = (s32)club_2;
            *(s16 *)(value_8 + 4) = value_9;
            if (seeded_count < 3) {
                seeded_count = 3;
            }
        }
        if (*(s32 *)value_6 == (s32)holder) {
            club = (Club *)*(s32 *)value_6;
            s16 value_10 = *(s16 *)(value_6 + 4);
            s32 value_11 = seeds + 12;
            *(s32 *)value_6 = *(s32 *)value_11;
            *(s16 *)(value_6 + 4) = *(s16 *)(value_11 + 4);
            *(s32 *)value_11 = (s32)club;
            *(s16 *)(value_11 + 4) = value_10;
            if (seeded_count < 1) {
                seeded_count = 1;
            }
        }
        value_5 += 6;
    }
    if (host_b == host_a || host_b == holder) {
        seeded_count = 2;
    }
    if (host_a == holder) {
        seeded_count = 1;
    }
    here::fn_00945333(seeds + seeded_count * 6, this->qualified_count - seeded_count, 6, (u32)compare_listed_reputation_descending);
    s16 count = 0;
    if (this->qualified_count > 0) {
        do {
            league = (League *)(count * 5 + (s32)this);
            league->entry_list = (char *)*(s32 *)*(s32 *)(seeds + count * 6);
            *(s8 *)&league->entrant_count = count++ / 4;
        } while (count < this->qualified_count);
    }
    free_memory(seeds);
}
