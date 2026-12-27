#include "match.h"
extern "C" s32 _setjmp(s32 *);
void fn_00944350(s32);
s32 fn_009443a0(s32, s32);
void fn_009430e0(s32, s32, s32);

extern "C" s32 fn_00942ff0(s32 a1, s16 a2, s32 a3, s32 a4, s32 *a5, s32 *a6)
{
    if (a6 != 0 && (*a6 = _setjmp((s32 *)(a1 + 0x10))) != 0) {
        fn_00944350(a1);
        return 0;
    }
    s32 font = fn_009443a0(a1, 0x68);
    *(s32 *)(font + 0x5c) = a1;
    *(s32 *)(font + 0x54) = a4;
    *(s32 *)(font + 0x58) = 0;
    *(s32 *)font = 0;
    *(s32 *)(font + 0xc) = 0;
    *(s32 *)(font + 0x18) = 0;
    *(s32 *)(font + 0x1c) = 0;
    *(s32 *)(font + 0x20) = 0;
    *(s32 *)(font + 0x24) = 0;
    *(s32 *)(font + 0x10) = 0;
    *(s32 *)(font + 0x14) = 0;
    *(s32 *)(font + 0x28) = 0;
    *(s32 *)(font + 0x2c) = 0;
    *(s32 *)(font + 0x60) = 0;
    if (a5 != 0) {
        *(s32 *)(font + 0x3c) = a5[0];
        *(s32 *)(font + 0x40) = a5[1];
        for (s32 i = 0; i < 4; i++) {
            *(s32 *)(font + 0x44 + i * 4) = a5[2 + i];
        }
    } else {
        *(s32 *)(font + 0x3c) = 0;
        *(s32 *)(font + 0x40) = 0;
    }
    *(s32 *)(font + 0x38) = 0;
    *(s32 *)(font + 4) = 0;
    *(s32 *)(font + 8) = 0;
    if (a2 == 2) {
        fn_009430e0(font, *(s32 *)(font + 0x54), a3);
    }
    s32 glyphs = *(u16 *)(*(s32 *)(font + 0x10) + 8);
    s32 places = *(s32 *)(font + 0x14);
    if (places != 0 && *(s32 *)(places + 8) <= glyphs) {
        glyphs = *(s32 *)(places + 8) - 1;
    }
    *(s32 *)(font + 0x64) = glyphs;
    return font;
}
