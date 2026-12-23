#include "match.h"

struct T {
    u8 fn_00796100(s32, s32, s8);
};

u8 T::fn_00796100(s32 a1, s32 a2, s8 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    switch (a3) {
    case 1:
        if (*(s32 *)(a2 + 97) == 0) {
            return 0;
        }
        v4 = *(s8 *)(a2 + 24) < 24;
        return v4;
    case 2:
        if (*(s32 *)(a2 + 97) == 0) {
            return 0;
        }
        v3 = *(s32 *)(a2 + 57);
        if (v3 != 0 && *(s32 *)(a1 + 57) == v3) {
            return 0;
        }
        break;
    case 3:
        v2 = *(s32 *)(a2 + 57);
        if (v2 == 0 || *(s32 *)(a1 + 57) != v2) {
            return 0;
        }
        break;
    case 4:
        if (*(s32 *)(a2 + 97) == 0) {
            return 0;
        }
        v1 = *(s32 *)(a2 + 57);
        if (v1 == 0 || *(s32 *)(a1 + 57) != v1) {
            return 0;
        }
        break;
    case 0:
        return 1;
    default:
        break;
    }
    return 1;
}
