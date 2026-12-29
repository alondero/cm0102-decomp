#include "game.h"
struct Bits0_4 {
    u8 field : 4;
};
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
struct Bits7_1 {
    u8 before : 7;
    u8 field : 1;
};
struct SBits0_6 {
    s8 field : 6;
};
struct SBits6_1 {
    u8 before : 6;
    s8 field : 1;
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 abs(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct Record_236 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
struct Record_2a5 {
    Search at_0;
    u8 at_4f[2];
    Date at_51;
    u8 at_59[22];
};
#pragma pack(1)
void before() {}

void ContractManager2::load_contracts(char *folder_path)
{
    struct Frame {
        s32 result;
        u8 unused[40];
        char file_type[256];
        char file_name[256];
        u8 unused_2[132];
    } frame;
    s32 *self = (s32 *)this;
    s32 o_local_2a8__own;
    char frame__345[8];
    u8 frame__1a[4];
    char frame__0[18];
    s32 unused_3;
    s32 unused_4;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 person_count_2;
    s32 value_4;
    Person *o_local_2a8__own_2;
    s32 value_5;
    s32 nation_count_2;
    s32 value_6;
    Person *person;
    Club *clubs_2;
    Club *name;
    Club *club;
    s32 nation_count_3;
    s32 club_count_2;
    Person *person_2;
    s32 value_7;
    s32 value_8;
    Person *person_3;
    s32 value_9;
    char *text;
    s32 value_10;
    s32 *pointer;
    char *person_contract_index_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 item;
    LinkedList *linked_list;
    s16 i;
    LinkedList *linked_list_2;
    s32 unused_5;
    s16 value_19;
    s16 frame__0_2;
    LinkedList *linked_list_3;
    s32 unused_6;
    s32 out;
    s32 buffered;
    char *allocate_2;
    s32 value_20;
    s32 person_count_3;
    s32 value_21;
    s32 value_22;
    char *text_2;
    s32 value_23;
    char *person_contract_index_3;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 *pointer_2;
    s32 value_39;
    s32 value_40;
    char *text_3;
    s32 count;
    s32 out_2;
    s32 buffered_2;
    char *allocate_3;
    s32 value_41;
    s32 out_3;
    s32 buffered_3;
    char *allocate_4;
    s32 value_42;
    frame.result = (s32)open_zip_entry(folder_path, g_009af818, 0, 22, 4);
    if (frame.result == 0) {
        split_path(contract_manager_source, (char *)frame.result, (char *)frame.result, frame.file_type, frame.file_name);
        print_to_text(message_text, error_format_2, version_text(), frame.file_type, frame.file_name, 0x30b5, g_009af7d8);
    } else {
        if (abs(save_version) > 0x3e000) {
            out_3 = (s32)(self + 12);
            if (read_buffered((char *)out_3, 4, 1, (char *)frame.result) != 1) {
                split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30bf, g_009af78c);
                goto L120_l;
            }
            value_42 = *(s32 *)out_3;
            self[11] = value_42;
            if (value_42 != 0) {
                allocate_4 = (char *)allocate(value_42 * 21);
                self[10] = (s32)allocate_4;
                if (allocate_4 == 0) {
                    split_path(contract_manager_source, allocate_4, allocate_4, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30ca, g_009af740);
                    goto L13_l;
                }
                buffered_3 = read_buffered(allocate_4, 21, *(s32 *)out_3, (char *)frame.result);
                if (buffered_3 != *(s32 *)out_3) {
                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30d2, g_009af6f8);
                    goto L120_l;
                }
            }
        }
        goto L17_l;
    L13_l:;
        ;
        format_text(message_title, error_title_2);
        format_text(message_body, error_message_format, message_text);
        show_message(message_title, message_body, 0);
        return;
    L17_l:;
        ;
        out_2 = (s32)(self + 1);
        if (read_buffered((char *)out_2, 4, 1, (char *)frame.result) != 1) {
            split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
            print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30db, g_009af6b0);
        } else {
            value_41 = *(s32 *)out_2;
            self[2] = value_41;
            if (value_41 != 0) {
                allocate_3 = (char *)allocate(value_41 * 80);
                *self = (s32)allocate_3;
                if (allocate_3 == 0) {
                    split_path(contract_manager_source, allocate_3, allocate_3, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30e8, g_009af668);
                    goto L13_l;
                }
                if (abs(save_version) > 0x3e032) {
                    buffered_2 = read_buffered(allocate_3, 80, *(s32 *)out_2, (char *)frame.result);
                    if (buffered_2 != *(s32 *)out_2) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30f2, g_009af624);
                        goto L120_l;
                    }
                } else {
                    o_local_2a8__own = allocate(*(s32 *)out_2 * 76);
                    if (o_local_2a8__own == 0) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x30fe, g_009af5d8);
                        goto L13_l;
                    }
                    count = *(s32 *)out_2;
                    if (read_buffered((char *)*self, 76, count, (char *)frame.result) != count) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3105, g_009af624);
                        goto L120_l;
                    }
                    value_32 = 0;
                    if (count > 0) {
                        value_34 = o_local_2a8__own + 8;
                        value_35 = 0;
                        do {
                            text_3 = (char *)*self;
                            value_40 = *(s32 *)(value_34 - 8);
                            value_2 = 3;
                            *(s32 *)(value_35 + (s32)text_3) = value_40;
                            *(s32 *)(value_35 + *self + 4) = *(s32 *)(value_34 - 4);
                            *(s32 *)(value_35 + *self + 8) = *(s32 *)value_34;
                            pointer_2 = (s32 *)(value_34 + 8);
                            *(s32 *)(value_35 + *self + 12) = *(s32 *)(value_34 + 4);
                            value_39 = value_35 + 16;
                            do {
                                value_39 = value_39 + 4;
                                *(s32 *)(value_39 + *self - 4) = *pointer_2;
                                pointer_2 = pointer_2 + 1;
                                value_38 = value_2 -= 1;
                            } while (value_38 != 0);
                            value_37 = 0;
                            do {
                                *(s8 *)(value_35 + *self + value_37 + 28) = *(s8 *)(value_34 + value_37 + 20);
                                value_37 = value_37 + 1;
                            } while (value_37 < 5);
                            *(s32 *)(value_35 + *self + 33) = *(s32 *)(value_34 + 25);
                            ((ClubRecords2 *)(value_35 + *self + 37))->copy_date((Date *)(value_34 + 29));
                            ((ClubRecords2 *)(value_35 + *self + 45))->copy_date((Date *)(value_34 + 37));
                            ((SBits0_6 *)(value_35 + *self + 53))->field = ((SBits0_6 *)(value_34 + 45))->field;
                            ((SBits6_1 *)(value_35 + *self + 53))->field = ((SBits6_1 *)(value_34 + 45))->field;
                            ((Bits7_1 *)(value_35 + *self + 53))->field = ((Bits7_1 *)(value_34 + 45))->field;
                            *(s32 *)(value_35 + *self + 54) = *(s32 *)(value_34 + 46);
                            *(s8 *)(value_35 + *self + 58) = *(s8 *)(value_34 + 50);
                            *(s16 *)(value_35 + *self + 59) = *(s16 *)(value_34 + 51);
                            *(s8 *)(value_35 + *self + 61) = *(s8 *)(value_34 + 53);
                            *(s8 *)(value_35 + *self + 62) = *(s8 *)(value_34 + 54);
                            *(s8 *)(value_35 + *self + 63) = *(s8 *)(value_34 + 55);
                            *(s32 *)(value_35 + *self + 64) = 0;
                            *(s8 *)(value_35 + *self + 68) = *(s8 *)(value_34 + 56);
                            *(s32 *)(value_35 + *self + 69) = 0;
                            *(s8 *)(value_35 + *self + 73) = *(s8 *)(value_34 + 61);
                            *(s32 *)(value_35 + *self + 74) = *(s32 *)(value_34 + 62);
                            *(s8 *)(value_35 + *self + 78) = *(s8 *)(value_34 + 66);
                            value_33 = value_34 + 76;
                            ((Bits0_4 *)(value_35 + *self + 79))->field = ((Bits0_4 *)(value_34 + 67))->field;
                            value_36 = value_35 + 80;
                            ((Bits4_4 *)(value_35 + *self + 79))->field = ((Bits4_4 *)(value_33 - 9))->field;
                            value_32 = value_32 + 1;
                            value_34 = value_33;
                            value_35 = value_36;
                        } while (value_32 < self[1]);
                    }
                    free_memory(o_local_2a8__own);
                }
                person_count_3 = person_count;
                value_21 = 0;
                if (person_count_3 > 0) {
                    person_contract_index_3 = person_contract_index;
                    o_local_2a8__own = 0;
                    do {
                        value_25 = *(s32 *)g_00ae23bc + o_local_2a8__own;
                        if (value_25 != 0) {
                            value_31 = *(s32 *)value_25;
                            if (value_31 < person_count_3) {
                                value_30 = *(s32 *)(value_31 * 79 + (s32)person_contract_index_3);
                                if (value_30 >= 0) {
                                    text_2 = (char *)*self;
                                    value_29 = value_30 * 80 + (s32)text_2;
                                    value = value_29;
                                    if (value_29 != 0) {
                                        if (value_25 == 0) {
                                            value_26 = 0;
                                        } else {
                                            value_28 = *(s32 *)value_25;
                                            if (value_28 >= person_count_3) {
                                                value_26 = 0;
                                            } else {
                                                value_27 = *(s32 *)(value_28 * 79 + (s32)person_contract_index_3);
                                                if (value_27 < 0) {
                                                    value_26 = 0;
                                                } else {
                                                    value_26 = value_27 * 80 + (s32)text_2;
                                                }
                                            }
                                        }
                                        if (*(s32 *)value_26 != value_21) {
                                            if (value_25 == 0) {
                                                value_22 = 0;
                                            } else {
                                                value_24 = *(s32 *)value_25;
                                                if (value_24 >= person_count_3) {
                                                    value_22 = 0;
                                                } else {
                                                    value_23 = *(s32 *)(value_24 * 79 + (s32)person_contract_index_3);
                                                    if (value_23 < 0) {
                                                        value_22 = 0;
                                                    } else {
                                                        value_22 = value_23 * 80 + (s32)text_2;
                                                    }
                                                }
                                            }
                                            *(s32 *)value_22 = value_21;
                                            person_count_3 = person_count;
                                            person_contract_index_3 = person_contract_index;
                                        }
                                    }
                                }
                            }
                        }
                        value_21 = value_21 + 1;
                        o_local_2a8__own += 110;
                    } while (value_21 < person_count_3);
                }
            }
            out = (s32)(self + 4);
            if (read_buffered((char *)out, 4, 1, (char *)frame.result) != 1) {
                split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3141, g_009af58c);
            } else {
                value_20 = *(s32 *)out;
                self[5] = value_20;
                if (value_20 != 0) {
                    allocate_2 = (char *)allocate(value_20 * 14);
                    self[3] = (s32)allocate_2;
                    if (allocate_2 == 0) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x314e, g_009af548);
                        goto L13_l;
                    }
                    buffered = read_buffered(allocate_2, 14, *(s32 *)out, (char *)frame.result);
                    if (buffered != *(s32 *)out) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3156, g_009af508);
                        goto L120_l;
                    }
                }
                if (read_buffered((char *)(self + 6), 4, 1, (char *)frame.result) != 1) {
                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x315e, g_009af4c0);
                } else if (read_buffered((char *)(u8 *)&frame__0, 2, 1, (char *)frame.result) != 1) {
                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3165, g_009af480);
                } else {
                    if (*(s16 *)&frame__0 != 0) {
                        Record_236 record_236;
                        linked_list_3 = (LinkedList *)(u32)(new fn_0068d020());
                        value_19 = 0;
                        frame__0_2 = *(s16 *)&frame__0;
                        self[13] = (s32)linked_list_3;
                        if (frame__0_2 > 0) {
                            do {
                                if (read_buffered((char *)&record_236, 111, 1, (char *)frame.result) != 1) {
                                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3177, g_009af448);
                                    goto L120_l;
                                }
                                ((LinkedList *)self[13])->append_item((u32)&record_236, 111);
                                value_19 = value_19 + 1;
                            } while (value_19 < *(s16 *)&frame__0);
                        }
                    }
                    if (read_buffered((char *)(u8 *)&frame__0, 2, 1, (char *)frame.result) != 1) {
                        split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                        print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3183, g_009af480);
                    } else {
                        if (*(s16 *)&frame__0 != 0) {
                            Record_2a5 o_frame_2a5;
                            linked_list_2 = (LinkedList *)(u32)(new fn_0068d020());
                            self[14] = (s32)linked_list_2;
                            if (linked_list_2 == 0) {
                                split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                                print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x3190, g_009af3fc);
                                goto L13_l;
                            }
                            for (i = 0; i < *(s16 *)&frame__0; i = i + 1) {
                                if (read_buffered((char *)&o_frame_2a5, 111, 1, (char *)frame.result) != 1) {
                                    split_path(contract_manager_source, 0, 0, frame.file_name, frame.file_type);
                                    print_to_text(message_text, error_format_2, version_text(), frame.file_name, frame.file_type, 0x319a, g_009af448);
                                    goto L120_l;
                                }
                                ((LinkedList *)self[14])->append_item((u32)&o_frame_2a5, 111);
                            }
                        }
                        if (read_buffered((char *)(u32)((u8 *)&frame__1a + 3), 1, 1, (char *)frame.result) == 0) {
                            linked_list = (LinkedList *)self[13];
                            if (linked_list != 0) {
                                linked_list->field_a = linked_list->field_2;
                                item = ((LinkedList *)self[13])->next_item();
                                if (item != 0) {
                                    do {
                                        if (strcmp((char *)(s8 *)*(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)item * 110 + 8), g_009af3f0) == 0) {
                                            ((ClubRecords2 *)(item + 45))->copy_date((Date *)(u32)&Date(1, 5, 2004, -1));
                                        } else if (*(u16 *)(item + 47) < 2000) {
                                            ((ClubRecords2 *)(item + 45))->copy_date((Date *)(u32)&Date(1, 5, 2002, -1));
                                        }
                                        item = ((LinkedList *)self[13])->next_item();
                                    } while (item != 0);
                                }
                            }
                        }
                        flush_buffered((u32)&frame.result);
                        if (person_count > 0) {
                            value_3 = 0;
                            value_4 = 0;
                            do {
                                person_3 = (Person *)(value_3 + *(s32 *)g_00ae23bc);
                                o_local_2a8__own = (s32)person_3;
                                if (person_3 != 0) {
                                    value_8 = *(s32 *)person_3;
                                    if (value_8 < person_count) {
                                        person_contract_index_2 = person_contract_index;
                                        value_11 = value_8 * 79;
                                        person = 0;
                                        pointer = (s32 *)(value_11 + (s32)person_contract_index_2);
                                        value_15 = *(s32 *)(value_11 + (s32)person_contract_index_2 + 4);
                                        person = 0;
                                        if (value_15 >= 0) {
                                            text = (char *)*self;
                                            value_14 = value_15 * 80 + (s32)text;
                                            if (value_14 != 0) {
                                                value_18 = *pointer;
                                                if (value_18 >= 0) {
                                                    value_17 = value_18 * 80 + (s32)text;
                                                    if (value_17 != 0) {
                                                        value_16 = *(s32 *)(value_17 + 49);
                                                        *(s32 *)&frame__345 = *(s32 *)(value_17 + 45);
                                                        *(s32 *)((u8 *)&frame__345 + 4) = value_16;
                                                        if (date_earlier((u32)(u8 *)&frame__345, value_14 + 45) != 0) {
                                                            value_13 = *pointer;
                                                            if (value_13 < 0) {
                                                                value_12 = 0;
                                                            } else {
                                                                value_12 = value_13 * 80 + (s32)text;
                                                            }
                                                            value_10 = pointer[1];
                                                            if (value_10 < 0) {
                                                                value_9 = 0;
                                                            } else {
                                                                value_9 = value_10 * 80 + (s32)text;
                                                            }
                                                            ((ClubRecords2 *)(value_9 + 45))->copy_date((Date *)(value_12 + 45));
                                                        }
                                                        goto L163_l;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        person = 0;
                                    }
                                    o_local_2a8__own_2 = (Person *)o_local_2a8__own;
                                    if (value_8 < person_count) {
                                        value_7 = *(s32 *)(value_8 * 79 + (s32)person_contract_index + 4);
                                        if (value_7 >= (s32)person) {
                                            person_2 = (Person *)(value_7 * 80 + *self);
                                            o_local_2a8__own = (s32)person_2;
                                            if (person_2 != 0) {
                                                nation_count_3 = nation_count;
                                                club_count_2 = club_count;
                                                o_local_2a8__own = (s32)person;
                                                if (club_count_2 - nation_count_3 * 2 > 0) {
                                                    clubs_2 = clubs;
                                                    club = 0;
                                                    do {
                                                        value_6 = 50;
                                                        name = club;
                                                        do {
                                                            if (*(s32 *)((s32)name + (s32)clubs_2 + 215) == (s32)o_local_2a8__own_2) {
                                                                *(s32 *)((s32)name + (s32)clubs_2 + 215) = (s32)person;
                                                                clubs_2 = clubs;
                                                            }
                                                            name = (Club *)name->name;
                                                            value_6 = value_6 - 1;
                                                        } while (value_6 != 0);
                                                        nation_count_2 = nation_count;
                                                        club = club + 1;
                                                        o_local_2a8__own += 1;
                                                    } while (o_local_2a8__own < club_count - nation_count_2 * 2);
                                                }
                                                value_5 = *(s32 *)(*(s32 *)o_local_2a8__own_2 * 79 + (s32)person_contract_index + 4);
                                                if (value_5 != -1) {
                                                    *(s32 *)(value_5 * 80 + *self) = -1;
                                                    *(s32 *)(*(s32 *)o_local_2a8__own_2 * 79 + (s32)person_contract_index + 4) = -1;
                                                }
                                            }
                                        }
                                    }
                                }
                            L163_l:;
                                ;
                                person_count_2 = person_count;
                                value_4 = value_4 + 1;
                                value_3 += 110;
                            } while (value_4 < person_count_2);
                        }
                        return;
                    }
                }
            }
        }
    }
L120_l:;
    ;
    format_text(message_title, load_error_title);
    format_text(message_body, load_error_format, message_text);
    show_message(message_title, message_body, 0);
}
