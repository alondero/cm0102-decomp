#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

Finance *apply_subpixel_filter(s32 scaler)
{
    Finance *guarded_memory;
    Club *old_bitmap;
    Finance *memory;
    s32 width = *(s32 *)(scaler + 206);
    s32 source_pitch = *(s32 *)(scaler + 214);
    s32 rows = *(s32 *)(scaler + 210);
    s32 new_width = width + 4;
    *(s32 *)(scaler + 214) = new_width;
    *(s32 *)(scaler + 206) = new_width;
    s32 new_size = new_width * rows;
    s32 left_side = *(s32 *)(scaler + 168) - 128;
    *(s32 *)(scaler + 196) -= 128;
    *(s32 *)(scaler + 168) = left_side;
    guarded_memory = (Finance *)allocate_guarded_memory((Finance *)*(s32 *)(scaler + 4), new_size);
    if (new_size > 0) {
        memset((s32 *)guarded_memory, 0, new_size);
    }
    s32 source = *(s32 *)(scaler + 218);
    if (rows > 0) {
        s32 row_ptr = (s32)guarded_memory + 2;
        do {
            for (s32 column = 0; column < width; column++) {
                s32 dest = row_ptr + column - 2;
                u8 pixel = *(u8 *)(dest + source - row_ptr + 2);
                if (pixel != 0) {
                    s32 carry = pixel >> 6;
                    s8 side_share = (pixel >> 3) - carry;
                    s8 centre_share = (pixel + 1 >> 1) - (pixel + 15 >> 5) - (pixel + 4 >> 3) - carry;
                    *(s8 *)dest += side_share;
                    *(s8 *)(row_ptr + column - 1) += centre_share - side_share;
                    s8 middle_share = centre_share - side_share;
                    *(s8 *)(row_ptr + column) += centre_share;
                    *(s8 *)(row_ptr + column + 1) += middle_share;
                    *(s8 *)(row_ptr + column + 2) += side_share;
                }
            }
            source += source_pitch;
            row_ptr = row_ptr + width + 4;
            rows--;
        } while (rows != 0);
    }
    memory = (Finance *)*(s32 *)(scaler + 4);
    old_bitmap = (Club *)*(s32 *)(scaler + 218);
    if (old_bitmap == memory->field_64) {
        memory->field_94 = 1;
        *(s32 *)(scaler + 218) = (s32)guarded_memory;
        return memory;
    }
    check_guarded_memory(memory, old_bitmap);
    *(s32 *)(scaler + 218) = (s32)guarded_memory;
    return guarded_memory;
}
