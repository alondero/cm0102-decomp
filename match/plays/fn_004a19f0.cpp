#include "match.h"

extern "C" s32 g_00adae10;
extern "C" s32 g_00ae2c74;
s32 fn_004b0700(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004ad1a0();
struct T {
    void fn_00448490(s32);
    u32 fn_004a19f0();
    double fn_004a2ec0(s32, s32);
    s32 fn_004ad680();
    void fn_004ad7f0();
    s32 fn_005c6710(s32);
};

#pragma optimize("p", on)
u32 T::fn_004a19f0()
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0 && ((T *)self)->fn_004ad680() != 0 && *(s8 *)(self + 38) >= 5) {
        *(s32 *)(self + 1290) = 1;
        *(s32 *)(self + 1378) = 1;
    }
    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0 && *(s8 *)(*(s32 *)(self + 1282) + 66) != 4) {
        if (*(s32 *)(self + 762) == -1 && *(s32 *)(self + 12) != 0) {
            if (*(s8 *)(self + 24) != 2) {
                *(s8 *)(self + 24) = 2;
                g_00adae10 = self;
                fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)fn_004ad1a0);
            }
            v3 = *(s32 *)(self + 12);
            *(s32 *)(self + 762) = (s32)((T *)self)->fn_004a2ec0(v3, 2);
            *(s32 *)(self + 766) = *(s32 *)v3;
            *(s16 *)(self + 770) = 0;
        }
        v2 = *(s32 *)(self + 762);
        if (v2 > -1) {
            v1 = *(s32 *)(self + 145);
            if (v1 == -1 || v2 > v1) {
                *(s32 *)(self + 145) = *(s32 *)(self + 762);
                *(s32 *)(self + 149) = *(s32 *)(self + 766);
                *(s16 *)(self + 153) = *(s16 *)(self + 770);
                *(s16 *)(self + 153) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                if (*(s16 *)(self + 1280) >= 3 && fn_004b0700(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
                    *(s32 *)(self + 1318) = 1;
                    *(s32 *)(self + 1378) = 1;
                }
            }
        }
    }
    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
        if (*(float *)(self + 1048) == -1.0) {
            ((T *)self)->fn_004ad7f0();
        }
        if (*(float *)(self + 1048) > -1.0 && (*(float *)(self + 431) == -1.0 || *(float *)(self + 1048) > *(float *)(self + 431))) {
            *(s32 *)(self + 431) = *(s32 *)(self + 1048);
            ((T *)(self + 435))->fn_00448490(self + 1052);
            *(s8 *)(self + 459) = *(s8 *)(self + 1076);
            *(s32 *)(self + 460) = *(s32 *)(self + 1077);
            *(s16 *)(self + 464) = *(s16 *)(self + 1081);
            *(s16 *)(self + 464) = *(s16 *)(*(s32 *)(self + 1282) + 64);
            if (*(s16 *)(self + 1280) >= 3 && fn_004b0700(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0 && *(s8 *)(self + 459) > 3) {
                *(s32 *)(self + 1358) = 1;
                *(s32 *)(self + 1378) = 1;
            }
        }
    }
    *(s16 *)(self + 1280) += 1;
    return 1;
}
