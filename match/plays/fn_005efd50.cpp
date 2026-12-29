#include "game.h"
struct T {
    void merge_entry(s32, s32);  // fn_005ef970
};
#pragma pack(1)

u32 HallOfFame::import_hall_of_fame(char *path, s32 check_only)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        u8 unused_2[8];
        s32 expected_sum;
        u8 unused_3[512];
    } frame;
    char *file;
    s32 *hall_of_fame_entries_2;
    if (path == 0) {
        if (check_only == 0) {
            REPORT_ERROR(hall_of_fame_source, 527);
            return 0;
        }
        return 0;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        if (check_only == 0) {
            REPORT_ERROR(hall_of_fame_source, 536);
            return 0;
        }
        return 0;
    }
    if (read_file((u32)frame.text, 5, 1, file) != 1) {
        if (check_only == 0) {
            REPORT_ERROR(hall_of_fame_source, 544);
            close_file((s32)file);
            return 0;
        }
    } else {
        if (*(s32 *)frame.text != 0x3abfb2) {
            if (check_only == 0) {
                REPORT_ERROR(hall_of_fame_source, 553);
                close_file((s32)file);
                return 0;
            }
        } else {
            if (frame.text[4] != 1) {
                if (check_only == 0) {
                    REPORT_ERROR(hall_of_fame_source, 562);
                    close_file((s32)file);
                    return 0;
                }
            } else {
                if (read_file((u32)hall_of_fame_entries, 0x52080, 1, file) != 1) {
                    if (check_only == 0) {
                        REPORT_ERROR(hall_of_fame_source, 571);
                        close_file((s32)file);
                        return 0;
                    }
                } else {
                    if (read_file((u32)&frame.expected_sum, 4, 1, file) != 1) {
                        if (check_only == 0) {
                            REPORT_ERROR(hall_of_fame_source, 580);
                            close_file((s32)file);
                            return 0;
                        }
                    } else {
                        if (decrypt_and_check_sum((u32)hall_of_fame_entries, 0x52080, frame.expected_sum) == 0) {
                            if (check_only == 0) {
                                REPORT_ERROR(hall_of_fame_source, 589);
                                close_file((s32)file);
                                return 0;
                            }
                        } else {
                            if (check_only == 0) {
                                hall_of_fame_entries_2 = (s32 *)hall_of_fame_entries;
                                for (s8 i = 0; i < 28; i++) {
                                    s32 count = 100;
                                    do {
                                        if (hall_of_fame_entries_2[25] > 0) {
                                            ((T *)this)->merge_entry(i, (s32)hall_of_fame_entries_2);
                                        }
                                        hall_of_fame_entries_2 += 30;
                                        count--;
                                    } while (count != 0);
                                }
                            }
                            close_file((s32)file);
                            return 1;
                        }
                    }
                }
            }
        }
    }
    close_file((s32)file);
    return 0;
}
