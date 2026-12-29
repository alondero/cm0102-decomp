#include "match.h"
#include "disc.h"

extern "C" u8 ARGENTINA[];  // g_009cf218
extern "C" u8 BRAZIL[];  // g_009cf260
extern "C" u8 MEXICO[];  // g_009cf3d0
extern "C" u8 VENEZUELA[];  // g_009cf504
extern "C" u8 SOUTH_AMERICA[];  // g_009cfa1c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 g_00ae23a8[];
struct T {
    s32 init_conmebol_seeding();  // fn_004c5fe0
    s32 load_conmebol_seeding();  // fn_004c6970
};

s32 T::init_conmebol_seeding()
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    check_disc();
    s32 conmebol_seeding = ((T *)self)->load_conmebol_seeding();
    if (conmebol_seeding == 0) {
        *(s16 *)(self + 111) = conmebol_seeding;
        *(s8 *)(self + 110) = conmebol_seeding;
        s32 nation = *(s32 *)g_00ae23a8;
        for (s16 index = 0; index < *(s32 *)nation_count; index = index + 1, nation = nation + 290) {
            s8 value = *(s8 *)(self + 110);
            if (value >= 11) {
                break;
            }
            s32 value_2 = *(s32 *)nation;
            if (value_2 != *(s32 *)MEXICO) {
                s32 value_3 = *(s32 *)(nation + 113);
                if (value_3 == 0 || *(s32 *)value_3 != *(s32 *)SOUTH_AMERICA) {
                    continue;
                }
            }
            *(s32 *)(self + value * 10) = value_2;
            *(s32 *)(self + *(s8 *)(self + 110) * 10 + 4) = nation;
            s32 value_4 = *(s32 *)nation;
            if (value_4 != *(s32 *)BRAZIL && value_4 != *(s32 *)ARGENTINA) {
                if (value_4 != *(s32 *)VENEZUELA && value_4 != *(s32 *)MEXICO) {
                    *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 3;
                } else {
                    *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 1;
                }
            } else {
                *(s8 *)(self + *(s8 *)(self + 110) * 10 + 8) = 4;
            }
            *(s8 *)(self + 110) += 1;
        }
        *(s32 *)(self + 113) = -1;
    }
    return self;
}
