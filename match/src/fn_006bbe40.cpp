#include "match.h"

s32 fn_0090cfc0(s32);
struct T {
    void fn_006bbe40();
    u8 fn_006cd490(u8);
};

void T::fn_006bbe40()
{
    u32 self = (u32)this;
    s32 first;
    s32 second;
    u8 state;
    u8 other;
    u8 x;
    u8 y;
    u8 flag;
    s16 angle;
    if (*(u32 *)(self + 0xf582u) != 0) {
        return;
    }
    if (*(u32 *)(self + 0xf57au) != 0) {
        return;
    }
    state = *(u8 *)(self + 0x8eaau);
    if (state == 0) {
        return;
    }
    if (*(u8 *)(self + 0x8eb2u) != 0) {
        *(u8 *)(self + 0x8eaau) = 0;
        *(u8 *)(self + 0x8ea9u) = 0;
        return;
    }
    if ((s8)state < 2) {
        if ((s8)state <= 0) {
            goto check_l;
        }
        first = fn_0090cfc0((s32)(s8)state * (s32)(s8)state);
        second = fn_0090cfc0(2);
        if (first < second) {
            goto check_l;
        }
    }
    state = *(u8 *)(self + 0x8eaau);
    other = *(u8 *)(self + 0x8ea9u);
    *(u8 *)(self + 0x8eaau) = (u8)(state - 1u);
    if (other != 0) {
        other = (u8)(other - 1u);
        *(u8 *)(self + 0x8ea9u) = other;
    }
    angle = (s16)*(u16 *)(self + 0x8ed8u);
    if (angle > 220 && angle < 320) {
        *(u8 *)(self + 0x8ea7u) = (u8)(*(u8 *)(self + 0x8ea7u) - 1u);
    } else {
        if (angle > 40 && angle < 140) {
            *(u8 *)(self + 0x8ea7u) = (u8)(*(u8 *)(self + 0x8ea7u) + 1u);
        } else {
            if (angle > 130 && angle < 230) {
                other = *(u8 *)(self + 0x8ea8u);
                other = (u8)(other - 1u);
                *(u8 *)(self + 0x8ea8u) = other;
            } else {
                if (angle < 50 || angle > 310) {
                    other = *(u8 *)(self + 0x8ea8u);
                    other = (u8)(other + 1u);
                    *(u8 *)(self + 0x8ea8u) = other;
                }
            }
        }
    }
check_l:;
    x = *(u8 *)(self + 0x8ea7u);
    if ((s8)x < 0) {
        goto outside_l;
    }
    y = *(u8 *)(self + 0x8ea8u);
    if ((s8)y < 0 || (s8)x >= 9 || (s8)y >= 12) {
        goto outside_l;
    }
    return;
outside_l:;
    flag = *(u8 *)(self + 0x8eabu);
    ((T *)self)->fn_006cd490(flag);
}
