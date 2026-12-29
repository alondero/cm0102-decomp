#include "game.h"

u32 get_zip_version(char *zip_path)
{
    char unused[256];
    char unused_2[256];
    s32 *header;
    char *file;
    header = (s32 *)allocate_object(0x416ec);
    if (header == 0) {
        REPORT_ERROR(zipdir_source, 592);
        return 20;
    }
    file = open_file(zip_path, binary_read_mode);
    if (file == 0) {
        delete_object((s32)header);
        return 20;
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
        return 20;
    }
    s32 version = header[1];
    delete_object((s32)header);
    return version;
}
