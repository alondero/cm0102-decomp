#include "match.h"
#include "classes.h"
void before() {}

struct T {
    void fn_00766f50(s32);
};

struct fn_00412e40_00412ef0 { virtual ~fn_00412e40_00412ef0(); fn_00412e40_00412ef0(s32, s32, s32, s32, s32, s32, s32, s32); };
#pragma pack(push, 1)
struct fn_00766e10_00766f40 : fn_00412e40_00412ef0 { fn_00766e10_00766f40(s32, s32, s32, s32, s32, s32, s8, u16, s8, u16, s32, s32); virtual ~fn_00766e10_00766f40(); virtual void fn_00767070(); virtual void fn_005a53c0(); virtual void fn_00767580(); };
#pragma pack(pop)

fn_00766e10_00766f40::fn_00766e10_00766f40(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s8 a7, u16 a8, s8 a9, u16 a10, s32 a11, s32 a12)
    : fn_00412e40_00412ef0(a1, a2, a3, a4, a5, a6, a11, a12)
{
    s32 self = (s32)this;
    u8 frame[4];
    s8 v1;
    *(s8 *)(self + 4) = 2;
    *(s8 *)(self + 161) = 0;
    do {
        *(s8 *)(*(s8 *)(self + 161) * 11 + self + 37) = a7;
        *(s16 *)(*(s8 *)(self + 161) * 11 + self + 38) = a8;
        *(s32 *)(*(s8 *)(self + 161) * 11 + self + 29) = -1;
        *(s32 *)(*(s8 *)(self + 161) * 11 + self + 33) = -1;
        v1 = *(s8 *)(self + 161) + 1;
        a7 = a7 + 1;
        *(s8 *)(self + 161) = v1;
        if (a7 > 11) {
            a7 = 0;
            a8 = a8 + 1;
        }
        if (a8 == a10) {
            if (a7 <= a9) {
                if (a8 > a10) {
                    break;
                }
            } else {
                break;
            }
        } else if (a8 > a10) {
            break;
        }
    } while (v1 < 12);
    if (a11 != 0) {
        ((T *)self)->fn_00766f50(a11);
    }
}
