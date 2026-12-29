#include "game.h"
extern "C" u8 g_00ae23a8[];

u32 UefaCup::load_uefa_seeding()
{
    char unused[256];
    char unused_2[256];
    char *file;
    char *zero;
    char *list_count;
    char *list;
    char *old_list;
    char *count;
    file = open_file(build_file_path(data_folder, g_00aa1a50), binary_read_mode);
    zero = 0;
    if (file != 0) {
        count = (char *)&this->field_438;
        if (read_file((s32)count, 1, 1, file) != 1) {
            REPORT_ERROR(uefa_seeding_source, 1524);
            return 0;
        }
        if (read_file((s32)this, 18, *count, file) != *count) {
            REPORT_ERROR(uefa_seeding_source, 1533);
            return 0;
        }
        if (read_file((s32)&this->field_439, 2, 1, file) != 1) {
            REPORT_ERROR(uefa_seeding_source, 1541);
            return 0;
        }
        for (s8 i = 0; i < *count; i++) {
                *(s32 *)((s32)this + i * 18 + 4) = *(s32 *)g_00ae23a8 + *(s32 *)((s32)this + i * 18) * 290;
    }
        list_count = (char *)&this->field_43f;
        if (read_file((s32)list_count, 1, 1, file) != 1) {
            REPORT_ERROR(uefa_seeding_source, 1555);
            return 0;
        }
        if (*list_count != (s8)(s32)zero) {
            old_list = this->field_43b;
            if (old_list != zero) {
                free_memory((s32)old_list);
            }
            list = (char *)allocate(120);
            this->field_43b = list;
            if (list == zero) {
                REPORT_ERROR(uefa_seeding_source, 1571);
                return 0;
            }
            if (read_file((s32)list, 4, *list_count, file) != *list_count) {
                REPORT_ERROR(uefa_seeding_source, 1579);
                return 0;
            }
        }
        if (read_file((s32)this + 1088, 12, 50, file) != 50) {
            REPORT_ERROR(uefa_seeding_source, 1588);
            return 0;
        }
        close_file((s32)file);
        return 1;
    }
    return 0;
}
