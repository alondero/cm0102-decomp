#include "match.h"

struct T {
    s32 fn_004a4850(s32);
    s32 fn_0079a490(s32, s8, u8, u8, u8);
};

s32 T::fn_0079a490(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1;
    v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 1) {
        if (a4 > 0) {
            if (a4 > 2) {
                if (a4 == 3) {
                    a4 = 5;
                }
            } else {
                a4 = 1;
            }
        }
        if (a5 > 0) {
            if (a5 > 2) {
                if (a5 == 3) {
                    a5 = 5;
                }
            } else {
                a5 = 3;
            }
        }
        switch (a3) {
        case 3:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 5;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 2:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 3;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        case 1:
            *(s8 *)(v1 + 116) = a4;
            *(s8 *)(v1 + 115) = 1;
            *(s8 *)(v1 + 117) = a5;
            return v1;
        }
    }
    *(s8 *)(v1 + 116) = a4;
    *(s8 *)(v1 + 115) = a3;
    *(s8 *)(v1 + 117) = a5;
    return v1;
}
