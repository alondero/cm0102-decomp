#include "match.h"

struct T {
    void fn_0078df40(s32, s8, u8, u8, u8);
    s32 fn_004a4850(s32);
};

void T::fn_0078df40(s32 a1, s8 a2, u8 a3, u8 a4, u8 a5)
{
    s32 self = (s32)this;
    s32 v1 = ((T *)*(s32 *)(self + 8))->fn_004a4850(a1);
    if (a2 < 3) {
        switch (a4) {
        case 1:
        case 2:
            a4 = 1;
            break;
        case 3:
            a4 = 9;
            break;
        case 4:
            a4 = 13;
            break;
        case 5:
            a4 = 17;
            break;
        }
        switch (a5) {
        case 1:
        case 2:
            a5 = 5;
            break;
        case 3:
            a5 = 9;
            break;
        case 4:
            a5 = 13;
            break;
        case 5:
            a5 = 17;
            break;
        }
        switch (a3) {
        case 1:
            a3 = 1;
            break;
        case 2:
            a3 = 5;
            break;
        case 3:
            a3 = 9;
            break;
        case 4:
            a3 = 13;
            break;
        case 5:
            a3 = 17;
            break;
        }
    }
    *(u8 *)(v1 + 116) = a4;
    *(u8 *)(v1 + 115) = a3;
    *(u8 *)(v1 + 117) = a5;
}
