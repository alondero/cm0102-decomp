#include "match.h"
#include "disc.h"

extern "C" u8 EUROPE[];  // g_009cfa10
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 g_00ae23a8[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 create_uefa_seeding();  // fn_00903360
    s32 load_uefa_seeding();  // fn_00905230
};

s32 T::create_uefa_seeding()
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    s16 i;
    s32 nation;
    s32 continent;
    s32 unused_6;
    s8 unused_7;
    s32 unused_8;
    s32 unused_9;
    check_disc();
L9_l:;
    ;
    *(s32 *)(self + 1083) = 0;
    *(s8 *)(self + 1087) = 0;
    memset((s32 *)(self + 1088), -1, 600);
    if (((T *)self)->load_uefa_seeding() == 0) {
        *(s16 *)(self + 1081) = 0;
        *(s8 *)(self + 1080) = 0;
        nation = *(s32 *)g_00ae23a8;
        i = 0;
        if (*(s32 *)nation_count > 0) {
            do {
                continent = *(s32 *)(nation + 113);
                if (continent != 0 && *(s32 *)continent == *(s32 *)EUROPE) {
                    *(s32 *)(self + *(s8 *)(self + 1080) * 18) = *(s32 *)nation;
                    *(s32 *)(self + *(s8 *)(self + 1080) * 18 + 4) = nation;
                    *(s32 *)(self + *(s8 *)(self + 1080) * 18 + 8) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 12) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 13) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 14) = 0;
                    *(s16 *)(self + *(s8 *)(self + 1080) * 18 + 15) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 17) = 0;
                    *(s8 *)(self + 1080) += 1;
                }
                i++;
                nation += 290;
            } while (i < *(s32 *)nation_count);
        }
    }
    return self;
}
