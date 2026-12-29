#include "game.h"

u32 read_buffered(char *out, s32 size, s32 count, char *file)
{
    s32 items;
    s32 byte_count;
    s32 position;
    s32 entry_size;
    s32 new_position;
    s32 copied;
    char *refill;
    s32 after_pos;
    s32 next_pos;
    u8 byte;
    char *text;
    s32 buffer_pos;
    s32 run_used;
    s32 run_length;
    if (file == 0) {
        return 0;
    }
    if (*(s32 *)(file + 4) != 0) {
        return 0;
    }
    byte_count = size * count;
    position = *(s32 *)(file + 8);
    entry_size = *(s32 *)((s32)file + *(s32 *)(file + 12) * 268 + 41);
    copied = 0;
    if (position > entry_size - byte_count) {
        byte_count = entry_size - position;
        if (byte_count <= 0) {
            return 0;
        }
    }
    new_position = *(s32 *)(file + 8) += byte_count;
    if (*(s32 *)(file + 25) == 4) {
        if (byte_count > 0) {
            while (1) {
                run_length = *(s32 *)(file + 20);
                if (run_length != 0 && *(s32 *)(file + 16) < run_length) {
                    do {
                        if (copied >= byte_count) {
                            goto L30_l;
                        }
                        *(s8 *)(copied + (s32)out) = file[24];
                        copied++;
                        run_used = *(s32 *)(file + 16) += 1;
                    } while (run_used < *(s32 *)(file + 20));
                }
                if (copied < byte_count) {
                    *(s32 *)(file + 20) = 0;
                    *(s32 *)(file + 16) = 0;
                    while (1) {
                        buffer_pos = *(s32 *)(file + 668037);
                        if (buffer_pos < *(s32 *)(file + 668045)) {
                            byte = *(s8 *)(buffer_pos + (s32)file + 0x41705);
                            *(s32 *)(file + 668037) = buffer_pos + 1;
                        } else {
                            text = file + 268037;
                            *(s32 *)(file + 668045) = read_file((s32)text, 1, 0x30d40, (char *)*(s32 *)file);
                            byte = *text;
                            *(s32 *)(file + 668037) = 1;
                        }
                        if (byte <= 128) {
                            copied++;
                            *(s8 *)(copied + (s32)out - 1) = byte;
                        } else {
                            next_pos = *(s32 *)(file + 668037);
                            *(s32 *)(file + 20) = byte - 128;
                            if (next_pos < *(s32 *)(file + 668045)) {
                                after_pos = next_pos + 1;
                                file[24] = *(s8 *)(next_pos + (s32)file + 0x41705);
                                *(s32 *)(file + 668037) = after_pos;
                            } else {
                                refill = file + 268037;
                                *(s32 *)(file + 668045) = read_file((s32)refill, 1, 0x30d40, (char *)*(s32 *)file);
                                *(s32 *)(file + 668037) = 1;
                                file[24] = *refill;
                            }
                        }
                        if (*(s32 *)(file + 20) == 0) {
                            if (copied >= byte_count) {
                                goto L29_l;
                            }
                        } else {
                            break;
                        }
                    }
                    if (copied < byte_count) {
                        continue;
                    }
                L29_l:;
                    ;
                    break;
                }
                break;
            }
        }
    L30_l:;
        ;
        return byte_count / size;
    }
    items = byte_count / size;
    *(s32 *)(file + 8) = size * items + new_position - byte_count;
    return read_file((s32)out, size, items, (char *)*(s32 *)file);
}
