#include "match.h"
extern "C" s32 _setjmp(s32 *);
s32 fn_009446e0(s32, s32);
extern "C" void fn_0094791c(s32 *, s32);
void fn_00937260();
void fn_00937290();
void fn_009372a0();
void fn_009372c0();
void fn_00937350();
void fn_00937360();
void fn_00937410(s32, s32, s32);
void fn_00937500(s32, s32, s32);
void fn_00937550();

extern "C" s32 fn_00937090(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5)
{
    u8 state[0x9c];
    u8 *self = state;
    *(s32 *)(state + 0x24) = a1;
    *(s32 *)(state + 0x10) = a1 + 0x2c;
    *(s32 *)(state + 0xc) = a1 + 0x2c;
    *(s32 *)(state + 8) = a1 + 0x2c;
    *(s16 *)(state + 0x1c) = 0x4000;
    *(s16 *)(state + 0x14) = 0x4000;
    *(s16 *)(state + 0x18) = 0x4000;
    *(s16 *)(state + 0x40) = 0x4000;
    *(s16 *)(state + 0x1e) = 0;
    *(s16 *)(state + 0x16) = 0;
    *(s16 *)(state + 0x1a) = 0;
    *(s32 *)(state + 0x28) = a4;
    *(s32 *)(state + 0x38) = 0;
    *(s32 *)(state + 0x34) = 0;
    *(s32 *)(state + 0x30) = 0;
    *(u32 *)(state + 0x46) = (u32)fn_00937290;
    *(u32 *)(state + 0x4a) = (u32)fn_00937290;
    *(u32 *)(state + 0x42) = (u32)fn_00937260;
    *(s16 *)(state + 0x3e) = 0;
    *(u32 *)(state + 0x52) = (u32)fn_009372a0;
    *(u32 *)(state + 0x56) = (u32)fn_00937350;
    if (*(u8 *)(a4 + 0xc9) != 1) {
        if (*(u16 *)(a4 + 0xc) <= 1) {
            return 0;
        }
        if (*(u8 *)(a4 + 0xb6) == 0) {
            *(u32 *)(state + 0x52) = (u32)fn_009372c0;
            *(u32 *)(state + 0x56) = (u32)fn_00937360;
            if (fn_009446e0(*(s32 *)(a4 + 0x10), *(s32 *)(a4 + 0xb8)) <= 0x10000) {
                return 0;
            }
            if (fn_009446e0(*(s32 *)(a4 + 0x10), *(s32 *)(a4 + 0xbc)) <= 0x10000) {
                return 0;
            }
        }
        if (*(u8 *)(a4 + 0xc8) != 0) {
            if (((**(u32 **)(a4 + 0x8c) ^ (u32)fn_00937550) & 0xffffff) != 0) {
                return 0x1102;
            }
        } else if (*(s16 *)(a4 + 0x88) != 0) {
            *(s32 *)(a4 + 0x60) = ((s32 (*)(s32, s32))*(s32 *)(a4 + 0x98))(a4, *(s16 *)(a4 + 0x88));
        }
    }
    *(s32 *)(state + 0x20) = *(s32 *)a4;
    s32 error = _setjmp((s32 *)(state + 0x5a));
    if (error != 0) {
        return error;
    }
    *(s32 *)(a4 + 0xc0) = *(s32 *)(a4 + 0x8c) + 0x400;
    *(s32 *)(a4 + 0xc4) = *(s32 *)(a4 + 0xc0) + 0xa0;
    if (*(s32 *)(*(s32 *)(a4 + 0xc0) + 0xc) != 0x2d413ccd) {
        fn_0094791c((s32 *)(self + 0x5a), 0x1102);
    }
    *(s32 *)(self + 0x2c) = a5;
    void (*interpret)(s32, s32, s32) = fn_00937410;             // stops at once without a function to call before each instruction
    if (a5 == 0) {
        interpret = fn_00937500;
    }
    *(u32 *)(self + 0x4e) = (u32)interpret;
    interpret((s32)self, a2, a3);
    return 0;
}
