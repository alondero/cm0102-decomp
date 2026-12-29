#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 load_font(s16 slot, char *path)
{
    struct Frame {
        s16 value;
        s16 values[29];
        char out[500];
    } frame;
    char *file;
    s32 *pointer;
    s32 *pointer_2;
    s32 *pointer_3;
    s32 *pointer_4;
    s32 *pointer_5;
    s32 *pointer_6;
    s32 *pointer_7;
    s32 *pointer_8;
    s32 *pointer_9;
    char *allocate_2;
    if (path == 0) {
        return 0;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        print_to_text(frame.out, g_009cda44, path);
        return 0;
    }
    s32 value_2 = slot * 0x1404;
    s32 value_3 = (u32)font_table + value_2;
    memset((s32 *)value_3, 0, 0x1404);
    if (read_file(value_3, 4, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    s32 count = 32;
    pointer_9 = (s32 *)(value_3 + 648);
    while (1) {
        s32 value_4 = (s32)(pointer_9 + 1);
        if (read_file(value_4 - 8, 4, 1, file) == 1) {
            s32 file_2 = read_file((s32)pointer_9, 4, 1, file);
            if (file_2 == 1) {
                s32 file_3 = read_file(value_4, 4, file_2, file);
                if (file_3 == 1) {
                    if (read_file(value_4 + 4, 4, file_3, file) == 1) {
                        s32 value_5 = *pointer_9;
                        if (value_5 != 0) {
                            allocate_2 = (char *)allocate(value_5 * *(s32 *)value_3);
                            *(s32 *)(value_4 + 8) = (s32)allocate_2;
                            if (allocate_2 != 0) {
                                if (read_file((s32)allocate_2, *(s32 *)value_3 * *pointer_9, 1, file) != 1) {
                                    if (slot != -1) {
                                        pointer = (s32 *)((u32)g_00ae2040 + value_2);
                                        for (s32 left = 224; left != 0; left--) {
                                            s32 value_6 = *pointer;
                                            if (value_6 != 0) {
                                                free_memory(value_6);
                                            }
                                            pointer += 5;
                                        }
                                    }
                                    close_file((s32)file);
                                    return 0;
                                }
                            } else {
                                if (slot != -1) {
                                    pointer_2 = (s32 *)((u32)g_00ae2040 + value_2);
                                    for (s32 left_2 = 224; left_2 != 0; left_2--) {
                                        s32 value_7 = *pointer_2;
                                        if (value_7 != 0) {
                                            free_memory(value_7);
                                        }
                                        pointer_2 += 5;
                                    }
                                }
                                close_file((s32)file);
                                return 0;
                            }
                        }
                        pointer_9 += 5;
                        count++;
                        if (count > 255) {
                            break;
                        }
                    } else {
                        if (slot != -1) {
                            pointer_3 = (s32 *)((u32)g_00ae2040 + value_2);
                            for (s32 left_3 = 224; left_3 != 0; left_3--) {
                                s32 value_8 = *pointer_3;
                                if (value_8 != 0) {
                                    free_memory(value_8);
                                }
                                pointer_3 += 5;
                            }
                        }
                        close_file((s32)file);
                        return 0;
                    }
                } else {
                    if (slot != -1) {
                        pointer_4 = (s32 *)((u32)g_00ae2040 + value_2);
                        for (s32 left_4 = 224; left_4 != 0; left_4--) {
                            s32 value_9 = *pointer_4;
                            if (value_9 != 0) {
                                free_memory(value_9);
                            }
                            pointer_4 += 5;
                        }
                    }
                    close_file((s32)file);
                    return 0;
                }
            } else {
                if (slot != -1) {
                    pointer_5 = (s32 *)((u32)g_00ae2040 + value_2);
                    for (s32 left_5 = 224; left_5 != 0; left_5--) {
                        s32 value_10 = *pointer_5;
                        if (value_10 != 0) {
                            free_memory(value_10);
                        }
                        pointer_5 += 5;
                    }
                }
                close_file((s32)file);
                return 0;
            }
        } else {
            if (slot != -1) {
                pointer_6 = (s32 *)((u32)g_00ae2040 + value_2);
                for (s32 left_6 = 224; left_6 != 0; left_6--) {
                    s32 value_11 = *pointer_6;
                    if (value_11 != 0) {
                        free_memory(value_11);
                    }
                    pointer_6 += 5;
                }
            }
            close_file((s32)file);
            return 0;
        }
    }
    close_file((s32)file);
    if (slot == 6 || slot == 7) {
        s16 value_12 = 130;
        frame.values[2] = 32;
        frame.values[4] = 32;
        frame.values[6] = 32;
        frame.values[8] = 32;
        frame.values[10] = 32;
        frame.values[14] = 32;
        frame.value = 130;
        frame.values[27] = -1;
        frame.values[28] = -1;
        s16 value_13 = 0;
        s32 value_14 = 0;
        frame.values[0] = 44;
        frame.values[1] = 132;
        frame.values[3] = 133;
        frame.values[5] = 134;
        frame.values[7] = 135;
        frame.values[9] = 139;
        frame.values[11] = 140;
        frame.values[12] = 198;
        frame.values[13] = 155;
        frame.values[15] = 156;
        frame.values[16] = 230;
        frame.values[17] = 160;
        frame.values[18] = 159;
        frame.values[19] = 208;
        frame.values[20] = 68;
        frame.values[21] = 222;
        frame.values[22] = 84;
        frame.values[23] = 240;
        frame.values[24] = 100;
        frame.values[25] = 254;
        frame.values[26] = 116;
        do {
            s16 value_15 = *(s16 *)((u32)frame.values + value_14);
            s32 value_16 = (value_12 + 1) * 20 + value_3;
            s32 value_17 = *(s32 *)value_16;
            s32 value_18 = value_16;
            if (value_17 != 0) {
                free_memory(value_17);
                *(s32 *)value_18 = 0;
            }
            s32 value_19 = value_15 * 20 + value_3;
            pointer_7 = (s32 *)(value_3 + value_12 * 20);
            pointer_8 = (s32 *)value_19;
            pointer_7[1] = *(s32 *)(value_19 + 4);
            pointer_7[2] = pointer_8[2];
            pointer_7[3] = pointer_8[3];
            pointer_7[4] = pointer_8[4];
            s32 value_20 = pointer_7[2];
            if (value_20 != 0) {
                s32 allocate_3 = allocate(value_20 * *(s32 *)value_3);
                *(s32 *)value_18 = allocate_3;
                memcpy((s32 *)allocate_3, (s32 *)*(s32 *)(value_3 + value_15 * 20 + 20), *(s32 *)value_3 * pointer_7[2]);
            }
            value_13 += 2;
            value_14 = value_13 * 2;
            value_12 = *(s16 *)((u32)&frame.value + value_14);
        } while (value_12 != -1);
    }
    return 1;
}
