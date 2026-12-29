#include "game.h"
#pragma pack(1)

u32 extract_matching_files(char *zip_path, char *out_folder, char *pattern)
{
    struct Frame {
        u8 unused[4];
        s32 result;
        u8 unused_2[524];
        char text[260];
    } frame;
    s32 zero;
    char *out_file;
    char *names;
    s32 *header;
    s32 found;
    s32 j;
    s32 read_count;
    char *current;
    s32 i;
    char *name;
    char *entry;
    char *name_slot;
    char *next_slot;
    s32 format;
    char *file;
    s32 converted;
    zero = 0;
    out_file = 0;
    frame.result = 0;
    names = (char *)allocate(0x3f7a0);
    if (names != 0) {
        header = (s32 *)allocate_object(0x416ec);
        if (header == 0) {
            REPORT_ERROR(zipdir_source, 642);
        } else {
            file = open_file(zip_path, binary_read_mode);
            if (file != 0) {
                if (read_file((s32)header, 12, 1, file) != 0) {
                    converted = 0;
                    if (*header == 1) {
                        *header = 3;
                        converted = 1;
                    }
                    if (*header == 2) {
                        *header = 4;
                        converted = 1;
                    }
                    read_file((s32)(header + 3), 268, converted != 0 ? 250 : 1000, file);
                }
                close_file((s32)file);
                format = *header;
                if (format == 3 || format == 4) {
                    entry = (char *)(header + 5);
                    i = 0;
                    name_slot = names;
                    do {
                        name = entry;
                        if (i >= header[2]) {
                            name = g_00ad6ad8;
                        }
                        next_slot = name_slot + 260;
                        strcpy(name_slot, name);
                        i++;
                        entry += 268;
                        name_slot = next_slot;
                    } while (i < 1000);
                    delete_object((s32)header);
                    goto L17_l;
                }
            }
            delete_object((s32)header);
            goto L27_l;
        }
    L17_l:;
        ;
        j = 0;
        found = 0;
        current = names;
        while (1) {
            if (match_wildcard(pattern, current) != 0) {
                frame.result = (s32)open_zip_entry(zip_path, current, 0, 21, 4);
                if (frame.result != 0) {
                    found = 1;
                    fn_00945b13(frame.text, 0, out_folder, current, 0);
                    out_file = open_file(frame.text, g_009a7f28);
                    if (out_file != 0) {
                        read_count = read_buffered((char *)(frame.result + 0x72445), 1, 0x30d40, (char *)frame.result);
                        if (read_count > 0) {
                            do {
                                write_file(frame.result + 0x72445, 1, read_count, out_file);
                                read_count = read_buffered((char *)(frame.result + 0x72445), 1, 0x30d40, (char *)frame.result);
                            } while (read_count > 0);
                        }
                        close_file((s32)out_file);
                        flush_buffered((u32)&frame.result);
                    } else {
                        break;
                    }
                }
            }
            j++;
            current += 260;
            if (j >= 1000) {
                free_memory((s32)names);
                return found;
            }
        }
    L27_l:;
        ;
        free_memory((s32)names);
        zero = 0;
        zero = 0;
        if (out_file != 0) {
            close_file((s32)out_file);
        }
    }
    if (frame.result != zero) {
        flush_buffered((u32)&frame.result);
    }
    return 0;
}
