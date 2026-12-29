#include "game.h"
struct fn_005b27c0_005a53c0 { u8 body[0x18e3]; fn_005b27c0_005a53c0(); ~fn_005b27c0_005a53c0() {} };
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
void before() {}

s32 Tactics::load_tactics(char *path)
{
    Tactics *self = this;
    u8 frame[4];
    u8 text[12];
    s32 result;
    s32 j;
    s32 left;
    s32 left_2;
    s32 *count;
    s32 record;
    s32 unused;
    s32 left_3;
    s32 *count_2;
    s32 left_4;
    s32 *count_3;
    s32 record_count;
    s32 value;
    s32 count_4;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *allocate_2;
    s32 value_5;
    s32 count_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 unused_2;
    s32 left_5;
    s32 count_6;
    s32 count_7;
    s32 value_10;
    s32 count_8;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 count_9;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    char *text_2;
    s32 out;
    s32 buffered;
    char *object;
    s32 buffered_2;
    char *allocate_3;
    char *allocate_4;
    s32 value_20;
    s32 count_10;
    s32 value_21;
    s32 value_22;
    s32 count_11;
    s32 count_12;
    s32 unused_3;
    s32 left_6;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    char *text_3;
    char *allocate_5;
    s32 count_13;
    s32 out_2;
    s32 count_14;
    Formation *formation;
    Formation *value_33;
    s32 unused_4;
    s32 count_15;
    char *user_formations;
    s32 unused_5;
    s32 count_16;
    Formation *formation_2;
    Formation *value_34;
    s32 unused_6;
    s8 count_17;
    s32 value_35;
    Formation *value_36;
    s32 value_37;
    s32 value_38;
    s32 user_count;
    s32 out_3;
    s32 count_18;
    Formation *formation_3;
    s32 unused_7;
    Formation *value_39;
    s32 count_19;
    s32 i;
    char *formations;
    s32 unused_8;
    Formation *formation_4;
    s32 unused_9;
    s8 position;
    s32 value_40;
    s32 unused_10;
    s32 value_41;
    Formation *value_42;
    s32 formation_count;
    i = 0;
    if (path == 0) {
        REPORT_ERROR(tactics_source, 1992);
        result = 0;
        return result;
    }
    *(s32 *)text = (s32)open_zip_entry(path, g_00a8b940, 0, 22, 4);
    if (*(s32 *)text == 0) {
        REPORT_ERROR(tactics_source, 2000);
        result = 0;
        return result;
    }
    out_3 = (s32)&self->field_5f5;
    if (read_buffered((char *)out_3, 4, 1, (char *)*(s32 *)text) != 1) {
        REPORT_ERROR(tactics_source, 2007);
        flush_buffered((u32)text);
        result = 0;
        return result;
    }
    formation_count = *(s32 *)out_3;
    formations = (char *)new fn_005b27c0_005a53c0[formation_count];
    i = 0;
    self->field_5f1 = (s32)formations;
    if ((s32)formations == i) {
        REPORT_ERROR(tactics_source, 2016);
    } else {
        if (abs(save_version) < 0x3e021) {
            if (*(s32 *)out_3 > i) {
                do {
                    if (read_buffered((char *)(self->field_5f1 + i * 6371), 0x188b, 1, (char *)*(s32 *)text) != 1) {
                        REPORT_ERROR(tactics_source, 2029);
                        goto L32_l;
                    }
                    position = 0;
                    *(s8 *)&text[8] = 0;
                    *(s32 *)&text[4] = i * 6371 + 1416;
                    do {
                        value_42 = (Formation *)self->field_5f1;
                        value_41 = (s32)value_42 + i * 6371;
                        *(s32 *)(value_41 + position * 8 + 0x188b) = *(s32 *)(*(s32 *)&text[4] + (s32)value_42);
                        *(s32 *)(value_41 + position * 8 + 0x188f) = 0;
                        ((Formation *)(self->field_5f1 + i * 6371))->set_slot_flags(*(s32 *)&text[8], 0, 8);
                        ((Formation *)(self->field_5f1 + i * 6371))->set_slot_flags(*(s32 *)&text[8], 0, 2);
                        position++;
                        value_40 = *(s32 *)&text[4] + 4;
                        *(s8 *)&text[8] = position;
                        *(s32 *)&text[4] = value_40;
                    } while (position < 11);
                    formation_4 = (Formation *)(self->field_5f1 + i * 6371);
                    if (formation_4->tactic_flags < 0x8000) {
                        formation_4->set_tactic_flag(0x20000);
                    }
                    i++;
                } while (i < self->field_5f5);
                goto L40_l;
            }
            goto L40_l;
        }
        count_19 = *(s32 *)out_3;
        if (read_buffered(formations, 0x18e3, count_19, (char *)*(s32 *)text) != count_19) {
            {
                char file_name_9[256];
                char file_type_10[256];
                split_path(tactics_source, (char *)i, (char *)i, file_name_9, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_10, 2051);
                show_message(error_title, message_text, i);
                left_button_down = i;
            }
            goto L16_l;
        }
        count_18 = 0;
        if (count_19 > 0) {
            do {
                value_39 = (Formation *)self->field_5f1;
                formation_3 = (Formation *)((s32)value_39 + count_18 * 6371);
                if (*(s32 *)((s32)value_39 + count_18 * 6371 + 1412) < 0x8000) {
                    formation_3->set_tactic_flag(0x20000);
                }
                count_18++;
            } while (count_18 < *(s32 *)out_3);
            goto L40_l;
        }
        goto L40_l;
    L32_l:;
        ;
        flush_buffered((u32)text);
        result = 0;
        return result;
    L40_l:;
        ;
        out_2 = (s32)&self->user_formation_count;
        if (read_buffered((char *)out_2, 4, 1, (char *)*(s32 *)text) != 1) {
            REPORT_ERROR(tactics_source, 2069);
            goto L32_l;
        }
        user_count = *(s32 *)out_2;
        user_formations = (char *)new fn_005b27c0_005a53c0[user_count];
        self->field_5f9 = (s32)user_formations;
        if (user_formations == 0) {
            REPORT_ERROR(tactics_source, 2078);
        } else {
            if (abs(save_version) < 0x3e021) {
                count_16 = 0;
                if (*(s32 *)out_2 > 0) {
                    do {
                        if (read_buffered((char *)(count_16 * 6371 + self->field_5f9), 0x188b, 1, (char *)*(s32 *)text) != 1) {
                            REPORT_ERROR(tactics_source, 2091);
                            goto L111_l;
                        }
                        count_17 = 0;
                        *(s32 *)&text[4] = 0;
                        *(s8 *)&text[8] = 0;
                        value_38 = 1416;
                        do {
                            value_36 = (Formation *)self->field_5f9;
                            value_37 = *(s32 *)&text[4] + count_16 * 6371;
                            *(s32 *)(value_37 + (s32)value_36 + 0x188b) = *(s32 *)(count_16 * 6371 + value_38 + (s32)value_36);
                            *(s32 *)(value_37 + (s32)value_36 + 0x188f) = 0;
                            ((Formation *)(count_16 * 6371 + self->field_5f9))->set_slot_flags(*(s32 *)&text[8], 0, 8);
                            ((Formation *)(count_16 * 6371 + self->field_5f9))->set_slot_flags(*(s32 *)&text[8], 0, 2);
                            count_17++;
                            value_38 += 4;
                            value_35 = *(s32 *)&text[4] + 8;
                            *(s8 *)&text[8] = count_17;
                            *(s32 *)&text[4] = value_35;
                        } while (count_17 < 11);
                        value_34 = (Formation *)self->field_5f9;
                        formation_2 = (Formation *)(count_16 * 6371 + (s32)value_34);
                        if (*(s32 *)(count_16 * 6371 + (s32)value_34 + 1412) < 0x8000) {
                            formation_2->set_tactic_flag(0x20000);
                        }
                        count_16++;
                    } while (count_16 < self->user_formation_count);
                }
            } else {
                count_15 = *(s32 *)out_2;
                if (read_buffered(user_formations, 0x18e3, count_15, (char *)*(s32 *)text) != count_15) {
                    REPORT_ERROR(tactics_source, 2113);
                    goto L16_l;
                }
                count_14 = 0;
                if (count_15 > 0) {
                    do {
                        value_33 = (Formation *)self->field_5f9;
                        formation = (Formation *)(count_14 * 6371 + (s32)value_33);
                        if (*(s32 *)(count_14 * 6371 + (s32)value_33 + 1412) < 0x8000) {
                            formation->set_tactic_flag(0x20000);
                        }
                        count_14++;
                    } while (count_14 < *(s32 *)out_2);
                }
            }
            record_count = (s32)&self->field_605;
            if (read_buffered((char *)record_count, 4, 1, (char *)*(s32 *)text) != 1) {
                REPORT_ERROR(tactics_source, 2131);
                goto L32_l;
            }
            if (abs(save_version) < 0x3e021) {
                allocate_4 = (char *)allocate(*(s32 *)record_count * 137 + 2192);
                if (allocate_4 == 0) {
                    REPORT_ERROR(tactics_source, 2143);
                    goto L111_l;
                }
                count_13 = *(s32 *)record_count;
                if (read_buffered(allocate_4, 137, count_13, (char *)*(s32 *)text) != count_13) {
                    REPORT_ERROR(tactics_source, 2151);
                    goto L16_l;
                }
                allocate_5 = (char *)allocate(count_13 * 145 + 2320);
                self->club_tactics = allocate_5;
                if (allocate_5 == 0) {
                    REPORT_ERROR(tactics_source, 2160);
                    goto L32_l;
                }
                count_10 = 0;
                if (*(s32 *)record_count > 0) {
                    value_21 = (s32)(allocate_4 + 2);
                    *(s32 *)&text[4] = value_21;
                    do {
                        text_3 = self->club_tactics;
                        value_32 = *(s32 *)(value_21 + 80);
                        *(s32 *)&text[8] = 20;
                        *(s32 *)(count_10 * 145 + (s32)text_3 + 82) = value_32;
                        *(s16 *)(count_10 * 145 + (s32)self->club_tactics) = *(s16 *)(value_21 - 2);
                        *(s32 *)(count_10 * 145 + (s32)self->club_tactics + 90) = -1;
                        *(s32 *)(count_10 * 145 + (s32)self->club_tactics + 86) = -1;
                        value_30 = 0;
                        do {
                            value_31 = value_30 + 4;
                            value_29 = value_21 + 4;
                            *(s32 *)(value_30 + count_10 * 145 + (s32)self->club_tactics + 2) = *(s32 *)value_21;
                            value_28 = *(s32 *)&text[8] -= 1;
                            value_30 = value_31;
                            value_21 = value_29;
                        } while (value_28 != 0);
                        value_25 = *(s32 *)&text[4] + 84;
                        value_27 = 0;
                        for (left_6 = 5; left_6 != 0; left_6--) {
                            *(s32 *)&text[8] = 2;
                            value_24 = value_25;
                            value_26 = value_27;
                            do {
                                value_27 = value_26 + 4;
                                value_25 = value_24 + 4;
                                *(s32 *)(value_26 + count_10 * 145 + (s32)self->club_tactics + 94) = *(s32 *)value_24;
                                value_23 = *(s32 *)&text[8] -= 1;
                                value_26 = value_27;
                                value_24 = value_25;
                            } while (value_23 != 0);
                        }
                        value_22 = *(s32 *)&text[4];
                        count_12 = 0;
                        count_11 = 11;
                        *(s32 *)&text[4] = value_22 + 124;
                        do {
                            *(s32 *)&text[8] = (s32)self->club_tactics;
                            *(s8 *)(count_10 * 145 + count_12++ + *(s32 *)&text[8] + 134) = *(s8 *)*(s32 *)&text[4];
                            count_11--;
                            *(s32 *)&text[4] += 1;
                        } while (count_11 != 0);
                        value_20 = self->field_605;
                        record_count = (s32)&self->field_605;
                        count_10++;
                        value_21 = value_22 + 137;
                        *(s32 *)&text[4] = value_21;
                    } while (count_10 < value_20);
                }
                free_memory((s32)allocate_4);
                text_2 = 0;
            } else {
                allocate_3 = (char *)allocate(*(s32 *)record_count * 145 + 2320);
                text_2 = 0;
                self->club_tactics = allocate_3;
                if (allocate_3 == 0) {
                    REPORT_ERROR(tactics_source, 2188);
                    goto L111_l;
                }
                buffered_2 = read_buffered(allocate_3, 145, *(s32 *)record_count, (char *)*(s32 *)text);
                if (buffered_2 != *(s32 *)record_count) {
                    REPORT_ERROR(tactics_source, 2196);
                    goto L32_l;
                }
            }
            out = (s32)&self->field_4;
            if (read_buffered((char *)out, 4, 1, (char *)*(s32 *)text) != 1) {
                REPORT_ERROR(tactics_source, 2205);
                goto L32_l;
            }
            object = allocate_object(*(s32 *)out * 40);
            self->field_0 = object;
            if (object == text_2) {
                REPORT_ERROR(tactics_source, 2214);
                goto L32_l;
            }
            buffered = read_buffered(object, 40, *(s32 *)out, (char *)*(s32 *)text);
            if (buffered != *(s32 *)out) {
                REPORT_ERROR(tactics_source, 2222);
            } else {
                if (read_buffered((char *)((s32)self + 8), 4, 10, (char *)*(s32 *)text) != 10) {
                    REPORT_ERROR(tactics_source, 2230);
                    flush_buffered((u32)text);
                    result = 0;
                    return result;
                }
                if (abs(save_version) < 0x3e021) {
                    allocate_2 = (char *)allocate(*(s32 *)record_count * 137 + 2192);
                    if (allocate_2 == text_2) {
                        REPORT_ERROR(tactics_source, 2242);
                        goto L111_l;
                    }
                    if (read_buffered((char *)((s32)allocate_2 + *(s32 *)record_count * 137), 137, 16, (char *)*(s32 *)text) != 16) {
                        count_5 = *(s32 *)record_count;
                        value_19 = count_5 + 16;
                        *(s32 *)record_count = value_19;
                        if (count_5 < value_19) {
                            *(s32 *)&text[8] = (s32)allocate_2 + count_5 * 137 + 2;
                            do {
                                value_15 = *(s32 *)&text[8];
                                count_9 = 20;
                                *(s32 *)((s32)self->club_tactics + count_5 * 145 + 82) = *(s32 *)(value_15 + 80);
                                *(s16 *)((s32)self->club_tactics + count_5 * 145) = *(s16 *)(value_15 - 2);
                                *(s32 *)((s32)self->club_tactics + count_5 * 145 + 90) = -1;
                                *(s32 *)((s32)self->club_tactics + count_5 * 145 + 86) = -1;
                                value_17 = 0;
                                do {
                                    value_18 = value_17 + 4;
                                    value_16 = value_15 + 4;
                                    *(s32 *)(value_17 + count_5 * 145 + (s32)self->club_tactics + 2) = *(s32 *)value_15;
                                    count_9--;
                                    value_17 = value_18;
                                    value_15 = value_16;
                                } while (count_9 != 0);
                                value_12 = *(s32 *)&text[8] + 84;
                                value_14 = 0;
                                *(s32 *)&text[4] = 5;
                                do {
                                    count_8 = 2;
                                    value_11 = value_12;
                                    value_13 = value_14;
                                    do {
                                        value_14 = value_13 + 4;
                                        value_12 = value_11 + 4;
                                        *(s32 *)(value_13 + count_5 * 145 + (s32)self->club_tactics + 94) = *(s32 *)value_11;
                                        count_8--;
                                        value_13 = value_14;
                                        value_11 = value_12;
                                    } while (count_8 != 0);
                                    value_10 = *(s32 *)&text[4] -= 1;
                                } while (value_10 != 0);
                                count_6 = *(s32 *)&text[8] + 124;
                                count_7 = 0;
                                for (left_5 = 11; left_5 != 0; left_5--) {
                                    *(s8 *)(count_7++ + count_5 * 145 + (s32)self->club_tactics + 134) = *(s8 *)count_6++;
                                }
                                value_9 = count_5 * 145 + (s32)self->club_tactics;
                                memset((s32 *)value_9, 0, 145);
                                record_count = (s32)&self->field_605;
                                memset((s32 *)(value_9 + 2), -1, 80);
                                value_8 = value_9 + 86;
                                memset((s32 *)(value_9 + 94), -1, 40);
                                value_7 = *(s32 *)&text[8];
                                *(s32 *)(value_8 + 48) = -1;
                                *(s32 *)(value_8 + 52) = -1;
                                value_6 = value_7 + 137;
                                *(s16 *)(value_8 + 56) = -1;
                                *(s8 *)(value_8 + 58) = -1;
                                *(s32 *)value_8 = -1;
                                count_5++;
                                *(s32 *)(value_8 + 4) = -1;
                                value_5 = *(s32 *)record_count;
                                *(s32 *)&text[8] = value_6;
                            } while (count_5 < value_5);
                        }
                    }
                    free_memory((s32)allocate_2);
                } else if (read_buffered((char *)(*(s32 *)record_count * 145 + (s32)self->club_tactics), 145, 16, (char *)*(s32 *)text) != 16) {
                    count_4 = *(s32 *)record_count;
                    value_4 = count_4 + 16;
                    *(s32 *)record_count = value_4;
                    if (count_4 < value_4) {
                        *(s32 *)&text[4] = count_4 * 145;
                        do {
                            value_3 = *(s32 *)&text[4] + (s32)self->club_tactics;
                            memset((s32 *)value_3, 0, 145);
                            memset((s32 *)(value_3 + 2), -1, 80);
                            value_2 = value_3 + 86;
                            memset((s32 *)(value_3 + 94), -1, 40);
                            *(s32 *)(value_2 + 48) = -1;
                            count_4++;
                            *(s32 *)(value_2 + 52) = -1;
                            *(s16 *)(value_2 + 56) = -1;
                            *(s8 *)(value_2 + 58) = -1;
                            *(s32 *)value_2 = -1;
                            *(s32 *)(value_2 + 4) = -1;
                            value = *(s32 *)record_count;
                            *(s32 *)&text[4] += 145;
                        } while (count_4 < value);
                    }
                }
                j = 0;
                if (*(s32 *)record_count > 0) {
                    do {
                        record = j * 145 + (s32)self->club_tactics;
                        count_3 = (s32 *)(record + 2);
                        for (left_4 = 20; left_4 != 0; left_4--) {
                            if (*count_3 >= person_count) {
                                *count_3 = -1;
                            }
                            count_3++;
                        }
                        count_2 = (s32 *)(record + 86);
                        for (left_3 = 2; left_3 != 0; left_3--) {
                            if (*count_2 >= person_count) {
                                *count_2 = -1;
                            }
                            count_2++;
                        }
                        count = (s32 *)(record + 94);
                        for (left = 5; left != 0; left--) {
                            for (left_2 = 2; left_2 != 0; left_2--) {
                                if (*count >= person_count) {
                                    *count = -1;
                                }
                                count++;
                            }
                        }
                        j++;
                    } while (j < self->field_605);
                }
                flush_buffered((u32)text);
                result = 1;
                return result;
            }
        L111_l:;
            ;
            flush_buffered((u32)text);
            result = 0;
            return result;
        }
    }
L16_l:;
    ;
    flush_buffered((u32)text);
    result = 0;
    return result;
    return result;
}
