#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae1080[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00b7431c[];
struct T {
    s32 fn_004cf5a0(s32);
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s8 fn_008d1130(s32, s32, s32, s8);
    void fn_008e1f10(s32, s32);
};

void T::fn_008e1f10(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_84[120];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v6 = *(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110;
    v2 = ((T *)self)->fn_008d1130(a1, 95, (u32)local_84, 30);
    if (v2 != 0) {
        Message o_frame(4022, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)v6);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(v6 + 4) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(v6 + 8) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(v6 + 12) + 51));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)(a1 + 8));
        v5 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v6);
        *(s32 *)g_00ae1080 = v5;
        if (v5 != 0 && ((Bits0_6 *)(v5 + 53))->field != 5) {
            v4 = *(s32 *)g_00ae23b4 + *(s32 *)(v5 + 4) * 581;
        } else {
            v4 = 0;
        }
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)v4);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, 0);
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(8, *(s16 *)(a2 + 45));
        ((T *)(u32)(u8 *)&o_frame)->fn_00785790(9, *(u16 *)(a2 + 47));
        if (v2 > 0) {
            v3 = (u32)local_84;
            v1 = v2;
            do {
                ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v3);
                v3 = v3 + 4;
                v1 = v1 - 1;
            } while (v1 != 0);
        }
    }
}
