#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00b63d28;
extern "C" s32 g_00b74318;
extern "C" s32 g_00de1d08;
s32 fn_0053b900(s32);
void fn_006e2000(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    s32 fn_0055d270(s32, s32, s32, s32);
    s16 fn_005b2ae0(s32, s32);
    s8 fn_0062c400(s32);
    s32 fn_007757d0(s32, s32, s32, s32, s32);
    s32 fn_00896660(s32, s32);
    u32 fn_008abe30();
};

u32 T::fn_008abe30()
{
    u8 whole_frame[280];
    s32 self = (s32)this;


    s32 v1;
    s8 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    *(s16 *)(*(u8 (*)[56])(whole_frame + 4)) = 1;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 22) = 1;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 26) = 16;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 28) = 64;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 30) = 64;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 34) = 16;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 36) = 64;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 38) = 64;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 42) = 16;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 44) = 64;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 46) = 64;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 50) = 16;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 52) = 64;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 54) = 64;
    memset((s32 *)(self + 3568), 0, 80);
    v9 = *(s32 *)(self + 3557);
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 2) = 132;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 4) = 260;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 6) = 1028;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 8) = 2052;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 10) = 144;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 12) = 272;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 14) = 1040;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 16) = 2064;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 18) = 320;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 20) = 1088;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 24) = 4;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 32) = 4;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 40) = 4;
    *(s16 *)((*(u8 (*)[56])(whole_frame + 4)) + 48) = 4;
    if (v9 == 0) {
        v1 = 0;
    } else if (*(s32 *)(self + 3553) == 0) {
        v1 = 0;
    } else {
        v2 = 0;
        v8 = 0;
        v6 = 50;
        do {
            v7 = *(s32 *)(*(s32 *)(self + 3557) + v8 + 215);
            if (v7 != 0 && *(s32 *)(v7 + 97) != 0 && ((T *)g_00b63d28)->fn_0062c400(v7) != 2 && ((T *)g_00ae28f0)->fn_0055d270(v7, *(s32 *)(self + 3494), 1, 0) == 0) {
                Date o_frame(*(s16 *)(self + 3516), *(s16 *)(self + 3514));
                if (((T *)g_00b74318)->fn_007757d0(v7, (u32)(u8 *)&o_frame, *(s32 *)(self + 3557), 0, 0) == 0) {
                    *(s32 *)((u32)(*(u8 (*)[200])(whole_frame + 68)) + v2++ * 4) = v7;
                }
            }
            v8 = v8 + 4;
            v6 = v6 - 1;
        } while (v6 != 0);
        if (v2 == 0) {
            v1 = 0;
        } else {
            v5 = ((T *)g_00de1d08)->fn_00896660(*(s32 *)(self + 3557), 0);
            if (v5 != 0) {
                v3 = 0;
                v4 = (u32)(*(u8 (*)[56])(whole_frame + 4));
                do {
                    *(s16 *)v4 = ((T *)v5)->fn_005b2ae0(v3, 0);
                    v3 = v3 + 1;
                    v4 = v4 + 2;
                } while (v3 < 11);
            }
            if (fn_0053b900(*(s32 *)(self + 3557)) != 0) {
                fn_006e2000((u32)(*(u8 (*)[200])(whole_frame + 68)), v2, (u32)(*(u8 (*)[56])(whole_frame + 4)), 11, ((Bits0_4 *)(self + 3551))->field, self + 3568, 0x2014, *(s32 *)(self + 3557), 0, 0, 0, 0, 0, 0, 0);
            } else {
                fn_006e2000((u32)(*(u8 (*)[200])(whole_frame + 68)), v2, (u32)(*(u8 (*)[56])(whole_frame + 4)), 11, ((Bits0_4 *)(self + 3551))->field, self + 3568, 0x2042, *(s32 *)(self + 3557), 0, 0, 0, 0, 0, 0, 0);
            }
            v1 = 1;
        }
    }
    return v1;
}
