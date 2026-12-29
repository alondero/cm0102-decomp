#include "game.h"
extern "C" s32 _setjmp(s32 *);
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
namespace here {
    s32 fn_00943d30(s32);
    void fn_00944350(s32);
}

extern "C" void set_scaler_size(s32 scaler, s32 prepare_now, s32 x_resolution, s32 y_resolution, s32 *matrix, s32 value, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)(*(s32 *)(scaler + 4) + 0x10))) == 0) {
        if (matrix == 0) {
            raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2711);
        }
        if (x_resolution <= 0 || y_resolution <= 0) {
            raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2712);
        }
        s32 units = here::fn_00943d30(*(s32 *)(scaler + 0x139));
        *(s16 *)(scaler + 0x137) = units;
        units = (u16)units;
        s32 width = get_vector_length(matrix[0], matrix[2]);
        s32 height = get_vector_length(matrix[1], matrix[3]);
        s32 wide = multiply_fixed(width, (x_resolution << 16) / 72);
        s32 high = multiply_fixed(height, (y_resolution << 16) / 72);
        *(s32 *)(scaler + 0xee) = wide;
        *(s32 *)(scaler + 0xf2) = high;
        *(s32 *)(scaler + 0xf6) = divide_fixed(wide, units << 16);
        *(s32 *)(scaler + 0xfa) = divide_fixed(high, units << 16);
        s32 across = (wide + 0x8000) >> 16;
        s32 down = (high + 0x8000) >> 16;
        if (across > 0 && down > 0) {
            matrix[0] = divide_fixed(matrix[0], width);
            matrix[2] = divide_fixed(matrix[2], width);
            matrix[3] = divide_fixed(matrix[3], height);
            matrix[1] = divide_fixed(matrix[1], height);
        } else {
            matrix[0] = 0;
            matrix[2] = 0;
            matrix[3] = 0;
            matrix[1] = 0;
        }
        *(s32 *)(scaler + 8) = matrix[0];
        *(s32 *)(scaler + 0xc) = matrix[1];
        *(s32 *)(scaler + 0x10) = matrix[2];
        *(s32 *)(scaler + 0x14) = matrix[3];
        *(s32 *)(scaler + 0x1c) = *(s32 *)(scaler + 8) == 0x10000 && *(s32 *)(scaler + 0xc) == 0 && *(s32 *)(scaler + 0x10) == 0 && *(s32 *)(scaler + 0x14) == 0x10000;
        *(s32 *)(scaler + 0xea) = down;
        *(s32 *)(scaler + 0xe6) = across;
        if (prepare_now != 0) {
            prepare_hinter(scaler);
        }
        prepare_scale_ratio(across, units, scaler + 0xfe);
        prepare_scale_ratio(down, units, scaler + 0x110);
        if (*(s32 *)(scaler + 0x18) == 0) {
            s32 glyphs = get_last_glyph_index((Preferences *)*(s32 *)(scaler + 0x139));
            Finance *memory = (Finance *)*(s32 *)(scaler + 4);
            s32 *hints = (s32 *)allocate_guarded_memory(memory, 0x18);
            hints[0] = (s32)memory;
            hints[2] = -1;
            hints[1] = -1;
            if (glyphs > 0x800) {
                glyphs = 0x800;
            }
            hints[3] = (glyphs + 7 >> 3) * 2;
            hints[4] = allocate_guarded_memory(memory, hints[3]);
            hints[5] = hints[4] + (hints[3] >> 1);
            *(s32 **)(scaler + 0x18) = hints;
        }
        s32 *kept = *(s32 **)(scaler + 0x18);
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
        *(s32 *)(scaler + 0x28) = 0;
        *(s32 *)(scaler + 0x64) = 0;
        *(s32 *)(scaler + 0x133) = 0;
        *(s32 *)(scaler + 0x122) = (least << 6) / (units * 2);
        Metrics lines;
        Metrics columns;
        s32 size;
        s32 turned;
        get_line_metrics(*(s32 *)(scaler + 0x139), (s32)&lines, (s32)&columns);
        if (lines.known != 0) {
            *(s32 *)(scaler + 0x28) = 1;
            *(s32 *)(scaler + 0x4c) = lines.run;
            *(s32 *)(scaler + 0x50) = lines.rise;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                *(s32 *)(scaler + 0x4c) = multiply_fixed(*(s32 *)(scaler + 8), lines.run) + multiply_fixed(*(s32 *)(scaler + 0xc), lines.rise);
                *(s32 *)(scaler + 0x50) = multiply_fixed(*(s32 *)(scaler + 0x14), lines.rise) + multiply_fixed(*(s32 *)(scaler + 0x10), lines.run);
            }
            size = multiply_fixed(lines.ascent << 16, *(s32 *)(scaler + 0xfa));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0xc), size);
                size = multiply_fixed(*(s32 *)(scaler + 0x14), size);
            }
            *(s32 *)(scaler + 0x30) = size;
            *(s32 *)(scaler + 0x2c) = turned;
            size = multiply_fixed(lines.descent << 16, *(s32 *)(scaler + 0xfa));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0xc), size);
                size = multiply_fixed(*(s32 *)(scaler + 0x14), size);
            }
            *(s32 *)(scaler + 0x38) = size;
            *(s32 *)(scaler + 0x34) = turned;
            size = multiply_fixed(lines.gap << 16, *(s32 *)(scaler + 0xfa));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0xc), size);
                size = multiply_fixed(*(s32 *)(scaler + 0x14), size);
            }
            *(s32 *)(scaler + 0x40) = size;
            *(s32 *)(scaler + 0x3c) = turned;
            size = multiply_fixed(lines.advance << 16, *(s32 *)(scaler + 0xf6));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0x10), size);
                size = multiply_fixed(*(s32 *)(scaler + 8), size);
            }
            *(s32 *)(scaler + 0x44) = size;
            *(s32 *)(scaler + 0x48) = turned;
            size = multiply_fixed(lines.caret << 16, *(s32 *)(scaler + 0xfa));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0xc), size);
                size = multiply_fixed(*(s32 *)(scaler + 0x14), size);
            }
            *(s32 *)(scaler + 0x58) = size;
            *(s32 *)(scaler + 0x54) = turned;
            size = multiply_fixed(lines.offset << 16, *(s32 *)(scaler + 0xfa));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0xc), size);
                size = multiply_fixed(*(s32 *)(scaler + 0x14), size);
            }
            *(s32 *)(scaler + 0x60) = size;
            *(s32 *)(scaler + 0x5c) = turned;
        }
        if (columns.known != 0) {
            *(s32 *)(scaler + 0x64) = 1;
            *(s32 *)(scaler + 0x88) = columns.run;
            *(s32 *)(scaler + 0x8c) = columns.rise;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                *(s32 *)(scaler + 0x88) = multiply_fixed(*(s32 *)(scaler + 8), columns.run) + multiply_fixed(*(s32 *)(scaler + 0xc), columns.rise);
                *(s32 *)(scaler + 0x8c) = multiply_fixed(*(s32 *)(scaler + 0x14), columns.rise) + multiply_fixed(*(s32 *)(scaler + 0x10), columns.run);
            }
            size = multiply_fixed(columns.ascent << 16, *(s32 *)(scaler + 0xf6));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0x10), size);
                size = multiply_fixed(*(s32 *)(scaler + 8), size);
            }
            *(s32 *)(scaler + 0x68) = size;
            *(s32 *)(scaler + 0x6c) = turned;
            size = multiply_fixed(columns.descent << 16, *(s32 *)(scaler + 0xf6));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0x10), size);
                size = multiply_fixed(*(s32 *)(scaler + 8), size);
            }
            *(s32 *)(scaler + 0x70) = size;
            *(s32 *)(scaler + 0x74) = turned;
            size = multiply_fixed(columns.gap << 16, *(s32 *)(scaler + 0xf6));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0x10), size);
                size = multiply_fixed(*(s32 *)(scaler + 8), size);
            }
            *(s32 *)(scaler + 0x78) = size;
            *(s32 *)(scaler + 0x7c) = turned;
            size = multiply_fixed(columns.advance << 16, *(s32 *)(scaler + 0xfa));
            turned = 0;
            if (*(s32 *)(scaler + 0x1c) == 0) {
                turned = multiply_fixed(*(s32 *)(scaler + 0xc), size);
                size = multiply_fixed(*(s32 *)(scaler + 0x14), size);
            }
            *(s32 *)(scaler + 0x84) = size;
            *(s32 *)(scaler + 0x80) = turned;
        }
    } else {
        here::fn_00944350(*(s32 *)(scaler + 4));
    }
}
