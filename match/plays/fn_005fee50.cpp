#include "game.h"
struct fn_005fb690_005fb700 { u8 body[0xa6ef]; fn_005fb690_005fb700(); ~fn_005fb690_005fb700(); };
extern "C" u8 g_00ae23bc[];
extern "C" s32 abs(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
void before() {}

s32 HumanManager::load_managers_from_save(char *save_file)
{
    s32 *self = (s32 *)this;
    char frame[64];
    u8 text[32];
    s32 result;
    s32 value;
    s32 value_2;
    s32 value_3;
    char *out;
    s32 value_4;
    s32 value_5;
    s32 *pointer;
    s32 value_6;
    s32 value_7;
    char *out_2;
    Formation *formation;
    s32 value_8;
    s32 value_9;
    char *out_3;
    s32 left_button_down_2 = 0;
    if (save_file == 0) {
        REPORT_ERROR(human_manager_source, 2088);
        result = 0;
        return result;
    }
    *(s32 *)text = (s32)open_zip_entry(save_file, g_009cf164, 0, 22, 4);
    if (*(s32 *)text == 0) {
        REPORT_ERROR(human_manager_source, 2096);
        result = 0;
        return result;
    }
    s32 out_4 = (s32)(self + 1);
    if (read_buffered((char *)out_4, 4, 1, (char *)*(s32 *)text) != 1) {
        REPORT_ERROR(human_manager_source, 2103);
        flush_buffered((u32)text);
    } else {
        s32 value_10 = *(s32 *)out_4;
        s32 value_11 = (u32)(new fn_005fb690_005fb700[value_10]);
        left_button_down_2 = 0;
        *self = value_11;
        if (value_11 == left_button_down_2) {
            REPORT_ERROR(human_manager_source, 2112);
            flush_buffered((u32)text);
        } else {
            s32 value_12 = *(s32 *)out_4;
            *(s32 *)&text[12] = left_button_down_2;
            if (value_12 > left_button_down_2) {
                do {
                    if (abs(save_version) < 0x3e021) {
                        *(s32 *)&text[24] = 0;
                        *(s32 *)&text[16] = 0;
                        *(s32 *)&text[4] = left_button_down_2;
                        *(s32 *)&text[20] = (u32)g_00b5e138;
                        do {
                            out_3 = (char *)*(s32 *)&text[20];
                            read_buffered(out_3, 0x1e75, 1, (char *)*(s32 *)text);
                            memcpy((s32 *)(*(s32 *)&text[4] + *self), (s32 *)out_3, 0x188b);
                            s32 value_13 = *(s32 *)&text[16];
                            s32 value_14 = left_button_down_2 + *(s8 *)&text[24] * 4 + value_13 + 1416;
                            *(s32 *)&text[8] = 0;
                            *(s32 *)&text[28] = value_14;
                            do {
                                s32 slot = *(s32 *)&text[8];
                                s32 value_15 = *self;
                                s32 value_16 = *(s32 *)&text[4];
                                s32 value_17 = value_15 + (s8)slot * 8 + left_button_down_2;
                                *(s32 *)(value_17 + value_13 + 0x188b) = *(s32 *)(*(s32 *)&text[28] + value_15);
                                *(s32 *)(value_17 + value_13 + 0x188f) = 0;
                                ((Formation *)(value_16 + *self))->set_slot_flags(slot, 0, 8);
                                ((Formation *)(value_16 + *self))->set_slot_flags(*(s32 *)&text[8], 0, 2);
                                value_9 = *(s32 *)&text[8] += 1;
                            } while (value_9 < 11);
                            s32 value_18 = *(s32 *)&text[4];
                            s32 value_19 = *(s32 *)&text[20];
                            value_8 = value_19 + 0x1e75;
                            memcpy((s32 *)(value_18 + *self + 0x18e3), (s32 *)(value_19 + 0x188b), 1602);
                            s32 value_20 = *(s32 *)&text[16] + 0x1ecd;
                            s32 value_21 = value_18 + 0x1ecd;
                            *(s32 *)&text[24] += 1;
                            *(s32 *)&text[20] = value_8;
                            *(s32 *)&text[16] = value_20;
                            *(s32 *)&text[4] = value_21;
                        } while (value_8 < (s32)(u32)g_00b61e22);
                    } else {
                        read_buffered((char *)(left_button_down_2 + *self), 0x1ecd, 2, (char *)*(s32 *)text);
                    }
                    formation = (Formation *)(*self + left_button_down_2);
                    if (formation->tactic_flags < 0x8000) {
                        formation->set_tactic_flag(0x20000);
                    }
                    s32 value_22 = *self;
                    s32 value_23 = left_button_down_2 + value_22;
                    if (*(s32 *)(left_button_down_2 + value_22 + 0x2451) < 0x8000) {
                        ((Formation *)(value_23 + 0x1ecd))->set_tactic_flag(0x20000);
                    }
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a01), 4, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a05), 4, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a09), 80, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a59), 4, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a5d), 4, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a61), 4, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a65), 4, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a69), 1, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a6a), 1, 50, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9a9c), 1, 50, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9ace), 4, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9ad2), 2, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9ad4), 79, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9ba8), 1, 260, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9cac), 1, 1040, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0xa0bc), 1, 260, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0xa1c0), 1, 1040, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0xa5d0), 1, 260, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0xa6d4), 15, 1, (char *)*(s32 *)text);
                    read_buffered((char *)(left_button_down_2 + *self + 0x9b23), 1, 5, (char *)*(s32 *)text);
                    if (abs(save_version) < 0x3e005) {
                        read_buffered(frame, 4, 16, (char *)*(s32 *)text);
                        s32 count = 16;
                        s32 value_24 = left_button_down_2;
                        s32 value_25 = (u32)frame;
                        do {
                            s32 value_26 = value_25 + 4;
                            *(s32 *)(value_24 + *self + 0x9b28) = *(s32 *)value_25;
                            *(s32 *)(value_24 + *self + 0x9b2c) = -1;
                            value_24 += 8;
                            count--;
                            value_25 = value_26;
                        } while (count != 0);
                    } else {
                        read_buffered((char *)(left_button_down_2 + *self + 0x9b28), 8, 16, (char *)*(s32 *)text);
                    }
                    if (read_buffered((char *)(left_button_down_2 + *self + 0xa6eb), 4, 1, (char *)*(s32 *)text) != 1) {
                        REPORT_ERROR(human_manager_source, 2194);
                        result = 0;
                        return result;
                    }
                    *(s32 *)(left_button_down_2 + *self + 0xa6e7) = *(s32 *)(left_button_down_2 + *self + 0xa6eb);
                    s32 value_27 = *self;
                    s32 value_28 = *(s32 *)(left_button_down_2 + value_27 + 0xa6e7);
                    s32 value_29 = left_button_down_2 + value_27;
                    if (value_28 != 0) {
                        *(s32 *)(left_button_down_2 + *self + 0xa6e3) = allocate(value_28 * 30);
                        s32 value_30 = *self + left_button_down_2;
                        out_2 = (char *)*(s32 *)(value_30 + 0xa6e3);
                        if (out_2 == 0) {
                            REPORT_ERROR(human_manager_source, 2210);
                            result = 0;
                            return result;
                        }
                        s32 buffered = read_buffered(out_2, 30, *(s32 *)(value_30 + 0xa6eb), (char *)*(s32 *)text);
                        if (buffered != *(s32 *)(left_button_down_2 + *self + 0xa6eb)) {
                            REPORT_ERROR(human_manager_source, 2218);
                            result = 0;
                            return result;
                        }
                    } else {
                        *(s32 *)(value_29 + 0xa6e3) = 0;
                    }
                    value_6 = self[1];
                    out_4 = (s32)(self + 1);
                    value_7 = *(s32 *)&text[12] + 1;
                    left_button_down_2 += 0xa6ef;
                    *(s32 *)&text[12] = value_7;
                } while (value_7 < value_6);
                left_button_down_2 = 0;
            }
            s32 value_31 = *(s32 *)out_4;
            *(s32 *)&text[12] = left_button_down_2;
            if (value_31 > left_button_down_2) {
                s32 value_32 = 0;
                do {
                    *(s32 *)(value_32 + *self + 0x9a59) = left_button_down_2;
                    *(s32 *)(value_32 + *self + 0x9a5d) = left_button_down_2;
                    s32 value_33 = *self;
                    pointer = (s32 *)(value_32 + value_33);
                    if (*(s32 *)(value_32 + value_33 + 0x9ae8) != left_button_down_2) {
                        pointer[9914] = (s32)&competitions[pointer[9909]];
                        *(s32 *)(value_32 + *self + 0x9af0) = (s32)&clubs[*(s32 *)(value_32 + *self + 0x9ae0)];
                        *(s32 *)(*self + value_32 + 0x9af4) = (s32)&clubs[*(s32 *)(*self + value_32 + 0x9ae4)];
                        left_button_down_2 = 0;
                        *(s32 *)(*self + value_32 + 0x9aec) = (s32)&stadiums[*(s32 *)(*self + value_32 + 0x9ad8)];
                    }
                    value_4 = *(s32 *)out_4;
                    value_5 = *(s32 *)&text[12] + 1;
                    value_32 += 0xa6ef;
                    *(s32 *)&text[12] = value_5;
                } while (value_5 < value_4);
            }
            if (abs(save_version) < 0x3e001) {
                s32 person_count_2 = person_count;
                s32 count_2 = person_count_2 - 16;
                if (count_2 < person_count_2) {
                    s32 value_34 = count_2 * 110;
                    do {
                        count_2++;
                        *(s8 *)(value_34 + *(s32 *)g_00ae23bc + 89) = 20;
                        value_34 += 110;
                    } while (count_2 < person_count);
                }
            }
            if (read_buffered((char *)(self + 2), 4, 1, (char *)*(s32 *)text) != 1) {
                {
                    char file_name_13[256];
                    char file_type_14[256];
                    split_path(human_manager_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_13, file_type_14);
                    print_to_text(message_text, error_format, version_text(), file_name_13, file_type_14, 2257);
                    show_message(error_title, message_text, left_button_down_2);
                    left_button_down = left_button_down_2;
                }
                flush_buffered((u32)text);
                result = 0;
                return result;
            }
            if (read_buffered((char *)(self + 3), 4, 1, (char *)*(s32 *)text) != 1) {
                {
                    char file_name_15[256];
                    char file_type_16[256];
                    split_path(human_manager_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_15, file_type_16);
                    print_to_text(message_text, error_format, version_text(), file_name_15, file_type_16, 2265);
                    show_message(error_title, message_text, left_button_down_2);
                    left_button_down = left_button_down_2;
                }
                flush_buffered((u32)text);
            } else {
                s32 value_35 = self[1];
                *(s32 *)&text[12] = left_button_down_2;
                if (value_35 > left_button_down_2) {
                    s32 value_36 = 0;
                    *(s32 *)&text[20] = -0x3d9a;
                    *(s32 *)&text[8] = 0;
                    do {
                        if (abs(save_version) < 0x3e021) {
                            *(s32 *)&text[24] = left_button_down_2;
                            *(s32 *)&text[16] = (u32)g_00b5e138;
                            *(s32 *)&text[4] = value_36 + 0x3d9a;
                            do {
                                out = (char *)*(s32 *)&text[16];
                                read_buffered(out, 0x1e75, 1, (char *)*(s32 *)text);
                                memcpy((s32 *)(*(s32 *)&text[4] + *self), (s32 *)out, 0x188b);
                                s32 value_37 = *(s32 *)&text[4];
                                s32 value_38 = *(s32 *)&text[20] + value_37;
                                s32 slot_2 = 0;
                                *(s32 *)&text[28] = *(s32 *)&text[8] + *(s8 *)&text[24] * 4 + value_38;
                                do {
                                    s32 value_39 = *self;
                                    s32 value_40 = value_38 + (s8)slot_2 * 8 + value_39;
                                    s32 value_41 = *(s32 *)&text[8];
                                    *(s32 *)(value_40 + value_41 + 0x5625) = *(s32 *)(value_39 + *(s32 *)&text[28] + 0x4322);
                                    *(s32 *)(value_40 + value_41 + 0x5629) = 0;
                                    ((Formation *)(value_37 + *self))->set_slot_flags(slot_2, 0, 8);
                                    ((Formation *)(value_37 + *self))->set_slot_flags(slot_2, 0, 2);
                                    slot_2++;
                                } while (slot_2 < 11);
                                s32 value_42 = *(s32 *)&text[16];
                                memcpy((s32 *)(value_37 + *self + 0x18e3), (s32 *)(value_42 + 0x188b), 1602);
                                value_3 = value_42 + 0x1e75;
                                s32 value_43 = *(s32 *)&text[4] + 0x1ecd;
                                *(s32 *)&text[24] += 1;
                                *(s32 *)&text[16] = value_3;
                                *(s32 *)&text[4] = value_43;
                            } while (value_3 < (s32)(u32)g_00b63c97);
                            value_36 = *(s32 *)&text[8];
                            left_button_down_2 = 0;
                        } else {
                            read_buffered((char *)(value_36 + *self + 0x3d9a), 0x1ecd, 3, (char *)*(s32 *)text);
                        }
                        value = self[1];
                        value_2 = *(s32 *)&text[12] + 1;
                        value_36 += 0xa6ef;
                        s32 value_44 = *(s32 *)&text[20] - 0xa6ef;
                        *(s32 *)&text[12] = value_2;
                        *(s32 *)&text[8] = value_36;
                        *(s32 *)&text[20] = value_44;
                    } while (value_2 < value);
                }
                flush_buffered((u32)text);
                result = 1;
                return result;
            }
        }
    }
    result = 0;
    return result;
    return result;
}
