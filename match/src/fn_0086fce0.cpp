#include "game.h"
extern "C" s32 abs(s32);

u32 StaffRecords::load(char *file_name)
{
    char *file;
    file = open_zip_entry(file_name, g_00a84a64, 0, 22, 4);
    s32 value = (s32)file;
    if (file == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(staff_records_source, 0x1103);
                return 0;
            }
        }
    }
    for (s32 i = 0; i < non_player_count + 16; i++) {
        if (abs(save_version) < 0x3e031) {
            if (read_buffered((char *)((s32)this->staff_records + i * 210), 206, 1, file) != 1) {
                {
                    char unused_3[256];
                    {
                        char unused_4[256];
                        REPORT_ERROR(staff_records_source, 0x1110);
                        return 0;
                    }
                }
            }
            *(s32 *)((s32)this->staff_records + i * 210 + 206) = 0;
        } else {
            if (read_buffered((char *)((s32)this->staff_records + i * 210), 210, 1, file) != 1) {
                {
                    char unused_5[256];
                    {
                        char unused_6[256];
                        REPORT_ERROR(staff_records_source, 0x111c);
                        return 0;
                    }
                }
            }
        }
        file = (char *)value;
    }
    if (read_buffered(this->person_history, 8, person_count, file) != person_count) {
        {
            char unused_7[256];
            {
                char unused_8[256];
                REPORT_ERROR(staff_records_source, 0x1126);
                return 0;
            }
        }
    }
    if (read_buffered(this->field_10, 8, club_count, (char *)value) != club_count) {
        {
            char unused_9[256];
            {
                char unused_10[256];
                REPORT_ERROR(staff_records_source, 0x112d);
                return 0;
            }
        }
    }
    if (read_buffered((char *)&this->field_14, 2, 1, (char *)value) != 1) {
        {
            char unused_11[256];
            {
                char unused_12[256];
                REPORT_ERROR(staff_records_source, 0x1134);
                return 0;
            }
        }
    }
    if (read_buffered((char *)&this->field_16, 2, 1, (char *)value) != 1) {
        {
            char unused_13[256];
            {
                char unused_14[256];
                REPORT_ERROR(staff_records_source, 0x113b);
                return 0;
            }
        }
    }
    flush_buffered((u32)&value);
    return 1;
}
