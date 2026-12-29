#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 Formation::assign_slots_by_position(s32 club, s32 count)
{
    struct Frame {
        u8 unused[4];
        s32 values[11];
        u8 unused_2[512];
        char file_type[256];
        char file_name[256];
    } frame;
    s32 count_2;
    s32 count_3;
    s32 value;
    s32 count_4;
    s16 value_2;
    s16 *slot_positions;
    s16 value_3;
    s32 *count_5;
    if (club == 0) {
        {
            {
                REPORT_ERROR(formation_source, 545);
                return 0;
            }
        }
    }
    if (count < 11) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(formation_source, 553);
                return 0;
            }
        }
    }
    count_2 = 0;
    memset(frame.values, 0, 44);
    do {
        value = 1000;
        count_3 = 0;
        slot_positions = this->slot_positions;
        count_5 = frame.values;
        while (count_3 < 11) {
            if (*count_5 == 0) {
                value_2 = *slot_positions;
                value_3 = value_2 & 1;
                if (value_3 != 0) {
                    count_4 = 0;
                } else if ((s8)(value_2 & 2) != 0) {
                    count_4 = 10;
                } else if ((s8)(value_2 & 4) != 0) {
                    count_4 = 20;
                } else if ((s8)(value_2 & 8) != 0) {
                    count_4 = 30;
                } else if ((s8)(value_2 & 16) != 0) {
                    count_4 = 40;
                } else if ((s8)(value_2 & 32) != 0) {
                    count_4 = 50;
                } else if ((s8)(value_2 & 64) != 0) {
                    count_4 = 60;
                } else {
                    split_path(formation_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format, version_text(), frame.file_name, frame.file_type, 3664);
                    show_message(error_title, message_text, 0);
                    goto L39_l;
                }
                if ((s8)(value_2 & 128) == 0) {
                    if ((s16)(value_2 & 256) != 0) {
                        count_4 += 2;
                    } else {
                        if ((s16)(value_2 & 512) == 0 && value_3 == 0) {
                            if ((s16)(value_2 & 1024) != 0) {
                                count_4 += 4;
                                goto L40_l;
                            }
                            if ((s16)(value_2 & 2048) != 0) {
                                count_4++;
                                goto L40_l;
                            }
                            {
                                char file_type_2[256];
                                {
                                    char file_name_2[256];
                                    split_path(formation_source, 0, 0, file_name_2, file_type_2);
                                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3705);
                                }
                            }
                            show_message(error_title, message_text, 0);
                            goto L39_l;
                        }
                        count_4 += 3;
                    }
                }
                goto L40_l;
            L39_l:;
                ;
                left_button_down = 0;
                count_4 = 0;
            L40_l:;
                ;
                if ((s16)count_4 < (s16)value) {
                    *(s8 *)(count_2 + club) = count_3;
                    value = count_4;
                }
            }
            count_3++;
            count_5++;
            slot_positions++;
        }
        frame.values[*(s8 *)(count_2++ + club)] = 1;
    } while (count_2 < 11);
    return 1;
}
