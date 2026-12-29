#include "game.h"

void append_component_glyph(s32 target, s32 component, s32 flags, s32 first_offset, s32 second_offset)
{
    s32 *y_points;
    s32 *x_points;
    Club *old_starts;
    Club *old_block;
    Finance *memory;
    s32 *y_slot;
    s32 glyph = *(s32 *)target;
    if (glyph == 0) {
        if ((s8)(flags & 2) != 0) {
            if ((s8)(flags & 4) != 0) {
                first_offset = first_offset + 32 & 0xffffffc0u;
                second_offset = second_offset + 32 & 0xffffffc0u;
            }
            if (first_offset != 0 || second_offset != 0) {
                s32 point_count = *(s16 *)(component + 54);
                for (s32 i = 0; i < point_count; i++) {
                    ((s32 *)*(s32 *)(component + 76))[i] += first_offset;
                    ((s32 *)*(s32 *)(component + 80))[i] += second_offset;
                }
            }
        }
        *(s32 *)target = component;
        return;
    }
    s32 total_points = *(s16 *)(component + 54) + *(s16 *)(glyph + 54);
    s32 total_contours = *(s16 *)(component + 52) + *(s16 *)(glyph + 52);
    x_points = (s32 *)allocate_guarded_memory((Finance *)*(s32 *)glyph, total_points * 13 + 52);
    y_points = &x_points[total_points + 4];
    s32 x_units = (s32)&y_points[total_points + 4];
    s32 y_units = x_units + total_points * 2 + 8;
    s32 flag_block = y_units + total_points * 2 + 8;
    s32 starts = allocate_guarded_memory((Finance *)*(s32 *)glyph, total_contours * 4);
    s32 ends = starts + total_contours * 2;
    s32 j = 0;
    s32 count_ptr = glyph + 54;
    *(s32 *)(glyph + 6) = (s16)total_points;
    *(s16 *)(glyph + 4) = total_contours;
    if (*(s16 *)count_ptr > 0) {
        s32 x_delta = (s32)x_points - (s32)y_points;
        do {
            s32 slot = (s32)&y_points[j];
            *(s32 *)(slot + x_delta) = ((s32 *)*(s32 *)(glyph + 76))[j++];
            *(s32 *)slot = ((s32 *)*(s32 *)(glyph + 80))[j - 1];
            *(s8 *)(flag_block + j - 1) = *(s8 *)(j + *(s32 *)(glyph + 72) - 1);
        } while (j < *(s16 *)(glyph + 54));
    }
    if ((flags & 512) == 0) {
        x_points[total_points] = ((s32 *)*(s32 *)(glyph + 76))[*(s16 *)(glyph + 54)];
        y_points[total_points] = ((s32 *)*(s32 *)(glyph + 80))[*(s16 *)(glyph + 54)];
        x_points[total_points + 1] = ((s32 *)*(s32 *)(glyph + 76))[*(s16 *)(glyph + 54) + 1];
        y_points[total_points + 1] = ((s32 *)*(s32 *)(glyph + 80))[*(s16 *)(glyph + 54) + 1];
    }
    if ((s8)(flags & 2) != 0) {
        if ((s8)(flags & 4) != 0) {
            first_offset = first_offset + 32 & 0xffffffc0u;
            second_offset = second_offset + 32 & 0xffffffc0u;
        }
    } else {
        s32 match_x = ((s32 *)*(s32 *)(glyph + 76))[first_offset] - ((s32 *)*(s32 *)(component + 76))[second_offset];
        second_offset = ((s32 *)*(s32 *)(glyph + 80))[first_offset] - ((s32 *)*(s32 *)(component + 80))[second_offset];
        first_offset = match_x;
    }
    s32 old_points = *(s16 *)(glyph + 54);
    s32 k = 0;
    if (old_points < total_points) {
        y_slot = &y_points[old_points];
        s32 xy_delta = (s32)x_points - (s32)y_points;
        s32 shift_x = first_offset;
        while (1) {
            *(s32 *)((s32)y_slot + xy_delta) = ((s32 *)*(s32 *)(component + 76))[k] + shift_x;
            *y_slot = ((s32 *)*(s32 *)(component + 80))[k] + second_offset;
            old_points++;
            *(s8 *)(flag_block + old_points - 1) = *(s8 *)(*(s32 *)(component + 72) + k);
            y_slot++;
            k++;
            if (old_points >= total_points) {
                break;
            }
            shift_x = first_offset;
        }
    }
    s32 m = 0;
    if (*(s16 *)(glyph + 52) > 0) {
        s32 starts_delta = starts - ends;
        do {
            s32 end_slot = ends + m * 2;
            *(s16 *)(starts_delta + end_slot) = ((s16 *)*(s32 *)(glyph + 56))[m];
            *(s16 *)end_slot = ((s16 *)*(s32 *)(glyph + 60))[m++];
        } while (m < *(s16 *)(glyph + 52));
    }
    s32 old_contours = *(s16 *)(glyph + 52);
    if (old_contours < total_contours) {
        s32 copy_delta = starts - ends;
        s32 byte_index = 0;
        s32 write_slot = ends + old_contours * 2;
        s32 remaining = total_contours - old_contours;
        do {
            s32 next_slot = write_slot + 2;
            *(s16 *)(next_slot + copy_delta - 2) = *(s16 *)(byte_index + *(s32 *)(component + 56)) + *(s16 *)(glyph + 54);
            s32 next_index = byte_index + 2;
            *(s16 *)write_slot = *(s16 *)(byte_index + *(s32 *)(component + 60)) + *(s16 *)(glyph + 54);
            remaining--;
            write_slot = next_slot;
            byte_index = next_index;
        } while (remaining != 0);
    }
    memory = (Finance *)*(s32 *)glyph;
    old_block = (Club *)*(s32 *)(glyph + 76);
    *(s16 *)(glyph + 54) = total_points;
    *(s16 *)(glyph + 52) = total_contours;
    if (old_block == memory->field_54) {
        memory->field_84 = 1;
    } else {
        check_guarded_memory(memory, old_block);
    }
    old_starts = (Club *)*(s32 *)(glyph + 56);
    if ((s32)old_starts != glyph + 18) {
        check_guarded_memory((Finance *)*(s32 *)glyph, old_starts);
    }
    *(s32 *)(glyph + 76) = (s32)x_points;
    *(s32 *)(glyph + 80) = (s32)y_points;
    *(s32 *)(glyph + 64) = x_units;
    *(s32 *)(glyph + 68) = y_units;
    *(s32 *)(glyph + 72) = flag_block;
    *(s32 *)(glyph + 56) = starts;
    *(s32 *)(glyph + 60) = ends;
    *(s16 *)(glyph + 50) = *(s16 *)(component + 50);
}
