#include "match.h"

s32 fn_0093dd90(s32, s32, s32);
s8 fn_0093de70(s32, s32, s32, s32, s32, s32, s32);
void fn_0093fa90(s32, s32);
s32 fn_00942ff0(s32, s32, s32, s32, s32, s32);
void fn_00943f30(s32, s32);
extern "C" double sin(double);
extern "C" double g_0096a798[];
void fn_0093d820();
void fn_0093d870();
struct T {
    void fn_005b1a00(s16, u8);
};

void T::fn_005b1a00(s16 a1, u8 a2)
{
    s32 self = (s32)this;
    s32 local_2c;
    u8 local_28[16];
    u8 local_18[24];
    s8 v1;
    s16 v2;
    s32 v3;
    double v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    v3 = *(s32 *)self;
    v7 = 0;
    if (*(s32 *)(v3 + 20) != 0) {
        v8 = a1;
        v2 = a1;
        if ((s8)((*(s8 *)(v3 + 24) ^ a1) & 3) == 0) {
            goto L14_l;
        }
    } else {
        v8 = a1;
    }
    if (*(s32 *)(v3 + 20) != 0) {
        fn_0093fa90(*(s32 *)(v3 + 20), (u32)&local_2c);
        v8 = a1;
    }
    if (*(s32 *)(v3 + 16) != 0) {
        fn_00943f30(*(s32 *)(v3 + 16), (u32)&local_2c);
        v8 = a1;
    }
    if ((s8)(v8 & 1) != 0) {
        *(s32 *)local_18 = (u32)fn_0093d870;
        *(s32 *)(local_18 + 4) = (u32)fn_0093d820;
        *(s32 *)(local_18 + 8) = 0x14000;
    } else {
        if ((s8)(v8 & 2) == 0) {
            goto L13_l;
        }
        *(s32 *)local_18 = (u32)fn_0093d870;
        *(s32 *)(local_18 + 4) = (u32)fn_0093d820;
        *(s32 *)(local_18 + 8) = 0x18000;
    }
    v7 = (u32)local_18;
L13_l:;
    ;
    v6 = fn_00942ff0(*(s32 *)(v3 + 8), 2, 0, *(s32 *)(v3 + 12), v7, (u32)&local_2c);
    *(s32 *)(v3 + 16) = v6;
    v5 = fn_0093dd90(*(s32 *)(v6 + 92), v6, (u32)&local_2c);
    *(s32 *)(v3 + 20) = v5;
    *(s16 *)(*(s32 *)(v5 + 313) + 48) = 3;
    *(s16 *)(*(s32 *)(*(s32 *)(v3 + 20) + 313) + 50) = 1;
    *(s8 *)(v3 + 26) = 0;
    v2 = a1;
L14_l:;
    ;
    v1 = *(s8 *)(v3 + 24) ^ v2;
    if ((s8)(v1 & 12) != 0 || a2 != (u8)*(s8 *)(v3 + 26)) {
        if ((s8)(v2 & 4) != 0) {
            v4 = g_0096a798[0] * (1.0 / 12.0);
        } else if ((s8)(v2 & 8) != 0) {
            v4 = g_0096a798[0] * (1.0 / 6.0);
        } else {
            v4 = 0.0;
        }
        *(s32 *)local_28 = a2 * 0x10000;
        *(s32 *)(local_28 + 4) = (s32)(sin(v4) * (float)a2 * 65536.0);
        *(s32 *)(local_28 + 8) = 0;
        *(s32 *)(local_28 + 12) = a2 * 0x10000;
        v1 = fn_0093de70(*(s32 *)(v3 + 20), 0, 96, 96, (u32)local_28, 1, (u32)&local_2c);
        v2 = a1;
    }
    *(s16 *)(v3 + 24) = v2;
    *(s8 *)(v3 + 26) = a2;
}
