#include "game.h"

u8 Awol::save_awol(char *save_file)
{
    char unused[256];
    char unused_2[256];
    char *item;
    char *item_2;
    char *item_3;
    if (save_file == 0) {
        REPORT_ERROR(awol_source, 306);
        return 0;
    }
    s32 result = (s32)open_zip_entry(save_file, g_009880e8, 1, 22, 4);
    if (result == 0) {
        REPORT_ERROR(awol_source, 314);
        return 0;
    }
    if (write_buffered((char *)&person_count, 4, 1, (char *)result) != 1) {
        REPORT_ERROR(awol_source, 321);
        flush_buffered((u32)&result);
        return 0;
    }
    if (write_buffered(this->person_flags, 1, person_count, (char *)result) != person_count) {
        REPORT_ERROR(awol_source, 328);
        flush_buffered((u32)&result);
        return 0;
    }
    s32 unfit_list = this->field_0->field_0;
    if (write_buffered((char *)&unfit_list, 4, 1, (char *)result) != 1) {
        REPORT_ERROR(awol_source, 337);
        flush_buffered((u32)&result);
        return 0;
    }
    this->field_0->field_a = this->field_0->field_2;
    for (s32 i = 0; i < this->field_0->field_0; i++) {
        item_3 = (char *)this->field_0->next_item();
        if (item_3 == 0) {
            REPORT_ERROR(awol_source, 346);
            flush_buffered((u32)&result);
            return 0;
        }
        if (write_buffered(item_3, 12, 1, (char *)result) != 1) {
            REPORT_ERROR(awol_source, 352);
            flush_buffered((u32)&result);
            return 0;
        }
    }
    unfit_list = this->unfit_list->field_0;
    if (write_buffered((char *)&unfit_list, 4, 1, (char *)result) != 1) {
        REPORT_ERROR(awol_source, 362);
        flush_buffered((u32)&result);
        return 0;
    }
    this->unfit_list->field_a = this->unfit_list->field_2;
    for (s32 j = 0; j < this->unfit_list->field_0; j++) {
        item_2 = (char *)this->unfit_list->next_item();
        if (item_2 == 0) {
            REPORT_ERROR(awol_source, 371);
            flush_buffered((u32)&result);
            return 0;
        }
        if (write_buffered(item_2, 13, 1, (char *)result) != 1) {
            REPORT_ERROR(awol_source, 377);
            flush_buffered((u32)&result);
            return 0;
        }
    }
    unfit_list = this->offence_list->field_0;
    if (write_buffered((char *)&unfit_list, 4, 1, (char *)result) != 1) {
        REPORT_ERROR(awol_source, 387);
        flush_buffered((u32)&result);
        return 0;
    }
    this->offence_list->field_a = this->offence_list->field_2;
    for (s32 k = 0; k < this->offence_list->field_0; k++) {
        item = (char *)this->offence_list->next_item();
        if (item == 0) {
            REPORT_ERROR(awol_source, 396);
            flush_buffered((u32)&result);
            return 0;
        }
        if (write_buffered(item, 17, 1, (char *)result) != 1) {
            REPORT_ERROR(awol_source, 402);
            flush_buffered((u32)&result);
            return 0;
        }
    }
    flush_buffered((u32)&result);
    return 1;
}
