#include "game.h"
struct T {
    u32 get_past_transfers(s8, s32, s8, u16, s32, s32);  // fn_008cc030
};
struct Held1d { u8 gap[0x1d]; Date date; Held1d() {} ~Held1d() {} };
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
void before() {}

u32 T::get_past_transfers(s8 first_month, s32 first_year, s8 last_month, u16 last_year, s32 records, s32 capacity)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[48];
        char file_type[256];
        char file_name[256];
        u8 unused_3[12];
    } frame;
    TransferManager *self = (TransferManager *)this;
    s32 result;
    s32 years_left;
    s16 value;
    s32 date_2;
    s32 count;
    char *file;
    s32 out_record;
    s32 offset;
    s32 new_out;
    s32 new_room;
    s32 room;
    s32 old_out;
    u16 file_year;
    s32 season;
    s32 total_now;
    s32 next;
    s32 target;
    s32 out_offset;
    s32 source_date;
    s32 source;
    s32 source_offset;
    s32 allocate_2;
    s32 new_capacity;
    s32 old_capacity;
    s32 old_buffer;
    s32 source_record;
    char *base;
    u16 source_year;
    s32 record;
    char *records_base;
    u16 record_year;
    s32 total;
    u16 old_year;
    u16 year;
    s32 first_record;
    s32 unused_4;
    file = 0;
    count = 0;
    Held1d held1d;
    if (*(s32 *)records == 0) {
        *(s32 *)capacity = 0;
        if (*(s32 *)records == 0) {
            goto L10_l;
        }
    }
    if (*(s32 *)capacity > 0) {
        *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(1, first_month, first_year, -1);
        first_record = *(s32 *)records;
        if (date_later((u32)frame.text, first_record + 29) != 0) {
            *(Words2 *)(s32)frame.text = *(Words2 *)(u32)&Date(28, last_month, last_year, -1);
            date_2 = *(s32 *)frame.text;
            year = *(u16 *)&frame.text[2];
            result = *(s32 *)capacity * 37 + *(s32 *)records - 8;
            old_year = *(u16 *)(result + 2);
            if (year >= old_year) {
                if (year <= old_year) {
                    value = *(s16 *)result;
                    result = (s16)date_2 < value;
                    if ((s16)date_2 < value) {
                        return result;
                    }
                }
            } else {
                return result;
            }
        }
    }
L10_l:;
    ;
    total = self->past_transfer_count;
    *(s32 *)frame.text = 0;
    if (total > 0) {
        out_offset = 0;
        source_offset = 0;
        count = 0;
        do {
            records_base = self->past_transfers;
            record_year = *(u16 *)(source_offset + (s32)records_base + 31);
            record = source_offset + (s32)records_base;
            if (record_year > last_year || record_year == last_year && ((DbFiles *)(record + 29))->month_index() > last_month) {
                break;
            }
            base = self->past_transfers;
            source_record = source_offset + (s32)base;
            source_year = *(u16 *)(source_offset + (s32)base + 31);
            if (source_year > (u16)first_year || source_year == (u16)first_year && ((DbFiles *)(source_record + 29))->month_index() >= first_month) {
                old_capacity = *(s32 *)capacity;
                if (count == old_capacity) {
                    new_capacity = old_capacity + 100;
                    *(s32 *)capacity = new_capacity;
                    old_buffer = *(s32 *)records;
                    if (old_buffer != 0) {
                        allocate_2 = fn_00945667(old_buffer, new_capacity * 37);
                    } else {
                        allocate_2 = allocate(new_capacity * 37);
                    }
                    *(s32 *)records = allocate_2;
                    if (allocate_2 == 0) {
                        split_path(transfer_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x291f, g_00a8ecb8);
                        format_text(message_title, error_title_2);
                        format_text(message_body, error_message_format, message_text);
                        show_message(message_title, message_body, 0);
                    }
                }
                source = source_offset + (s32)self->past_transfers;
                target = out_offset + *(s32 *)records;
                count++;
                source_date = source + 29;
                *(s32 *)target = *(s32 *)source;
                *(s32 *)(target + 4) = *(s32 *)(source_date - 25);
                *(s32 *)(target + 8) = *(s32 *)(source_date - 21);
                *(s32 *)(target + 12) = *(s32 *)(source_date - 17);
                *(s32 *)(target + 16) = *(s32 *)(source_date - 13);
                *(s32 *)(target + 20) = *(s32 *)(source_date - 9);
                *(s32 *)(target + 24) = *(s32 *)(source_date - 5);
                *(s8 *)(target + 28) = *(s8 *)(source_date - 1);
                out_offset += 37;
                ((ClubRecords2 *)(target + 29))->copy_date((Date *)source_date);
            }
            total_now = self->past_transfer_count;
            next = *(s32 *)frame.text + 1;
            source_offset += 37;
            *(s32 *)frame.text = next;
        } while (next < total_now);
    }
    if ((u16)first_year <= last_year) {
        season = (u16)first_year;
        *(s32 *)frame.text = last_year - season + 1;
        do {
            if (file != 0) {
                close_file((s32)file);
            }
            print_to_text(text_buffer, g_00a8ea38, season);
            file = open_file(build_file_path(data_folder, text_buffer), binary_read_mode);
            if (file != 0) {
                if (read_file((u32)&held1d, 37, 1, file) == 1) {
                    offset = count * 37;
                    do {
                        file_year = *(u16 *)((u8 *)&held1d + 31);
                        if (file_year > last_year) {
                            break;
                        }
                        if (file_year == last_year) {
                            if (((DbFiles *)((u8 *)&held1d + 29))->month_index() > last_month) {
                                break;
                            }
                        }
                        if (*(u16 *)((u8 *)&held1d + 31) > (u16)first_year || *(s16 *)((u8 *)&held1d + 31) == (s16)first_year && ((DbFiles *)((u8 *)&held1d + 29))->month_index() >= first_month) {
                            room = *(s32 *)capacity;
                            if (count == room) {
                                new_room = room + 100;
                                *(s32 *)capacity = new_room;
                                old_out = *(s32 *)records;
                                if (old_out != 0) {
                                    new_out = fn_00945667(old_out, new_room * 37);
                                } else {
                                    new_out = allocate(new_room * 37);
                                }
                                *(s32 *)records = new_out;
                                if (new_out == 0) {
                                    split_path(transfer_manager_source, 0, 0, frame.file_type, frame.file_name);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x295f, g_00a8ecb8);
                                    format_text(message_title, error_title_2);
                                    format_text(message_body, error_message_format, message_text);
                                    show_message(message_title, message_body, 0);
                                }
                            }
                            out_record = offset + *(s32 *)records;
                            count++;
                            offset += 37;
                            *(s32 *)out_record = *(s32 *)&held1d;
                            *(s32 *)(out_record + 4) = *(s32 *)((u8 *)&held1d + 4);
                            *(s32 *)(out_record + 8) = *(s32 *)((u8 *)&held1d + 8);
                            *(s32 *)(out_record + 12) = *(s32 *)((u8 *)&held1d + 12);
                            *(s32 *)(out_record + 16) = *(s32 *)((u8 *)&held1d + 16);
                            *(s32 *)(out_record + 20) = *(s32 *)((u8 *)&held1d + 20);
                            *(s32 *)(out_record + 24) = *(s32 *)((u8 *)&held1d + 24);
                            *(s8 *)(out_record + 28) = *(s8 *)((u8 *)&held1d + 28);
                            ((ClubRecords2 *)(out_record + 29))->copy_date((Date *)((u8 *)&held1d + 29));
                        }
                    } while (read_file((u32)&held1d, 37, 1, file) == 1);
                }
                close_file((s32)file);
                file = 0;
            }
            season++;
            years_left = *(s32 *)frame.text -= 1;
        } while (years_left != 0);
        first_year = years_left;
    }
    *(s32 *)capacity = count;
    result = first_year;
    return result;
}
