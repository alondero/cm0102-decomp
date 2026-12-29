#include "game.h"
struct T {
    u32 get_recent_file(s8, s32, s32, s32, s32, s8);  // fn_005fc760
};
#pragma pack(1)

u32 T::get_recent_file(s8 index, s32 out, s32 size, s32 strip_folder, s32 person, s8 kind)
{
    struct Frame {
        u8 unused[4];
        s32 drive;
        u8 unused_2[511];
        s8 value;
        char text[260];
        char folder[256];
        char file_type[256];
        char file_name[256];
        char text_2[260];
    } frame;
    char *text_3;
    char *text_4;
    if (out != 0 && size >= 260) {
        *(s8 *)out = 0;
        if (index >= 0 && index <= 3) {
            if (person == 0) {
                person = *(s32 *)((u32)page_managers + current_page * 768);
                if (person == 0) {
                    {
                        {
                            REPORT_ERROR(human_manager_source, 668);
                            return 0;
                        }
                    }
                }
            }
            if (kind == 4) {
                {
                    char unused_3[256];
                    {
                        char unused_4[255];
                        REPORT_ERROR(human_manager_source, 677);
                        return 0;
                    }
                }
            }
            s32 value_2 = *(s32 *)person;
            s32 person_count_2 = person_count;
            s32 value_3 = value_2 - person_count_2 + 16;
            if (value_3 >= 0 && value_3 <= ((HumanManager *)this)->manager_count - 1) {
                if (kind == 1) {
                    text_4 = (char *)(((HumanManager *)this)->field_0 + *(s8 *)(((HumanManager *)this)->field_0 + value_3 * 0xa6ef + 0x9a69) * 0x1ecd + index * 260 + value_3 * 0xa6ef + 0x19f5);
                } else {
                    s32 value_4 = value_3 * 45;
                    if (kind == 3) {
                        text_4 = (char *)(value_4 * 960 + index * 260 + ((HumanManager *)this)->field_0 - value_3 * 465 + 0xa1c0);
                    } else {
                        text_4 = (char *)(value_4 * 960 + index * 260 + ((HumanManager *)this)->field_0 - value_3 * 465 + 0x9cac);
                    }
                }
                s32 value_5 = value_2 * 0xa6ef - person_count_2 * 0xa6ef + 0xa6ef0;
                strcpy((char *)out, text_4);
                if (strip_folder != 0) {
                    split_path((char *)out, (char *)&frame.drive, frame.folder, frame.file_name, frame.file_type);
                    fn_00945b13(frame.text_2, (char *)&frame.drive, frame.folder, empty_text, empty_text);
                    if (kind == 1) {
                        text_3 = (char *)(((HumanManager *)this)->field_0 + *(s8 *)(((HumanManager *)this)->field_0 + value_5 + 0x9a69) * 0x1ecd + value_5 + 0x18f1);
                    } else {
                        s32 value_6 = ((HumanManager *)this)->field_0;
                        text_3 = (char *)(value_6 + value_5 + 0xa0bc);
                        if (kind != 3) {
                            text_3 = (char *)(value_6 + value_5 + 0x9ba8);
                        }
                    }
                    strcpy(frame.text, text_3);
                    if (*(s8 *)((u32)&frame.value + strlen(frame.text)) != 92) {
                        strcat(frame.text, path_separator);
                    }
                    if (string_length_checked(frame.text_2, frame.text) == 0) {
                        fn_00945b13((char *)out, empty_text, empty_text, frame.file_name, frame.file_type);
                    }
                }
                return 1;
            }
            {
                char unused_5[256];
                {
                    char unused_6[255];
                    REPORT_ERROR(human_manager_source, 688);
                    return 0;
                }
            }
        }
        {
            char unused_7[256];
            {
                char unused_8[255];
                REPORT_ERROR(human_manager_source, 657);
                return 0;
            }
        }
    }
    {
        char unused_9[256];
        {
            char unused_10[255];
            REPORT_ERROR(human_manager_source, 646);
            return 0;
        }
    }
}
