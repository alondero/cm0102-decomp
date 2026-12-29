#include "game.h"
struct T {
    Date fn_0054cab0(s32);
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
void before() {}

void TransferManager::archive_old_transfers()
{
    struct Frame {
        u8 unused[4];
        char file_name[256];
        char file_type[256];
        char file_name_2[256];
        char file_type_2[256];
        u8 unused_2[12];
    } frame;
    s32 new_capacity;
    s32 moved_count;
    s32 remaining;
    char *allocate_2;
    char *file;
    s32 i;
    char *record;
    u16 year;
    s32 year_ptr;
    s16 file_year;
    u16 cutoff_year;
    file_year = 0;
    file = 0;
    Date date = ((T *)&game_date)->fn_0054cab0(52);
    record = this->past_transfers;
    if (this->past_transfer_count > 0) {
        year_ptr = (s32)(record + 31);
        moved_count = 0;
        i = 0;
        do {
            year = *(s16 *)year_ptr;
            cutoff_year = *(u16 *)&date.year;
            if (cutoff_year <= year && (cutoff_year < year || date.day <= *(s16 *)(year_ptr - 2))) {
                break;
            }
            if (year != (u16)file_year) {
                if (file != 0) {
                    close_file((s32)file);
                }
                print_to_text(text_buffer, g_00a8ea38, year);
                file = open_file(build_file_path(data_folder, text_buffer), g_009c79b0);
                if (file == 0) {
                    split_path(transfer_manager_source, 0, 0, frame.file_name_2, frame.file_type_2);
                    print_to_text(message_text, error_format, version_text(), frame.file_name_2, frame.file_type_2, 0x1332);
                    show_message(error_title, message_text, 0);
                    goto L16_l;
                }
            } else {
                year = file_year;
                if (file == 0) {
                    goto L17_l;
                }
            }
            file_year = year;
            if (write_file((s32)record, 37, 1, file) != 1) {
                split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 0x133c);
                show_message(error_title, message_text, 0);
            } else {
                goto L17_l;
            }
        L16_l:;
            ;
            left_button_down = 0;
            file_year = year;
            goto L18_l;
        L17_l:;
            ;
            moved_count++;
        L18_l:;
            ;
            i++;
            record += 37;
            year_ptr += 37;
        } while (i < this->past_transfer_count);
        if (file != 0) {
            close_file((s32)file);
        }
        if (moved_count != 0) {
            new_capacity = this->past_transfer_count - moved_count + 100;
            allocate_2 = (char *)allocate(new_capacity * 37);
            if (allocate_2 == 0) {
                split_path(transfer_manager_source, allocate_2, allocate_2, frame.file_type, frame.file_name);
                print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x135d, g_00a8e9dc);
                format_text(message_title, error_title_2);
                format_text(message_body, error_message_format, message_text);
                show_message(message_title, message_body, (s32)allocate_2);
            } else {
                memcpy((s32 *)allocate_2, (s32 *)(moved_count * 37 + (s32)this->past_transfers), this->past_transfer_count * 37 - moved_count * 37);
                free_memory((s32)this->past_transfers);
                remaining = this->past_transfer_count - moved_count;
                this->past_transfers = allocate_2;
                this->past_transfer_count = remaining;
                this->field_866 = new_capacity;
            }
        }
    }
}
