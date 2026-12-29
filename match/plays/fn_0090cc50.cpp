#include "game.h"
namespace here {
    u32 fn_00946aae(s32) throw();
}

u32 copy_file_contents(char *source_path, char *target_path)
{
    char text[256];
    char *source;
    char *target;
    char *allocate_2;
    u32 chunk_size;
    s32 result = 0;
    source = open_file(source_path, binary_read_mode);
    if (source != 0) {
        target = open_file(target_path, g_009a7f28);
        result = 0;
        if (target != 0) {
            fn_00946a22((s32)source, 0, 2);
            u32 remaining = here::fn_00946aae((s32)source);
            fn_00946a22((s32)source, 0, 0);
            allocate_2 = (char *)allocate(remaining);
            if (allocate_2 == 0) {
                chunk_size = remaining;
                do {
                    chunk_size = chunk_size >> 1;
                    if (chunk_size < 256) {
                        chunk_size = 256;
                    }
                    allocate_2 = (char *)allocate(chunk_size);
                } while (allocate_2 == 0);
            } else {
                chunk_size = remaining;
            }
            if (remaining > 0) {
                do {
                    s32 bytes_read = read_file((s32)allocate_2, 1, chunk_size, source);
                    write_file((s32)allocate_2, 1, bytes_read, target);
                    remaining -= bytes_read;
                } while (remaining != 0);
            }
            if ((s32)allocate_2 != (u32)text) {
                free_memory((s32)allocate_2);
            }
            close_file((s32)target);
            result = 1;
        }
        close_file((s32)source);
    }
    return result;
}
