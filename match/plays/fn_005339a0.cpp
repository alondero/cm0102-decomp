#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" s32 current_language;  // g_009b5984
extern "C" u8 database_source[];  // g_009b5ac8
extern "C" u8 g_009b62e8[];
extern "C" u8 g_009b62fc[];
extern "C" u8 g_009b6304[];
extern "C" u8 g_009b630c[];
extern "C" u8 g_009b6314[];
extern "C" u8 g_009b631c[];
extern "C" u8 g_009b6324[];
extern "C" u8 language_names_file[];  // g_009b632c
extern "C" u8 g_009b6334[];
extern "C" u8 g_009b633c[];
extern "C" u8 g_009b6344[];
extern "C" s32 continent_count;  // g_00ae234c
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" s32 city_count;  // g_00ae2354
extern "C" s32 stadium_count;  // g_00ae2358
extern "C" u8 club_count[];  // g_00ae235c
extern "C" s32 competition_count_2;  // g_00ae2378
extern "C" s32 total_awards;  // g_00ae2388
extern "C" s32 continents;  // g_00ae23a4
extern "C" s32 g_00ae23a8;
extern "C" s32 g_00ae23ac;
extern "C" s32 stadiums;  // g_00ae23b0
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" s32 competitions;  // g_00ae23d0
extern "C" s32 all_awards;  // g_00ae23e0
extern "C" s32 g_00ae23fc;
extern "C" s32 g_00ae2408;
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 pundit_manager;  // g_00b74430
extern "C" u8 screens[];  // g_00b74450
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_file_signature(s32);  // fn_0090c140
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" void read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
struct T {
    void free_language_tables();  // fn_00544f30
    s32 load_pundit_lists(s32);  // fn_007da190
    void free_pundit_lists();  // fn_007da690
    void send_message_packet(s32, s32, s32, s32);  // fn_00802f80
};

void fn_005339a0(u32 language, s32 is_nested)
{
    u8 whole_frame[1496];


    u8 frame__0[762];
    s32 frame__0_2;
    s32 file;
    s32 object;
    s32 value;
    s32 second;
    s8 value_2;
    s32 value_3;
    s32 i;
    s8 value_4;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 memory;
    s32 j;
    s8 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s32 value_13;
    s32 value_14;
    s32 k;
    s8 value_15;
    s32 value_16;
    s32 value_17;
    s8 value_18;
    s32 value_19;
    s32 memory_2;
    s32 m;
    s8 value_20;
    s32 value_21;
    s32 value_22;
    s8 value_23;
    s32 value_24;
    s32 value_25;
    s32 n;
    s8 value_26;
    s32 value_27;
    s32 memory_3;
    s32 index;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    s32 index_2;
    s8 value_31;
    s32 value_32;
    s32 memory_4;
    s32 index_3;
    s8 value_33;
    s32 value_34;
    s32 value_35;
    s32 index_4;
    s8 value_36;
    s32 value_37;
    s32 value_38;
    s8 value_39;
    s32 value_40;
    s32 memory_5;
    s32 index_5;
    s8 value_41;
    s32 value_42;
    s32 value_43;
    s8 value_44;
    s32 value_45;
    s32 value_46;
    s32 index_6;
    s8 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    s8 value_51;
    s32 value_52;
    s32 memory_6;
    s32 index_7;
    s8 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s8 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 index_8;
    s8 value_61;
    s32 value_62;
    s32 value_63;
    s32 memory_7;
    s32 index_9;
    s8 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s8 value_68;
    s32 value_69;
    s32 value_70;
    s8 value_71;
    s32 value_72;
    s32 value_73;
    s8 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 memory_8;
    s8 value_80;
    s32 value_81;
    s32 value_82;
    s8 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 value_87;
    s8 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    s32 value_93;
    s32 frame__0_3;
    s32 index_10;
    s8 value_94;
    s32 value_95;
    s32 value_96;
    s8 value_97;
    s32 value_98;
    s32 value_99;
    s8 value_100;
    s32 value_101;
    s32 value_102;
    s32 value_103;
    s32 value_104;
    s32 value_105;
    s32 memory_9;
    s32 index_11;
    s8 value_106;
    s32 value_107;
    s32 value_108;
    s8 value_109;
    s32 value_110;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    s32 value_116;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s32 value_120;
    s32 value_121;
    s32 value_122;
    s32 value_123;
    s32 value_124;
    s32 value_125;
    u32 value_126;
    s32 value_127;
    s32 value_128;
    u32 value_129;
    s32 value_130;
    u32 value_131;
    s32 value_132;
    u32 value_133;
    s32 value_134;
    u32 value_135;
    s32 value_136;
    u32 value_137;
    s32 value_138;
    u32 value_139;
    s32 file_signature;
    s32 file_path;
    s32 value_140;
    s32 result;
    frame__0_2 = 0;
    if (g_00ae23a8 != 0 && current_language != language) {
        switch ((s32)language) {
        case 7:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6344);
            break;
        case 2:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b633c);
            break;
        case 3:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6334);
            break;
        case 0:
        case 1:
        case 11:
        case 12:
            result = build_file_path((u32)data_folder, (u32)language_names_file);
            strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 200)), (s8 *)result);
            value_140 = g_00ae2408;
            value_3 = is_nested != 0;
            if (value_140 != 0) {
                ((T *)value_140)->free_language_tables();
                delete_object(value_140);
                g_00ae2408 = 0;
            }
            goto L17_l;
        case 4:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6324);
            break;
        case 9:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b631c);
            break;
        case 8:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6314);
            break;
        case 5:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b630c);
            break;
        case 10:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b6304);
            break;
        case 6:
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b62fc);
            break;
        default:
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)database_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1e37);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            fn_005339a0(0, 1);
            file_path = build_file_path((u32)data_folder, (u32)g_009b633c);
            break;
        }
        value_3 = 2;
        strcpy((s8 *)(*(u8 (*)[260])(whole_frame + 200)), (s8 *)file_path);
    L17_l:;
        ;
        format_text((u32)(*(u8 (*)[200])(whole_frame + 0)), (u32)g_009b62e8);
        if ((s8)value_3 < 2) {
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), 0, (s8)value_3 != 0 ? 16 : 8, -1);
        }
        file = open_file((u32)(*(u8 (*)[260])(whole_frame + 200)), (u32)binary_read_mode);
        if (file == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)database_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x1e48);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = frame__0_2;
            }
            return;
        }
        file_signature = read_file_signature(file);
        read_file((u32)(u8 *)&frame__0, 32, 1, file);
        if (file_signature == -0xe00000f) {
            value_137 = *(u32 *)((u8 *)&frame__0 + 4);
            value_139 = value_137 & 0xff0000 | value_137 >> 16;
            value_138 = value_137 * 0x10000;
            value_136 = value_137 & 0xff00;
            *(s32 *)&frame__0 = (*(u32 *)&frame__0 & 0xff0000 | *(u32 *)&frame__0 >> 16) >> 8 | (*(u32 *)&frame__0 * 0x10000 | *(u32 *)&frame__0 & 0xff00) * 256;
            value_133 = *(u32 *)((u8 *)&frame__0 + 8);
            value_135 = value_133 & 0xff0000 | value_133 >> 16;
            value_134 = value_133 * 0x10000;
            value_132 = value_133 & 0xff00;
            *(s32 *)((u8 *)&frame__0 + 4) = value_139 >> 8 | (value_138 | value_136) * 256;
            value_129 = *(u32 *)((u8 *)&frame__0 + 12);
            value_131 = value_129 & 0xff0000 | value_129 >> 16;
            value_130 = value_129 * 0x10000;
            value_128 = value_129 & 0xff00;
            *(s32 *)((u8 *)&frame__0 + 8) = value_135 >> 8 | (value_134 | value_132) * 256;
            value_126 = *(u32 *)((u8 *)&frame__0 + 16);
            value_127 = value_126 & 0xff0000;
            *(s32 *)((u8 *)&frame__0 + 12) = value_131 >> 8 | (value_130 | value_128) * 256;
            *(s32 *)((u8 *)&frame__0 + 16) = (value_127 | value_126 >> 16) >> 8 | (value_126 * 0x10000 | value_126 & 0xff00) * 256;
            *(s32 *)((u8 *)&frame__0 + 20) = (*(u32 *)((u8 *)&frame__0 + 20) & 0xff0000 | *(u32 *)((u8 *)&frame__0 + 20) >> 16) >> 8 | (*(u32 *)((u8 *)&frame__0 + 20) * 0x10000 | *(u32 *)((u8 *)&frame__0 + 20) & 0xff00) * 256;
            *(s32 *)((u8 *)&frame__0 + 24) = (*(u32 *)((u8 *)&frame__0 + 24) & 0xff0000 | *(u32 *)((u8 *)&frame__0 + 24) >> 16) >> 8 | (*(s32 *)((u8 *)&frame__0 + 24) * 0x10000 | *(s32 *)((u8 *)&frame__0 + 24) & 0xff00) * 256;
            *(s32 *)((u8 *)&frame__0 + 28) = (*(u32 *)((u8 *)&frame__0 + 28) & 0xff0000 | *(u32 *)((u8 *)&frame__0 + 28) >> 16) >> 8 | (*(s32 *)((u8 *)&frame__0 + 28) * 0x10000 | *(s32 *)((u8 *)&frame__0 + 28) & 0xff00) * 256;
            frame__0_2 = 0;
        }
        frame__0_3 = *(s32 *)&frame__0;
        value_123 = *(s32 *)((u8 *)&frame__0 + 8);
        value_124 = *(s32 *)((u8 *)&frame__0 + 20);
        value_125 = *(s32 *)((u8 *)&frame__0 + 12);
        if (*(s32 *)((u8 *)&frame__0 + 4) == continent_count && value_125 == *(s32 *)nation_count && *(s32 *)((u8 *)&frame__0 + 16) == city_count && value_124 + value_123 == competition_count_2 - 127 && *(s32 *)((u8 *)&frame__0 + 24) == stadium_count && *(s32 *)((u8 *)&frame__0 + 28) == total_awards) {
            if (g_00ae23fc != frame__0_2) {
                memory_9 = allocate(frame__0_3 * 79);
                if (memory_9 != 0) {
                    read_file(memory_9, 79, *(s32 *)&frame__0, file);
                    value_108 = 0;
                    for (index_11 = 0; index_11 < *(s32 *)club_count; index_11 = index_11 + 1, value_108 = value_108 + 581) {
                        value_122 = *(s32 *)clubs;
                        value_120 = *(s32 *)(g_00ae23fc + index_11 * 4) * 79;
                        value_119 = value_120 + memory_9;
                        if (*(s8 *)(value_120 + memory_9 + 52) == 0 && *(s8 *)value_119 != 0) {
                            value_121 = value_108 + value_122 + 56;
                            if (strcmp((s8 *)(value_108 + value_122 + 4), (s8 *)value_121) == 0 && strlen((s8 *)value_119) < 26) {
                                fn_009466d0(value_121, value_119, 26);
                            }
                        }
                        value_118 = *(s32 *)(g_00ae23fc + index_11 * 4) * 79;
                        value_117 = value_118 + memory_9;
                        if (*(s8 *)(value_118 + memory_9) != 0) {
                            fn_009466d0(value_108 + *(s32 *)clubs + 4, value_117, 51);
                        }
                        *(s8 *)(value_108 + *(s32 *)clubs + 55) = *(s8 *)(*(s32 *)(g_00ae23fc + index_11 * 4) * 79 + memory_9 + 51);
                        value_114 = *(s32 *)(g_00ae23fc + index_11 * 4) * 79 + memory_9;
                        value_116 = value_114 + 52;
                        if (*(s8 *)(value_114 + 52) != 0) {
                            fn_009466d0(value_108 + *(s32 *)clubs + 56, value_116, 26);
                            *(s8 *)(value_108 + *(s32 *)clubs + 82) = *(s8 *)(*(s32 *)(g_00ae23fc + index_11 * 4) * 79 + memory_9 + 78);
                        } else {
                            value_115 = *(s32 *)clubs;
                            if (index_11 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                fn_009466d0(value_108 + value_115 + 56, value_108 + value_115 + 4, 26);
                                *(s8 *)(value_108 + *(s32 *)clubs + 81) = 0;
                                *(s8 *)(value_108 + *(s32 *)clubs + 82) = *(s8 *)(value_108 + *(s32 *)clubs + 55);
                            } else if (*(s8 *)(value_108 + value_115 + 56) == *(s8 *)(value_108 + value_115 + 4) && *(s8 *)(value_114 + 78) == -1) {
                                *(s8 *)(value_108 + value_115 + 82) = *(s8 *)(value_108 + value_115 + 55);
                            } else {
                                *(s8 *)(value_108 + value_115 + 82) = *(s8 *)(value_114 + 78);
                            }
                        }
                        if (language == 5) {
                            value_113 = *(s32 *)clubs;
                            if (*(s8 *)(value_108 + value_113 + 55) == -1) {
                                *(s8 *)(value_108 + value_113 + 55) = 1;
                            }
                            value_111 = *(s32 *)clubs;
                            value_112 = value_108 + value_111 + 82;
                            if (*(s8 *)(value_108 + value_111 + 82) == -1) {
                                *(s8 *)value_112 = *(s8 *)(value_108 + value_111 + 55);
                            }
                        } else {
                            value_110 = *(s32 *)clubs;
                            value_109 = *(s8 *)(value_108 + value_110 + 55);
                            if (value_109 <= 0) {
                                value_109 = 0;
                            }
                            *(s8 *)(value_108 + value_110 + 55) = value_109;
                            value_107 = *(s32 *)clubs;
                            value_106 = *(s8 *)(value_108 + value_107 + 82);
                            if (value_106 <= 0) {
                                value_106 = 0;
                            }
                            *(s8 *)(value_108 + value_107 + 82) = value_106;
                        }
                    }
                    free_memory(memory_9);
                } else {
                    value_96 = 0;
                    for (index_10 = 0; index_10 < *(s32 *)&frame__0; index_10 = index_10 + 1, value_96 = value_96 + 581) {
                        fn_00946a22(file, *(s32 *)(g_00ae23fc + index_10 * 4) * 79 + 32, 0);
                        read_file((u32)((u8 *)&frame__0 + 32), 79, 1, file);
                        if (*(s8 *)((u8 *)&frame__0 + 84) == 0) {
                            if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                                value_105 = *(s32 *)clubs;
                                value_104 = value_96 + value_105 + 56;
                                if (strcmp((s8 *)(value_96 + value_105 + 4), (s8 *)value_104) == 0 && strlen((s8 *)((u8 *)&frame__0 + 32)) < 26) {
                                    fn_009466d0(value_104, (u32)((u8 *)&frame__0 + 32), 26);
                                }
                            } else {
                                goto L78_l;
                            }
                        }
                        if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                            fn_009466d0(value_96 + *(s32 *)clubs + 4, (u32)((u8 *)&frame__0 + 32), 51);
                        }
                    L78_l:;
                        ;
                        *(s8 *)(value_96 + *(s32 *)clubs + 55) = *(s8 *)((u8 *)&frame__0 + 83);
                        if (*(s8 *)((u8 *)&frame__0 + 84) != 0) {
                            fn_009466d0(value_96 + *(s32 *)clubs + 56, (u32)((u8 *)&frame__0 + 84), 26);
                            value_99 = *(s32 *)clubs;
                            value_100 = *(s8 *)((u8 *)&frame__0 + 110);
                        } else {
                            value_99 = *(s32 *)clubs;
                            if (index_10 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                fn_009466d0(value_96 + value_99 + 56, value_96 + value_99 + 4, 26);
                                *(s8 *)(value_96 + *(s32 *)clubs + 81) = 0;
                                *(s8 *)(value_96 + *(s32 *)clubs + 82) = *(s8 *)(value_96 + *(s32 *)clubs + 55);
                                goto L81_l;
                            }
                            value_100 = *(s8 *)((u8 *)&frame__0 + 110);
                            if (*(s8 *)(value_96 + value_99 + 56) == *(s8 *)(value_96 + value_99 + 4) && value_100 == -1) {
                                *(s8 *)(value_96 + value_99 + 82) = *(s8 *)(value_96 + value_99 + 55);
                                goto L81_l;
                            }
                        }
                        *(s8 *)(value_96 + value_99 + 82) = value_100;
                    L81_l:;
                        ;
                        if (language == 5) {
                            value_103 = *(s32 *)clubs;
                            if (*(s8 *)(value_96 + value_103 + 55) == -1) {
                                *(s8 *)(value_96 + value_103 + 55) = 1;
                            }
                            value_101 = *(s32 *)clubs;
                            value_102 = value_96 + value_101 + 82;
                            if (*(s8 *)(value_96 + value_101 + 82) == -1) {
                                *(s8 *)value_102 = *(s8 *)(value_96 + value_101 + 55);
                            }
                        } else {
                            value_98 = *(s32 *)clubs;
                            value_97 = *(s8 *)(value_96 + value_98 + 55);
                            if (value_97 <= 0) {
                                value_97 = 0;
                            }
                            *(s8 *)(value_96 + value_98 + 55) = value_97;
                            value_95 = *(s32 *)clubs;
                            value_94 = *(s8 *)(value_96 + value_95 + 82);
                            if (value_94 <= 0) {
                                value_94 = 0;
                            }
                            *(s8 *)(value_96 + value_95 + 82) = value_94;
                        }
                    }
                    fn_00946a22(file, *(s32 *)&frame__0 * 79 + 32, 0);
                }
            } else {
                memory_8 = allocate(frame__0_3 * 79);
                if (memory_8 != frame__0_2) {
                    read_file(memory_8, 79, *(s32 *)&frame__0, file);
                    if (*(s32 *)&frame__0 > frame__0_2) {
                        value_82 = 0;
                        value_89 = memory_8 + 52;
                        do {
                            value_93 = *(s32 *)clubs;
                            if (*(s8 *)value_89 == 0 && *(s8 *)(value_89 - 52) != 0) {
                                value_92 = value_82 + value_93 + 56;
                                if (strcmp((s8 *)(value_82 + value_93 + 4), (s8 *)value_92) == 0) {
                                    value_91 = value_89 - 52;
                                    if (strlen((s8 *)value_91) < 26) {
                                        fn_009466d0(value_92, value_91, 26);
                                    }
                                }
                            }
                            if (*(s8 *)(value_89 - 52) != 0) {
                                fn_009466d0(value_82 + *(s32 *)clubs + 4, value_89 - 52, 51);
                            }
                            *(s8 *)(value_82 + *(s32 *)clubs + 55) = *(s8 *)(value_89 - 1);
                            if (*(s8 *)value_89 != 0) {
                                fn_009466d0(value_82 + *(s32 *)clubs + 56, value_89, 26);
                                value_88 = *(s8 *)(value_89 + 26);
                                value_90 = *(s32 *)clubs;
                            } else {
                                value_90 = *(s32 *)clubs;
                                if (frame__0_2 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                    fn_009466d0(value_82 + value_90 + 56, value_82 + value_90 + 4, 26);
                                    *(s8 *)(value_82 + *(s32 *)clubs + 81) = 0;
                                    *(s8 *)(value_82 + *(s32 *)clubs + 82) = *(s8 *)(value_82 + *(s32 *)clubs + 55);
                                    goto L122_l;
                                }
                                if (*(s8 *)(value_82 + value_90 + 56) == *(s8 *)(value_82 + value_90 + 4) && *(s8 *)(value_89 + 26) == -1) {
                                    *(s8 *)(value_82 + value_90 + 82) = *(s8 *)(value_82 + value_90 + 55);
                                    goto L122_l;
                                }
                                value_88 = *(s8 *)(value_89 + 26);
                            }
                            *(s8 *)(value_82 + value_90 + 82) = value_88;
                        L122_l:;
                            ;
                            if (language == 5) {
                                value_87 = *(s32 *)clubs;
                                if (*(s8 *)(value_82 + value_87 + 55) == -1) {
                                    *(s8 *)(value_82 + value_87 + 55) = 1;
                                }
                                value_85 = *(s32 *)clubs;
                                value_86 = value_82 + value_85 + 82;
                                if (*(s8 *)(value_82 + value_85 + 82) == -1) {
                                    *(s8 *)value_86 = *(s8 *)(value_82 + value_85 + 55);
                                }
                            } else {
                                value_84 = *(s32 *)clubs;
                                value_83 = *(s8 *)(value_82 + value_84 + 55);
                                if (value_83 <= 0) {
                                    value_83 = 0;
                                }
                                *(s8 *)(value_82 + value_84 + 55) = value_83;
                                value_81 = *(s32 *)clubs;
                                value_80 = *(s8 *)(value_82 + value_81 + 82);
                                if (value_80 <= 0) {
                                    value_80 = 0;
                                }
                                *(s8 *)(value_82 + value_81 + 82) = value_80;
                            }
                            frame__0_2++;
                            value_89 += 79;
                            value_82 += 581;
                        } while (frame__0_2 < *(s32 *)&frame__0);
                    }
                    free_memory(memory_8);
                } else if (*(s32 *)&frame__0 > frame__0_2) {
                    value_70 = 0;
                    do {
                        read_file((u32)((u8 *)&frame__0 + 32), 79, 1, file);
                        if (*(s8 *)((u8 *)&frame__0 + 84) == 0) {
                            if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                                value_79 = *(s32 *)clubs;
                                value_78 = value_70 + value_79 + 56;
                                if (strcmp((s8 *)(value_70 + value_79 + 4), (s8 *)value_78) == 0 && strlen((s8 *)((u8 *)&frame__0 + 32)) < 26) {
                                    fn_009466d0(value_78, (u32)((u8 *)&frame__0 + 32), 26);
                                }
                            } else {
                                goto L149_l;
                            }
                        }
                        if (*(s8 *)((u8 *)&frame__0 + 32) != 0) {
                            fn_009466d0(value_70 + *(s32 *)clubs + 4, (u32)((u8 *)&frame__0 + 32), 51);
                        }
                    L149_l:;
                        ;
                        *(s8 *)(value_70 + *(s32 *)clubs + 55) = *(s8 *)((u8 *)&frame__0 + 83);
                        if (*(s8 *)((u8 *)&frame__0 + 84) != 0) {
                            fn_009466d0(value_70 + *(s32 *)clubs + 56, (u32)((u8 *)&frame__0 + 84), 26);
                            value_73 = *(s32 *)clubs;
                            value_74 = *(s8 *)((u8 *)&frame__0 + 110);
                        } else {
                            value_73 = *(s32 *)clubs;
                            if (frame__0_2 >= *(s32 *)club_count - *(s32 *)nation_count * 2) {
                                fn_009466d0(value_70 + value_73 + 56, value_70 + value_73 + 4, 26);
                                *(s8 *)(value_70 + *(s32 *)clubs + 81) = 0;
                                *(s8 *)(value_70 + *(s32 *)clubs + 82) = *(s8 *)(value_70 + *(s32 *)clubs + 55);
                                goto L152_l;
                            }
                            value_74 = *(s8 *)((u8 *)&frame__0 + 110);
                            if (*(s8 *)(value_70 + value_73 + 56) == *(s8 *)(value_70 + value_73 + 4) && value_74 == -1) {
                                *(s8 *)(value_70 + value_73 + 82) = *(s8 *)(value_70 + value_73 + 55);
                                goto L152_l;
                            }
                        }
                        *(s8 *)(value_70 + value_73 + 82) = value_74;
                    L152_l:;
                        ;
                        if (language == 5) {
                            value_77 = *(s32 *)clubs;
                            if (*(s8 *)(value_70 + value_77 + 55) == -1) {
                                *(s8 *)(value_70 + value_77 + 55) = 1;
                            }
                            value_75 = *(s32 *)clubs;
                            value_76 = value_70 + value_75 + 82;
                            if (*(s8 *)(value_70 + value_75 + 82) == -1) {
                                *(s8 *)value_76 = *(s8 *)(value_70 + value_75 + 55);
                            }
                        } else {
                            value_72 = *(s32 *)clubs;
                            value_71 = *(s8 *)(value_70 + value_72 + 55);
                            if (value_71 <= 0) {
                                value_71 = 0;
                            }
                            *(s8 *)(value_70 + value_72 + 55) = value_71;
                            value_69 = *(s32 *)clubs;
                            value_68 = *(s8 *)(value_70 + value_69 + 82);
                            if (value_68 <= 0) {
                                value_68 = 0;
                            }
                            *(s8 *)(value_70 + value_69 + 82) = value_68;
                        }
                        frame__0_2++;
                        value_70 += 581;
                    } while (frame__0_2 < *(s32 *)&frame__0);
                }
            }
            value_2 = value_3;
            second = value_2 != 0 ? 16 : 8;
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), value_2 < 2 ? 1 : 9, second, -1);
            memory_7 = allocate(*(s32 *)((u8 *)&frame__0 + 4) * 186);
            if (memory_7 != 0) {
                read_file(memory_7, 186, *(s32 *)((u8 *)&frame__0 + 4), file);
                value_65 = 0;
                value_67 = memory_7;
                for (index_9 = 0; index_9 < *(s32 *)((u8 *)&frame__0 + 4); index_9 = index_9 + 1, value_67 = value_67 + 186) {
                    if (*(s8 *)(value_67 + 31 - 31) != 0) {
                        fn_009466d0(continents + value_65 + 4, value_67 + 31 - 31, 26);
                    }
                    *(s8 *)(continents + value_65 + 30) = *(s8 *)(value_67 + 31 - 5);
                    if (*(s8 *)(value_67 + 31) != 0) {
                        fn_009466d0(continents + value_65 + 35, value_67 + 31, 26);
                    }
                    if (*(s8 *)(value_67 + 31 - 4) != 0) {
                        fn_009466d0(continents + value_65 + 31, value_67 + 31 - 4, 4);
                    }
                    if (*(s8 *)(value_67 + 31 + 26) != 0) {
                        fn_009466d0(continents + value_65 + 61, value_67 + 31 + 26, 101);
                    }
                    *(s8 *)(continents + value_65 + 162) = *(s8 *)(value_67 + 31 + 127);
                    if (*(s8 *)(value_67 + 31 + 128) != 0) {
                        fn_009466d0(continents + value_65 + 163, value_67 + 31 + 128, 26);
                    }
                    *(s8 *)(continents + value_65 + 189) = *(s8 *)(value_67 + 31 + 154);
                    value_66 = continents;
                    value_64 = *(s8 *)(value_66 + value_65 + 30);
                    if (value_64 <= 0) {
                        value_64 = 0;
                    }
                    *(s8 *)(value_66 + value_65 + 30) = value_64;
                    value_65 += 198;
                }
                free_memory(memory_7);
                value_2 = value_3;
            } else {
                value_62 = 0;
                for (index_8 = 0; index_8 < *(s32 *)((u8 *)&frame__0 + 4); index_8 = index_8 + 1, value_62 = value_62 + 198) {
                    read_file((u32)((u8 *)&frame__0 + 576), 186, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 576) != 0) {
                        fn_009466d0(continents + value_62 + 4, (u32)((u8 *)&frame__0 + 576), 26);
                    }
                    *(s8 *)(continents + value_62 + 30) = *(s8 *)((u8 *)&frame__0 + 602);
                    if (*(s8 *)((u8 *)&frame__0 + 607) != 0) {
                        fn_009466d0(continents + value_62 + 35, (u32)((u8 *)&frame__0 + 607), 26);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 603) != 0) {
                        fn_009466d0(continents + value_62 + 31, (u32)((u8 *)&frame__0 + 603), 4);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 633) != 0) {
                        fn_009466d0(continents + value_62 + 61, (u32)((u8 *)&frame__0 + 633), 101);
                    }
                    *(s8 *)(continents + value_62 + 162) = *(s8 *)((u8 *)&frame__0 + 734);
                    if (*(s8 *)((u8 *)&frame__0 + 735) != 0) {
                        fn_009466d0(continents + value_62 + 163, (u32)((u8 *)&frame__0 + 735), 26);
                    }
                    *(s8 *)(continents + value_62 + 189) = *(s8 *)((u8 *)&frame__0 + 761);
                    value_63 = continents;
                    value_61 = *(s8 *)(value_63 + value_62 + 30);
                    if (value_61 <= 0) {
                        value_61 = 0;
                    }
                    *(s8 *)(value_63 + value_62 + 30) = value_61;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), value_2 < 2 ? 2 : 10, second, -1);
            memory_6 = allocate(*(s32 *)((u8 *)&frame__0 + 8) * 83);
            if (memory_6 != 0) {
                read_file(memory_6, 83, *(s32 *)((u8 *)&frame__0 + 8), file);
                value_59 = memory_6;
                for (index_7 = 0; index_7 < *(s32 *)((u8 *)&frame__0 + 8); index_7 = index_7 + 1, value_59 = value_59 + 83) {
                    value_60 = value_59 + 52 - 52;
                    value_55 = index_7 + competition_count_2 - *(s32 *)((u8 *)&frame__0 + 8) - 127;
                    if (*(s8 *)value_60 != 0) {
                        fn_009466d0(value_55 * 107 + competitions + 4, value_60, 51);
                    }
                    value_54 = value_55 * 107;
                    *(s8 *)(competitions + value_54 + 55) = *(s8 *)(value_59 + 52 - 1);
                    if (*(s8 *)(value_59 + 52) != 0) {
                        fn_009466d0(competitions + value_54 + 56, value_59 + 52, 26);
                        *(s8 *)(competitions + value_54 + 82) = *(s8 *)(value_59 + 52 + 26);
                    } else {
                        fn_009466d0(competitions + value_54 + 56, competitions + value_54 + 4, 26);
                        *(s8 *)(competitions + value_54 + 81) = 0;
                        *(s8 *)(competitions + value_54 + 82) = *(s8 *)(competitions + value_54 + 55);
                    }
                    if (*(s8 *)(value_59 + 52 + 27) != 0) {
                        fn_009466d0(competitions + value_54 + 83, value_59 + 52 + 27, 4);
                    }
                    value_58 = competitions;
                    value_57 = *(s8 *)(value_58 + value_54 + 55);
                    if (value_57 <= 0) {
                        value_57 = 0;
                    }
                    *(s8 *)(value_58 + value_54 + 55) = value_57;
                    value_56 = competitions;
                    value_53 = *(s8 *)(value_56 + value_54 + 82);
                    if (value_53 <= 0) {
                        value_53 = 0;
                    }
                    *(s8 *)(value_56 + value_54 + 82) = value_53;
                }
                free_memory(memory_6);
            } else {
                for (index_6 = 0; index_6 < *(s32 *)((u8 *)&frame__0 + 8); index_6++) {
                    read_file((u32)((u8 *)&frame__0 + 112), 83, 1, file);
                    value_49 = index_6 + competition_count_2 - *(s32 *)((u8 *)&frame__0 + 8) - 127;
                    if (*(s8 *)((u8 *)&frame__0 + 112) != 0) {
                        fn_009466d0(value_49 * 107 + competitions + 4, (u32)((u8 *)&frame__0 + 112), 51);
                    }
                    value_48 = value_49 * 107;
                    *(s8 *)(competitions + value_48 + 55) = *(s8 *)((u8 *)&frame__0 + 163);
                    if (*(s8 *)((u8 *)&frame__0 + 164) != 0) {
                        fn_009466d0(competitions + value_48 + 56, (u32)((u8 *)&frame__0 + 164), 26);
                        *(s8 *)(competitions + value_48 + 82) = *(s8 *)((u8 *)&frame__0 + 190);
                    } else {
                        fn_009466d0(competitions + value_48 + 56, competitions + value_48 + 4, 26);
                        *(s8 *)(competitions + value_48 + 81) = 0;
                        *(s8 *)(competitions + value_48 + 82) = *(s8 *)(competitions + value_48 + 55);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 191) != 0) {
                        fn_009466d0(competitions + value_48 + 83, (u32)((u8 *)&frame__0 + 191), 4);
                    }
                    value_52 = competitions;
                    value_51 = *(s8 *)(value_52 + value_48 + 55);
                    if (value_51 <= 0) {
                        value_51 = 0;
                    }
                    *(s8 *)(value_52 + value_48 + 55) = value_51;
                    value_50 = competitions;
                    value_47 = *(s8 *)(value_50 + value_48 + 82);
                    if (value_47 <= 0) {
                        value_47 = 0;
                    }
                    *(s8 *)(value_50 + value_48 + 82) = value_47;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), (s8)value_3 < 2 ? 3 : 11, second, -1);
            memory_5 = allocate(*(s32 *)((u8 *)&frame__0 + 12) * 109);
            if (memory_5 != 0) {
                read_file(memory_5, 109, *(s32 *)((u8 *)&frame__0 + 12), file);
                value_43 = 0;
                value_46 = memory_5;
                for (index_5 = 0; index_5 < *(s32 *)((u8 *)&frame__0 + 12); index_5 = index_5 + 1, value_46 = value_46 + 109) {
                    if (*(s8 *)(value_46 + 52 - 52) != 0) {
                        fn_009466d0(value_43 + g_00ae23a8 + 4, value_46 + 52 - 52, 51);
                    }
                    *(s8 *)(value_43 + g_00ae23a8 + 55) = *(s8 *)(value_46 + 52 - 1);
                    if (*(s8 *)(value_46 + 52) != 0) {
                        fn_009466d0(value_43 + g_00ae23a8 + 56, value_46 + 52, 26);
                        *(s8 *)(value_43 + g_00ae23a8 + 82) = *(s8 *)(value_46 + 52 + 26);
                    } else {
                        fn_009466d0(value_43 + g_00ae23a8 + 56, value_43 + g_00ae23a8 + 4, 26);
                        *(s8 *)(value_43 + g_00ae23a8 + 81) = 0;
                        *(s8 *)(value_43 + g_00ae23a8 + 82) = *(s8 *)(value_43 + g_00ae23a8 + 55);
                    }
                    if (*(s8 *)(value_46 + 52 + 27) != 0) {
                        fn_009466d0(value_43 + g_00ae23a8 + 83, value_46 + 52 + 27, 4);
                    }
                    if (*(s8 *)(value_46 + 52 + 31) != 0) {
                        fn_009466d0(value_43 + g_00ae23a8 + 87, value_46 + 52 + 31, 26);
                    }
                    value_45 = g_00ae23a8;
                    value_44 = *(s8 *)(value_43 + value_45 + 55);
                    if (value_44 <= 0) {
                        value_44 = 0;
                    }
                    *(s8 *)(value_43 + value_45 + 55) = value_44;
                    value_42 = g_00ae23a8;
                    value_41 = *(s8 *)(value_43 + value_42 + 82);
                    if (value_41 <= 0) {
                        value_41 = 0;
                    }
                    *(s8 *)(value_43 + value_42 + 82) = value_41;
                    value_43 += 290;
                }
                free_memory(memory_5);
            } else {
                value_38 = 0;
                for (index_4 = 0; index_4 < *(s32 *)((u8 *)&frame__0 + 12); index_4 = index_4 + 1, value_38 = value_38 + 290) {
                    read_file((u32)((u8 *)&frame__0 + 280), 109, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 280) != 0) {
                        fn_009466d0(value_38 + g_00ae23a8 + 4, (u32)((u8 *)&frame__0 + 280), 51);
                    }
                    *(s8 *)(value_38 + g_00ae23a8 + 55) = *(s8 *)((u8 *)&frame__0 + 331);
                    if (*(s8 *)((u8 *)&frame__0 + 332) != 0) {
                        fn_009466d0(value_38 + g_00ae23a8 + 56, (u32)((u8 *)&frame__0 + 332), 26);
                        *(s8 *)(value_38 + g_00ae23a8 + 82) = *(s8 *)((u8 *)&frame__0 + 358);
                    } else {
                        fn_009466d0(value_38 + g_00ae23a8 + 56, value_38 + g_00ae23a8 + 4, 26);
                        *(s8 *)(value_38 + g_00ae23a8 + 81) = 0;
                        *(s8 *)(value_38 + g_00ae23a8 + 82) = *(s8 *)(value_38 + g_00ae23a8 + 55);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 359) != 0) {
                        fn_009466d0(value_38 + g_00ae23a8 + 83, (u32)((u8 *)&frame__0 + 359), 4);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 363) != 0) {
                        fn_009466d0(value_38 + g_00ae23a8 + 87, (u32)((u8 *)&frame__0 + 363), 26);
                    }
                    value_40 = g_00ae23a8;
                    value_39 = *(s8 *)(value_38 + value_40 + 55);
                    if (value_39 <= 0) {
                        value_39 = 0;
                    }
                    *(s8 *)(value_38 + value_40 + 55) = value_39;
                    value_37 = g_00ae23a8;
                    value_36 = *(s8 *)(value_38 + value_37 + 82);
                    if (value_36 <= 0) {
                        value_36 = 0;
                    }
                    *(s8 *)(value_38 + value_37 + 82) = value_36;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), (s8)value_3 < 2 ? 4 : 12, second, -1);
            memory_4 = allocate(*(s32 *)((u8 *)&frame__0 + 24) * 52);
            if (memory_4 != 0) {
                read_file(memory_4, 52, *(s32 *)((u8 *)&frame__0 + 24), file);
                value_35 = 0;
                value_34 = memory_4;
                for (index_3 = 0; index_3 < *(s32 *)((u8 *)&frame__0 + 24); index_3++) {
                    if (*(s8 *)value_34 != 0) {
                        fn_009466d0(value_35 + stadiums + 4, value_34, 51);
                    }
                    value_33 = *(s8 *)(value_34 + 51);
                    if (value_33 <= 0) {
                        value_33 = 0;
                    }
                    value_34 += 52;
                    *(s8 *)(value_35 + stadiums + 55) = value_33;
                    value_35 += 78;
                }
                free_memory(memory_4);
            } else {
                value_32 = 0;
                for (index_2 = 0; index_2 < *(s32 *)((u8 *)&frame__0 + 24); index_2++) {
                    read_file((u32)((u8 *)&frame__0 + 524), 52, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 524) != 0) {
                        fn_009466d0(value_32 + stadiums + 4, (u32)((u8 *)&frame__0 + 524), 51);
                    }
                    value_31 = *(s8 *)((u8 *)&frame__0 + 575);
                    if (value_31 <= 0) {
                        value_31 = 0;
                    }
                    *(s8 *)(value_32 + stadiums + 55) = value_31;
                    value_32 += 78;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), (s8)value_3 < 2 ? 5 : 13, second, -1);
            memory_3 = allocate(*(s32 *)((u8 *)&frame__0 + 16) * 52);
            if (memory_3 != 0) {
                read_file(memory_3, 52, *(s32 *)((u8 *)&frame__0 + 16), file);
                value_30 = 0;
                value_29 = memory_3;
                for (index = 0; index < *(s32 *)((u8 *)&frame__0 + 16); index++) {
                    if (*(s8 *)value_29 != 0) {
                        fn_009466d0(value_30 + g_00ae23ac + 4, value_29, 26);
                    }
                    value_28 = *(s8 *)(value_29 + 51);
                    if (value_28 <= 0) {
                        value_28 = 0;
                    }
                    value_29 += 52;
                    *(s8 *)(value_30 + g_00ae23ac + 30) = value_28;
                    value_30 += 56;
                }
                free_memory(memory_3);
            } else {
                value_27 = 0;
                for (n = 0; n < *(s32 *)((u8 *)&frame__0 + 16); n++) {
                    read_file((u32)((u8 *)&frame__0 + 472), 52, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 472) != 0) {
                        fn_009466d0(value_27 + g_00ae23ac + 4, (u32)((u8 *)&frame__0 + 472), 26);
                    }
                    value_26 = *(s8 *)((u8 *)&frame__0 + 523);
                    if (value_26 <= 0) {
                        value_26 = 0;
                    }
                    *(s8 *)(value_27 + g_00ae23ac + 30) = value_26;
                    value_27 += 56;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), (s8)value_3 < 2 ? 6 : 14, second, -1);
            memory_2 = allocate(*(s32 *)((u8 *)&frame__0 + 28) * 79);
            if (memory_2 != 0) {
                read_file(memory_2, 79, *(s32 *)((u8 *)&frame__0 + 28), file);
                value_22 = 0;
                value_25 = memory_2;
                for (m = 0; m < *(s32 *)((u8 *)&frame__0 + 28); m = m + 1, value_25 = value_25 + 79) {
                    if (*(s8 *)(value_25 + 52 - 52) != 0) {
                        fn_009466d0(value_22 + all_awards + 4, value_25 + 52 - 52, 51);
                    }
                    *(s8 *)(value_22 + all_awards + 55) = *(s8 *)(value_25 + 52 - 1);
                    if (*(s8 *)(value_25 + 52) != 0) {
                        fn_009466d0(value_22 + all_awards + 56, value_25 + 52, 26);
                        *(s8 *)(value_22 + all_awards + 82) = *(s8 *)(value_25 + 52 + 26);
                    } else {
                        fn_009466d0(value_22 + all_awards + 56, value_22 + all_awards + 4, 26);
                        *(s8 *)(value_22 + all_awards + 81) = 0;
                        *(s8 *)(value_22 + all_awards + 82) = *(s8 *)(value_22 + all_awards + 55);
                    }
                    value_24 = all_awards;
                    value_23 = *(s8 *)(value_22 + value_24 + 55);
                    if (value_23 <= 0) {
                        value_23 = 0;
                    }
                    *(s8 *)(value_22 + value_24 + 55) = value_23;
                    value_21 = all_awards;
                    value_20 = *(s8 *)(value_22 + value_21 + 82);
                    if (value_20 <= 0) {
                        value_20 = 0;
                    }
                    *(s8 *)(value_22 + value_21 + 82) = value_20;
                    value_22 += 101;
                }
                free_memory(memory_2);
            } else {
                value_17 = 0;
                for (k = 0; k < *(s32 *)((u8 *)&frame__0 + 28); k = k + 1, value_17 = value_17 + 101) {
                    read_file((u32)((u8 *)&frame__0 + 392), 79, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 392) != 0) {
                        fn_009466d0(value_17 + all_awards + 4, (u32)((u8 *)&frame__0 + 392), 51);
                    }
                    *(s8 *)(value_17 + all_awards + 55) = *(s8 *)((u8 *)&frame__0 + 443);
                    if (*(s8 *)((u8 *)&frame__0 + 444) != 0) {
                        fn_009466d0(value_17 + all_awards + 56, (u32)((u8 *)&frame__0 + 444), 26);
                        *(s8 *)(value_17 + all_awards + 82) = *(s8 *)((u8 *)&frame__0 + 470);
                    } else {
                        fn_009466d0(value_17 + all_awards + 56, value_17 + all_awards + 4, 26);
                        *(s8 *)(value_17 + all_awards + 81) = 0;
                        *(s8 *)(value_17 + all_awards + 82) = *(s8 *)(value_17 + all_awards + 55);
                    }
                    value_19 = all_awards;
                    value_18 = *(s8 *)(value_17 + value_19 + 55);
                    if (value_18 <= 0) {
                        value_18 = 0;
                    }
                    *(s8 *)(value_17 + value_19 + 55) = value_18;
                    value_16 = all_awards;
                    value_15 = *(s8 *)(value_17 + value_16 + 82);
                    if (value_15 <= 0) {
                        value_15 = 0;
                    }
                    *(s8 *)(value_17 + value_16 + 82) = value_15;
                }
            }
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), (s8)value_3 < 2 ? 7 : 15, second, -1);
            memory = allocate(*(s32 *)((u8 *)&frame__0 + 20) * 83);
            if (memory != 0) {
                read_file(memory, 83, *(s32 *)((u8 *)&frame__0 + 20), file);
                value_10 = 0;
                value_14 = memory;
                for (j = 0; j < *(s32 *)((u8 *)&frame__0 + 20); j = j + 1, value_14 = value_14 + 83) {
                    if (*(s8 *)(value_14 + 52 - 52) != 0) {
                        fn_009466d0(competitions + value_10 + 4, value_14 + 52 - 52, 51);
                    }
                    *(s8 *)(competitions + value_10 + 55) = *(s8 *)(value_14 + 52 - 1);
                    if (*(s8 *)(value_14 + 52) != 0) {
                        fn_009466d0(competitions + value_10 + 56, value_14 + 52, 26);
                        *(s8 *)(competitions + value_10 + 82) = *(s8 *)(value_14 + 52 + 26);
                    } else {
                        fn_009466d0(competitions + value_10 + 56, competitions + value_10 + 4, 26);
                        *(s8 *)(competitions + value_10 + 81) = 0;
                        *(s8 *)(competitions + value_10 + 82) = *(s8 *)(competitions + value_10 + 55);
                    }
                    if (*(s8 *)(value_14 + 52 + 27) != 0) {
                        fn_009466d0(competitions + value_10 + 83, value_14 + 52 + 27, 4);
                    }
                    value_13 = competitions;
                    value_12 = *(s8 *)(value_13 + value_10 + 55);
                    if (value_12 <= 0) {
                        value_12 = 0;
                    }
                    *(s8 *)(value_13 + value_10 + 55) = value_12;
                    value_11 = competitions;
                    value_9 = *(s8 *)(value_11 + value_10 + 82);
                    if (value_9 <= 0) {
                        value_9 = 0;
                    }
                    *(s8 *)(value_11 + value_10 + 82) = value_9;
                    value_10 += 107;
                }
                free_memory(memory);
            } else {
                value_5 = 0;
                for (i = 0; i < *(s32 *)((u8 *)&frame__0 + 20); i = i + 1, value_5 = value_5 + 107) {
                    read_file((u32)((u8 *)&frame__0 + 196), 83, 1, file);
                    if (*(s8 *)((u8 *)&frame__0 + 196) != 0) {
                        fn_009466d0(competitions + value_5 + 4, (u32)((u8 *)&frame__0 + 196), 51);
                    }
                    *(s8 *)(competitions + value_5 + 55) = *(s8 *)((u8 *)&frame__0 + 247);
                    if (*(s8 *)((u8 *)&frame__0 + 248) != 0) {
                        fn_009466d0(competitions + value_5 + 56, (u32)((u8 *)&frame__0 + 248), 26);
                        *(s8 *)(competitions + value_5 + 82) = *(s8 *)((u8 *)&frame__0 + 274);
                    } else {
                        fn_009466d0(competitions + value_5 + 56, competitions + value_5 + 4, 26);
                        *(s8 *)(competitions + value_5 + 81) = 0;
                        *(s8 *)(competitions + value_5 + 82) = *(s8 *)(competitions + value_5 + 55);
                    }
                    if (*(s8 *)((u8 *)&frame__0 + 275) != 0) {
                        fn_009466d0(competitions + value_5 + 83, (u32)((u8 *)&frame__0 + 275), 4);
                    }
                    value_8 = competitions;
                    value_7 = *(s8 *)(value_8 + value_5 + 55);
                    if (value_7 <= 0) {
                        value_7 = 0;
                    }
                    *(s8 *)(value_8 + value_5 + 55) = value_7;
                    value_6 = competitions;
                    value_4 = *(s8 *)(value_6 + value_5 + 82);
                    if (value_4 <= 0) {
                        value_4 = 0;
                    }
                    *(s8 *)(value_6 + value_5 + 82) = value_4;
                }
            }
            close_file(file);
            ((T *)(u32)screens)->send_message_packet((u32)(*(u8 (*)[200])(whole_frame + 0)), (s8)value_3 < 2 ? 8 : 16, second, -1);
            value = pundit_manager;
            current_language = language;
            if (value != 0) {
                if (value != 0) {
                    ((T *)value)->free_pundit_lists();
                    delete_object(value);
                }
                object = allocate_object(10);
                if (object != 0) {
                    pundit_manager = ((T *)object)->load_pundit_lists(language);
                    return;
                }
                pundit_manager = 0;
            }
            return;
        }
        close_file(file);
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)database_source, frame__0_2, frame__0_2, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x1e68);
            show_message((u32)error_title, (u32)message_text, frame__0_2);
            *(s32 *)left_button_down = frame__0_2;
        }
        return;
    }
}
