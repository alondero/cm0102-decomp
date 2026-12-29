#include "game.h"

void StadiumObject::save()
{
    char unused[256];
    char unused_2[256];
    char *file;
    s32 i;
    file = open_file(build_file_path(data_folder, g_00a835e0), g_009a7f28);
    s32 value = 0;
    if (file == 0) {
        REPORT_ERROR(stadium_source, 377);
        return;
    }
    if (write_file((s32)&this->field_8, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 385);
        return;
    }
    if (write_file((s32)&this->pending_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 391);
        return;
    }
    if (this->pending_count != 0) {
        s32 result = write_file((s32)this->field_0, 12, this->pending_count, file);
        if (result != this->pending_count) {
            REPORT_ERROR(stadium_source, 402);
            return;
        }
    }
    if (write_file((s32)&this->entry_capacity, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 411);
        return;
    }
    if (write_file((s32)&this->entry_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 417);
        return;
    }
    if (write_file((s32)&this->sort_order, 1, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 423);
        return;
    }
    if (this->entry_count != 0) {
        for (i = 0; i < this->entry_count; i++) {
            if (*(s32 *)((s32)this->stadium_entries + i * 16 + 12) != 0) {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = *(s32 *)*(s32 *)((s32)this->stadium_entries + i * 16 + 12);
            } else {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = -1;
            }
        }
        s32 result_2 = write_file((s32)this->stadium_entries, 16, this->entry_count, file);
        if (result_2 != this->entry_count) {
            REPORT_ERROR(stadium_source, 446);
            return;
        }
        for (i = 0; i < this->entry_count; i++) {
            if (*(s32 *)((s32)this->stadium_entries + i * 16 + 12) != -1) {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = (s32)&stadiums[*(s32 *)((s32)this->stadium_entries + i * 16 + 12)];
            } else {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = 0;
            }
        }
        value = 0;
    }
    if (write_file((u32)special_stadium_index, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 465);
        return;
    }
    close_file((s32)file);
}
