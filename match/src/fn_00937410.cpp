#include "game.h"

void run_traced_instructions(u32 *state, u32 begin, u32 end)
{
    u32 *callback_table;
    void (*callback)(u32);
    u32 kind;
    u32 saved_cursor = *state;
    u32 frame = state[10];
    u32 callback_value = state[11];
    *state = begin;
    callback_table = (u32 *)(*(u32 **)((u8 *)frame + 0x8c));
    if (callback_value != 0) {
        u32 current = begin;
        if (current < end) {
            do {
                kind = *(u32 *)((u8 *)frame + 0x70);
                if (kind == (u32)round_up_to_grid_zipdir) {
                    *(u16 *)(state + 15) = 1;
                } else {
                    if (kind == (u32)round_to_pixel_center) {
                        *(u16 *)(state + 15) = 0;
                    } else {
                        if (kind == (u32)round_to_half_grid) {
                            *(u16 *)(state + 15) = 2;
                        } else {
                            if (kind == (u32)round_down_to_grid) {
                                *(u16 *)(state + 15) = 3;
                            } else {
                                if (kind == (u32)round_up_to_grid) {
                                    *(u16 *)(state + 15) = 4;
                                } else {
                                    if (kind == (u32)round_nothing) {
                                        *(u16 *)(state + 15) = 5;
                                    } else {
                                        if (kind == (u32)super_round) {
                                            *(u16 *)(state + 15) = 6;
                                        } else {
                                            if (kind == (u32)super_round_diagonal) {
                                                *(u16 *)(state + 15) = 7;
                                            } else {
                                                *(u16 *)(state + 15) = 0xffff;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                callback_value = state[11];
                callback = (void (*)(u32))callback_value;
                callback((u32)state);
                callback_value = state[11];
                if (callback_value == 0) {
                    break;
                }
                current = *state;
                u32 byte_index = *(u8 *)current;
                state[1] = byte_index;
                callback_value = *(callback_table + byte_index);
                *state = current + 1;
                callback = (void (*)(u32))callback_value;
                callback((u32)state);
                current = *state;
            } while (current < end);
        }
        *state = saved_cursor;
    }
}
