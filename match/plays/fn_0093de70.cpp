#include "match.h"
extern "C" s32 _setjmp(s32 *);
void fn_00944180(s32, s32);
void fn_00944350(s32);
s32 fn_00943d30(s32);
s32 fn_009448b0(s32, s32);
s32 fn_009446e0(s32, s32);
s32 fn_00944840(s32, s32);
void fn_0093e5b0(s32);
void fn_00942200(s32, s32, s32);
s32 fn_00942330(s32);
s32 fn_009443a0(s32, s32);
extern "C" void *memset(void *, s32, u32);
struct Metrics {
    s32 known;
    s16 ascent;
    s16 descent;
    s16 gap;
    s16 advance;
    s32 run;
    s32 rise;
    s16 caret;
    s16 offset;
};
void fn_00943d70(s32, Metrics *, Metrics *);

extern "C" void fn_0093de70(s32 a1, s32 a2, s32 a3, s32 a4, s32 *a5, s32 a6, s32 *a7)
{
    if ((*a7 = _setjmp((s32 *)(*(s32 *)(a1 + 4) + 0x10))) == 0) {
        if (a5 == 0) {
            fn_00944180(*(s32 *)(a1 + 4), 0x2711);
        }
        if (a3 <= 0 || a4 <= 0) {
            fn_00944180(*(s32 *)(a1 + 4), 0x2712);
        }
        s32 units = fn_00943d30(*(s32 *)(a1 + 0x139));
        *(s16 *)(a1 + 0x137) = units;
        units = (u16)units;
        s32 width = fn_009448b0(a5[0], a5[2]);
        s32 height = fn_009448b0(a5[1], a5[3]);
        s32 wide = fn_009446e0(width, (a3 << 16) / 72);
        s32 high = fn_009446e0(height, (a4 << 16) / 72);
        *(s32 *)(a1 + 0xee) = wide;
        *(s32 *)(a1 + 0xf2) = high;
        *(s32 *)(a1 + 0xf6) = fn_00944840(wide, units << 16);
        *(s32 *)(a1 + 0xfa) = fn_00944840(high, units << 16);
        s32 across = (wide + 0x8000) >> 16;
        s32 down = (high + 0x8000) >> 16;
        if (across > 0 && down > 0) {
            a5[0] = fn_00944840(a5[0], width);
            a5[2] = fn_00944840(a5[2], width);
            a5[3] = fn_00944840(a5[3], height);
            a5[1] = fn_00944840(a5[1], height);
        } else {
            a5[0] = 0;
            a5[2] = 0;
            a5[3] = 0;
            a5[1] = 0;
        }
        *(s32 *)(a1 + 8) = a5[0];
        *(s32 *)(a1 + 0xc) = a5[1];
        *(s32 *)(a1 + 0x10) = a5[2];
        *(s32 *)(a1 + 0x14) = a5[3];
        *(s32 *)(a1 + 0x1c) = *(s32 *)(a1 + 8) == 0x10000 && *(s32 *)(a1 + 0xc) == 0 && *(s32 *)(a1 + 0x10) == 0 && *(s32 *)(a1 + 0x14) == 0x10000;
        *(s32 *)(a1 + 0xea) = down;
        *(s32 *)(a1 + 0xe6) = across;
        if (a2 != 0) {
            fn_0093e5b0(a1);
        }
        fn_00942200(across, units, a1 + 0xfe);
        fn_00942200(down, units, a1 + 0x110);
        if (*(s32 *)(a1 + 0x18) == 0) {
            s32 glyphs = fn_00942330(*(s32 *)(a1 + 0x139));
            s32 memory = *(s32 *)(a1 + 4);
            s32 *hints = (s32 *)fn_009443a0(memory, 0x18);
            hints[0] = memory;
            hints[2] = -1;
            hints[1] = -1;
            if (glyphs > 0x800) {
                glyphs = 0x800;
            }
            hints[3] = (glyphs + 7 >> 3) * 2;
            hints[4] = fn_009443a0(memory, hints[3]);
            hints[5] = hints[4] + (hints[3] >> 1);
            *(s32 **)(a1 + 0x18) = hints;
        }
        s32 *kept = *(s32 **)(a1 + 0x18);
        if (kept[1] != across || kept[2] != across) {
            kept[1] = across;
            kept[2] = across;
            if (kept[3] > 0) {
                memset((void *)kept[4], 0, kept[3]);
            }
        }
        s32 least = across;
        if (down < across) {
            least = down;
        }
        *(s32 *)(a1 + 0x28) = 0;
        *(s32 *)(a1 + 0x64) = 0;
        *(s32 *)(a1 + 0x133) = 0;
        *(s32 *)(a1 + 0x122) = (least << 6) / (units * 2);
        Metrics lines;
        Metrics columns;
        s32 size;
        s32 turned;
        fn_00943d70(*(s32 *)(a1 + 0x139), &lines, &columns);
        if (lines.known != 0) {
            *(s32 *)(a1 + 0x28) = 1;
            *(s32 *)(a1 + 0x4c) = lines.run;
            *(s32 *)(a1 + 0x50) = lines.rise;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                *(s32 *)(a1 + 0x4c) = fn_009446e0(*(s32 *)(a1 + 8), lines.run) + fn_009446e0(*(s32 *)(a1 + 0xc), lines.rise);
                *(s32 *)(a1 + 0x50) = fn_009446e0(*(s32 *)(a1 + 0x14), lines.rise) + fn_009446e0(*(s32 *)(a1 + 0x10), lines.run);
            }
            size = fn_009446e0(lines.ascent << 16, *(s32 *)(a1 + 0xfa));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0xc), size);
                size = fn_009446e0(*(s32 *)(a1 + 0x14), size);
            }
            *(s32 *)(a1 + 0x30) = size;
            *(s32 *)(a1 + 0x2c) = turned;
            size = fn_009446e0(lines.descent << 16, *(s32 *)(a1 + 0xfa));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0xc), size);
                size = fn_009446e0(*(s32 *)(a1 + 0x14), size);
            }
            *(s32 *)(a1 + 0x38) = size;
            *(s32 *)(a1 + 0x34) = turned;
            size = fn_009446e0(lines.gap << 16, *(s32 *)(a1 + 0xfa));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0xc), size);
                size = fn_009446e0(*(s32 *)(a1 + 0x14), size);
            }
            *(s32 *)(a1 + 0x40) = size;
            *(s32 *)(a1 + 0x3c) = turned;
            size = fn_009446e0(lines.advance << 16, *(s32 *)(a1 + 0xf6));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0x10), size);
                size = fn_009446e0(*(s32 *)(a1 + 8), size);
            }
            *(s32 *)(a1 + 0x44) = size;
            *(s32 *)(a1 + 0x48) = turned;
            size = fn_009446e0(lines.caret << 16, *(s32 *)(a1 + 0xfa));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0xc), size);
                size = fn_009446e0(*(s32 *)(a1 + 0x14), size);
            }
            *(s32 *)(a1 + 0x58) = size;
            *(s32 *)(a1 + 0x54) = turned;
            size = fn_009446e0(lines.offset << 16, *(s32 *)(a1 + 0xfa));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0xc), size);
                size = fn_009446e0(*(s32 *)(a1 + 0x14), size);
            }
            *(s32 *)(a1 + 0x60) = size;
            *(s32 *)(a1 + 0x5c) = turned;
        }
        if (columns.known != 0) {
            *(s32 *)(a1 + 0x64) = 1;
            *(s32 *)(a1 + 0x88) = columns.run;
            *(s32 *)(a1 + 0x8c) = columns.rise;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                *(s32 *)(a1 + 0x88) = fn_009446e0(*(s32 *)(a1 + 8), columns.run) + fn_009446e0(*(s32 *)(a1 + 0xc), columns.rise);
                *(s32 *)(a1 + 0x8c) = fn_009446e0(*(s32 *)(a1 + 0x14), columns.rise) + fn_009446e0(*(s32 *)(a1 + 0x10), columns.run);
            }
            size = fn_009446e0(columns.ascent << 16, *(s32 *)(a1 + 0xf6));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0x10), size);
                size = fn_009446e0(*(s32 *)(a1 + 8), size);
            }
            *(s32 *)(a1 + 0x68) = size;
            *(s32 *)(a1 + 0x6c) = turned;
            size = fn_009446e0(columns.descent << 16, *(s32 *)(a1 + 0xf6));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0x10), size);
                size = fn_009446e0(*(s32 *)(a1 + 8), size);
            }
            *(s32 *)(a1 + 0x70) = size;
            *(s32 *)(a1 + 0x74) = turned;
            size = fn_009446e0(columns.gap << 16, *(s32 *)(a1 + 0xf6));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0x10), size);
                size = fn_009446e0(*(s32 *)(a1 + 8), size);
            }
            *(s32 *)(a1 + 0x78) = size;
            *(s32 *)(a1 + 0x7c) = turned;
            size = fn_009446e0(columns.advance << 16, *(s32 *)(a1 + 0xfa));
            turned = 0;
            if (*(s32 *)(a1 + 0x1c) == 0) {
                turned = fn_009446e0(*(s32 *)(a1 + 0xc), size);
                size = fn_009446e0(*(s32 *)(a1 + 0x14), size);
            }
            *(s32 *)(a1 + 0x84) = size;
            *(s32 *)(a1 + 0x80) = turned;
        }
    } else {
        fn_00944350(*(s32 *)(a1 + 4));
    }
}
