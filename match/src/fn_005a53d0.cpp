#include "game.h"

u8 Fine::save_fines(char *path)
{
    char unused[256];
    char unused_2[256];
    char *award;
    char *entry;
    if (path == 0) {
        REPORT_ERROR(fine_source, 265);
        return 0;
    }
    s32 file = (s32)open_zip_entry(path, g_009ca1d4, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fine_source, 273);
        return 0;
    }
    s32 record_count = this->field_0->field_0;
    if (write_buffered((char *)&record_count, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(fine_source, 281);
        flush_buffered((u32)&file);
        return 0;
    }
    this->field_0->field_a = this->field_0->field_2;
    for (s32 index = 0; index < this->field_0->field_0; index++) {
        entry = (char *)this->field_0->next_item();
        if (entry == 0) {
            REPORT_ERROR(fine_source, 291);
            flush_buffered((u32)&file);
            return 0;
        }
        if (write_buffered(entry, 14, 1, (char *)file) != 1) {
            REPORT_ERROR(fine_source, 297);
            flush_buffered((u32)&file);
            return 0;
        }
    }
    if (write_buffered((char *)&club_count, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(fine_source, 306);
        flush_buffered((u32)&file);
        return 0;
    }
    if (write_buffered(this->field_8, 1, club_count, (char *)file) != club_count) {
        REPORT_ERROR(fine_source, 314);
        flush_buffered((u32)&file);
        return 0;
    }
    record_count = this->fines->field_0;
    if (write_buffered((char *)&record_count, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(fine_source, 323);
        flush_buffered((u32)&file);
        return 0;
    }
    this->fines->field_a = this->fines->field_2;
    for (s32 i = 0; i < this->fines->field_0; i++) {
        award = (char *)this->fines->next_item();
        if (award == 0) {
            REPORT_ERROR(fine_source, 333);
            flush_buffered((u32)&file);
            return 0;
        }
        if (write_buffered(award, 17, 1, (char *)file) != 1) {
            REPORT_ERROR(fine_source, 339);
            flush_buffered((u32)&file);
            return 0;
        }
    }
    flush_buffered((u32)&file);
    return 1;
}
