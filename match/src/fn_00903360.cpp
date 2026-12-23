#include "match.h"
#include "disc.h"

extern "C" u8 g_009cfa10[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae23a8[];
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_00903360();
    s32 fn_00905230();
};

s32 T::fn_00903360()
{
    s32 self = (s32)this;
    u8 local_470[200];
    u8 local_3a8[200];
    u8 local_2e0[200];
    u8 local_218[260];
    u8 local_114[276];
    s16 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s32 v7;
    check_disc();
L9_l:;
    ;
    *(s32 *)(self + 1083) = 0;
    *(s8 *)(self + 1087) = 0;
    memset((s32 *)(self + 1088), -1, 600);
    if (((T *)self)->fn_00905230() == 0) {
        *(s16 *)(self + 1081) = 0;
        *(s8 *)(self + 1080) = 0;
        v2 = *(s32 *)g_00ae23a8;
        v1 = 0;
        if (*(s32 *)g_00ae2350 > 0) {
            do {
                v3 = *(s32 *)(v2 + 113);
                if (v3 != 0 && *(s32 *)v3 == *(s32 *)g_009cfa10) {
                    *(s32 *)(self + *(s8 *)(self + 1080) * 18) = *(s32 *)v2;
                    *(s32 *)(self + *(s8 *)(self + 1080) * 18 + 4) = v2;
                    *(s32 *)(self + *(s8 *)(self + 1080) * 18 + 8) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 12) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 13) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 14) = 0;
                    *(s16 *)(self + *(s8 *)(self + 1080) * 18 + 15) = 0;
                    *(s8 *)(self + *(s8 *)(self + 1080) * 18 + 17) = 0;
                    *(s8 *)(self + 1080) += 1;
                }
                v1 = v1 + 1;
                v2 = v2 + 290;
            } while (v1 < *(s32 *)g_00ae2350);
        }
    }
    return self;
}
