#include "match.h"

struct T {
    void fn_008b4e50(s8, s8);
};

void T::fn_008b4e50(s8 a1, s8 a2)
{
    s32 self = (s32)this;
    *(s32 *)self = a1;
    *(s8 *)(self + 21) = a2;
    switch (a2) {
    case 1:
        *(s8 *)(self + 8) = 0;
        *(s8 *)(self + 4) = 25;
        *(s8 *)(self + 5) = 25;
        *(s8 *)(self + 6) = 25;
        *(s8 *)(self + 7) = 25;
        return;
    case 2:
        *(s8 *)(self + 4) = 50;
        *(s8 *)(self + 5) = 10;
        *(s8 *)(self + 6) = 10;
        *(s8 *)(self + 7) = 10;
        *(s8 *)(self + 8) = 0;
        return;
    case 5:
        *(s8 *)(self + 5) = 50;
        *(s8 *)(self + 4) = 10;
        *(s8 *)(self + 6) = 10;
        *(s8 *)(self + 7) = 10;
        *(s8 *)(self + 8) = 0;
        return;
    case 3:
        *(s8 *)(self + 6) = 50;
        *(s8 *)(self + 4) = 10;
        *(s8 *)(self + 5) = 10;
        *(s8 *)(self + 7) = 10;
        *(s8 *)(self + 8) = 0;
        return;
    case 4:
        *(s8 *)(self + 7) = 50;
        *(s8 *)(self + 4) = 10;
        *(s8 *)(self + 5) = 10;
        *(s8 *)(self + 6) = 10;
        *(s8 *)(self + 8) = 0;
        return;
    case 6:
        *(s8 *)(self + 6) = 0;
        *(s8 *)(self + 4) = 10;
        *(s8 *)(self + 5) = 10;
        *(s8 *)(self + 7) = 10;
        *(s8 *)(self + 8) = 50;
        return;
    case 0:
    case 7:
        *(s8 *)(self + 4) = 0;
        *(s8 *)(self + 5) = 0;
        *(s8 *)(self + 6) = 0;
        *(s8 *)(self + 7) = 0;
        *(s8 *)(self + 8) = 0;
        break;
    }
}
