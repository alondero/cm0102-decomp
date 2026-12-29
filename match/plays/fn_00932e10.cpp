#include "game.h"

u32 write_buffered(char *text, s32 size, s32 count, char *file)
{
    s32 byte_count;
    s32 i;
    char *flush_buffer;
    s32 value_pos;
    s8 marker;
    char *marker_buffer;
    s32 marker_pos;
    u8 run_byte;
    s32 single_pos;
    s32 run_length;
    char *byte_buffer;
    s32 next_pos;
    s8 run_marker;
    char *text_2;
    s32 buffer_pos;
    if (file == 0) {
        return 0;
    }
    if (*(s32 *)(file + 4) != 1) {
        return 0;
    }
    byte_count = size * count;
    *(s32 *)((s32)file + *(s32 *)(file + 12) * 268 + 41) += byte_count;
    i = 0;
    *(s32 *)(file + 8) += byte_count;
    if (*(s32 *)(file + 25) == 4) {
        if (byte_count > 0) {
            do {
                run_length = *(s32 *)(file + 20);
                if (run_length != 0) {
                    run_byte = *(u8 *)(file + 24);
                    if (*(s8 *)((s32)text + i) == (s8)run_byte) {
                        if (run_length + 128 < 255) {
                            *(s32 *)(file + 20) = run_length + 1;
                        } else {
                            buffer_pos = *(s32 *)(file + 668041);
                            run_marker = file[20] - -128;
                            if (buffer_pos < 0x30d40) {
                                *(s8 *)(buffer_pos + (s32)file + 0x72445) = run_marker;
                                *(s32 *)(file + 668041) += 1;
                            } else {
                                text_2 = file + 468037;
                                write_file((s32)text_2, 1, buffer_pos, (char *)*(s32 *)file);
                                *(s32 *)(file + 668041) = 1;
                                *text_2 = run_marker;
                            }
                            next_pos = *(s32 *)(file + 668041);
                            if (next_pos < 0x30d40) {
                                *(s8 *)(next_pos + (s32)file + 0x72445) = file[24];
                                *(s32 *)(file + 668041) += 1;
                            } else {
                                byte_buffer = file + 468037;
                                write_file((s32)byte_buffer, 1, next_pos, (char *)*(s32 *)file);
                                *(s32 *)(file + 668041) = 1;
                                *byte_buffer = file[24];
                            }
                            *(s32 *)(file + 20) = 1;
                            file[24] = *(s8 *)((s32)text + i);
                        }
                    } else {
                        if (run_length <= 1 && run_byte <= 128) {
                            single_pos = *(s32 *)(file + 668041);
                            if (single_pos < 0x30d40) {
                                *(s8 *)(single_pos + (s32)file + 0x72445) = run_byte;
                                *(s32 *)(file + 668041) += 1;
                                goto L27_l;
                            }
                        } else {
                            marker_pos = *(s32 *)(file + 668041);
                            marker = file[20] - -128;
                            if (marker_pos < 0x30d40) {
                                *(s8 *)(marker_pos + (s32)file + 0x72445) = marker;
                                *(s32 *)(file + 668041) += 1;
                            } else {
                                marker_buffer = file + 468037;
                                write_file((s32)marker_buffer, 1, marker_pos, (char *)*(s32 *)file);
                                *(s32 *)(file + 668041) = 1;
                                *marker_buffer = marker;
                            }
                            value_pos = *(s32 *)(file + 668041);
                            if (value_pos < 0x30d40) {
                                *(s8 *)(value_pos + (s32)file + 0x72445) = file[24];
                                *(s32 *)(file + 668041) += 1;
                                goto L27_l;
                            }
                        }
                        flush_buffer = file + 468037;
                        write_file((s32)flush_buffer, 1, *(s32 *)(file + 668041), (char *)*(s32 *)file);
                        *(s32 *)(file + 668041) = 1;
                        *flush_buffer = file[24];
                    L27_l:;
                        ;
                        *(s32 *)(file + 20) = 1;
                        file[24] = *(s8 *)((s32)text + i);
                    }
                } else {
                    *(s32 *)(file + 20) = 1;
                    file[24] = *(s8 *)((s32)text + i);
                }
                i++;
            } while (i < byte_count);
        }
        return count;
    }
    return write_file((s32)text, size, count, (char *)*(s32 *)file);
}
