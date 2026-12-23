#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_00b7431c[];
extern "C" u8 g_00b7434c[];
struct T {
    void fn_00785790(s32, s32);
    void fn_007861e0(s32, s32);
    s8 fn_007a7eb0(s32);
    s32 fn_008cca10(s32, s32);
    s8 fn_008d1da0(s32, s32, s32, s32);
    void fn_008e3db0(s32, s32, s8, s32);
};

void T::fn_008e3db0(s32 a1, s32 a2, s8 a3, s32 a4)
{
    s32 self = (s32)this;
    u8 local_5c[80];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    if (a1 != 0 && a2 != 0) {
        if (club_of(a1) != 0 && ((T *)*(s32 *)g_00b7434c)->fn_007a7eb0(a1) != 1 && ((T *)self)->fn_008cca10(a1, 0) == 0) {
            v2 = ((T *)self)->fn_008d1da0(a1, 10, (u32)local_5c, 20);
            if (v2 != 0) {
                Message o_frame(4031, 0);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(0, *(s32 *)a1);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(1, *(s32 *)(*(s32 *)(a1 + 4) + 51));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(2, *(s32 *)(*(s32 *)(a1 + 8) + 51));
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(3, *(s32 *)(*(s32 *)(a1 + 12) + 51));
                v4 = club_of(a1);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(4, *(s32 *)v4);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(5, *(s32 *)a2);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(6, a3);
                ((T *)(u32)(u8 *)&o_frame)->fn_00785790(7, *(s32 *)(a4 + 33));
                if (v2 > 0) {
                    v3 = (u32)local_5c;
                    v1 = v2;
                    do {
                        ((T *)*(s32 *)g_00b7431c)->fn_007861e0((u32)(u8 *)&o_frame, *(s32 *)v3);
                        v3 = v3 + 4;
                        v1 = v1 - 1;
                    } while (v1 != 0);
                }
            }
        }
    }
}
