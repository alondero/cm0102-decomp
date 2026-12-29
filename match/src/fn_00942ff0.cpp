#include "match.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0
void load_font_tables(s32, s32, s32);  // fn_009430e0

extern "C" s32 fn_00942ff0(s32 memory, s16 font_type, s32 font_number, s32 value, s32 *callbacks, s32 *out_error)
{
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(memory + 0x10))) != 0) {
        free_pool_memory(memory);
        return 0;
    }
    s32 font = allocate_guarded_memory(memory, 0x68);
    *(s32 *)(font + 0x5c) = memory;
    *(s32 *)(font + 0x54) = value;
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
    if (callbacks != 0) {
        *(s32 *)(font + 0x3c) = callbacks[0];
        *(s32 *)(font + 0x40) = callbacks[1];
        for (s32 i = 0; i < 4; i++) {
            *(s32 *)(font + 0x44 + i * 4) = callbacks[2 + i];
        }
    } else {
        *(s32 *)(font + 0x3c) = 0;
        *(s32 *)(font + 0x40) = 0;
    }
    *(s32 *)(font + 0x38) = 0;
    *(s32 *)(font + 4) = 0;
    *(s32 *)(font + 8) = 0;
    if (font_type == 2) {
        load_font_tables(font, *(s32 *)(font + 0x54), font_number);
    }
    s32 glyphs = *(u16 *)(*(s32 *)(font + 0x10) + 8);
    s32 places = *(s32 *)(font + 0x14);
    if (places != 0 && *(s32 *)(places + 8) <= glyphs) {
        glyphs = *(s32 *)(places + 8) - 1;
    }
    *(s32 *)(font + 0x64) = glyphs;
    return font;
}
