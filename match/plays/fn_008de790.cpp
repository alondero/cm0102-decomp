#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00b7431c;
struct T {
    s32 fn_004cf5a0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s8 fn_008d1130(s32, s32, s32, s32);
    void fn_008de790(s32, s32, s16);
};

void T::fn_008de790(s32 a1, s32 a2, s16 a3)
{
    s32 self = (s32)this;
    u8 local_84[120];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v6 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v10 = club_unless_5(v6);
    v7 = *(s32 *)g_00ae23b4 + *(s32 *)(a1 + 8) * 581;
    v2 = ((T *)self)->fn_008d1130(a1, 47, (u32)local_84, 30);
    if (v2 != 0) {
        if (v10 != 0 && ((Bits0_6 *)(((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v6) + 53))->field == 5) {
            v10 = 0;
        }
        Message o_frame(4016, 0);
        if (v10 != 0) {
            v9 = *(s32 *)v10;
        } else {
            v9 = -1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, v9);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)v7);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)v6);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v6 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(*(s32 *)(v6 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)(*(s32 *)(v6 + 12) + 51));
        if (a2 != 0) {
            v5 = *(s32 *)a2;
        } else {
            v5 = -1;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, v5);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, a3);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s8 *)(a1 + 31));
        if (v2 > 0) {
            v1 = v2;
            v4 = (u32)local_84;
            do {
                v3 = *(s32 *)v4;
                if (v3 != a2 || a3 != 11) {
                    ((T *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, v3);
                }
                v4 = v4 + 4;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
}
