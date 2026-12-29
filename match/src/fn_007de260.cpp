#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};
struct Bits1_1 {
    u8 before : 1;
    u8 field : 1;
};
struct Bits2_1 {
    u8 before : 2;
    u8 field : 1;
};
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};
struct Bits4_1 {
    u8 before : 4;
    u8 field : 1;
};
struct Bits5_1 {
    u8 before : 5;
    u8 field : 1;
};
struct Bits6_1 {
    u8 before : 6;
    u8 field : 1;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};

s32 RbFrance::is_france_near_ban(s32 record, s32 out_count, s32 out_extra, s32 value)
{
    if (out_count != 0) {
        *(s8 *)out_count = 1;
    }
    if (out_extra != 0) {
        *(s8 *)out_extra = -1;
    }
    return (s8)(((Bits6_1 *)(record + 10))->field + ((Bits5_1 *)(record + 10))->field + ((Bits4_1 *)(record + 10))->field + ((Bits3_1 *)(record + 10))->field + ((Bits2_1 *)(record + 10))->field + ((Bits1_1 *)(record + 10))->field + ((Bits7_1 *)(record + 10))->field + ((Bits0_1 *)(record + 12))->field + ((Bits0_1 *)(record + 11))->field) >= 2;
}
