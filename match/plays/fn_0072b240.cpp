#include "game.h"
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
extern "C" s32 abs(s32);
#pragma pack(1)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 Media::load_media_file(char *save_name)
{
    struct Frame {
        s32 result;
        u8 unused[4];
        char text[8];
        u8 unused_2[512];
    } frame;
    s32 *self = (s32 *)this;
    char *entries;
    char *old_entries;
    char *allocate_2;
    s32 i = 0;
    if (save_name != 0) {
        frame.result = (s32)open_zip_entry(save_name, g_00a17c14, 0, 22, 4);
        if (frame.result == 0) {
            save_name = (char *)frame.result;
        } else {
            s32 out = (s32)(self + 5);
            if (read_buffered((char *)out, 4, 1, (char *)frame.result) != 1) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(media_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 165);
                    save_name = (char *)show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return 0;
            }
            s32 value = *(s32 *)out;
            self[4] = value;
            allocate_2 = (char *)allocate(value * 25);
            self[3] = (s32)allocate_2;
            if (allocate_2 == 0 && self[4] != 0) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(media_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 177);
                    save_name = (char *)show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return 0;
            }
            s32 count = *(s32 *)out;
            if (read_buffered(allocate_2, 25, count, (char *)frame.result) != count) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(media_source, 0, 0, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 185);
                    save_name = (char *)show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return 0;
            }
            here::fn_00945333(self[3], count, 25, (u32)compare_interest_entries);
            s32 out_2 = (s32)(self + 2);
            if (read_buffered((char *)out_2, 4, 1, (char *)frame.result) != 1) {
                {
                    char file_name_5[256];
                    char file_type_6[256];
                    split_path(media_source, 0, 0, file_name_5, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 196);
                    save_name = (char *)show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return 0;
            }
            s32 value_2 = *(s32 *)out_2;
            self[1] = value_2;
            entries = (char *)allocate(value_2 * 23);
            *self = (s32)entries;
            if (entries == 0 && self[1] != 0) {
                {
                    char file_name_7[256];
                    char file_type_8[256];
                    split_path(media_source, 0, 0, file_name_7, file_type_8);
                    print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 207);
                    save_name = (char *)show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return 0;
            }
            if (abs(save_version) < 0x3e037) {
                old_entries = (char *)allocate(self[1] * 22);
                if (old_entries == 0 && self[1] != 0) {
                    {
                        char file_name_9[256];
                        char file_type_10[256];
                        split_path(media_source, 0, 0, file_name_9, file_type_10);
                        print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 216);
                        save_name = (char *)show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return 0;
                }
                s32 buffered = read_buffered(old_entries, 22, *(s32 *)out_2, (char *)frame.result);
                if (buffered != *(s32 *)out_2) {
                    {
                        char file_name_11[256];
                        char file_type_12[256];
                        split_path(media_source, 0, 0, file_name_11, file_type_12);
                        print_to_text(message_text, error_format, version_text(), file_name_11, file_type_12, 223);
                        save_name = (char *)show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return 0;
                }
                if (self[1] > 0) {
                    s32 value_3 = 0;
                    s32 value_4 = (s32)(old_entries + 17);
                    do {
                        *(s32 *)(value_3 + *self + 12) = *(s32 *)(value_4 - 5);
                        ((T *)(value_3 + *self))->copy_date((u32)frame.text, value_4 - 17);
                        i++;
                        s32 value_5 = value_4 + 22;
                        *(s16 *)(value_3 + *self + 17) = *(s8 *)value_4;
                        *(s32 *)(value_3 + *self + 19) = *(s32 *)(value_5 - 21);
                        *(s8 *)(value_3 + *self + 16) = *(s8 *)(value_5 - 23);
                        *(s32 *)(value_3 + *self + 8) = *(s32 *)(value_5 - 31);
                        value_3 += 23;
                        value_4 = value_5;
                    } while (i < self[1]);
                }
                free_memory((s32)old_entries);
            } else {
                s32 buffered_2 = read_buffered(entries, 23, *(s32 *)out_2, (char *)frame.result);
                if (buffered_2 != *(s32 *)out_2) {
                    {
                        char file_name_13[256];
                        char file_type_14[256];
                        split_path(media_source, 0, 0, file_name_13, file_type_14);
                        print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 245);
                        save_name = (char *)show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return 0;
                }
            }
            here::fn_00945333(*self, self[2], 23, (u32)compare_media_entries);
            flush_buffered((u32)&frame.result);
            return 1;
        }
    }
    return 0;
}
