#include "game.h"

char *ManagerManager::save_manager_config(char *save_path)
{
    char unused[256];
    char unused_2[256];
    char *item;
    char *item_2;
    char *item_3;
    char *item_4;
    char *item_5;
    char *result;
    if (save_path == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(manager_manager_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 538);
            result = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s32 result_2 = (s32)open_zip_entry(save_path, g_009f18d8, 1, 22, 4);
    if (result_2 == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(manager_manager_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 546);
            result = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    if (write_buffered((char *)&club_count, 4, 1, (char *)result_2) != 1) {
        REPORT_ERROR(manager_manager_source, 552);
        return flush_buffered((u32)&result_2);
    }
    if (club_count == 0) {
        REPORT_ERROR(manager_manager_source, 558);
        return flush_buffered((u32)&result_2);
    }
    if (write_buffered(this->club_records, 73, club_count, (char *)result_2) != club_count) {
        REPORT_ERROR(manager_manager_source, 564);
        return flush_buffered((u32)&result_2);
    }
    s32 vacancies = this->vacancies->field_0;
    if (write_buffered((char *)&vacancies, 4, 1, (char *)result_2) != 1) {
        REPORT_ERROR(manager_manager_source, 573);
        return flush_buffered((u32)&result_2);
    }
    this->vacancies->field_a = this->vacancies->field_2;
    for (s32 i = 0; i < this->vacancies->field_0; i++) {
        item_5 = (char *)this->vacancies->next_item();
        if (item_5 == 0) {
            REPORT_ERROR(manager_manager_source, 583);
            return flush_buffered((u32)&result_2);
        }
        if (write_buffered(item_5, 38, 1, (char *)result_2) != 1) {
            REPORT_ERROR(manager_manager_source, 589);
            return flush_buffered((u32)&result_2);
        }
    }
    s32 pending_sackings = this->pending_sackings->field_0;
    if (write_buffered((char *)&pending_sackings, 4, 1, (char *)result_2) != 1) {
        REPORT_ERROR(manager_manager_source, 598);
        return flush_buffered((u32)&result_2);
    }
    this->pending_sackings->field_a = this->pending_sackings->field_2;
    for (s32 j = 0; j < this->pending_sackings->field_0; j++) {
        item_4 = (char *)this->pending_sackings->next_item();
        if (item_4 == 0) {
            REPORT_ERROR(manager_manager_source, 608);
            return flush_buffered((u32)&result_2);
        }
        if (write_buffered(item_4, 6, 1, (char *)result_2) != 1) {
            REPORT_ERROR(manager_manager_source, 614);
            return flush_buffered((u32)&result_2);
        }
    }
    s32 value = this->field_c->field_0;
    if (write_buffered((char *)&value, 4, 1, (char *)result_2) != 1) {
        REPORT_ERROR(manager_manager_source, 623);
        return flush_buffered((u32)&result_2);
    }
    this->field_c->field_a = this->field_c->field_2;
    for (s32 k = 0; k < this->field_c->field_0; k++) {
        item_3 = (char *)this->field_c->next_item();
        if (item_3 == 0) {
            REPORT_ERROR(manager_manager_source, 633);
            return flush_buffered((u32)&result_2);
        }
        if (write_buffered(item_3, 14, 1, (char *)result_2) != 1) {
            REPORT_ERROR(manager_manager_source, 639);
            return flush_buffered((u32)&result_2);
        }
    }
    s32 job_offers = this->job_offers->field_0;
    if (write_buffered((char *)&job_offers, 4, 1, (char *)result_2) != 1) {
        REPORT_ERROR(manager_manager_source, 648);
        return flush_buffered((u32)&result_2);
    }
    this->job_offers->field_a = this->job_offers->field_2;
    for (s32 m = 0; m < this->job_offers->field_0; m++) {
        item_2 = (char *)this->job_offers->next_item();
        if (item_2 == 0) {
            REPORT_ERROR(manager_manager_source, 658);
            return flush_buffered((u32)&result_2);
        }
        if (write_buffered(item_2, 4, 1, (char *)result_2) != 1) {
            REPORT_ERROR(manager_manager_source, 664);
            return flush_buffered((u32)&result_2);
        }
    }
    s32 hearings = this->hearings->field_0;
    if (write_buffered((char *)&hearings, 4, 1, (char *)result_2) != 1) {
        REPORT_ERROR(manager_manager_source, 674);
        return flush_buffered((u32)&result_2);
    }
    this->hearings->field_a = this->hearings->field_2;
    for (s32 n = 0; n < this->hearings->field_0; n++) {
        item = (char *)this->hearings->next_item();
        if (item == 0) {
            REPORT_ERROR(manager_manager_source, 684);
            return flush_buffered((u32)&result_2);
        }
        if (write_buffered(item, 25, 1, (char *)result_2) != 1) {
            REPORT_ERROR(manager_manager_source, 690);
            return flush_buffered((u32)&result_2);
        }
    }
    return flush_buffered((u32)&result_2);
}
