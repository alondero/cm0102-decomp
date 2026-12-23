#include "match.h"
#include "classes.h"
void before() {}

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009cf684[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00ae2c90[];
struct T {
    Date fn_0040a7d0(s16);
    s32 fn_004cf6d0(s32);
    Date fn_0054c5b0(s32);
    s32 fn_005c6710(s32);
    s8 fn_00794610(s32, s32);
    s8 fn_008e8a60(s32, s32);
};

s8 T::fn_00794610(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_1c[8];
    s8 v1;
    s32 v2;
    s32 v3;
    v3 = *(s32 *)(a2 + 20);
    if (v3 != 0 && *(s32 *)v3 != *(s32 *)g_009cf684 && ((T *)*(s32 *)g_00ae2c74)->fn_005c6710(v3) == 0) {
        Date o_frame_0 = ((T *)(*(s32 *)(self + 4) + 6))->fn_0040a7d0(*(s16 *)(a2 + 44));
        v2 = a1 + 62;
        if (date_earlier((u32)(u8 *)&o_frame_0, v2) != 0) {
            v1 = 5;
        } else {
            if ((a1 == 0 || *(s32 *)a1 < *(s32 *)g_00ae2364) && ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(a1) == 0) {
                *(Words2 *)local_1c = *(Words2 *)g_00ae2c90;
                if (date_earlier((u32)local_1c, (u32)&(((T *)v2)->fn_0054c5b0(3))) != 0) {
                    return (s8)2;
                }
            }
            v1 = ((T *)self)->fn_008e8a60(a1, a2);
        }
    } else {
        v1 = 0;
    }
    return v1;
}
