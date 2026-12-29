#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 g_009b5af4[];
extern "C" s32 ARGENTINA;  // g_009cf218
extern "C" s32 BELGIUM;  // g_009cf244
extern "C" s32 BRAZIL;  // g_009cf260
extern "C" s32 DENMARK;  // g_009cf2c0
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 HOLLAND;  // g_009cf338
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 JAPAN;  // g_009cf36c
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 PORTUGAL;  // g_009cf434
extern "C" s32 SCOTLAND;  // g_009cf45c
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 SWEDEN;  // g_009cf4a8
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" s32 g_00ae2360;
extern "C" u8 person_count[];  // g_00ae2364
extern "C" s32 preference_count;  // g_00ae2370
extern "C" s32 g_00ae2374;
extern "C" s32 competition_history_count;  // g_00ae237c
extern "C" s32 g_00ae23a8;
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 club_table;  // g_00ae23b8
extern "C" u8 g_00ae23bc[];
extern "C" s32 preferences;  // g_00ae23c8
extern "C" s32 g_00ae23cc;
extern "C" s32 competition_history;  // g_00ae23d4
extern "C" s32 g_00ae23fc;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 replace_record_index(s32, s32);  // fn_0060ba80
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void fn_005267c0(s8 database_size)
{
    u8 whole_frame[1536];






    s32 club_map;
    s32 value;
    s32 value_2;
    s32 count;
    s32 count_2;
    s32 value_3;
    s32 unused;
    s32 value_4;
    s32 memory;
    s32 kept_count;
    s32 count_3;
    s32 value_5;
    s32 i;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 unused_2;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 j;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 unused_3;
    s32 k;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 unused_4;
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
    s32 m;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 unused_5;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 n;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 unused_6;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 old_indexes;
    u32 value_54;
    u32 value_55;
    s32 value_56;
    s32 value_57;
    s32 is_reduced;
    s32 value_58;
    u32 value_59;
    u32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    u32 value_65;
    u32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    u32 value_73;
    u32 value_74;
    s32 value_75;
    s32 value_76;
    s32 nation_counts;
    s32 index;
    s32 value_77;
    s32 count_4;
    s32 value_78;
    s32 value_79;
    u32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 count_5;
    s32 value_86;
    s32 value_87;
    s32 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    club_map = allocate_object(*(s32 *)club_count * 4);
    if (club_map != 0) {
        value_91 = 20;
        if (g_00ae23a8 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 1270);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            delete_object(club_map);
            return;
        }
        if (database_size != 2 && database_size != 1) {
            is_reduced = 0;
        } else {
            is_reduced = 1;
        }
        old_indexes = allocate_zeroed(*(s32 *)club_count, 4);
        if (old_indexes == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 1299);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        value_54 = *(s32 *)clubs + *(s32 *)club_count * 581 - 581;
        nation_counts = allocate_zeroed(*(s32 *)nation_count, 208);
        if (nation_counts == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)database_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 1307);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (is_reduced != 0) {
            value_91 = 15;
        }
        value_80 = *(s32 *)clubs;
        if (value_80 <= value_54) {
            do {
                value_85 = *(s32 *)(value_80 + 83);
                if (value_85 != 0) {
                    value_84 = *(s32 *)value_85;
                    value_83 = value_84 * 208 + nation_counts;
                    if (*(s8 *)(value_85 + 284) == 0 && value_84 != ENGLAND && value_84 != ITALY && value_84 != GERMANY && value_84 != SPAIN && value_84 != FRANCE && value_84 != NORWAY && value_84 != BRAZIL && value_84 != ARGENTINA && value_84 != DENMARK && value_84 != BELGIUM && value_84 != HOLLAND && value_84 != JAPAN && value_84 != PORTUGAL && value_84 != SCOTLAND && value_84 != SWEDEN) {
                        if (database_size == 2) {
                            if (*(s32 *)(value_83 + 200) <= 4) {
                            } else {
                                goto L48_l;
                            }
                        } else if (database_size == 1 && *(s32 *)(value_83 + 200) > 10) {
                            goto L48_l;
                        }
                    }
                    value_90 = *(s32 *)(value_83 + 200);
                    if (value_90 < value_91) {
                        *(s32 *)(value_83 + value_90 * 4) = *(s32 *)value_80;
                        value_89 = *(s32 *)(value_83 + 200);
                        if (value_89 == 0 || *(s16 *)(value_80 + 128) < *(s16 *)(*(s32 *)clubs + *(s32 *)(value_83 + *(s32 *)(value_83 + 204) * 4) * 581 + 128)) {
                            *(s32 *)(value_83 + 204) = value_89;
                        }
                        *(s32 *)(value_83 + 200) = value_89 + 1;
                    } else {
                        value_88 = *(s32 *)(value_83 + 204);
                        value_87 = value_83 + value_88 * 4;
                        if (*(s16 *)(value_80 + 128) > *(s16 *)(*(s32 *)clubs + *(s32 *)(value_83 + value_88 * 4) * 581 + 128)) {
                            count_5 = 0;
                            *(s32 *)value_87 = *(s32 *)value_80;
                            value_82 = *(s32 *)(value_83 + 200);
                            if (value_82 > 0) {
                                value_86 = value_83;
                                value_81 = value_80;
                                do {
                                    if (count_5 != 0) {
                                        if (*(s16 *)(*(s32 *)value_86 * 581 + *(s32 *)clubs + 128) >= *(s16 *)(*(s32 *)clubs + *(s32 *)(value_83 + *(s32 *)(value_83 + 204) * 4) * 581 + 128)) {
                                            value_81 = value_80;
                                            goto L47_l;
                                        }
                                        value_81 = value_80;
                                    }
                                    *(s32 *)(value_83 + 204) = count_5;
                                L47_l:;
                                    ;
                                    count_5++;
                                    value_86 += 4;
                                } while (count_5 < value_82);
                                value_80 = value_81;
                            }
                        }
                    }
                }
            L48_l:;
                ;
                value_80 += 581;
            } while (value_80 <= value_54);
        }
        value_77 = nation_counts;
        for (index = 0; index < *(s32 *)nation_count; index = index + 1, value_77 = value_77 + 208) {
            count_4 = 0;
            if (*(s32 *)(value_77 + 200) > 0) {
                value_78 = value_77 + 200 - 200;
                do {
                    count_4++;
                    value_79 = value_78 + 4;
                    *(s32 *)(old_indexes + *(s32 *)value_78 * 4) = 1;
                    value_78 = value_79;
                } while (count_4 < *(s32 *)(value_77 + 200));
            }
        }
        free_memory(nation_counts);
        value_74 = *(s32 *)g_00ae23bc;
        value_73 = value_74 + *(s32 *)person_count * 110 - 110;
        if (value_74 <= value_73) {
            do {
                value_76 = *(s32 *)(value_74 + 57);
                if (value_76 != 0) {
                    *(s32 *)(old_indexes + *(s32 *)value_76 * 4) = 1;
                }
                value_75 = *(s32 *)(value_74 + 36);
                if (value_75 != 0) {
                    *(s32 *)(old_indexes + *(s32 *)value_75 * 4) = 1;
                }
                value_74 += 110;
            } while (value_74 <= value_73);
        }
        value_66 = competition_history;
        value_65 = value_66 + competition_history_count * 26 - 26;
        if (value_66 <= value_65) {
            do {
                value_72 = *(s32 *)(value_66 + 10);
                if (value_72 != 0) {
                    value_71 = *(s32 *)value_72;
                    if (value_71 < *(s32 *)club_count && value_71 >= 0) {
                        *(s32 *)(old_indexes + value_71 * 4) = 1;
                    }
                }
                value_70 = *(s32 *)(value_66 + 14);
                if (value_70 != 0) {
                    value_69 = *(s32 *)value_70;
                    if (value_69 < *(s32 *)club_count && value_69 >= 0) {
                        *(s32 *)(old_indexes + value_69 * 4) = 1;
                    }
                }
                value_68 = *(s32 *)(value_66 + 18);
                if (value_68 != 0) {
                    value_67 = *(s32 *)value_68;
                    if (value_67 < *(s32 *)club_count && value_67 >= 0) {
                        *(s32 *)(old_indexes + value_67 * 4) = 1;
                    }
                }
                value_66 += 26;
            } while (value_66 <= value_65);
        }
        if (is_reduced == 0) {
            value_60 = g_00ae23cc;
            value_59 = g_00ae2374 * 17 + value_60 - 17;
            if (value_60 <= value_59) {
                do {
                    value_61 = *(s32 *)(value_60 + 10);
                    if (value_61 != 0) {
                        value_64 = *(s32 *)(value_60 + 4);
                        if (value_64 != 0) {
                            value_63 = *(s32 *)(value_64 + 26);
                            if (value_63 == 0 || *(s8 *)(value_63 + 284) == 0) {
                                value_62 = *(s32 *)(value_61 + 83);
                                if (value_62 == 0 || *(s8 *)(value_62 + 284) == 0) {
                                    goto L85_l;
                                }
                            }
                            *(s32 *)(old_indexes + *(s32 *)value_61 * 4) = 1;
                        }
                    }
                L85_l:;
                    ;
                    value_60 += 17;
                } while (value_60 <= value_59);
            }
        }
        value_55 = *(s32 *)clubs;
        if (value_55 <= value_54) {
            value_57 = value_55;
            do {
                if (replace_record_index(*(s32 *)value_55, (value_57 - *(s32 *)clubs) / 581) != 0) {
                    *(s32 *)(club_map + *(s32 *)value_55 * 4) = value_57;
                    value_57 += 581;
                } else {
                    value_56 = *(s32 *)value_55;
                    if (*(s32 *)(old_indexes + value_56 * 4) != 0) {
                        *(s32 *)(club_map + value_56 * 4) = value_57;
                        value_57 += 581;
                    } else if (value_56 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                        *(s32 *)(club_map + value_56 * 4) = value_57;
                        value_57 += 581;
                    } else {
                        value_58 = *(s32 *)(value_55 + 83);
                        if (value_58 != 0 && *(s8 *)(value_58 + 284) != 0 && (*(s32 *)value_58 != ENGLAND || *(s16 *)(value_55 + 128) > 500 || is_reduced == 0)) {
                            *(s32 *)(club_map + value_56 * 4) = value_57;
                            value_57 += 581;
                        } else {
                            *(s32 *)(club_map + value_56 * 4) = 0;
                        }
                    }
                }
                value_55 += 581;
            } while (value_55 <= value_54);
        }
        free_memory(old_indexes);
        for (n = 0; n < *(s32 *)club_count; n++) {
            value_53 = *(s32 *)clubs;
            value_52 = *(s32 *)(n * 581 + value_53 + 179);
            if (value_52 != 0) {
                value_51 = *(s32 *)(club_map + *(s32 *)value_52 * 4);
            } else {
                value_51 = 0;
            }
            *(s32 *)(n * 581 + value_53 + 179) = value_51;
            value_50 = *(s32 *)clubs;
            value_49 = *(s32 *)(n * 581 + value_50 + 183);
            if (value_49 != 0) {
                value_48 = *(s32 *)(club_map + *(s32 *)value_49 * 4);
            } else {
                value_48 = 0;
            }
            *(s32 *)(n * 581 + value_50 + 183) = value_48;
            value_47 = *(s32 *)clubs;
            value_46 = *(s32 *)(n * 581 + value_47 + 187);
            if (value_46 != 0) {
                value_45 = *(s32 *)(club_map + *(s32 *)value_46 * 4);
            } else {
                value_45 = 0;
            }
            *(s32 *)(n * 581 + value_47 + 187) = value_45;
        }
        for (m = 0; m < *(s32 *)person_count; m++) {
            value_44 = *(s32 *)g_00ae23bc;
            value_43 = *(s32 *)(m * 110 + value_44 + 57);
            if (value_43 != 0) {
                value_42 = *(s32 *)(club_map + *(s32 *)value_43 * 4);
            } else {
                value_42 = 0;
            }
            *(s32 *)(m * 110 + value_44 + 57) = value_42;
            value_41 = *(s32 *)g_00ae23bc;
            value_40 = *(s32 *)(m * 110 + value_41 + 36);
            if (value_40 != 0) {
                value_39 = *(s32 *)(club_map + *(s32 *)value_40 * 4);
            } else {
                value_39 = 0;
            }
            *(s32 *)(m * 110 + value_41 + 36) = value_39;
        }
        for (k = 0; k < preference_count; k++) {
            value_38 = preferences;
            value_37 = *(s32 *)(k * 52 + value_38 + 4);
            if (value_37 != 0) {
                value_36 = *(s32 *)(club_map + *(s32 *)value_37 * 4);
            } else {
                value_36 = 0;
            }
            *(s32 *)(k * 52 + value_38 + 4) = value_36;
            value_35 = preferences;
            value_34 = *(s32 *)(k * 52 + value_35 + 8);
            if (value_34 != 0) {
                value_33 = *(s32 *)(club_map + *(s32 *)value_34 * 4);
            } else {
                value_33 = 0;
            }
            *(s32 *)(k * 52 + value_35 + 8) = value_33;
            value_32 = preferences;
            value_31 = *(s32 *)(k * 52 + value_32 + 12);
            if (value_31 != 0) {
                value_30 = *(s32 *)(club_map + *(s32 *)value_31 * 4);
            } else {
                value_30 = 0;
            }
            *(s32 *)(k * 52 + value_32 + 12) = value_30;
            value_29 = preferences;
            value_28 = *(s32 *)(k * 52 + value_29 + 16);
            if (value_28 != 0) {
                value_27 = *(s32 *)(club_map + *(s32 *)value_28 * 4);
            } else {
                value_27 = 0;
            }
            *(s32 *)(k * 52 + value_29 + 16) = value_27;
            value_26 = preferences;
            value_25 = *(s32 *)(k * 52 + value_26 + 20);
            if (value_25 != 0) {
                value_24 = *(s32 *)(club_map + *(s32 *)value_25 * 4);
            } else {
                value_24 = 0;
            }
            *(s32 *)(k * 52 + value_26 + 20) = value_24;
            value_23 = preferences;
            value_22 = *(s32 *)(k * 52 + value_23 + 24);
            if (value_22 != 0) {
                value_21 = *(s32 *)(club_map + *(s32 *)value_22 * 4);
            } else {
                value_21 = 0;
            }
            *(s32 *)(k * 52 + value_23 + 24) = value_21;
        }
        for (j = 0; j < g_00ae2374; j++) {
            value_20 = g_00ae23cc;
            value_19 = *(s32 *)(j * 17 + value_20 + 10);
            if (value_19 != 0) {
                value_18 = *(s32 *)(club_map + *(s32 *)value_19 * 4);
            } else {
                value_18 = 0;
            }
            *(s32 *)(j * 17 + value_20 + 10) = value_18;
        }
        for (i = 0; i < competition_history_count; i++) {
            value_17 = competition_history;
            value_16 = *(s32 *)(i * 26 + value_17 + 10);
            if (value_16 != 0) {
                value_15 = *(s32 *)(club_map + *(s32 *)value_16 * 4);
            } else {
                value_15 = 0;
            }
            *(s32 *)(i * 26 + value_17 + 10) = value_15;
            value_14 = competition_history;
            value_13 = *(s32 *)(i * 26 + value_14 + 14);
            if (value_13 != 0) {
                value_12 = *(s32 *)(club_map + *(s32 *)value_13 * 4);
            } else {
                value_12 = 0;
            }
            *(s32 *)(i * 26 + value_14 + 14) = value_12;
            value_11 = competition_history;
            value_10 = *(s32 *)(i * 26 + value_11 + 18);
            if (value_10 != 0) {
                value_9 = *(s32 *)(club_map + *(s32 *)value_10 * 4);
            } else {
                value_9 = 0;
            }
            *(s32 *)(i * 26 + value_11 + 18) = value_9;
            value_8 = competition_history;
            value_7 = *(s32 *)(i * 26 + value_8 + 22);
            if (value_7 != 0) {
                value_6 = *(s32 *)(club_map + *(s32 *)value_7 * 4);
            } else {
                value_6 = 0;
            }
            *(s32 *)(i * 26 + value_8 + 22) = value_6;
        }
        count_3 = *(s32 *)club_count;
        kept_count = 0;
        kept_count = 0;
        if (count_3 > 0) {
            value_5 = club_map;
            do {
                if (*(s32 *)value_5 != 0) {
                    kept_count++;
                }
                value_5 += 4;
                count_3--;
            } while (count_3 != 0);
        }
        memory = allocate(kept_count * 4);
        g_00ae23fc = memory;
        if (memory == 0) {
            delete_object(club_map);
            return;
        }
        count_2 = 0;
        count = 0;
        if (*(s32 *)club_count > 0) {
            count = 0;
            value_3 = club_map;
            do {
                value_4 = *(s32 *)value_3;
                if (value_4 != 0) {
                    memcpy((s32 *)value_4, (s32 *)(count_2 * 581 + *(s32 *)clubs), 581);
                    *(s32 *)(g_00ae23fc + count * 4) = count_2;
                    *(s32 *)*(s32 *)value_3 = count;
                    count++;
                }
                count_2++;
                value_3 += 4;
            } while (count_2 < *(s32 *)club_count);
        }
        *(s32 *)club_count = count;
        value_2 = fn_00945667(*(s32 *)clubs, count * 581);
        value = *(s32 *)clubs;
        club_table = *(s32 *)club_count * 581 + value - g_00ae2360 * 581;
        if (value_2 != value) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                split_path((u32)database_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 1226);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        delete_object(club_map);
        print_to_text((u32)text_buffer, (u32)g_009b5af4, *(s32 *)club_count);
    }
}
