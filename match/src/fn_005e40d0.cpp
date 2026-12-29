#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

char *load_image_file(char *path, char *reuse)
{
    s32 values[12];
    s32 *image;
    char *file;
    char *result;
    if (is_display_disabled != 0) {
        return 0;
    }
    if (path == 0) {
        return path;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        return file;
    }
    if (read_file((u32)values, 48, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (reuse != 0 && *(s32 *)reuse == values[0] && *(s32 *)(reuse + 4) == values[1]) {
        image = (s32 *)reuse;
    } else {
        image = (s32 *)allocate_zeroed(1, 48);
        if (image == 0) {
            close_file((s32)file);
            return 0;
        }
        memcpy(image, values, 48);
        result = (char *)allocate_zeroed(1, image[2]);
        image[3] = (s32)result;
        if (result == 0) {
            free_memory((s32)image);
            close_file((s32)file);
            return 0;
        }
    }
    if (read_file(image[3], image[2], 1, file) != 1) {
        if ((s32)image != (s32)reuse && image != 0) {
            if (image[3] != 0) {
                free_memory(image[3]);
                image[3] = 0;
            }
            free_memory((s32)image);
        }
        close_file((s32)file);
        return 0;
    }
    if (values[9] != display_green_mask) {
        s32 value = image[3];
        s32 count = image[1] * *image;
        if (display_green_mask == 2016) {
            if (count > 0) {
                while (count != 0) {
                    s32 value_2 = value + 2;
                    *(u16 *)value = (*(s16 *)value & 0xffe0) * 2 | *(s16 *)value & 31;
                    count--;
                    value = value_2;
                }
                close_file((s32)file);
                return (char *)image;
            }
        } else if (count > 0) {
            s32 value_3 = count;
            while (count != 0) {
                s32 value_4 = value + 2;
                value_3 = (u16)*(s16 *)value & 31;
                *(s16 *)value = (u16)*(s16 *)value >> 1 & 0x7fe0 | value_3;
                count--;
                value = value_4;
            }
        }
    }
    close_file((s32)file);
    return (char *)image;
}
