#include "match.h"

void fn_00800000();
struct T {
    void fn_00806450();
};

void T::fn_00806450()
{
    s32 self = (s32)this;
    s32 part_2;
    s32 part_1;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    *(s32 *)(self + 8) = 16;
    *(s32 *)(self + 16) = (u32)fn_00800000;
    part_1 = self + 12;
    *(s32 *)part_1 = 0;
    *(s32 *)(self + 20) = 0;
    *(s32 *)self = 0x14140081;
    *(s32 *)(self + 24) = -1;
    *(s8 *)(self + 28) = -1;
    *(s32 *)(self + 30) = -1;
    *(s8 *)(self + 34) = -1;
    *(s32 *)(self + 4) = 0x44aaa884;
    part_2 = self + 29;
    *(s8 *)part_2 = 1;
    *(s8 *)(self + 35) = 0;
    *(s8 *)(self + 36) = 5;
    v4 = self + 68;
    v3 = 31;
    do {
        *(s8 *)(v4 - 31) = 1;
        *(s8 *)v4 = 20;
        v4 = v4 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    *(s8 *)(self + 99) = 0;
    *(s8 *)(self + 100) = 0;
    v2 = self + 113;
    v1 = 12;
    do {
        *(s8 *)(v2 - 12) = 1;
        *(s8 *)v2 = 20;
        v2 = v2 + 1;
        v1 = v1 - 1;
    } while (v1 != 0);
    *(s8 *)(self + 125) = 0;
    *(s8 *)(self + 126) = 0;
    *(s8 *)(self + 127) = 0;
}
