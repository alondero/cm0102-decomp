#include "game.h"

u32 Database2::load_language_names()
{
    Database2 *self = this;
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
    read_file((s32)self, 32, 1, file);
    if (big) {
        *(s32 *)self = (self->field_0 & 0xff0000 | self->field_0 >> 16) >> 8 | (self->field_0 * 0x10000 | self->field_0 & 0xff00) * 256;
        self->field_4 = ((u32)self->field_4 & 0xff0000 | (u32)self->field_4 >> 16) >> 8 | ((u32)self->field_4 * 0x10000 | (u32)self->field_4 & 0xff00) * 256;
        self->field_8 = ((u32)self->field_8 & 0xff0000 | (u32)self->field_8 >> 16) >> 8 | ((u32)self->field_8 * 0x10000 | (u32)self->field_8 & 0xff00) * 256;
        self->field_c = ((u32)self->field_c & 0xff0000 | (u32)self->field_c >> 16) >> 8 | ((u32)self->field_c * 0x10000 | (u32)self->field_c & 0xff00) * 256;
        self->field_10 = ((u32)self->field_10 & 0xff0000 | (u32)self->field_10 >> 16) >> 8 | ((u32)self->field_10 * 0x10000 | (u32)self->field_10 & 0xff00) * 256;
        self->field_14 = ((u32)self->field_14 & 0xff0000 | (u32)self->field_14 >> 16) >> 8 | ((u32)self->field_14 * 0x10000 | (u32)self->field_14 & 0xff00) * 256;
        self->field_18 = ((u32)self->field_18 & 0xff0000 | (u32)self->field_18 >> 16) >> 8 | ((u32)self->field_18 * 0x10000 | (u32)self->field_18 & 0xff00) * 256;
        self->field_1c = ((u32)self->field_1c & 0xff0000 | (u32)self->field_1c >> 16) >> 8 | ((u32)self->field_1c * 0x10000 | (u32)self->field_1c & 0xff00) * 256;
    }
    if (self->field_4 == continent_count && self->field_c == nation_count && self->field_10 == city_count && self->field_8 + self->field_14 == competition_count_2 - 127 && self->field_18 == stadium_count && self->field_1c == total_awards) {
        allocate_9 = (char *)allocate((s32)self->field_0 * 79);
        self->field_20 = allocate_9;
        if (allocate_9 != 0) {
            read_file((s32)allocate_9, 79, (s32)self->field_0, file);
        }
        allocate_8 = (char *)allocate(self->field_4 * 186);
        self->field_24 = allocate_8;
        if (allocate_8 != 0) {
            read_file((s32)allocate_8, 186, self->field_4, file);
        }
        allocate_7 = (char *)allocate(self->field_8 * 83);
        self->field_28 = allocate_7;
        if (allocate_7 != 0) {
            read_file((s32)allocate_7, 83, self->field_8, file);
        }
        allocate_6 = (char *)allocate(self->field_c * 109);
        self->field_2c = allocate_6;
        if (allocate_6 != 0) {
            read_file((s32)allocate_6, 109, self->field_c, file);
        }
        allocate_5 = (char *)allocate(self->field_18 * 52);
        self->field_34 = allocate_5;
        if (allocate_5 != 0) {
            read_file((s32)allocate_5, 52, self->field_18, file);
        }
        allocate_4 = (char *)allocate(self->field_10 * 52);
        self->field_30 = allocate_4;
        if (allocate_4 != 0) {
            read_file((s32)allocate_4, 52, self->field_10, file);
        }
        allocate_3 = (char *)allocate(self->field_1c * 79);
        self->field_3c = allocate_3;
        if (allocate_3 != 0) {
            read_file((s32)allocate_3, 79, self->field_1c, file);
        }
        allocate_2 = (char *)allocate(self->field_14 * 83);
        self->field_38 = allocate_2;
        if (allocate_2 != 0) {
            read_file((s32)allocate_2, 83, self->field_14, file);
        }
        close_file((s32)file);
        return 1;
    }
    close_file((s32)file);
    REPORT_ERROR(database_source, 0x4df1);
    return 0;
}
