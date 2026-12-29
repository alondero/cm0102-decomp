#include "game.h"

u32 read_formation_header(char *path, char *name, char *description, s32 encoded)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    char *file;
    s32 value_2;
    if (path == 0 || name == 0 || description == 0) {
        REPORT_ERROR(formation_source, 0x101b);
    } else {
        *name = 0;
        *description = 0;
        file = open_file(path, binary_read_mode);
        if (file != 0) {
            s32 same_order = read_file_signature(file) != -0xe00000f;
            if (read_file((u32)&value, 4, 1, file) == 1) {
                if (same_order == 0) {
                    value = (*(u32 *)&value & 0xff0000 | *(u32 *)&value >> 16) >> 8 | (*(u32 *)&value & 0xff00 | *(u32 *)&value * 0x10000) * 256;
                }
                s32 magic = value;
                if (encoded != 0) {
                    value = magic - 0x75bcd15;
                }
                if (value >= (s32)(u32)g_0098ec59 && read_file((s32)name, 50, 1, file) == 1) {
                    u32 count = 0;
                    if (strlen(name) != 0) {
                        do {
                            s8 value_3 = *(s8 *)(count + (s32)name);
                            if (value_3 != -1) {
                                value_2 = (u8)~value_3;
                            } else {
                                value_2 = 255;
                            }
                            *(s8 *)(count + (s32)name) = value_2;
                            count++;
                        } while (count < strlen(name));
                    }
                    if (read_file((s32)description, 200, 1, file) == 1) {
                        close_file((s32)file);
                        return 1;
                    }
                }
            }
            close_file((s32)file);
            return 0;
        }
    }
    return 0;
}
