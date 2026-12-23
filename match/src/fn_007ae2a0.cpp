#include "match.h"

extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];

s32 fn_007ae2a0(s32 a1, s32 a2)
{
    s32 v1;
    s32 v2;
    if (a1 == 0) {
        return -1;
    }
    if (a2 == 0) {
        return 1;
    }
    if (*(u16 *)(a1 + 10) >= *(u16 *)g_00ae2c92 && (*(u16 *)(a1 + 10) != *(u16 *)g_00ae2c92 || *(s16 *)(a1 + 8) >= *(s16 *)g_00ae2c90)) {
        v2 = a1 + 8;
    } else {
        v2 = a1 + 16;
    }
    if (*(u16 *)(a2 + 10) >= *(u16 *)g_00ae2c92 && (*(u16 *)(a2 + 10) != *(u16 *)g_00ae2c92 || *(s16 *)(a2 + 8) >= *(s16 *)g_00ae2c90)) {
        v1 = a2 + 8;
    } else {
        v1 = a2 + 16;
    }
    if (*(u16 *)(v2 + 2) != *(u16 *)(v1 + 2)) {
        return *(u16 *)(v2 + 2) - *(u16 *)(v1 + 2);
    }
    if (*(s16 *)v2 == *(s16 *)v1) {
        return *(s32 *)a1 - *(s32 *)a2;
    }
    return *(s16 *)v2 - *(s16 *)v1;
}
