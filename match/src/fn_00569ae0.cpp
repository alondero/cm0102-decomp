#include "game.h"

u8 Dispute::save_dispute_file(char *save_name)
{
    char unused[256];
    char unused_2[256];
    char *item;
    if (save_name == 0) {
        REPORT_ERROR(dispute_source, 233);
        return 0;
    }
    s32 file = (s32)open_zip_entry(save_name, g_009c384c, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(dispute_source, 241);
        return 0;
    }
    if (write_buffered((char *)&person_count, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(dispute_source, 248);
        flush_buffered((u32)&file);
        return 0;
    }
    if (write_buffered(this->dispute_flags, 1, person_count, (char *)file) != person_count) {
        REPORT_ERROR(dispute_source, 255);
        flush_buffered((u32)&file);
        return 0;
    }
    s32 entry_count = this->field_0->field_0;
    if (write_buffered((char *)&entry_count, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(dispute_source, 264);
        flush_buffered((u32)&file);
        return 0;
    }
    this->field_0->field_a = this->field_0->field_2;
    for (s32 index = 0; index < this->field_0->field_0; index++) {
        item = (char *)this->field_0->next_item();
        if (item == 0) {
            REPORT_ERROR(dispute_source, 273);
            flush_buffered((u32)&file);
            return 0;
        }
        if (write_buffered(item, 17, 1, (char *)file) != 1) {
            REPORT_ERROR(dispute_source, 279);
            flush_buffered((u32)&file);
            return 0;
        }
    }
    flush_buffered((u32)&file);
    return 1;
}
