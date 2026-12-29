#include "game.h"

s32 sum_matching_sizes(char *zip_path, char *pattern)
{
    char unused[256];
    char unused_2[256];
    s32 *entry;
    s32 *header;
    char *file;
    s32 total = 0;
    header = (s32 *)allocate_object(0x416ec);
    if (header == 0) {
        REPORT_ERROR(zipdir_source, 849);
        return 0;
    }
    file = open_file(zip_path, binary_read_mode);
    if (file == 0) {
        delete_object((s32)header);
        return 0;
    }
    s32 converted = 0;
    if (read_file((s32)header, 12, 1, file) != 0) {
        if (*header == 1) {
            *header = 3;
            converted = 1;
        }
        if (*header == 2) {
            *header = 4;
            converted = 1;
        }
        read_file((s32)(header + 3), 268, converted != 0 ? 250 : 1000, file);
    }
    close_file((s32)file);
    s32 format = *header;
    if (format != 3 && format != 4) {
        delete_object((s32)header);
        return 0;
    }
    entry = header;
    for (s32 i = 0; i < header[2]; i = i + 1, entry = entry + 67) {
        if (match_wildcard(pattern, (char *)(entry + 5)) != 0) {
            total += entry[4];
        }
    }
    delete_object((s32)header);
    return total;
}
