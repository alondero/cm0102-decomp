#include "match.h"
extern "C" s32 _setjmp(s32 *);
s32 multiply_fixed(s32, s32);  // fn_009446e0
extern "C" void fn_0094791c(s32 *, s32);
void move_point_x();  // fn_00937260
void project_x();  // fn_00937290
void read_control_value();  // fn_009372a0
void read_stretched_value();  // fn_009372c0
void get_pixels_per_em();  // fn_00937350
void get_stretched_pixels_per_em();  // fn_00937360
void run_traced_instructions(s32, s32, s32);  // fn_00937410
void run_instructions(s32, s32, s32);  // fn_00937500
void set_vectors_to_y();  // fn_00937550

extern "C" s32 fn_00937090(s32 zone, s32 start, s32 end, s32 font, s32 debug_hook)
{
    u8 state[0x9c];
    u8 *self = state;
    *(s32 *)(state + 0x24) = zone;
    *(s32 *)(state + 0x10) = zone + 0x2c;
    *(s32 *)(state + 0xc) = zone + 0x2c;
    *(s32 *)(state + 8) = zone + 0x2c;
    *(s16 *)(state + 0x1c) = 0x4000;
    *(s16 *)(state + 0x14) = 0x4000;
    *(s16 *)(state + 0x18) = 0x4000;
    *(s16 *)(state + 0x40) = 0x4000;
    *(s16 *)(state + 0x1e) = 0;
    *(s16 *)(state + 0x16) = 0;
    *(s16 *)(state + 0x1a) = 0;
    *(s32 *)(state + 0x28) = font;
    *(s32 *)(state + 0x38) = 0;
    *(s32 *)(state + 0x34) = 0;
    *(s32 *)(state + 0x30) = 0;
    *(u32 *)(state + 0x46) = (u32)project_x;
    *(u32 *)(state + 0x4a) = (u32)project_x;
    *(u32 *)(state + 0x42) = (u32)move_point_x;
    *(s16 *)(state + 0x3e) = 0;
    *(u32 *)(state + 0x52) = (u32)read_control_value;
    *(u32 *)(state + 0x56) = (u32)get_pixels_per_em;
    if (*(u8 *)(font + 0xc9) != 1) {
        if (*(u16 *)(font + 0xc) <= 1) {
            return 0;
        }
        if (*(u8 *)(font + 0xb6) == 0) {
            *(u32 *)(state + 0x52) = (u32)read_stretched_value;
            *(u32 *)(state + 0x56) = (u32)get_stretched_pixels_per_em;
            if (multiply_fixed(*(s32 *)(font + 0x10), *(s32 *)(font + 0xb8)) <= 0x10000) {
                return 0;
            }
            if (multiply_fixed(*(s32 *)(font + 0x10), *(s32 *)(font + 0xbc)) <= 0x10000) {
                return 0;
            }
        }
        if (*(u8 *)(font + 0xc8) != 0) {
            if (((**(u32 **)(font + 0x8c) ^ (u32)set_vectors_to_y) & 0xffffff) != 0) {
                return 0x1102;
            }
        } else if (*(s16 *)(font + 0x88) != 0) {
            *(s32 *)(font + 0x60) = ((s32 (*)(s32, s32))*(s32 *)(font + 0x98))(font, *(s16 *)(font + 0x88));
        }
    }
    *(s32 *)(state + 0x20) = *(s32 *)font;
    s32 error = _setjmp((s32 *)(state + 0x5a));
    if (error != 0) {
        return error;
    }
    *(s32 *)(font + 0xc0) = *(s32 *)(font + 0x8c) + 0x400;
    *(s32 *)(font + 0xc4) = *(s32 *)(font + 0xc0) + 0xa0;
    if (*(s32 *)(*(s32 *)(font + 0xc0) + 0xc) != 0x2d413ccd) {
        fn_0094791c((s32 *)(self + 0x5a), 0x1102);
    }
    *(s32 *)(self + 0x2c) = debug_hook;
    void (*interpret)(s32, s32, s32) = run_traced_instructions;             // stops at once without a function to call before each instruction
    if (debug_hook == 0) {
        interpret = run_instructions;
    }
    *(u32 *)(self + 0x4e) = (u32)interpret;
    interpret((s32)self, start, end);
    return 0;
}
