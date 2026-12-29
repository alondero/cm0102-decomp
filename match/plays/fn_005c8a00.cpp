#include "game.h"
struct T {
    s32 fn_00765e30(s32);
    s32 fn_00766800(s32);
};
struct Held0t19 { Date date; u8 rest[0x11]; Held0t19() {} ~Held0t19() {} };
struct Held4 { u8 gap[0x4]; Date date; Held4() {} ~Held4() {} };
struct fn_00645800_005a53c0 { u8 body[0x19]; fn_00645800_005a53c0(); ~fn_00645800_005a53c0() {} };
extern "C" s32 g_00ae23a8;
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

s32 Friendly::load_friendly_state(s32 flag)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[7];
        s8 part_f;
        s32 values[2];
        u8 unused_3[6];
        s16 value_2;
        u8 unused_4[936];
    } frame;
    char text[784];
    s32 self = (s32)this;
    char frame__344[8];
    char frame__0[12];
    char *file;
    s32 result;
    s32 index;
    s16 count;
    LinkedList *nation_index;
    s32 unused_5;
    LinkedList *linked_list;
    s32 count_2;
    s8 i;
    Preferences *preferences_2;
    s32 disliked_club;
    Club *clubs_2;
    s32 disliked_club_2;
    s32 favourite_club;
    s32 value_3;
    s32 value_4;
    LinkedList *linked_list_2;
    s32 unused_6;
    s32 value_5;
    s32 j;
    LinkedList *linked_list_3;
    s32 friendly_record;
    Club *club;
    s32 value_6;
    LinkedList *linked_list_4;
    s32 unused_7;
    CompScreens *value_7;
    s32 k;
    LinkedList *linked_list_5;
    s32 value_8;
    LinkedList *linked_list_6;
    s32 unused_8;
    CompScreens *value_9;
    s32 m;
    s32 value_10;
    Club *clubs_3;
    s32 value_11;
    s32 value_12;
    LinkedList *linked_list_7;
    s32 unused_9;
    CompScreens *value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    char *object;
    s32 count_3;
    s8 value_17;
    char *object_2;
    s32 left;
    Club **club_2;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    char *allocate_2;
    s32 value_21;
    s32 value_22;
    *(s32 *)&frame__0 = self;
    Held4 unused_10;
    Held0t19 o_frame_c;
    {
    fn_00645800_005a53c0 o_local_377[10];
    file = open_file(build_file_path(data_folder, g_009cd0f4), binary_read_mode);
    if (file != 0) {
        read_file(self + 167, 8, 1, file);
        read_file((s32)&((Friendly *)self)->field_af, 2, 1, file);
        read_file((s32)&((Friendly *)self)->field_34dc, 4, 1, file);
        value_20 = (s32)&((Friendly *)self)->release_date_count;
        read_file(value_20, 4, 1, file);
        value_22 = (s32)&((Friendly *)self)->field_34e4;
        read_file(value_22, 4, 1, file);
        value_21 = *(s32 *)value_22;
        if (value_21 > 0) {
            allocate_2 = (char *)allocate(value_21 * 20);
            ((Friendly *)self)->release_dates = allocate_2;
            if (allocate_2 == 0) {
                REPORT_ERROR(friendly_source, 0x121a);
                goto L121_l;
            }
            read_file((s32)allocate_2, 20, *(s32 *)value_20, file);
        }
        value_16 = self + 177;
        read_file(value_16, 105, 127, file);
        count_3 = 0;
        frame.values[0] = 127;
        do {
            value_19 = *(s32 *)value_16;
            if (value_19 != -1) {
                *(s32 *)value_16 = (s32)&clubs[value_19];
            } else {
                *(s32 *)value_16 = 0;
            }
            if (*(s32 *)value_16 != 0) {
                club_2 = (Club **)(value_16 + 21);
                for (left = 4; left != 0; left--) {
                    value_18 = (s32)*club_2;
                    if (value_18 != -1) {
                        self = *(s32 *)&frame__0;
                        *club_2 = &clubs[value_18];
                    } else {
                        *club_2 = 0;
                    }
                    club_2++;
                }
                if (*(s32 *)(value_16 + 101) != 0) {
                    value_17 = *(s8 *)(value_16 + 12);
                    if (value_17 == 2) {
                        object_2 = allocate_object(246);
                        frame.values[1] = (s32)object_2;
                        if (object_2 != 0) {
                            value_15 = ((T *)object_2)->fn_00766800(((Friendly *)self)->field_af * 107 + count_3 * 107 + (s32)competitions);
                            goto L24_l;
                        }
                    } else if (value_17 == 1) {
                        object = allocate_object(188);
                        frame.values[1] = (s32)object;
                        if (object != 0) {
                            value_15 = ((T *)object)->fn_00765e30(((Friendly *)self)->field_af * 107 + count_3 * 107 + (s32)competitions);
                            goto L24_l;
                        }
                    } else {
                        goto L25_l;
                    }
                    value_15 = 0;
                L24_l:;
                    ;
                    *(s32 *)(value_16 + 101) = value_15;
                }
            }
        L25_l:;
            ;
            count_3++;
            value_16 += 105;
            value_14 = frame.values[0] -= 1;
        } while (value_14 != 0);
        if (read_file((u32)&frame.value, 4, 1, file) != 1) {
            REPORT_ERROR(friendly_source, 0x1257);
        } else {
            value_13 = (CompScreens *)((Friendly *)self)->friendly_records;
            linked_list = 0;
            if (value_13 != 0) {
                value_13->delete_all_items();
                delete_object((s32)value_13);
                ((Friendly *)self)->friendly_records = 0;
            }
            if (frame.value != 0) {
                linked_list_7 = (LinkedList *)new fn_0068d020();
                ((Friendly *)self)->friendly_records = linked_list_7;
                for (m = 0; m < frame.value; m++) {
                    read_file((u32)&o_frame_c, 25, 1, file);
                    value_12 = *(s32 *)((u8 *)&o_frame_c + 12);
                    clubs_3 = clubs;
                    if (value_12 != -1) {
                        *(s32 *)((u8 *)&o_frame_c + 12) = (s32)&clubs_3[value_12];
                    } else {
                        *(s32 *)((u8 *)&o_frame_c + 12) = 0;
                    }
                    value_11 = *(s32 *)((u8 *)&o_frame_c + 16);
                    if (value_11 != -1) {
                        *(s32 *)((u8 *)&o_frame_c + 16) = (s32)&clubs_3[value_11];
                    } else {
                        *(s32 *)((u8 *)&o_frame_c + 16) = 0;
                    }
                    value_10 = *(s32 *)((u8 *)&o_frame_c + 20);
                    if (value_10 != -1) {
                        *(s32 *)((u8 *)&o_frame_c + 20) = (s32)&clubs_3[value_10];
                    } else {
                        *(s32 *)((u8 *)&o_frame_c + 20) = 0;
                    }
                    ((Friendly *)self)->friendly_records->append_item((u32)&o_frame_c, 25);
                }
            }
            if (read_file((u32)&frame.value, 4, 1, file) != 1) {
                REPORT_ERROR(friendly_source, 0x1287);
                goto L1_l;
            }
            value_9 = (CompScreens *)((Friendly *)self)->match_list;
            if (value_9 != 0) {
                value_9->delete_all_items();
                delete_object((s32)value_9);
                ((Friendly *)self)->match_list = 0;
            }
            if (frame.value != 0) {
                linked_list_6 = (LinkedList *)new fn_0068d020();
                ((Friendly *)self)->match_list = linked_list_6;
                for (k = 0; k < frame.value; k++) {
                    read_file((u32)&frame.part_f, 1, 1, file);
                    switch (self) {
                    case -177:
                        value_8 = 0;
                        break;
                    default:
                        value_8 = *(s32 *)(frame.part_f * 105 + self + 177) != 0 ? frame.part_f * 105 + self + 177 : 0;
                        break;
                    }
                    linked_list_5 = ((Friendly *)self)->match_list;
                    *(s32 *)((u8 *)&frame__344 + 4) = value_8;
                    linked_list_5->append_item((u32)((u8 *)&frame__344 + 4), 4);
                }
            }
            if (read_file((u32)&frame.value, 4, 1, file) != 1) {
                REPORT_ERROR(friendly_source, 0x12ad);
            } else {
                value_7 = (CompScreens *)((Friendly *)self)->friendly_list;
                if (value_7 != 0) {
                    value_7->delete_all_items();
                    delete_object((s32)value_7);
                    ((Friendly *)self)->friendly_list = 0;
                }
                if (frame.value != 0) {
                    {
                    Date &date_2 = *(new (text) Date);
                    linked_list_4 = (LinkedList *)new fn_0068d020();
                    ((Friendly *)self)->friendly_list = linked_list_4;
                    for (j = 0; j < frame.value; j++) {
                        read_file((u32)(u8 *)&date_2, 8, 1, file);
                        read_file((u32)frame.values, 4, 1, file);
                        value_6 = frame.values[0];
                        if (value_6 != -1) {
                            club = &clubs[value_6];
                        } else {
                            club = 0;
                        }
                        frame.values[0] = (s32)club;
                        friendly_record = ((Friendly *)self)->find_friendly_record((u32)(u8 *)&date_2, club);
                        linked_list_3 = ((Friendly *)self)->friendly_list;
                        *(s32 *)&frame__344 = friendly_record;
                        linked_list_3->append_item((u32)&frame__344, 4);
                    }
                    }
                    linked_list = 0;
                }
                if (read_file((u32)&frame.value, 4, 1, file) != 1) {
                    REPORT_ERROR(friendly_source, 0x12db);
                    goto L121_l;
                }
                value_5 = (s32)((Friendly *)self)->day_list;
                if (value_5 != (s32)linked_list) {
                    ((CompScreens *)value_5)->delete_all_items();
                    delete_object(value_5);
                    ((Friendly *)self)->day_list = linked_list;
                }
                if (frame.value != (s32)linked_list) {
                    linked_list_2 = (LinkedList *)new fn_0068d020();
                    ((Friendly *)self)->day_list = linked_list_2;
                    count_2 = 0;
                    if (frame.value > (s32)linked_list) {
                        while (1) {
                            read_file((u32)(u8 *)(u8 (*)[776])(s32)&text[8], 263, 1, file);
                            value_4 = *(s32 *)(u8 (*)[776])(s32)&text[8];
                            clubs_2 = clubs;
                            if (value_4 != -1) {
                                *(s32 *)(u8 (*)[776])(s32)&text[8] = (s32)&clubs_2[value_4];
                            } else {
                                *(s32 *)(u8 (*)[776])(s32)&text[8] = (s32)linked_list;
                            }
                            value_3 = *(s32 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 4);
                            if (value_3 != -1) {
                                *(s32 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 4) = g_00ae23a8 + value_3 * 290;
                            } else {
                                *(s32 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 4) = (s32)linked_list;
                            }
                            for (i = 0; i < *(s8 *)((u8 *)(u8 (*)[776])(s32)&text[8] + 8); i++) {
                                preferences_2 = (Preferences *)((u32)&o_local_377 + i * 25);
                                favourite_club = (s32)preferences_2->favourite_clubs[2];
                                if (favourite_club != -1) {
                                    preferences_2->favourite_clubs[2] = &clubs_2[favourite_club];
                                } else {
                                    preferences_2->favourite_clubs[2] = 0;
                                }
                                disliked_club_2 = (s32)preferences_2->disliked_clubs[0];
                                if (disliked_club_2 != -1) {
                                    preferences_2->disliked_clubs[0] = &clubs_2[disliked_club_2];
                                } else {
                                    preferences_2->disliked_clubs[0] = 0;
                                }
                                disliked_club = (s32)preferences_2->disliked_clubs[1];
                                if (disliked_club != -1) {
                                    preferences_2->disliked_clubs[1] = &clubs_2[disliked_club];
                                } else {
                                    preferences_2->disliked_clubs[1] = 0;
                                }
                            }
                            ((Friendly *)self)->day_list->append_item((u32)(u8 *)(u8 (*)[776])(s32)&text[8], 263);
                            count_2++;
                            if (count_2 >= frame.value) {
                                break;
                            }
                            linked_list = 0;
                        }
                        linked_list = 0;
                    }
                }
                if (read_file((s32)&((Friendly *)self)->field_34f4, 2, 1, file) != 1) {
                    REPORT_ERROR(friendly_source, 0x131b);
                    close_file((s32)file);
                    result = 0;
                    return result;
                }
                for (index = 0; index < nation_count; index++) {
                    nation_index = (LinkedList *)new fn_0068d020();
                    ((s32 *)((Friendly *)self)->entry_lists)[index] = (s32)nation_index;
                    if (read_file((u32)&frame.value_2, 2, 1, file) != 1) {
                        REPORT_ERROR(friendly_source, 0x1329);
                        close_file((s32)file);
                        result = 0;
                        return result;
                    }
                    for (count = 0; count < frame.value_2; count++) {
                        if (read_file((u32)((u8 *)&frame__0 + 8), 4, 1, file) != 1) {
                            REPORT_ERROR(friendly_source, 0x1334);
                            close_file((s32)file);
                            goto L121_l;
                        }
                        ((LinkedList *)((s32 *)((Friendly *)self)->entry_lists)[index])->append_item((u32)((u8 *)&frame__0 + 8), 4);
                    }
                }
                close_file((s32)file);
                result = 1;
                return result;
            }
        }
        result = 0;
        return result;
    L121_l:;
        ;
        result = 0;
        return result;
    }
L1_l:;
    ;
    }
    result = 0;
    return result;
}
