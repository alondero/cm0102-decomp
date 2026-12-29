#include "game.h"

u32 Database2::load_language_names()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    char *file;
    char *allocate_2;
    char *allocate_3;
    char *allocate_4;
    char *allocate_5;
    char *allocate_6;
    char *allocate_7;
    char *allocate_8;
    char *allocate_9;
    file = open_file(build_file_path(data_folder, language_names_file), binary_read_mode);
    if (file == 0) {
        REPORT_ERROR(database_source, 0x4dd2);
        return 0;
    }
    s32 big = read_file_signature(file) == -0xe00000f;
    read_file(self, 32, 1, file);
    if (big) {
        *(s32 *)self = (*(u32 *)self & 0xff0000 | *(u32 *)self >> 16) >> 8 | (*(u32 *)self * 0x10000 | *(u32 *)self & 0xff00) * 256;
        *(s32 *)(self + 4) = (*(u32 *)(self + 4) & 0xff0000 | *(u32 *)(self + 4) >> 16) >> 8 | (*(u32 *)(self + 4) * 0x10000 | *(u32 *)(self + 4) & 0xff00) * 256;
        *(s32 *)(self + 8) = (*(u32 *)(self + 8) & 0xff0000 | *(u32 *)(self + 8) >> 16) >> 8 | (*(u32 *)(self + 8) * 0x10000 | *(u32 *)(self + 8) & 0xff00) * 256;
        *(s32 *)(self + 12) = (*(u32 *)(self + 12) & 0xff0000 | *(u32 *)(self + 12) >> 16) >> 8 | (*(u32 *)(self + 12) * 0x10000 | *(u32 *)(self + 12) & 0xff00) * 256;
        *(s32 *)(self + 16) = (*(u32 *)(self + 16) & 0xff0000 | *(u32 *)(self + 16) >> 16) >> 8 | (*(u32 *)(self + 16) * 0x10000 | *(u32 *)(self + 16) & 0xff00) * 256;
        *(s32 *)(self + 20) = (*(u32 *)(self + 20) & 0xff0000 | *(u32 *)(self + 20) >> 16) >> 8 | (*(u32 *)(self + 20) * 0x10000 | *(u32 *)(self + 20) & 0xff00) * 256;
        *(s32 *)(self + 24) = (*(u32 *)(self + 24) & 0xff0000 | *(u32 *)(self + 24) >> 16) >> 8 | (*(u32 *)(self + 24) * 0x10000 | *(u32 *)(self + 24) & 0xff00) * 256;
        *(s32 *)(self + 28) = (*(u32 *)(self + 28) & 0xff0000 | *(u32 *)(self + 28) >> 16) >> 8 | (*(u32 *)(self + 28) * 0x10000 | *(u32 *)(self + 28) & 0xff00) * 256;
    }
    if (*(s32 *)(self + 4) == continent_count && *(s32 *)(self + 12) == nation_count && *(s32 *)(self + 16) == city_count && *(s32 *)(self + 8) + *(s32 *)(self + 20) == competition_count_2 - 127 && *(s32 *)(self + 24) == stadium_count && *(s32 *)(self + 28) == total_awards) {
        allocate_9 = (char *)allocate(*(s32 *)self * 79);
        *(s32 *)(self + 32) = (s32)allocate_9;
        if (allocate_9 != 0) {
            read_file((s32)allocate_9, 79, *(s32 *)self, file);
        }
        allocate_8 = (char *)allocate(*(s32 *)(self + 4) * 186);
        *(s32 *)(self + 36) = (s32)allocate_8;
        if (allocate_8 != 0) {
            read_file((s32)allocate_8, 186, *(s32 *)(self + 4), file);
        }
        allocate_7 = (char *)allocate(*(s32 *)(self + 8) * 83);
        *(s32 *)(self + 40) = (s32)allocate_7;
        if (allocate_7 != 0) {
            read_file((s32)allocate_7, 83, *(s32 *)(self + 8), file);
        }
        allocate_6 = (char *)allocate(*(s32 *)(self + 12) * 109);
        *(s32 *)(self + 44) = (s32)allocate_6;
        if (allocate_6 != 0) {
            read_file((s32)allocate_6, 109, *(s32 *)(self + 12), file);
        }
        allocate_5 = (char *)allocate(*(s32 *)(self + 24) * 52);
        *(s32 *)(self + 52) = (s32)allocate_5;
        if (allocate_5 != 0) {
            read_file((s32)allocate_5, 52, *(s32 *)(self + 24), file);
        }
        allocate_4 = (char *)allocate(*(s32 *)(self + 16) * 52);
        *(s32 *)(self + 48) = (s32)allocate_4;
        if (allocate_4 != 0) {
            read_file((s32)allocate_4, 52, *(s32 *)(self + 16), file);
        }
        allocate_3 = (char *)allocate(*(s32 *)(self + 28) * 79);
        *(s32 *)(self + 60) = (s32)allocate_3;
        if (allocate_3 != 0) {
            read_file((s32)allocate_3, 79, *(s32 *)(self + 28), file);
        }
        allocate_2 = (char *)allocate(*(s32 *)(self + 20) * 83);
        *(s32 *)(self + 56) = (s32)allocate_2;
        if (allocate_2 != 0) {
            read_file((s32)allocate_2, 83, *(s32 *)(self + 20), file);
        }
        close_file((s32)file);
        return 1;
    }
    close_file((s32)file);
    REPORT_ERROR(database_source, 0x4df1);
    return 0;
}
