#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 friendly_source[];  // g_009cd0a0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 fixture_manager;  // g_00ae2a58
extern "C" s32 g_00ae2c74;
extern "C" u8 g_00ae2c90[];  // game_date
extern "C" s32 g_00ae2c94;
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
struct Plain { s16 day, year; s32 leap; Plain fn_0054c5b0(s16); Plain fn_0054c8e0(s32); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054c8e0(s32);
    s32 is_stadium_booked(s32, s32, s32, s32);  // fn_005ae870
    s32 can_play_friendly_on_date(s32, s32, s32);  // fn_005c6b70
    u8 check_friendly_clash(s32, s32, s32, s32, s32, s32, s32, s8, s32);  // fn_005c75a0
    s32 next_item();  // fn_0068d1b0
    void remove_matching_item(s32);  // fn_0068d1f0
};

inline void *operator new(unsigned int, void *place) { return place; }

u8 T::check_friendly_clash(s32 club, s32 date, s32 result_slot, s32 slot_b, s32 slot_c, s32 dates, s32 count, s8 kind, s32 extra)
{
    u8 text[16];
    u8 text_2[64];
    u8 text_3[24];
    u8 text_4[32];
    s32 self = (s32)this;
    u8 frame__128[8];
    u8 frame__f0[48];
    u8 frame__d8[8];
    s32 value;
    s32 value_2;
    u8 text_5[8];
    s8 result;
    s32 value_3;
    s32 game_date;
    s32 date_b;
    s32 club_b;
    u16 value_4;
    u16 value_5;
    s32 limit;
    s32 date_c;
    s32 value_6;
    s32 index;
    s32 value_7;
    s8 count_2;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s16 value_11;
    s32 value_12;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    u16 value_19;
    u16 value_20;
    s32 item;
    s32 value_21;
    s16 value_22;
    s32 value_23;
    s8 value_24;
    s8 i;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 item_2;
    s16 value_29;
    s16 value_30;
    s16 value_31;
    s32 value_32;
    s32 club_2;
    s32 value_33;
    s32 frame__128_2;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 count_3;
    s32 value_40;
    s32 value_41;
    s8 value_42;
    s8 value_43;
    s32 value_44;
    s8 count_4;
    u32 value_45;
    s32 count_5;
    s8 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    u32 value_50;
    s8 count_6;
    s8 count_7;
    s32 value_51;
    s16 value_52;
    s32 value_53;
    *(s32 *)result_slot = 0;
    count_7 = 0;
    *(s32 *)slot_b = 0;
    *&value = self;
    *(s32 *)slot_c = 0;
    if ((s16)count > 0) {
        value_51 = *(s32 *)date;
        value_53 = *(s32 *)(date + 4);
        *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 8) = value_51;
        value_52 = *(s16 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 10);
        *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 12) = value_53;
        do {
            if (value_52 == *(s16 *)(dates + count_7 * 8 + 2) && (s16)value_51 == *(s16 *)(dates + count_7 * 8)) {
                goto L141_l;
            }
            count_7++;
        } while (count_7 < (s16)count);
    }
    count_5 = 0;
    *(s32 *)text_5 = 0;
    while (1) {
        value_48 = (s16)count_5 * 105;
        if (*(s32 *)(value_48 + self + 177) != 0) {
            count_6 = 0;
            while (count_6 < 4) {
                if (*(s32 *)(value_48 + count_6 * 4 + self + 198) == club) {
                    value_50 = *(s8 *)(value_48 + self + 189);
                    switch ((s32)value_50) {
                    case 1:
                        value_46 = 2;
                        goto L17_l;
                    case 10:
                        value_46 = 2;
                        goto L17_l;
                    case 2:
                        value_46 = 3;
                        goto L17_l;
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    default:
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)friendly_source, 0, 0, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3864);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        break;
                    case 0:
                        break;
                    case 3:
                        break;
                    case 4:
                        break;
                    case 11:
                        break;
                    }
                    value_46 = 1;
                L17_l:;
                    ;
                    value_49 = *(s32 *)(value_48 + self + 181);
                    value_47 = *(s32 *)(value_48 + self + 185);
                    *(s32 *)&(*(u8 (*)[16])(text_3 + 8)) = value_49;
                    *(s32 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 4) = value_47;
                    *(s32 *)&(*(u8 (*)[24])(text_4 + 8)) = value_49;
                    *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 4) = value_47;
                    ((T *)(u32)(u8 *)&(*(u8 (*)[16])(text_3 + 8)))->copy_date((u32)&(((T *)(u32)(u8 *)&(*(u8 (*)[16])(text_3 + 8)))->fn_0054c8e0(1)));
                    ((T *)(u32)(u8 *)&(*(u8 (*)[24])(text_4 + 8)))->copy_date((u32)&(((Plain *)(u32)(u8 *)&(*(u8 (*)[24])(text_4 + 8)))->fn_0054c5b0(value_46)));
                    if (date_earlier((u32)(u8 *)&(*(u8 (*)[16])(text_3 + 8)), date) != 0 && date_later((u32)(u8 *)&(*(u8 (*)[24])(text_4 + 8)), date) != 0) {
                    L26_l:;
                        ;
                        value_3 = *(s16 *)text_5 * 105 + self;
                        *(s32 *)result_slot = value_3 + 177;
                        result = *(s32 *)(value_3 + 278) == 0 ? 3 : 2;
                        return result;
                    }
                    count_5 = *(s32 *)text_5;
                    break;
                }
                count_6++;
            }
        }
        count_5++;
        *(s32 *)text_5 = count_5;
        if ((s16)count_5 >= 127) {
            count_3 = 0;
            *&value_2 = 0;
            do {
                value_41 = (s16)count_3 * 105;
                if (*(s32 *)(value_41 + self + 177) != 0) {
                    count_4 = 0;
                    while (count_4 < 4) {
                        value_44 = value_41 + count_4 * 4;
                        if (*(s32 *)(value_44 + self + 198) == club) {
                            value_45 = *(s8 *)(value_41 + self + 189);
                            switch ((s32)value_45) {
                            case 1:
                                value_42 = 2;
                                goto L39_l;
                            case 10:
                                value_42 = 2;
                                goto L39_l;
                            case 2:
                                value_42 = 3;
                                goto L39_l;
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            default:
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    split_path((u32)friendly_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3864);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                break;
                            case 0:
                                break;
                            case 3:
                                break;
                            case 4:
                                break;
                            case 11:
                                break;
                            }
                            value_42 = 1;
                        L39_l:;
                            ;
                            switch (kind) {
                            case 1:
                                value_43 = 2;
                                goto L45_l;
                            case 10:
                                value_43 = 2;
                                goto L45_l;
                            case 2:
                                value_43 = 3;
                                goto L45_l;
                            case 5:
                            case 6:
                            case 7:
                            case 8:
                            case 9:
                            default:
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    split_path((u32)friendly_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3864);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                break;
                            case 0:
                                break;
                            case 3:
                                break;
                            case 4:
                                break;
                            case 11:
                                break;
                            }
                            value_43 = 1;
                        L45_l:;
                            ;
                            value_40 = value_41 + self + 181;
                            Date &date_2 = *new (text_4) Date(((T *)value_40)->fn_0054c8e0((u16)value_43 + 1));
                            Date &o_frame_1a0 = *new (text_3) Date(((T *)value_40)->fn_0054c5b0((s16)(value_42 + 1)));
                            if (date_earlier((u32)(u8 *)&date_2, date) != 0 && date_later((u32)(u8 *)&o_frame_1a0, date) != 0) {
                                goto L108_l;
                            }
                            count_3 = *&value_2;
                            break;
                        }
                        count_4++;
                    }
                }
                count_3++;
                *&value_2 = count_3;
            } while ((s16)count_3 < 127);
            value_39 = *(s32 *)(self + 0x34c8);
            if (value_39 != 0) {
                *(s32 *)(value_39 + 10) = *(s32 *)(value_39 + 2);
                item_2 = ((T *)*(s32 *)(self + 0x34c8))->next_item();
                if (item_2 != 0) {
                    while (1) {
                        value_33 = *(s32 *)(item_2 + 16);
                        if (value_33 != 0) {
                            club_2 = *(s32 *)(item_2 + 20);
                            if (club_2 != 0) {
                                if (value_33 != club) {
                                    if (club_2 == club) {
                                        if (value_33 != club) {
                                            club_2 = value_33;
                                        }
                                    } else {
                                        goto L69_l;
                                    }
                                }
                                value_38 = *(s32 *)item_2;
                                value_37 = *(s32 *)(item_2 + 4);
                                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40) = value_38;
                                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 44) = value_37;
                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8) = value_38;
                                *(s32 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 12) = value_37;
                                ((T *)(u32)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40))->copy_date((u32)&(((Plain *)(u32)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40))->fn_0054c8e0(1)));
                                ((T *)(u32)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8))->copy_date((u32)&(((T *)(u32)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8))->fn_0054c5b0(1)));
                                value_36 = *(s32 *)(date + 4);
                                *(s32 *)&(*(u8 (*)[8])(text + 8)) = *(s32 *)date;
                                *(s32 *)((u8 *)&(*(u8 (*)[8])(text + 8)) + 4) = value_36;
                                value_31 = *(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 42);
                                if (date_earlier((u32)(u8 *)&(*(u8 (*)[8])(text + 8)), (u32)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40)) == 0) {
                                    value_35 = *(s32 *)(date + 4);
                                    value_30 = *(s16 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 10);
                                    *(s32 *)((u8 *)&frame__f0 + 40) = *(s32 *)date;
                                    *(s32 *)((u8 *)&frame__f0 + 44) = value_35;
                                    if (date_later((u32)((u8 *)&frame__f0 + 40), (u32)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8)) == 0) {
                                        frame__128_2 = *(s32 *)item_2;
                                        value_34 = *(s32 *)(item_2 + 4);
                                        *(s32 *)&frame__128 = frame__128_2;
                                        *(s32 *)((u8 *)&frame__128 + 4) = value_34;
                                        if (*(s16 *)((u8 *)&frame__128 + 2) == *(s16 *)(date + 2) && (s16)frame__128_2 == *(s16 *)date) {
                                            value_32 = *&value;
                                            if (((T *)value_32)->can_play_friendly_on_date(date, club_2, 0) == 0) {
                                                ((T *)*(s32 *)(value_32 + 0x34c8))->remove_matching_item(item_2);
                                                result = ((T *)g_00ae2c74)->check_friendly_clash(club, date, result_slot, slot_b, slot_c, dates, count, kind, 1);
                                                return result;
                                            }
                                            value_31 = *(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 42);
                                            value_30 = *(s16 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 10);
                                        }
                                        value_29 = *(s16 *)(date + 2);
                                        if ((value_31 != value_29 || *(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 40) != *(s16 *)date) && (value_30 != value_29 || *(s16 *)((u8 *)&(*(u8 (*)[16])(text_3 + 8)) + 8) != *(s16 *)date)) {
                                            *(s32 *)slot_b = item_2;
                                            result = 5;
                                            return result;
                                        }
                                        goto L108_l;
                                    }
                                }
                                self = *&value;
                            }
                        }
                    L69_l:;
                        ;
                        item_2 = ((T *)*(s32 *)(self + 0x34c8))->next_item();
                        if (item_2 == 0) {
                            break;
                        }
                    }
                }
            }
            value_28 = *(s32 *)(self + 0x34cc);
            if (value_28 != 0) {
                *(s32 *)(value_28 + 10) = *(s32 *)(value_28 + 2);
                item = ((T *)*(s32 *)(self + 0x34cc))->next_item();
                if (item != 0) {
                    while (1) {
                        if (*(s32 *)item == club) {
                            Date &date_3 = *new (text_2) Date(((T *)date)->fn_0054c8e0(1));
                            Date &date_4 = *new (text) Date(((T *)date)->fn_0054c5b0(1));
                            Date date_5 = *(Date *)(s32 *)&date_3;
                            while (1) {
                                value_22 = *(s16 *)((u8 *)&date_5 + 2);
                                if (date_earlier((u32)(u8 *)&date_4, (u32)(u8 *)&date_5) == 0) {
                                    value_24 = *(s8 *)(item + 8);
                                    for (i = 0; i < value_24; i++) {
                                        value_26 = i * 25 + item;
                                        if (*(s32 *)(value_26 + 21) != 0) {
                                            value_25 = *(s32 *)(value_26 + 9);
                                            value_27 = *(s32 *)(value_26 + 13);
                                            *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 48) = value_25;
                                            *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 52) = value_27;
                                            if (*(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 50) == value_22 && (s16)value_25 == *(s16 *)&date_5) {
                                                value_21 = *(s32 *)date;
                                                value_23 = *(s32 *)(date + 4);
                                                *(s32 *)&(*(u8 (*)[56])(text_2 + 8)) = value_21;
                                                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 4) = value_23;
                                                if (*(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 2) == value_22 && (s16)value_21 == *(s16 *)&date_5) {
                                                    result = 6;
                                                    *(s32 *)slot_c = item;
                                                    return result;
                                                }
                                                goto L108_l;
                                            }
                                        }
                                    }
                                    ((T *)(u32)(u8 *)&date_5)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date_5)->fn_0054c5b0(1)));
                                } else {
                                    break;
                                }
                            }
                            self = *&value;
                        }
                        item = ((T *)*(s32 *)(self + 0x34cc))->next_item();
                        if (item == 0) {
                            break;
                        }
                    }
                }
            }
            if (kind != 11) {
                if (((T *)self)->can_play_friendly_on_date(date, club, kind) == 0) {
                    result = 2;
                    return result;
                }
                if (extra != 0 && (kind == 1 || kind == 2 || kind == 0) && ((T *)fixture_manager)->is_stadium_booked(*(s32 *)(club + 105), *(s16 *)date, *(s16 *)(date + 2), -1) != 0) {
                    goto L108_l;
                }
                value_18 = *(s32 *)g_00ae2c90;
                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 12) = g_00ae2c94;
                *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 8) = value_18;
                Date date_6 = ((T *)date)->fn_0054c8e0(7);
                value_17 = (u32)&date_6;
                value_19 = *(u16 *)(value_17 + 2);
                value_20 = *(u16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 10);
                if (value_20 <= value_19) {
                    if (value_20 >= value_19 && (s16)value_18 > *(s16 *)value_17) {
                        result = 2;
                        return result;
                    }
                    goto L160_l;
                }
            } else if ((s16)count != 0) {
                Date date_7;
                Date date_8;
                value_16 = *(s32 *)(dates + 4);
                *(s32 *)((u8 *)&frame__f0 + 32) = *(s32 *)dates;
                *(s32 *)((u8 *)&frame__f0 + 36) = value_16;
                if (date_later((u32)((u8 *)&frame__f0 + 32), date) != 0) {
                    ((T *)(u32)(u8 *)&date_7)->copy_date(date);
                    ((T *)(u32)(u8 *)&date_8)->copy_date((u32)&(((Plain *)dates)->fn_0054c8e0(1)));
                } else {
                    value_15 = (s16)count;
                    value_14 = dates + value_15 * 8 - 8;
                    *(s32 *)((u8 *)&frame__f0 + 28) = *(s32 *)(dates + value_15 * 8 - 4);
                    *(s32 *)((u8 *)&frame__f0 + 24) = *(s32 *)value_14;
                    if (date_earlier((u32)((u8 *)&frame__f0 + 24), date) != 0) {
                        ((T *)(u32)(u8 *)&date_7)->copy_date((u32)&(((Plain *)value_14)->fn_0054c5b0(1)));
                        ((T *)(u32)(u8 *)&date_8)->copy_date((u32)&(((Plain *)date)->fn_0054c5b0(1)));
                    } else {
                        goto L131_l;
                    }
                }
                *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16) = *(s32 *)&date_7;
                *(s32 *)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 20) = *(s32 *)((u8 *)&date_7 + 4);
                while (1) {
                    if (date_later((u32)(u8 *)&date_8, (u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16)) != 0) {
                        if (((T *)self)->can_play_friendly_on_date((u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16), club, 0) == 0) {
                            goto L108_l;
                        }
                        ((T *)(u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16))->copy_date((u32)&(((Plain *)(u32)((u8 *)&(*(u8 (*)[24])(text_4 + 8)) + 16))->fn_0054c5b0(1)));
                    } else {
                        break;
                    }
                }
            L131_l:;
                ;
                Date date_9 = ((T *)date)->fn_0054c8e0(1);
                Date result_2 = ((T *)date)->fn_0054c5b0(1);
                count_2 = 0;
                if ((s16)count > 0) {
                    value_13 = *(s16 *)((u8 *)&date_9 + 2);
                    value_12 = *(s32 *)&date_9;
                    value_11 = *(s16 *)((u8 *)&result_2 + 2);
                    while (1) {
                        value_8 = dates + count_2 * 8;
                        if (value_13 == *(s16 *)(dates + count_2 * 8 + 2) && (s16)value_12 == *(s16 *)value_8 || value_11 == *(s16 *)(value_8 + 2) && *(s16 *)&result_2 == *(s16 *)value_8) {
                            goto L108_l;
                        }
                        value_9 = *(s32 *)date;
                        value_10 = *(s32 *)(date + 4);
                        *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 16) = value_9;
                        *(s32 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 20) = value_10;
                        if (*(s16 *)((u8 *)&(*(u8 (*)[56])(text_2 + 8)) + 18) == *(s16 *)(value_8 + 2) && (s16)value_9 == *(s16 *)value_8) {
                            goto L141_l;
                        }
                        count_2++;
                        if (count_2 >= (s16)count) {
                            break;
                        }
                    }
                }
                Date date_10 = ((T *)dates)->fn_0054c8e0(3);
                value_7 = (u32)&date_10;
                index = *(s32 *)(value_7 + 4);
                *(s32 *)((u8 *)&frame__f0 + 16) = *(s32 *)value_7;
                *(s32 *)((u8 *)&frame__f0 + 20) = index;
                if (date_later((u32)((u8 *)&frame__f0 + 16), date) != 0) {
                    result = 2;
                    return result;
                }
                Date result_3 = ((T *)(dates + (s16)count * 8 - 8))->fn_0054c5b0(3);
                value_6 = (u32)&result_3;
                date_c = *(s32 *)(value_6 + 4);
                *(s32 *)((u8 *)&frame__f0 + 8) = *(s32 *)value_6;
                *(s32 *)((u8 *)&frame__f0 + 12) = date_c;
                if (date_earlier((u32)((u8 *)&frame__f0 + 8), date) != 0) {
                    result = 2;
                    return result;
                }
                club_b = *(s32 *)g_00ae2c90;
                limit = g_00ae2c94;
                Date date_11 = *(Date *)(s32 *)g_00ae2c90;
                Date date_12 = ((T *)date)->fn_0054c8e0(7);
                date_b = (u32)&date_12;
                value_4 = *(u16 *)(date_b + 2);
                value_5 = *(u16 *)((u8 *)&date_11 + 2);
                if (value_5 <= value_4) {
                    if (value_5 >= value_4 && (s16)club_b > *(s16 *)date_b) {
                        result = 2;
                        return result;
                    }
                    goto L160_l;
                }
            } else {
                *(s32 *)result_slot = 0;
                if (((T *)self)->can_play_friendly_on_date(date, club, 0) == 0) {
                    result = 2;
                    return result;
                }
                game_date = g_00ae2c94;
                *(s32 *)&frame__d8 = *(s32 *)g_00ae2c90;
                *(s32 *)((u8 *)&frame__d8 + 4) = game_date;
                if (date_later((u32)(u8 *)&frame__d8, (u32)&(((T *)date)->fn_0054c8e0(7))) == 0) {
                    goto L160_l;
                }
            }
            result = 2;
            return result;
        L160_l:;
            ;
            result = 1;
            return result;
        L108_l:;
            ;
            result = 2;
            return result;
        }
    }
    goto L26_l;
L141_l:;
    ;
    result = 4;
    return result;
}
