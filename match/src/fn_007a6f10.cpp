#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_4 {
    u8 field : 4;
};
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2c90[];
extern "C" s16 g_00ae2c92;
extern "C" s32 g_00dd7ef0;
void fn_00540980(s32, u8);
void fn_00547d90(s32, s32, s32);
s32 fn_00600a50(s32, s32, u8, s32, s32);
s32 fn_0090cfc0(s32);
struct T {
    Date fn_00417c10(s32);
    void fn_004c7950(s32, s32);
    void fn_004cc0f0(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004d0c60(s32, s32, s32, s32, s32);
    s8 fn_004d45f0(s32);
    s8 fn_007a6f10(s32, s32);
    void fn_0085a470(s32, s32);
    s32 fn_0085add0(s32, s32);
    void fn_008626e0(s32);
};

s8 T::fn_007a6f10(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    s32 v1;
    u16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s16 v6;
    s8 v7;
    s16 v8;
    s8 v9;
    s32 v10;
    s32 v11;
    v10 = 0;
    v11 = a2 + 215;
    while (v10 < 50) {
        if (*(s32 *)v11 == 0) {
            break;
        }
        v10 = v10 + 1;
        v11 = v11 + 4;
    }
    if (v10 == 50) {
        return 0;
    }
    *(s32 *)(a2 + v10 * 4 + 215) = a1;
    *(s32 *)(a1 + 57) = a2;
    *(s32 *)(a1 + 78) = 0;
    *(s32 *)(a1 + 82) = ((T *)*(s32 *)g_00ae1050)->fn_004d0c60(a1, a2, 1, -1, 0);
    fn_00540980(a1, 1);
    if (fn_0090cfc0(4) == 0) {
        fn_00547d90(a1, a2, 0);
    }
    if (*(s8 *)(a2 + 100) == 3 && *(s32 *)(a1 + 82) > 0x1388) {
        *(s32 *)(a1 + 82) = 0x1388;
    }
    if (*(s8 *)(a1 + 24) < 19) {
        ((T *)(a1 + 70))->fn_00417c10((u32)&(Date((s8)(fn_0090cfc0(28) + 1), ((T *)*(s32 *)g_00ae1050)->fn_004d45f0(a2), (s16)(year_of((Date *)(u32)g_00ae2c90) + 2), -1)));
    } else {
        ((T *)(a1 + 70))->fn_00417c10((u32)&(Date((s8)(fn_0090cfc0(28) + 1), ((T *)*(s32 *)g_00ae1050)->fn_004d45f0(a2), (s16)(fn_0090cfc0(6) + year_of((Date *)(u32)g_00ae2c90) + 1), -1)));
    }
    ((T *)*(s32 *)g_00ae1050)->fn_004c7950(a1, *(s32 *)(a1 + 82));
    if (fn_00600a50(a2, 1, 1, 0, 0) != 0) {
        ((T *)*(s32 *)g_00ae1050)->fn_004cc0f0(a1, a2);
        v4 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        *(s8 *)(v4 + 79) = ((Bits0_4 *)(v4 + 79))->field | 96;
        v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
        *(u8 *)(v3 += 53) = *(u8 *)v3 & 193 | 1;
    }
    v1 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(a1);
    if (v1 != 0) {
        ((T *)v1)->fn_008626e0(a1);
        *(s8 *)(v1 + 58) = 0;
        if (fn_00600a50(a2, 1, 1, 0, 0) == 0) {
            v2 = g_00ae2c92 + 5;
            if (*(u16 *)(v1 + 47) > v2) {
                *(s16 *)(v1 + 47) = v2;
                *(s16 *)(v1 + 45) = 0;
            }
        }
    }
    if (((T *)g_00dd7ef0)->fn_0085add0(a2, 0) != 0) {
        ((T *)g_00dd7ef0)->fn_0085a470(a2, 0);
    }
    return 1;
}
