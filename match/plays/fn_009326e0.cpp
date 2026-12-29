#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" u8 file_write_mode[];  // g_009c7848
extern "C" u8 g_00ad6a70[];
extern "C" u8 g_00ad6a90[];
extern "C" u8 g_00ad6aac[];
extern "C" u8 zipdir_source[];  // g_00ad6ab0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void write_file(s32, s32, s32, s32);  // fn_00945ce6
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_009326e0(s32 zip_path, s32 entry_name, s32 mode, s32 version, s32 user_value)
{
    u8 whole_frame[512];


    s32 zip;
    s32 scaled_index;
    s32 entry_index;
    s32 entry_count;
    s32 found;
    s32 i;
    s32 entry;
    s32 zero;
    s32 format;
    s32 read_file_handle;
    s32 converted_read;
    s32 header_read;
    s32 file;
    s32 converted;
    s32 read_header;
    s32 new_file;
    s32 header;
    zero = 0;
    if (version != 20) {
        zip = allocate_object(0xa3191);
        if (zip == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)zipdir_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 82);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        *(s32 *)(zip + 0xa318d) = 0;
        *(s32 *)(zip + 0xa3189) = 0;
        *(s32 *)(zip + 0xa3185) = 0;
        *(s32 *)(zip + 4) = mode;
        if (mode == 1) {
            file = open_file(zip_path, (u32)file_write_mode);
            *(s32 *)zip = file;
            if (file == 0) {
                new_file = open_file(zip_path, (u32)g_00ad6aac);
                *(s32 *)zip = new_file;
                if (new_file == 0) {
                    delete_object(zip);
                    return 0;
                }
                header = zip + 25;
                *(s32 *)header = user_value;
                *(s32 *)(zip + 29) = version;
                *(s32 *)(zip + 33) = 0;
                write_file(header, 0x416ec, 1, new_file);
                goto L26_l;
            }
            read_header = zip + 25;
            if (read_file(read_header, 12, 1, file) != 0) {
                converted = 0;
                if (*(s32 *)read_header == 1) {
                    *(s32 *)read_header = 3;
                    converted = 1;
                }
                if (*(s32 *)read_header == 2) {
                    *(s32 *)read_header = 4;
                    converted = 1;
                }
                read_file(read_header + 12, 268, converted != 0 ? 250 : 1000, file);
            }
        } else {
            read_file_handle = open_file(zip_path, (u32)binary_read_mode);
            *(s32 *)zip = read_file_handle;
            if (read_file_handle == 0) {
                delete_object(zip);
                return 0;
            }
            header_read = zip + 25;
            if (read_file(header_read, 12, 1, read_file_handle) != 0) {
                converted_read = 0;
                if (*(s32 *)header_read == 1) {
                    *(s32 *)header_read = 3;
                    converted_read = 1;
                }
                if (*(s32 *)header_read == 2) {
                    *(s32 *)header_read = 4;
                    converted_read = 1;
                }
                read_file(header_read + 12, 268, converted_read != 0 ? 250 : 1000, read_file_handle);
            }
        }
        zero = 0;
    L26_l:;
        ;
        format = *(s32 *)(zip + 25);
        if (format != 3 && format != 4) {
            close_file(*(s32 *)zip);
            *(s32 *)zip = zero;
            delete_object(zip);
            return 0;
        }
        entry_count = *(s32 *)(zip + 33);
        i = 0;
        found = 0;
        i = 0;
        if (entry_count > 0) {
            entry = zip + 45;
            do {
                if (strcmp((s8 *)entry, (s8 *)entry_name) == 0) {
                    found = 1;
                    goto L37_l;
                }
                i++;
                entry += 268;
            } while (i < entry_count);
            found = 0;
        }
    L37_l:;
        ;
        *(s32 *)(zip + 20) = 0;
        *(s32 *)(zip + 16) = 0;
        if (mode == 0) {
            if (found != 0) {
                *(s32 *)(zip + 12) = i;
                fn_00946a22(*(s32 *)zip, *(s32 *)(zip + i * 268 + 37), 0);
                *(s32 *)(zip + 8) = 0;
                return zip;
            }
            print_to_text((u32)text_buffer, (u32)g_00ad6a90, entry_name);
            close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            delete_object(zip);
            return 0;
        }
        if (found != 0) {
            print_to_text((u32)text_buffer, (u32)g_00ad6a70, entry_name);
            close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            delete_object(zip);
            return 0;
        }
        if (entry_count >= 999) {
            close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            delete_object(zip);
            return 0;
        }
        *(s32 *)(zip + 12) = entry_count;
        entry_index = *(s32 *)(zip + 12);
        scaled_index = entry_index * 33;
        *(s32 *)(zip + 33) = entry_count + 1;
        strcpy((s8 *)(zip + entry_index * 4 + scaled_index * 8 + 45), (s8 *)entry_name);
        fn_00946a22(*(s32 *)zip, 0, 2);
        *(s32 *)(zip + *(s32 *)(zip + 12) * 268 + 37) = fn_00946aae(*(s32 *)zip);
        *(s32 *)(zip + *(s32 *)(zip + 12) * 268 + 41) = 0;
        *(s32 *)(zip + 8) = 0;
        return zip;
    }
    return 0;
}
