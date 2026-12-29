#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void TransferManager::add_work_permit(Person *person, Nation *nation, s16 year, u32 value, s32 resort)
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    char *records;
    s32 capacity = this->field_942;
    if (this->work_permit_count == capacity) {
        records = this->work_permits;
        s32 new_capacity = capacity + 30;
        this->field_942 = new_capacity;
        if (records != 0) {
            allocate_2 = (char *)fn_00945667((s32)records, new_capacity * 14);
        } else {
            allocate_2 = (char *)allocate(new_capacity * 14);
        }
        this->work_permits = allocate_2;
        if (allocate_2 == 0) {
            split_path(transfer_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format_2, version_text(), file_name, file_type, 0x1b1b, g_00a8eb04);
            format_text(message_title, error_title_2);
            format_text(message_body, error_message_format, message_text);
            show_message(message_title, message_body, 0);
            return;
        }
    }
    *(s32 *)((s32)this->work_permits + this->work_permit_count * 14) = *(s32 *)person;
    *(s32 *)((s32)this->work_permits + this->work_permit_count * 14 + 10) = *(s32 *)nation;
    *(s16 *)((s32)this->work_permits + this->work_permit_count * 14 + 8) = year;
    *(s16 *)((s32)this->work_permits + this->work_permit_count * 14 + 6) = 0;
    *(s16 *)((s32)this->work_permits + this->work_permit_count * 14 + 4) = 0;
    this->work_permit_count++;
    *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) = *(s8 *)((s32)this->person_flags + *(s32 *)person * 8) | 32;
    if (resort != 0) {
        here::fn_00945333((s32)this->work_permits, this->work_permit_count, 14, (u32)compare_ids_empty_last);
    }
}
