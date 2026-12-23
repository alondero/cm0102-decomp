#include "match.h"

void fn_00936e80();
void fn_00936eb0();
void fn_00936ee0();
void fn_00936f10();
void fn_00936f40();
void fn_00936f80();
void fn_00936f90();
void fn_00936ff0();

void fn_00937410(u32 *state, u32 begin, u32 end)
{
    u32 saved_cursor;
    u32 frame;
    u32 callback_value;
    u32 *callback_table;
    u32 current;
    u32 byte_index;
    void (*callback)(u32);
    u32 kind;
    saved_cursor = *state;
    frame = *(u32 *)((u8 *)state + 0x28);
    callback_value = *(u32 *)((u8 *)state + 0x2c);
    *state = begin;
    callback_table = *(u32 **)((u8 *)frame + 0x8c);
    if (callback_value != 0) {
        current = begin;
        if (current < end) {
            do {
                kind = *(u32 *)((u8 *)frame + 0x70);
                if (kind == (u32)fn_00936f10) {
                    *(u16 *)((u8 *)state + 0x3c) = 1;
                } else {
                    if (kind == (u32)fn_00936f40) {
                        *(u16 *)((u8 *)state + 0x3c) = 0;
                    } else {
                        if (kind == (u32)fn_00936e80) {
                            *(u16 *)((u8 *)state + 0x3c) = 2;
                        } else {
                            if (kind == (u32)fn_00936eb0) {
                                *(u16 *)((u8 *)state + 0x3c) = 3;
                            } else {
                                if (kind == (u32)fn_00936ee0) {
                                    *(u16 *)((u8 *)state + 0x3c) = 4;
                                } else {
                                    if (kind == (u32)fn_00936f80) {
                                        *(u16 *)((u8 *)state + 0x3c) = 5;
                                    } else {
                                        if (kind == (u32)fn_00936f90) {
                                            *(u16 *)((u8 *)state + 0x3c) = 6;
                                        } else {
                                            if (kind == (u32)fn_00936ff0) {
                                                *(u16 *)((u8 *)state + 0x3c) = 7;
                                            } else {
                                                *(u16 *)((u8 *)state + 0x3c) = 0xffff;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                callback_value = *(u32 *)((u8 *)state + 0x2c);
                callback = (void (*)(u32))callback_value;
                callback((u32)state);
                callback_value = *(u32 *)((u8 *)state + 0x2c);
                if (callback_value == 0) {
                    break;
                }
                current = *state;
                byte_index = *(u8 *)current;
                *(u32 *)((u8 *)state + 4) = byte_index;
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
