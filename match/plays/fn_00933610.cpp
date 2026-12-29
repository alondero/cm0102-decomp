#include "game.h"
#pragma pack(1)

u32 add_files_to_zip(char *zip_path, char *folder, char *pattern, s32 version, s32 user_value)
{
    struct Frame {
        s32 values[2];
        char search[276];
        u8 unused[256];
        char pattern_2[260];
        u8 unused_2[256];
    } frame;
    char *file;
    fn_00945b13(frame.pattern_2, 0, folder, pattern, 0);
    s32 find_error = find_first_matching_file(frame.pattern_2, (u32)frame.search, 0);
    frame.values[1] = find_error == 0;
    if (find_error != 0) {
        return 0;
    }
    while (1) {
        fn_00945b13(frame.pattern_2, 0, folder, &frame.search[16], 0);
        file = open_file(frame.pattern_2, binary_read_mode);
        if (file == 0) {
            REPORT_ERROR(zipdir_source, 797);
            return 0;
        }
        frame.values[0] = (s32)open_zip_entry(zip_path, &frame.search[16], 1, version, user_value);
        if (frame.values[0] == 0) {
            REPORT_ERROR(zipdir_source, 805);
            close_file((s32)file);
            return 0;
        }
        s32 read_count = read_file(frame.values[0] + 0x41705, 1, 0x30d40, file);
        if (read_count > 0) {
            do {
                write_buffered((char *)(frame.values[0] + 0x41705), 1, read_count, (char *)frame.values[0]);
                read_count = read_file(frame.values[0] + 0x41705, 1, 0x30d40, file);
            } while (read_count > 0);
        }
        close_file((s32)file);
        flush_buffered((u32)frame.values);
        if (find_next_matching_file((u32)frame.search) != 0) {
            break;
        }
    }
    close_file_search((u32)frame.search);
    return 1;
}
