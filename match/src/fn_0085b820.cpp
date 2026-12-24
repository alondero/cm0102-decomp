#include "match.h"
#include "classes.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf2e4[];
extern "C" u8 g_00a835a4[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23b0[];
s32 fn_0053b3d0(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void fn_0085e380();
struct T {
    s32 fn_00549f70(s16, s8, s16, s16);
    void fn_0085b820(s32);
    void fn_0085dfc0();
};

void T::fn_0085b820(s32 a1)
{
    s32 self = (s32)this;
    s32 part_1;
    u8 local_10[8];
    u8 local_8[8];
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    v2 = 0;
    if (*(s16 *)a1 == 0) {
        ((T *)self)->fn_0085dfc0();
    }
    if (*(u16 *)(a1 + 2) < 2003) {
        v12 = *(s32 *)(*(s32 *)g_009cf2e4 * 290 + *(s32 *)g_00ae23a8 + 128);
        if (v12 != 0) {
            *(s32 *)g_00a835a4 = *(s32 *)v12;
            *(s32 *)(*(s32 *)g_009cf2e4 * 290 + *(s32 *)g_00ae23a8 + 128) = 0;
            *(s32 *)(fn_0053b3d0(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2e4 * 290) + 105) = 0;
        }
    }
    *(Words2 *)local_10 = *(Words2 *)&Date(1, 6, 2003, -1);

    if (*(Date *)local_10 == *(Date *)a1) {
        v8 = *(s32 *)g_00a835a4;
        if (v8 != -1) {
            *(s32 *)(*(s32 *)g_00ae23a8 + *(s32 *)g_009cf2e4 * 290 + 128) = *(s32 *)g_00ae23b0 + v8 * 78;
            v7 = *(s32 *)g_00ae23a8 + *(s32 *)g_009cf2e4 * 290;
            *(s32 *)(fn_0053b3d0(v7) + 105) = *(s32 *)(v7 + 128);
            *(s32 *)(*(s32 *)g_00ae23b0 + *(s32 *)g_00a835a4 * 78 + 60) = 0x15f90;
            *(s32 *)(*(s32 *)g_00ae23b0 + *(s32 *)g_00a835a4 * 78 + 64) = 0x15f90;
            *(s32 *)g_00a835a4 = -1;
        }
    }
    if (*(s16 *)a1 % 30 == 0) {
        v4 = *(s32 *)self;
        if (v4 != 0) {
            v6 = 0;
            part_1 = self + 4;
            if (*(s32 *)part_1 > 0) {
                *(Words2 *)local_10 = *(Words2 *)a1;
                v5 = 0;
                do {
                    if (date_later((u32)local_10, v4 + v5 * 12 + 4) == 0) {
                        break;
                    }
                    v2 = v2 + 1;
                    v6 = v6 + 1;
                    v5 = v6;
                } while (v5 < *(s32 *)(self + 4));
                if (v2 != 0) {
                    if (v2 < *(s32 *)(self + 4)) {
                        memcpy((s32 *)v4, (s32 *)(v4 + *(s32 *)(self + 4) * 12 - v2 * 12 - 12), v2 * 12);
                    }
                    v1 = *(s32 *)(self + 4) -= v2;
                    fn_00945333(*(s32 *)self, v1, 12, (u32)fn_0085e380);
                }
            }
        }
    }
}
