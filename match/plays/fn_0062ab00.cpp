#include "game.h"
struct T {
    Date add_days_to_date(s32);  // fn_0054c5b0
};
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
void before() {}

s32 Injury::load_injuries(char *save_path)
{
    s32 *self = (s32 *)this;
    char frame__0[10];
    s32 unused;
    u8 text[6];
    char *frame__0_2;
    s32 result;
    s16 count;
    s16 frame__0_3;
    LinkedList *linked_list;
    s32 unused_2;
    s32 value;
    s32 out;
    s32 buffered;
    char *allocate_2;
    s32 value_2;
    s32 out_2;
    s32 buffered_2;
    char *allocate_3;
    s32 value_3;
    s32 value_4;
    s32 out_3;
    s32 buffered_3;
    char *allocate_4;
    s32 count_2;
    s32 value_5;
    DbFiles *db_files;
    s32 unused_3;
    s32 buffered_4;
    char *allocate_5;
    frame__0_2 = 0;
    value_5 = 0;
    if (save_path == 0) {
        REPORT_ERROR(injury_source, 351);
        result = 0;
        return result;
    }
    *(s32 *)text = (s32)open_zip_entry(save_path, g_009e7f68, 0, 22, 4);
    if (*(s32 *)text == 0) {
        REPORT_ERROR(injury_source, 359);
        result = 0;
        return result;
    }
    allocate_5 = (char *)allocate(person_count * 31);
    *self = (s32)allocate_5;
    if (allocate_5 == 0) {
        REPORT_ERROR(injury_source, 367);
        flush_buffered((u32)text);
    } else {
        buffered_4 = read_buffered(allocate_5, 31, person_count, (char *)*(s32 *)text);
        if (buffered_4 != person_count) {
            REPORT_ERROR(injury_source, 375);
        } else {
            out_3 = (s32)(self + 2);
            if (read_buffered((char *)out_3, 4, 1, (char *)*(s32 *)text) != 1) {
                REPORT_ERROR(injury_source, 383);
            } else {
                allocate_4 = (char *)allocate(*(s32 *)out_3 * 48);
                self[1] = (s32)allocate_4;
                if (allocate_4 == 0) {
                    REPORT_ERROR(injury_source, 392);
                } else {
                    if (abs(save_version) < 0x3e024) {
                        count_2 = 0;
                        if (*(s32 *)out_3 > 0) {
                            do {
                                if (read_buffered((char *)(value_5 + self[1]), 44, 1, (char *)*(s32 *)text) != 1) {
                                    REPORT_ERROR(injury_source, 406);
                                    goto L17_l;
                                }
                                ;
                                *(s16 *)(value_5 + self[1] + 44) = ((DbFiles *)&((T *)(self[1] + value_5 + 32))->add_days_to_date(*(s16 *)(self[1] + value_5 + 40)))->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
                                Date result_2 = ((T *)(value_5 + self[1] + 32))->add_days_to_date(*(s16 *)(value_5 + self[1] + 42));
                                db_files = (DbFiles *)&result_2;
                                count_2++;
                                *(s16 *)(value_5 + self[1] + 46) = db_files->get_days_since((Club *)*(s32 *)&game_date, g_00ae2c94);
                                value_5 += 48;
                            } while (count_2 < *(s32 *)out_3);
                            frame__0_2 = 0;
                        }
                    } else {
                        buffered_3 = read_buffered(allocate_4, 48, *(s32 *)out_3, (char *)*(s32 *)text);
                        if (buffered_3 != *(s32 *)out_3) {
                            REPORT_ERROR(injury_source, 421);
                            flush_buffered((u32)text);
                            goto L34_l;
                        }
                    }
                    out_2 = (s32)(self + 5);
                    if (read_buffered((char *)out_2, 4, 1, (char *)*(s32 *)text) != 1) {
                        REPORT_ERROR(injury_source, 430);
                        flush_buffered((u32)text);
                    } else {
                        value_4 = *(s32 *)out_2;
                        if (value_4 != (s32)frame__0_2) {
                            value_3 = value_4 * 5;
                            self[6] = value_4;
                            allocate_3 = (char *)allocate(value_4 * 2 + value_3 * 4);
                            self[4] = (s32)allocate_3;
                            if (allocate_3 == frame__0_2) {
                                REPORT_ERROR(injury_source, 445);
                                flush_buffered((u32)text);
                                goto L65_l;
                            }
                            buffered_2 = read_buffered(allocate_3, 22, *(s32 *)out_2, (char *)*(s32 *)text);
                            if (buffered_2 != *(s32 *)out_2) {
                                REPORT_ERROR(injury_source, 453);
                                goto L17_l;
                            }
                        }
                        out = (s32)(self + 8);
                        if (read_buffered((char *)out, 4, 1, (char *)*(s32 *)text) != 1) {
                            REPORT_ERROR(injury_source, 462);
                            goto L17_l;
                        }
                        value_2 = *(s32 *)out;
                        if (value_2 != (s32)frame__0_2) {
                            self[9] = value_2;
                            allocate_2 = (char *)allocate(value_2 * 17);
                            self[7] = (s32)allocate_2;
                            if (allocate_2 == frame__0_2) {
                                REPORT_ERROR(injury_source, 478);
                                goto L17_l;
                            }
                            buffered = read_buffered(allocate_2, 17, *(s32 *)out, (char *)*(s32 *)text);
                            if (buffered != *(s32 *)out) {
                                REPORT_ERROR(injury_source, 487);
                                flush_buffered((u32)text);
                                goto L65_l;
                            }
                        }
                        if (read_buffered((char *)(u8 *)&frame__0, 2, 1, (char *)*(s32 *)text) != 1) {
                            REPORT_ERROR(injury_source, 496);
                            flush_buffered((u32)text);
                            result = 0;
                            return result;
                        }
                        if (*(s16 *)&frame__0 != (s16)(s32)frame__0_2) {
                            value = self[10];
                            if (value != (s32)frame__0_2) {
                                ((CompScreens *)value)->delete_all_items();
                                delete_object(value);
                            }
                            linked_list = (LinkedList *)(u32)(new fn_0068d020());
                            count = 0;
                            frame__0_3 = *(s16 *)&frame__0;
                            self[10] = (s32)linked_list;
                            if (frame__0_3 > (s16)(s32)frame__0_2) {
                                do {
                                    if (read_buffered((char *)(u32)((u8 *)&frame__0 + 2), 6, 1, (char *)*(s32 *)text) != 1) {
                                        REPORT_ERROR(injury_source, 519);
                                        flush_buffered((u32)text);
                                        goto L65_l;
                                    }
                                    ((LinkedList *)self[10])->append_item((u32)((u8 *)&frame__0 + 2), 6);
                                    count++;
                                } while (count < *(s16 *)&frame__0);
                            }
                        }
                        flush_buffered((u32)text);
                        result = 1;
                        return result;
                    }
                L34_l:;
                    ;
                    result = 0;
                    return result;
                }
            }
        }
    L17_l:;
        ;
        flush_buffered((u32)text);
        result = 0;
        return result;
    }
L65_l:;
    ;
    result = 0;
    return result;
    return result;
}
