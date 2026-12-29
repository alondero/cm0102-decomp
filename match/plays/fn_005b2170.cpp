#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 load_font_list()
{
    s32 whole_frame[530];
    char *object;
    char *whole_frame_2;
    s32 font_count_2;
    s32 count;
    s32 count_2;
    s32 offset;
    s32 unused;
    u16 value;
    s16 value_2;
    s16 value_3;
    s32 value_4;
    u16 count_3;
    s32 value_5;
    char *text;
    fn_00945b13((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], 0, font_folder, g_009cc360, 0);
    if (find_first_matching_file((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], (u32)*(u8 (*)[276])(s32)&whole_frame[147], 0) == 0) {
        do {
            text = fn_00952f5b((char *)(u32)(*(u8 (*)[276])(s32)&whole_frame[147] + 16));
            if (text != 0) {
                count_3 = 0;
                fn_00945b13((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], 0, font_folder, text, 0);
                while (1) {
                    split_path((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], 0, 0, 0, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82]);
                    if ((string_length_checked((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82], g_009cc2e0) == 0 || string_length_checked((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82], g_009cc2d8) == 0 || string_length_checked((char *)(u32)*(u8 (*)[260])(s32)&whole_frame[82], g_009cc2d0) == 0) && count_3 <= 0) {
                        whole_frame_2 = open_file((char *)(u32)*(u8 (*)[264])(s32)&whole_frame[16], binary_read_mode);
                        *whole_frame = (s32)whole_frame_2;
                        if (whole_frame_2 != 0) {
                            font_count_2 = font_count;
                            value_5 = (u16)font_count_2 * 10;
                            *(s32 *)((u32)&whole_frame[280] + value_5) = (s32)text;
                            *(s16 *)((u32)*(u8 (*)[992])(s32)&whole_frame[282] + value_5) = count_3;
                            if (whole_frame_2 != 0) {
                                if (fn_00946a22((s32)whole_frame_2, 0, 0) == 0) {
                                    value_4 = read_file((u32)*(u8 (*)[16])(s32)&whole_frame[1], 12, 1, (char *)*whole_frame) - 1;
                                    *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12) = value_4 == 0;
                                    if (value_4 == 0) {
                                        count = 0;
                                        *(s32 *)*(u8 (*)[16])(s32)&whole_frame[1] = (*(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] & 0xff0000 | *(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] >> 16) >> 8 | (*(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] * 0x10000 | *(u32 *)*(u8 (*)[16])(s32)&whole_frame[1] & 0xff00) * 256;
                                        value = *(*(u8 (*)[16])(s32)&whole_frame[1] + 5) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 4) * 256;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 6) = *(*(u8 (*)[16])(s32)&whole_frame[1] + 7) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 6) * 256;
                                        value_3 = *(*(u8 (*)[16])(s32)&whole_frame[1] + 9) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 8) * 256;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 4) = value;
                                        value_2 = *(*(u8 (*)[16])(s32)&whole_frame[1] + 11) | *(*(u8 (*)[16])(s32)&whole_frame[1] + 10) * 256;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 8) = value_3;
                                        *(s16 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 10) = value_2;
                                        if (value > 0) {
                                            *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12) = 12;
                                            do {
                                                if (read_bytes_at((u32)whole_frame, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12), (char *)(u32)*(u8 (*)[16])(s32)&whole_frame[9], 16) != 0 && ((Formation *)(u32)*(u8 (*)[16])(s32)&whole_frame[9])->swap_header_words() != 0 && *(s32 *)*(u8 (*)[16])(s32)&whole_frame[9] == 0x6e616d65 && read_bytes_at((u32)whole_frame, *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[9] + 8), (char *)(u32)*(u8 (*)[8])(s32)&whole_frame[6], 6) != 0 && ((Formation2 *)(u32)*(u8 (*)[8])(s32)&whole_frame[6])->swap_table_header_words() != 0) {
                                                    offset = (u16)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[6] + 4) + *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[9] + 8);
                                                    count_2 = 0;
                                                    if (*(u16 *)(*(u8 (*)[8])(s32)&whole_frame[6] + 2) > 0) {
                                                        do {
                                                            if (read_bytes_at((u32)whole_frame, count_2 * 12 + *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[9] + 8) + 6, (char *)(u32)*(u8 (*)[12])(s32)&whole_frame[13], 12) != 0 && ((Formation2 *)(u32)*(u8 (*)[12])(s32)&whole_frame[13])->swap_name_record_words() != 0 && read_name_string((u32)whole_frame, (u32)*(u8 (*)[12])(s32)&whole_frame[13], 4, offset, (char *)(u32)*(u8 (*)[256])(s32)&whole_frame[216], 255) != 0) {
                                                                *(s32 *)((u32)&whole_frame[281] + (u16)font_count * 10) = (s32)fn_00952f5b((char *)(u32)*(u8 (*)[256])(s32)&whole_frame[216]);
                                                                whole_frame_2 = (char *)*whole_frame;
                                                                goto L27_l;
                                                            }
                                                            count_2++;
                                                        } while (count_2 < (u16)*(s32 *)(*(u8 (*)[8])(s32)&whole_frame[6] + 2));
                                                    }
                                                }
                                                count++;
                                                *(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 12) += 16;
                                            } while (count < (u16)*(s32 *)(*(u8 (*)[16])(s32)&whole_frame[1] + 4));
                                        }
                                    }
                                }
                                whole_frame_2 = (char *)*whole_frame;
                                font_count_2 = font_count;
                            }
                            *(s32 *)((u32)&whole_frame[281] + (u16)font_count_2 * 10) = 0;
                        L27_l:;
                            ;
                            if (whole_frame_2 != 0) {
                                close_file((s32)whole_frame_2);
                                *whole_frame = 0;
                            }
                            *(s16 *)&font_count += 1;
                            count_3++;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
        } while (*(s16 *)&font_count != 100 && find_next_matching_file((u32)*(u8 (*)[276])(s32)&whole_frame[147]) == 0);
    }
    close_file_search((u32)*(u8 (*)[276])(s32)&whole_frame[147]);
    if (*(s16 *)&font_count == 0) {
        return 0;
    }
    object = allocate_object((u16)font_count * 10);
    g_00ae2c6c = object;
    if (object == 0) {
        return (u32)object;
    }
    memcpy((s32 *)object, &whole_frame[280], (u16)font_count * 10);
    return 1;
}
