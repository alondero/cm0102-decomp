#include "game.h"
struct R { s8 a[0xa6ef]; };
struct Tab { R *r; };

u32 HumanManager::save_managers_to_file(char *save_file)
{
    char unused[256];
    char unused_2[256];
    char *result;
    s32 unused_3 = 0;
    if (save_file == 0) {
        REPORT_ERROR(human_manager_source, 2326);
        return 0;
    }
    result = open_zip_entry(save_file, g_009cf164, 1, 22, 4);
    s32 value = (s32)result;
    if (result == 0) {
        REPORT_ERROR(human_manager_source, 2334);
        return 0;
    }
    s32 value_2 = (s32)&this->manager_count;
    if (write_buffered((char *)value_2, 4, 1, result) != 1) {
        REPORT_ERROR(human_manager_source, 2341);
        flush_buffered((u32)&value);
        return 0;
    }
        for (s32 i = 0; i < *(s32 *)value_2; i++) {
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i], 0x1ecd, 2, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a01], 4, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a05], 4, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a09], 80, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a59], 4, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a5d], 4, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a61], 4, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a65], 4, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a69], 1, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a6a], 1, 50, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9a9c], 1, 50, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9ace], 4, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9ad2], 2, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9ad4], 79, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9ba8], 1, 260, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9cac], 1, 1040, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0xa0bc], 1, 260, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0xa1c0], 1, 1040, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0xa5d0], 1, 260, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0xa6d4], 15, 1, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9b23], 1, 5, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0x9b28], 8, 16, (char *)value);
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[i].a[0xa6eb], 4, 1, (char *)value);
            write_buffered((char *)*(s32 *)&((Tab *)(s32)this)->r[i].a[0xa6e3], 30, *(s32 *)&((Tab *)(s32)this)->r[i].a[0xa6eb], (char *)value);
            }
    if (write_buffered((char *)&this->absence_count, 4, 1, (char *)value) != 1) {
        REPORT_ERROR(human_manager_source, 2381);
        flush_buffered((u32)&value);
        return 0;
    }
    if (write_buffered((char *)&this->holiday_count, 4, 1, (char *)value) != 1) {
        REPORT_ERROR(human_manager_source, 2389);
        flush_buffered((u32)&value);
        return 0;
    }
    for (s32 j = 0; j < *(s32 *)value_2; j++) {
            write_buffered((char *)(s32)&((Tab *)(s32)this)->r[j].a[0x3d9a], 0x1ecd, 3, (char *)value);
            }
    flush_buffered((u32)&value);
    return 1;
}
