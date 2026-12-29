#include "game.h"
struct T {
    s32 save_fifa_rankings(s32);  // fn_0058dae0
};
extern "C" u8 g_00ae23bc[];
#pragma pack(push, 1)
struct Rec { s32 p; s8 a; s8 n; };
#pragma pack(pop)

s32 NationalTeams::save_to_file(char *file)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 error_result;
    char *item;
    LinkedList *linked_list;
    LinkedList *list;
    Person **youth_restore;
    s32 *youth_entry;
    Person **restore_entry;
    s32 *senior_entry;
    u16 value = 0;
    s32 club_total = club_count - nation_count * 2;
    s32 stream = (s32)open_zip_entry(file, g_00a63020, 1, 22, 4);
    if (stream == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(national_teams_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2046);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    s32 records_written = write_buffered((char *)this->nation_records, 110, nation_count, (char *)stream);
    if (records_written != nation_count) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(national_teams_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x204e);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    s32 senior_count = (s32)&this->field_14;
    if (write_buffered((char *)senior_count, 4, 1, (char *)stream) != 1) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(national_teams_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x2055);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    senior_entry = (s32 *)this->senior_candidates;
    for (s32 i = 0; i < *(s32 *)senior_count; i = i + 1, senior_entry = senior_entry + 1) {
        s32 senior_person = *senior_entry;
        if (senior_person != 0) {
            *senior_entry = *(s32 *)senior_person;
        } else {
            *senior_entry = -1;
        }
    }
    if (write_buffered(this->senior_candidates, 4, *(s32 *)senior_count, (char *)stream) != *(s32 *)senior_count) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(national_teams_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x206e);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    restore_entry = (Person **)this->senior_candidates;
    s32 j = 0;
    if (*(s32 *)senior_count > 0) {
        do {
            s32 senior_id = (s32)*restore_entry;
            if (senior_id != -1) {
                *restore_entry = (Person *)(*(s32 *)g_00ae23bc + senior_id * 110);
            } else {
                *restore_entry = 0;
            }
            j++;
            restore_entry++;
        } while (j < *(s32 *)senior_count);
    }
    s32 youth_count = (s32)&this->field_18;
    if (write_buffered((char *)youth_count, 4, 1, (char *)stream) != 1) {
        {
            char file_name_7[256];
            char file_type_8[256];
            split_path(national_teams_source, 0, 0, file_name_7, file_type_8);
            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x2086);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    youth_entry = (s32 *)this->youth_candidates;
    for (s32 k = 0; k < *(s32 *)youth_count; k = k + 1, youth_entry = youth_entry + 1) {
        s32 youth_person = *youth_entry;
        if (youth_person != 0) {
            *youth_entry = *(s32 *)youth_person;
        } else {
            *youth_entry = -1;
        }
    }
    if (write_buffered(this->youth_candidates, 4, *(s32 *)youth_count, (char *)stream) != *(s32 *)youth_count) {
        {
            char file_name_9[256];
            char file_type_10[256];
            split_path(national_teams_source, 0, 0, file_name_9, file_type_10);
            print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 0x209f);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    youth_restore = (Person **)this->youth_candidates;
    s32 m = 0;
    if (*(s32 *)youth_count > 0) {
        do {
            s32 youth_id = (s32)*youth_restore;
            if (youth_id != -1) {
                *youth_restore = (Person *)(*(s32 *)g_00ae23bc + youth_id * 110);
            } else {
                *youth_restore = 0;
            }
            m++;
            youth_restore++;
        } while (m < *(s32 *)youth_count);
    }
    list = (LinkedList *)*(s32 *)this;
    if (list != 0) {
        value = (u16)*(s16 *)list;
        list->field_a = list->field_2;
    }
    if (write_buffered((char *)&value, 2, 1, (char *)stream) != 1) {
        {
            char file_name_11[256];
            char file_type_12[256];
            split_path(national_teams_source, 0, 0, file_name_11, file_type_12);
            print_to_text(message_text, error_format, version_text(), file_name_11, file_type_12, 0x20bf);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    linked_list = (LinkedList *)*(s32 *)this;
    if (linked_list != 0) {
        linked_list->field_a = linked_list->field_2;
        item = (char *)((LinkedList *)*(s32 *)this)->next_item();
        while (item != 0) {
            if (write_buffered(item, 18, 1, (char *)stream) != 1) {
                {
                    char file_name_13[256];
                    char file_type_14[256];
                    split_path(national_teams_source, 0, 0, file_name_13, file_type_14);
                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 0x20cd);
                    error_result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return error_result;
            }
            item = (char *)((LinkedList *)*(s32 *)this)->next_item();
        }
    }
    if (write_buffered(this->release_records, 6, club_total, (char *)stream) != club_total) {
        {
            char file_name_15[256];
            char file_type_16[256];
            split_path(national_teams_source, 0, 0, file_name_15, file_type_16);
            print_to_text(message_text, error_format, version_text(), file_name_15, file_type_16, 0x20d6);
            error_result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return error_result;
    }
    for (s32 club_index = 0; club_index < club_total; club_index++) {
if (((Rec *)(s32)this->release_records)[club_index].n != 0) {
 if (write_buffered((char *)(((Rec *)(s32)this->release_records)[club_index].p), 9, ((Rec *)(s32)this->release_records)[club_index].n, (char *)stream) != ((Rec *)(s32)this->release_records)[club_index].n) {
                {
                    char file_name_17[256];
                    char file_type_18[256];
                    split_path(national_teams_source, 0, 0, file_name_17, file_type_18);
                    print_to_text(message_text, error_format, version_text(), file_name_17, file_type_18, 0x20e3);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
 }
 }
}
    s32 heads_written = write_buffered(this->nation_competitions, 4, nation_count, (char *)stream);
    s32 nation_total = nation_count;
    if (heads_written != nation_total) {
        {
            char file_name_19[256];
            char file_type_20[256];
            split_path(national_teams_source, 0, 0, file_name_19, file_type_20);
            print_to_text(message_text, error_format, version_text(), file_name_19, file_type_20, 0x20ec);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s32 flags_written = write_buffered(this->field_36, 1, nation_total, (char *)stream);
    if (flags_written != nation_count) {
        {
            char file_name_21[256];
            char file_type_22[256];
            split_path(national_teams_source, 0, 0, file_name_21, file_type_22);
            print_to_text(message_text, error_format, version_text(), file_name_21, file_type_22, 0x20f3);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    flush_buffered((u32)&stream);
    return ((T *)this->field_1c)->save_fifa_rankings((s32)file);
}
