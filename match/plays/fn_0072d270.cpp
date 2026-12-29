#include "game.h"
struct T {
    s32 get_value(s8);  // fn_00785830
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
namespace here {
    s8 fn_005465a0(s32, s32, s32, s32, s32, s8, s32);
}
void before() {}
// number 0x00800000

void Media::format_grievance_news(s32 news, s32 full, CompText *comp_text)
{
    char out_text[500];
    char out[5000];
    char out_text_2[200];
    char out_2[200];
    char arguments[140];
    s8 arguments_2;
    s8 result;
    s32 out_3[11];
    char arguments_3[120];
    char arguments_4[120];
    char text[120];
    char arguments_5[120];
    char text_2[120];
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    char *value_8;
    Club *value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    char *value_20;
    Club *value_21;
    Club *value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    Club *value_29;
    Club *value_30;
    s32 value_31;
    s32 value_32;
    Club *value_33;
    u32 value_34;
    s8 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    u32 value_40;
    u32 value_41;
    u32 value_42;
    s32 value_43;
    s8 value_44;
    s32 value_45;
    u32 value_46;
    s32 value_47;
    s32 value_48;
    u32 value_49;
    s32 value_50;
    u32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s8 arguments_6;
    s32 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s8 value_85;
    s8 value_86;
    s8 value_87;
    s8 arguments_7;
    s8 value_88;
    s32 value_89;
    s32 value_90;
    s32 value_91;
    s32 value_92;
    s32 value_93;
    s32 value_94;
    s32 value_95;
    s8 value_96;
    s32 value_97;
    s32 value_98;
    s32 value_99;
    s32 value_100;
    s8 value_101;
    s8 value_102;
    s8 value_103;
    s32 value_104;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s8 value_111;
    s8 arguments_8;
    s8 value_112;
    s32 value_113;
    s32 value_114;
    s32 value_115;
    Club *clubs_2;
    u32 value_116;
    s32 type;
    s32 pundit_id;
    Person *person;
    Club *club;
    s32 value_117;
    Person *person_2;
    s32 value_118;
    s8 unused;
    s8 unused_2;
    s8 unused_3;
    s8 unused_4;
    Held0t1f held0t1f;
    if (full != 0) {
        char out_4[5500];
        out_3[3] = ((T *)news)->get_value(0);
        value_30 = (Club *)((T *)news)->get_value(1);
        value_29 = (Club *)((T *)news)->get_value(2);
        *(s32 *)((u8 *)&arguments + 120) = ((T *)news)->get_value(3);
        value_17 = ((T *)news)->get_value(4);
        value_37 = ((T *)news)->get_value(5);
        *(s32 *)((u8 *)&arguments + 128) = ((T *)news)->get_value(6);
        value_75 = ((T *)news)->get_value(7);
        value_65 = ((T *)news)->get_value(8);
        value_34 = ((T *)news)->get_value(9);
        out_3[7] = ((T *)news)->get_value(10);
        value_32 = ((T *)news)->get_value(11);
        value_33 = (Club *)((T *)news)->get_value(12);
        out_3[9] = ((T *)news)->get_value(13);
        out_3[8] = ((T *)news)->get_value(14);
        value_52 = ((T *)news)->get_value(14);
        out_3[6] = ((T *)news)->get_value(16);
        out_3[5] = ((T *)news)->get_value(17);
        value_39 = ((T *)news)->get_value(18);
        value_19 = ((T *)news)->get_value(23);
        value_22 = (Club *)((T *)news)->get_value(24);
        value_21 = (Club *)((T *)news)->get_value(25);
        value_20 = (char *)((T *)news)->get_value(26);
        value_68 = ((T *)news)->get_value(27);
        out_3[4] = ((T *)news)->get_value(28);
        if (out_3[4] != 0) {
            result = 29;
            read_match_record(news, (u32)&result, (u32)&held0t1f);
            out_3[10] = ((T *)news)->get_value(result++);
            *(s32 *)((u8 *)&arguments + 132) = ((T *)news)->get_value(result++);
            value_110 = ((T *)news)->get_value(result++);
            *(s32 *)((u8 *)&arguments + 124) = ((T *)news)->get_value(result++);
            value_89 = 0;
            value_35 = 0;
            value_44 = 0;
            value_24 = -1;
            value_27 = -1;
            value_26 = -1;
            value_25 = -1;
        } else {
            *(s32 *)((u8 *)&arguments + 132) = ((T *)news)->get_value(29);
            value_110 = ((T *)news)->get_value(30);
            *(s32 *)((u8 *)&arguments + 124) = ((T *)news)->get_value(31);
            value_89 = ((T *)news)->get_value(32);
            value_35 = ((T *)news)->get_value(33);
            value_44 = ((T *)news)->get_value(34);
            value_24 = ((T *)news)->get_value(35);
            value_27 = ((T *)news)->get_value(36);
            value_26 = ((T *)news)->get_value(37);
            value_25 = ((T *)news)->get_value(38);
        }
        result = format_position_name(value_89, out_text, 0);
        person_2 = (Person *)*(s32 *)g_00ae23bc;
        value_28 = out_3[3] * 110;
        value_117 = value_28 + (s32)person_2;
        value_18 = value_19 * 110;
        value_118 = value_18 + (s32)person_2;
        format_name_by_indexes(value_30, value_29, (char *)*(s32 *)((u8 *)&arguments + 120), arguments_3, 120, 1, out_3[3]);
        format_name_by_indexes(value_30, value_29, (char *)*(s32 *)((u8 *)&arguments + 120), arguments, 120, 5, out_3[3]);
        format_name_by_indexes(value_22, value_21, value_20, arguments_4, 120, 1, value_19);
        format_name_by_indexes(value_22, value_21, value_20, arguments_5, 120, 5, value_19);
        *(s8 *)((u8 *)&arguments + 136) = format_position_noun(value_110, out_text_2, 200, 1);
        if (value_118 == value_117) {
            format_text(out_text_2, g_00a242e0);
            *(s8 *)((u8 *)&arguments + 136) = 0;
        }
        if (value_32 != -1) {
            format_name_by_indexes(value_33, (Club *)out_3[9], (char *)out_3[8], text, 120, 1, out_3[3]);
        } else {
            text[0] = 0;
        }
        if (value_24 == -1) {
            text_2[0] = 0;
        } else {
            format_name_by_indexes((Club *)value_27, (Club *)value_26, (char *)value_25, text_2, 120, 1, value_24);
        }
        value_43 = 0;
        clubs_2 = clubs;
        person = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (person != 0) {
            club = person->club;
            if (club != 0) {
                value_43 = 0;
                if (club->nation == clubs_2[value_17].nation) {
                } else {
                    goto L19_l;
                }
            } else {
                value_43 = 0;
                if (clubs_2[value_17].nation != person->nation) {
                    goto L19_l;
                }
            }
            value_43 = 1;
        }
    L19_l:;
        ;
        type = *(s32 *)((u8 *)&arguments + 128);
        if (value_17 != -1 && type != -1) {
            pundit_id = *(s32 *)((u8 *)&arguments + 124);
            if ((s16)pundit_id != -1 && clubs_2[value_17].nation != 0 && value_43 != 0) {
                ((RbArgentina2 *)pundit_manager)->get_pundit_name(type, pundit_id, out_2, (u32)&arguments_2);
                arguments_6 = arguments_2;
                goto L67_l;
            }
        }
        value_116 = type - 1;
        switch ((s32)value_116) {
        case 0:
            if (value_43 != 0) {
                format_text(out_2, g_00a242cc);
                break;
            }
            {
                char out_5[120];
                get_nation_adjective(clubs_2[value_17].nation, out_5, 120, 22);
                format_text(out_2, g_00a24294, 100, out_5);
                break;
                case 1:
                    if (value_43 != 0) {
                        format_text(out_2, g_00a24284);
                        break;
                    }
                get_nation_adjective(clubs_2[value_17].nation, out_5, 120, 23);
                format_text(out_2, g_00a24250, 100, out_5);
                break;
                case 2:
                    if (value_43 != 0) {
                        format_text(out_2, g_00a24238);
                    } else {
                        get_nation_adjective(clubs_2[value_17].nation, out_5, 120, 24);
                        format_text(out_2, g_00a24208, 100, out_5);
                        break;
                    }
                break;
                case 3:
                    if (value_43 != 0) {
                        format_text(out_2, g_00a241f4);
                    } else {
                        get_nation_adjective(clubs_2[value_17].nation, out_5, 120, 24);
                        format_text(out_2, g_00a241bc, 100, out_5);
                        break;
                    }
                break;
                case 4:
                    if (value_43 != 0) {
                        format_text(out_2, g_00a241b0);
                        arguments_6 = get_current_language() == 8;
                        goto L66_l;
                    }
                get_nation_adjective(clubs_2[value_17].nation, out_5, 120, 25);
                format_text(out_2, g_00a24184, 100, out_5);
                arguments_6 = get_current_language() == 8;
                goto L66_l;
                case 5:
                    if (value_43 != 0) {
                        format_text(out_2, g_00a24174);
                    } else {
                        get_nation_adjective(clubs_2[value_17].nation, out_5, 120, 26);
                        format_text(out_2, g_00a24144, 100, out_5);
                        break;
                    }
                break;
                default:
                    if (value_43 != 0) {
                        format_text(out_2, g_00a2413c);
                    } else {
                        get_nation_adjective(clubs_2[value_17].nation, out_5, 120, 26);
                        format_text(out_2, g_00a24110, 100, out_5);
                        break;
                    }
            }
            break;
        }
        arguments_6 = 0;
    L66_l:;
        ;
        arguments_2 = arguments_6;
    L67_l:;
        ;
        if (value_34 == 35) {
            switch (value_37) {
            default:
                format_text(out, g_00a23ffc, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, out_2, clubs[value_17].short_name);
                break;
            case 2:
                format_text(out, g_00a23efc, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                break;
            case 1:
                format_text(out, g_00a23e0c, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                break;
            case 0:
                value_71 = value_17 * 9;
                if (value_43 != 0) {
                    format_text(out, g_00a23d38, *(s8 *)((s32)clubs + value_17 * 5 + value_71 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_71 * 64 + 82), 100, (s32)clubs + value_17 * 5 + value_71 * 64 + 56, arguments_3);
                    break;
                }
                value_70 = value_17 * 5 + value_71 * 64;
                {
                    char out_6[120];
                    get_nation_adjective((Nation *)*(s32 *)(value_70 + (s32)clubs + 83), out_6, 120, 28);
                    format_text(out, g_00a23c40, *(s8 *)(value_70 + (s32)clubs + 82), *(s8 *)(value_70 + (s32)clubs + 82), 100, 100, 100, &clubs->short_name[value_70], arguments_3, out_6);
                }
                goto L349_l;
            }
        } else {
            if (value_34 == 14) {
                switch (value_37) {
                case 0:
                    if (value_43 != 0) {
                        format_text(out, g_00a23b98, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                        goto L325_l;
                    }
                    value_114 = value_17 * 581;
                    {
                        char out_7[120];
                        get_nation_adjective((Nation *)*(s32 *)(value_114 + (s32)clubs + 83), out_7, 120, 22);
                        format_text(out, g_00a23ad0, 100, 100, *(s8 *)(value_114 + (s32)clubs + 82), *(s8 *)(value_114 + (s32)clubs + 82), out_7, arguments_3, &clubs->short_name[value_114]);
                        break;
                        case 1:
                            if (value_43 != 0) {
                                format_text(out, g_00a23a20, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                goto L383_l;
                            }
                        value_115 = value_17 * 581;
                        get_nation_adjective((Nation *)*(s32 *)(value_115 + (s32)clubs + 83), out_7, 120, 22);
                        format_text(out, g_00a2395c, 100, 100, *(s8 *)(value_115 + (s32)clubs + 82), *(s8 *)(value_115 + (s32)clubs + 82), out_7, arguments_3, &clubs->short_name[value_115]);
                        break;
                        case 2:
                            if (value_43 != 0) {
                                format_text(out, g_00a2389c, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                goto L325_l;
                            }
                        value_113 = value_17 * 581;
                        get_nation_adjective((Nation *)*(s32 *)(value_113 + (s32)clubs + 83), out_7, 120, 30);
                        format_text(out, g_00a237bc, 100, 100, *(s8 *)(value_113 + (s32)clubs + 82), *(s8 *)(value_113 + (s32)clubs + 82), out_7, arguments_3, &clubs->short_name[value_113]);
                    }
                    break;
                case 3:
                    format_text(out, g_00a236ec, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                    goto L383_l;
                default:
                    format_text(out, g_00a23628, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                    goto L325_l;
                }
                goto L326_l;
            }
            if (value_34 == 13) {
                if (value_37 != 0) {
                    if (value_37 != 1) {
                        value_76 = value_17 * 9;
                        if (value_37 != 2) {
                            format_text(out, g_00a23558, *(s8 *)((s32)clubs + value_17 * 5 + value_76 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_76 * 64 + 82), 100, (s32)clubs + value_17 * 5 + value_76 * 64 + 56, arguments_3);
                            goto L325_l;
                        }
                        format_text(out, g_00a23474, arguments_6, arguments_6, 100, *(s8 *)((s32)clubs + value_17 * 5 + value_76 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_76 * 64 + 82), out_2, arguments_3, (s32)clubs + value_17 * 5 + value_76 * 64 + 56);
                    } else {
                        format_text(out, g_00a233b0, arguments_6, arguments_6, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                    }
                } else {
                    format_text(out, g_00a232c0, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, out_2, clubs[value_17].short_name, arguments_3);
                }
            } else {
                {
                    char out_8[500];
                    if (value_34 == 17) {
                        if (out_3[4] != 0) {
                            value_112 = *(s8 *)((u8 *)&held0t1f + 25);
                            arguments_8 = *(s8 *)((u8 *)&held0t1f + 26);
                            value_111 = value_112;
                            if (value_112 >= arguments_8) {
                                value_111 = arguments_8;
                            }
                            if (value_112 > arguments_8) {
                                arguments_8 = value_112;
                            }
                            print_to_text((char *)out_3, g_0098c114, arguments_8, value_111);
                            value_96 = here::fn_005465a0(out_3[3], value_110, *(s32 *)((u8 *)&arguments + 132), (u32)out_text_2, 200, *(s8 *)((u8 *)&arguments + 136), 1);
                            if (value_37 != 0) {
                                value_103 = *(s8 *)((u8 *)&held0t1f + 26);
                                if (value_37 != 1) {
                                    if (*(s8 *)((u8 *)&held0t1f + 25) > value_103) {
                                        value_108 = *(s32 *)((u8 *)&held0t1f + 21);
                                        value_109 = value_108 * 9;
                                        if (value_43 != 0) {
                                            format_text(out, g_00a23154, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_108 * 5 + (s32)clubs + value_109 * 64 + 55), *(s8 *)(value_108 * 5 + (s32)clubs + value_109 * 64 + 55), value_96, value_96, arguments_3, clubs[value_17].short_name, value_108 * 5 + (s32)clubs + value_109 * 64 + 4, out_3, out_text_2);
                                            goto L127_l;
                                        }
                                        format_text(out, g_00a22fa4, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_108 * 5 + (s32)clubs + value_109 * 64 + 55), *(s8 *)(value_108 * 5 + (s32)clubs + value_109 * 64 + 55), value_96, value_96, arguments_3, clubs[value_17].nation->short_name, arguments, clubs[value_17].short_name, value_108 * 5 + (s32)clubs + value_109 * 64 + 4, out_3, out_text_2);
                                    } else if (*(s8 *)((u8 *)&held0t1f + 25) == value_103) {
                                        value_106 = *(s32 *)((u8 *)&held0t1f + 21);
                                        value_107 = value_106 * 9;
                                        if (value_43 != 0) {
                                            format_text(out, g_00a22e34, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_106 * 5 + (s32)clubs + value_107 * 64 + 55), *(s8 *)(value_106 * 5 + (s32)clubs + value_107 * 64 + 55), value_96, value_96, arguments_3, clubs[value_17].short_name, out_3, value_106 * 5 + (s32)clubs + value_107 * 64 + 4, out_text_2);
                                            goto L127_l;
                                        }
                                        format_text(out, g_00a22c84, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_106 * 5 + (s32)clubs + value_107 * 64 + 55), *(s8 *)(value_106 * 5 + (s32)clubs + value_107 * 64 + 55), value_96, value_96, arguments_3, clubs[value_17].nation->short_name, arguments, clubs[value_17].short_name, out_3, value_106 * 5 + (s32)clubs + value_107 * 64 + 4, out_text_2);
                                    } else {
                                        value_104 = *(s32 *)((u8 *)&held0t1f + 21);
                                        value_105 = value_104 * 9;
                                        if (value_43 != 0) {
                                            format_text(out, g_00a22b14, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_104 * 5 + (s32)clubs + value_105 * 64 + 55), *(s8 *)(value_104 * 5 + (s32)clubs + value_105 * 64 + 55), value_96, value_96, arguments_3, clubs[value_17].short_name, out_3, value_104 * 5 + (s32)clubs + value_105 * 64 + 4, out_text_2);
                                            goto L127_l;
                                        }
                                        format_text(out, g_00a22964, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_104 * 5 + (s32)clubs + value_105 * 64 + 55), *(s8 *)(value_104 * 5 + (s32)clubs + value_105 * 64 + 55), value_96, value_96, arguments_3, clubs[value_17].nation->short_name, arguments, clubs[value_17].short_name, out_3, value_104 * 5 + (s32)clubs + value_105 * 64 + 4, out_text_2);
                                    }
                                    goto L159_l;
                                L127_l:;
                                    ;
                                    goto L159_l;
                                }
                                if (*(s8 *)((u8 *)&held0t1f + 25) > value_103) {
                                    value_99 = *(s32 *)((u8 *)&held0t1f + 21);
                                    value_100 = value_99 * 9;
                                    if (value_43 != 0) {
                                        format_text(out, g_00a22820, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_99 * 5 + (s32)clubs + value_100 * 64 + 55), *(s8 *)(value_99 * 5 + (s32)clubs + value_100 * 64 + 55), value_96, value_96, 100, clubs[value_17].short_name, out_3, value_99 * 5 + (s32)clubs + value_100 * 64 + 4, out_text_2, arguments_3);
                                        goto L158_l;
                                    }
                                    format_text(out, g_00a226d4, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_99 * 5 + (s32)clubs + value_100 * 64 + 55), *(s8 *)(value_99 * 5 + (s32)clubs + value_100 * 64 + 55), value_96, value_96, 100, clubs[value_17].nation->short_name, clubs[value_17].short_name, out_3, value_99 * 5 + (s32)clubs + value_100 * 64 + 4, out_text_2, arguments_3);
                                } else if (*(s8 *)((u8 *)&held0t1f + 25) == value_103) {
                                    value_97 = *(s32 *)((u8 *)&held0t1f + 21);
                                    value_98 = value_97 * 9;
                                    if (value_43 != 0) {
                                        format_text(out, g_00a2258c, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_97 * 5 + (s32)clubs + value_98 * 64 + 55), *(s8 *)(value_97 * 5 + (s32)clubs + value_98 * 64 + 55), value_96, value_96, 100, clubs[value_17].short_name, out_3, value_97 * 5 + (s32)clubs + value_98 * 64 + 4, out_text_2, arguments_3);
                                        goto L158_l;
                                    }
                                    format_text(out, g_00a2243c, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_97 * 5 + (s32)clubs + value_98 * 64 + 55), *(s8 *)(value_97 * 5 + (s32)clubs + value_98 * 64 + 55), value_96, value_96, 100, clubs[value_17].nation->short_name, clubs[value_17].short_name, out_3, value_97 * 5 + (s32)clubs + value_98 * 64 + 4, out_text_2, arguments_3);
                                } else {
                                    value_94 = *(s32 *)((u8 *)&held0t1f + 21);
                                    value_95 = value_94 * 9;
                                    if (value_43 != 0) {
                                        format_text(out, g_00a222fc, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_94 * 5 + (s32)clubs + value_95 * 64 + 55), *(s8 *)(value_94 * 5 + (s32)clubs + value_95 * 64 + 55), value_96, value_96, 100, clubs[value_17].short_name, out_3, value_94 * 5 + (s32)clubs + value_95 * 64 + 4, out_text_2, arguments_3);
                                        goto L158_l;
                                    }
                                    format_text(out, g_00a221a8, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_94 * 5 + (s32)clubs + value_95 * 64 + 55), *(s8 *)(value_94 * 5 + (s32)clubs + value_95 * 64 + 55), value_96, value_96, 100, clubs[value_17].nation->short_name, clubs[value_17].short_name, out_3, value_94 * 5 + (s32)clubs + value_95 * 64 + 4, out_text_2, arguments_3);
                                }
                                goto L159_l;
                            }
                            value_102 = *(s8 *)((u8 *)&held0t1f + 25);
                            value_101 = *(s8 *)((u8 *)&held0t1f + 26);
                            value_92 = *(s32 *)((u8 *)&held0t1f + 21);
                            value_93 = value_92 * 9;
                            if (value_102 > value_101) {
                                format_text(out, g_00a22094, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_92 * 5 + (s32)clubs + value_93 * 64 + 55), *(s8 *)(value_92 * 5 + (s32)clubs + value_93 * 64 + 55), arguments_2, arguments_2, 100, clubs[value_17].short_name, out_3, value_92 * 5 + (s32)clubs + value_93 * 64 + 4, out_2, arguments_3);
                            } else if (value_102 == value_101) {
                                format_text(out, g_00a21f7c, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_92 * 5 + (s32)clubs + value_93 * 64 + 55), *(s8 *)(value_92 * 5 + (s32)clubs + value_93 * 64 + 55), arguments_2, arguments_2, 100, clubs[value_17].short_name, out_3, value_92 * 5 + (s32)clubs + value_93 * 64 + 4, out_2, arguments_3);
                            } else {
                                format_text(out, g_00a21e60, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_92 * 5 + (s32)clubs + value_93 * 64 + 55), *(s8 *)(value_92 * 5 + (s32)clubs + value_93 * 64 + 55), arguments_2, arguments_2, 100, clubs[value_17].short_name, out_3, value_92 * 5 + (s32)clubs + value_93 * 64 + 4, out_2, arguments_3);
                            }
                        L158_l:;
                            ;
                        L159_l:;
                            ;
                            value_91 = value_17 * 581;
                            if (*(s8 *)((u8 *)&held0t1f + 25) == *(s8 *)((u8 *)&held0t1f + 26)) {
                                value_83 = out_3[10];
                                if (value_83 == 1) {
                                    format_text(out_8, g_00a21e0c, *(s8 *)(value_91 + (s32)clubs + 82), *(s8 *)(value_91 + (s32)clubs + 82), &clubs->short_name[value_91]);
                                    goto L176_l;
                                }
                                if (value_83 != 2) {
                                    if (value_83 != 3) {
                                        goto L165_l;
                                    }
                                } else {
                                    goto L198_l;
                                }
                            } else {
                                goto L350_l;
                            }
                        } else {
                            format_text(out, g_00a21cb4, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                            goto L325_l;
                        }
                    } else {
                        if (value_34 != 0 && value_34 != 18) {
                            if (value_34 == 12) {
                                format_text(out, g_00a21bdc, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                goto L304_l;
                            }
                            if (value_34 == 19) {
                                if ((s8)(value_89 & 1) == 1) {
                                    format_text(out, g_00a21acc, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, clubs[value_17].short_name, arguments_3);
                                    goto L304_l;
                                }
                                format_text(out, g_00a21998, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, result, out_2, clubs[value_17].short_name, arguments_3, out_text);
                                goto L325_l;
                            }
                            if (value_34 == 10) {
                                if (out_3[4] != 0) {
                                    value_88 = *(s8 *)((u8 *)&held0t1f + 25);
                                    arguments_7 = *(s8 *)((u8 *)&held0t1f + 26);
                                    value_87 = value_88;
                                    if (value_88 >= arguments_7) {
                                        value_87 = arguments_7;
                                    }
                                    if (value_88 > arguments_7) {
                                        arguments_7 = value_88;
                                    }
                                    print_to_text((char *)out_3, g_0098c114, arguments_7, value_87);
                                    value_86 = *(s8 *)((u8 *)&held0t1f + 25);
                                    value_85 = *(s8 *)((u8 *)&held0t1f + 26);
                                    value_81 = *(s32 *)((u8 *)&held0t1f + 21);
                                    value_82 = value_81 * 9;
                                    if (value_86 > value_85) {
                                        format_text(out, g_00a21834, arguments_2, arguments_2, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_81 * 5 + (s32)clubs + value_82 * 64 + 55), *(s8 *)(value_81 * 5 + (s32)clubs + value_82 * 64 + 55), out_2, clubs[value_17].short_name, arguments_3, out_3, value_81 * 5 + (s32)clubs + value_82 * 64 + 4, arguments_4);
                                        goto L326_l;
                                    }
                                    if (value_86 == value_85) {
                                        value_84 = value_17 * 581;
                                        format_text(out, g_00a216d0, arguments_2, arguments_2, *(s8 *)(value_84 + (s32)clubs + 82), *(s8 *)(value_84 + (s32)clubs + 82), *(s8 *)(value_81 * 5 + (s32)clubs + value_82 * 64 + 55), *(s8 *)(value_81 * 5 + (s32)clubs + value_82 * 64 + 55), out_2, &clubs->short_name[value_84], arguments_3, out_3, value_81 * 5 + (s32)clubs + value_82 * 64 + 4, arguments_4);
                                        value_83 = out_3[10];
                                        if (value_83 == 1) {
                                            format_text(out_8, g_00a21e0c, *(s8 *)(value_84 + (s32)clubs + 82), *(s8 *)(value_84 + (s32)clubs + 82), &clubs->short_name[value_84]);
                                            goto L176_l;
                                        }
                                        if (value_83 == 2) {
                                            goto L198_l;
                                        }
                                        if (value_83 == 3) {
                                            goto L164_l;
                                        }
                                        goto L165_l;
                                    }
                                    format_text(out, g_00a2151c, arguments_2, arguments_2, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(value_81 * 5 + (s32)clubs + value_82 * 64 + 55), *(s8 *)(value_81 * 5 + (s32)clubs + value_82 * 64 + 55), out_2, clubs[value_17].short_name, arguments_3, out_3, value_81 * 5 + (s32)clubs + value_82 * 64 + 4, arguments_4);
                                    goto L326_l;
                                }
                                goto L385_l;
                            }
                            if (value_34 == 9) {
                                switch (value_37) {
                                case 0:
                                    value_69 = value_17 * 9;
                                    if (value_43 != 0) {
                                        format_text(out, g_00a213f4, clubs[value_68].short_name_gender, clubs[value_68].short_name_gender, *(s8 *)((s32)clubs + value_17 * 5 + value_69 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_69 * 64 + 82), clubs[value_68].short_name, text, arguments_3, (s32)clubs + value_17 * 5 + value_69 * 64 + 56);
                                        goto L349_l;
                                    }
                                    value_80 = value_17 * 5 + value_69 * 64;
                                    {
                                        char out_9[120];
                                        get_nation_adjective((Nation *)*(s32 *)(value_80 + (s32)clubs + 83), out_9, 120, 28);
                                        format_text(out, g_00a212ac, clubs[value_68].short_name_gender, clubs[value_68].short_name_gender, 100, 100, *(s8 *)(value_80 + (s32)clubs + 82), *(s8 *)(value_80 + (s32)clubs + 82), clubs[value_68].short_name, text, out_9, arguments_3, &clubs->short_name[value_80]);
                                        break;
                                        case 1:
                                            format_text(out, g_00a211e0, clubs[value_68].short_name_gender, clubs[value_68].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_68].short_name, text, clubs[value_17].short_name, arguments_3);
                                        goto L349_l;
                                        case 2:
                                            if (value_43 != 0) {
                                                format_text(out, g_00a21124, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                goto L364_l;
                                            }
                                        value_79 = value_17 * 581;
                                        get_nation_adjective((Nation *)*(s32 *)(value_79 + (s32)clubs + 83), out_9, 120, 22);
                                        format_text(out, g_00a21048, *(s8 *)(value_79 + (s32)clubs + 82), *(s8 *)(value_79 + (s32)clubs + 82), 100, arguments_3, &clubs->short_name[value_79], out_9);
                                        break;
                                        case 3:
                                            format_text(out, g_00a20f8c, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_3);
                                        goto L364_l;
                                        case 4:
                                            if (value_43 != 0) {
                                                format_text(out, g_00a20ec4, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                goto L383_l;
                                            }
                                        value_67 = value_17 * 581;
                                        get_nation_adjective((Nation *)*(s32 *)(value_67 + (s32)clubs + 83), out_9, 120, 28);
                                        format_text(out, g_00a20ddc, 100, *(s8 *)(value_67 + (s32)clubs + 82), *(s8 *)(value_67 + (s32)clubs + 82), 100, 100, arguments_3, &clubs->short_name[value_67], out_9);
                                    }
                                    goto L349_l;
                                default:
                                    if (value_43 != 0) {
                                        format_text(out, g_00a20d20, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                        goto L325_l;
                                    }
                                    format_text(out, g_00a20c48, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].nation->short_name, arguments_3, clubs[value_17].short_name);
                                    break;
                                }
                            } else {
                                if (value_34 == 34) {
                                    if (value_37 != 0) {
                                        format_text(out, g_00a20b08, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_4, arguments_3, arguments_5);
                                        goto L325_l;
                                    }
                                    format_text(out, g_00a209d0, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3, arguments_4, arguments);
                                    goto L325_l;
                                }
                                if (value_34 == 33) {
                                    switch (value_37) {
                                    default:
                                        value_78 = value_17 * 9;
                                        if (value_43 != 0) {
                                            format_text(out, g_00a2086c, *(s8 *)((s32)clubs + value_17 * 5 + value_78 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_78 * 64 + 82), 100, (s32)clubs + value_17 * 5 + value_78 * 64 + 56, arguments_3, arguments, arguments_4);
                                            goto L325_l;
                                        }
                                        format_text(out, g_00a206e4, *(s8 *)((s32)clubs + value_17 * 5 + value_78 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_78 * 64 + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_78 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_78 * 64 + 83) + 82), 100, (s32)clubs + value_17 * 5 + value_78 * 64 + 56, arguments_3, *(s32 *)((s32)clubs + value_17 * 5 + value_78 * 64 + 83) + 56, arguments, arguments_4);
                                        break;
                                    case 2:
                                        format_text(out, g_00a205dc, 100, arguments_3, arguments_4, arguments, arguments_5);
                                        goto L383_l;
                                    case 1:
                                        format_text(out, g_00a20494, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3, arguments_4, arguments);
                                        goto L325_l;
                                    case 0:
                                        format_text(out, g_00a203d0, 100, arguments_3, arguments_4);
                                        goto L325_l;
                                    }
                                } else {
                                    if (value_34 == 8) {
                                        if (value_37 != 0) {
                                            format_text(out, g_00a202f8, clubs[value_17].short_name_gender, arguments_6, arguments_6, clubs[value_17].short_name_gender, 100, out_2, arguments_3, clubs[value_17].short_name);
                                            goto L277_l;
                                        }
                                        if (value_43 != 0) {
                                            format_text(out, g_00a20244, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, arguments_3, clubs[value_17].short_name);
                                            goto L325_l;
                                        }
                                        format_text(out, g_00a20174, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].nation->short_name, arguments_3, clubs[value_17].short_name);
                                        goto L349_l;
                                    }
                                    if (value_34 == 1) {
                                        switch (value_37) {
                                        case 0:
                                            format_text(out, g_00a2006c, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, out_2, arguments_3, clubs[value_17].short_name);
                                            goto L277_l;
                                        case 1:
                                            format_text(out, g_00a1ff4c, arguments_6, arguments_6, 100, *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, g_00ae23a8 + value_75 * 290 + 4, clubs[value_17].short_name);
                                            break;
                                        case 2:
                                            if (value_43 != 0) {
                                                format_text(out, g_00a1fe8c, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                goto L325_l;
                                            }
                                            format_text(out, g_00a1fdb0, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].nation->short_name, arguments_3, clubs[value_17].short_name);
                                            break;
                                        case 3:
                                            if (value_43 != 0) {
                                                format_text(out, g_00a1fcd0, *(s8 *)((s32)g_00ae23ac + value_65 * 56 + 30), *(s8 *)((s32)g_00ae23ac + value_65 * 56 + 30), arguments_3, (s32)g_00ae23ac + value_65 * 56 + 4);
                                                goto L364_l;
                                            }
                                            {
                                                char out_10[120];
                                                get_nation_adjective(clubs[value_17].nation, out_10, 120, 29);
                                                format_text(out, g_00a1fbd4, 100, *(s8 *)((s32)g_00ae23ac + value_65 * 56 + 30), *(s8 *)((s32)g_00ae23ac + value_65 * 56 + 30), out_10, arguments_3, (s32)g_00ae23ac + value_65 * 56 + 4);
                                                goto L325_l;
                                                case 4:
                                                    format_text(out, g_00a1fb00, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), out_2, clubs[value_17].short_name, arguments_3, g_00ae23a8 + value_75 * 290 + 4);
                                                break;
                                                case 5:
                                                    get_nation_adjective((Nation *)(g_00ae23a8 + value_75 * 290), out_10, 120, 2);
                                                format_text(out, g_00a1f9f0, arguments_2, arguments_2, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, 100, out_2, clubs[value_17].short_name, arguments_3, out_10);
                                            }
                                            goto L325_l;
                                        case 6:
                                            format_text(out, g_00a1f8ec, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), out_2, clubs[value_17].short_name, arguments_3, g_00ae23a8 + value_75 * 290 + 4);
                                            break;
                                        default:
                                            goto L325_l;
                                        }
                                    } else {
                                        if (value_34 == 37) {
                                            format_text(out, g_00a1f7b4, arguments_6, arguments_6, 100, clubs[value_17].name_gender, clubs[value_17].name_gender, result, 100, out_2, arguments_3, clubs[value_17].name, out_text, text_2);
                                            goto L325_l;
                                        }
                                        if (value_34 == 30) {
                                            if (value_37 != 0) {
                                                if (value_43 != 0) {
                                                    format_text(out, g_00a1f6d8, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                    goto L364_l;
                                                }
                                                value_77 = value_17 * 581;
                                                {
                                                    char out_11[120];
                                                    get_nation_adjective((Nation *)*(s32 *)(value_77 + (s32)clubs + 83), out_11, 120, 25);
                                                    format_text(out, g_00a1f5d8, 100, *(s8 *)(value_77 + (s32)clubs + 82), *(s8 *)(value_77 + (s32)clubs + 82), out_11, arguments_3, &clubs->short_name[value_77]);
                                                }
                                                goto L326_l;
                                            }
                                            if (value_43 != 0) {
                                                format_text(out, g_00a1f4f0, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                goto L383_l;
                                            }
                                            value_66 = value_17 * 581;
                                            {
                                                char out_12[120];
                                                get_nation_adjective((Nation *)*(s32 *)(value_66 + (s32)clubs + 83), out_12, 120, 25);
                                                format_text(out, g_00a1f3e8, 100, 100, 100, *(s8 *)(value_66 + (s32)clubs + 82), *(s8 *)(value_66 + (s32)clubs + 82), out_12, arguments_3, &clubs->short_name[value_66]);
                                            }
                                            goto L349_l;
                                        }
                                        if (value_34 == 7) {
                                            if (value_37 != 0) {
                                                if (value_43 != 0) {
                                                    format_text(out, g_00a1f334, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_3);
                                                    goto L364_l;
                                                }
                                                format_text(out, g_00a1f268, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].nation->short_name, clubs[value_17].short_name, arguments_3);
                                            } else {
                                                format_text(out, g_00a1f1b0, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                                goto L304_l;
                                            }
                                        } else {
                                            if (value_34 == 2) {
                                                format_text(out, g_00a1f0f8, arguments_6, arguments_6, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                                goto L277_l;
                                            }
                                            if (value_34 == 32) {
                                                switch (value_37) {
                                                default:
                                                    format_text(out, g_00a1f058, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                    goto L364_l;
                                                case 1:
                                                    if (value_43 != 0) {
                                                        format_text(out, g_00a1efb4, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                        goto L325_l;
                                                    }
                                                    value_74 = value_17 * 581;
                                                    {
                                                        char out_13[120];
                                                        get_nation_adjective((Nation *)*(s32 *)(value_74 + (s32)clubs + 83), out_13, 120, 28);
                                                        format_text(out, g_00a1eef0, 100, 100, *(s8 *)(value_74 + (s32)clubs + 82), *(s8 *)(value_74 + (s32)clubs + 82), out_13, arguments_3, &clubs->short_name[value_74]);
                                                    }
                                                    break;
                                                case 0:
                                                    format_text(out, g_00a1edf4, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                                                    goto L325_l;
                                                }
                                            } else if (value_34 == 3) {
                                                switch (value_37) {
                                                case 0:
                                                    format_text(out, g_00a1ecc4, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), *(s8 *)(g_00ae23a8 + value_75 * 290 + 55), out_2, arguments_3, clubs[value_17].short_name, g_00ae23a8 + value_75 * 290 + 4);
                                                    break;
                                                case 1:
                                                    format_text(out, g_00a1ebd8, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                                    goto L304_l;
                                                case 2:
                                                    if (value_43 != 0) {
                                                        format_text(out, g_00a1ead4, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                        goto L364_l;
                                                    }
                                                    format_text(out, g_00a1e9b0, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].nation->short_name, arguments_3, clubs[value_17].short_name);
                                                    break;
                                                case 3:
                                                    if (value_43 != 0) {
                                                        format_text(out, g_00a1e8f0, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                        goto L364_l;
                                                    }
                                                    value_73 = value_17 * 581;
                                                    {
                                                        char out_14[120];
                                                        get_nation_adjective((Nation *)*(s32 *)(value_73 + (s32)clubs + 83), out_14, 120, 27);
                                                        format_text(out, g_00a1e808, 100, 100, *(s8 *)(value_73 + (s32)clubs + 82), *(s8 *)(value_73 + (s32)clubs + 82), out_14, arguments_3, &clubs->short_name[value_73]);
                                                    }
                                                    break;
                                                default:
                                                    format_text(out, g_00a1e72c, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                                    goto L304_l;
                                                }
                                            } else if (value_34 == 4) {
                                                switch (value_37) {
                                                default:
                                                    if (value_43 != 0) {
                                                        format_text(out, g_00a1e678, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                        goto L364_l;
                                                    }
                                                    value_72 = value_17 * 581;
                                                    {
                                                        char out_15[120];
                                                        get_nation_adjective((Nation *)*(s32 *)(value_72 + (s32)clubs + 83), out_15, 120, 27);
                                                        format_text(out, g_00a1e5a4, 100, 100, *(s8 *)(value_72 + (s32)clubs + 82), *(s8 *)(value_72 + (s32)clubs + 82), out_15, arguments_3, &clubs->short_name[value_72]);
                                                    }
                                                    break;
                                                case 1:
                                                    if (value_43 != 0) {
                                                        format_text(out, g_00a1e504, arguments_3);
                                                        goto L324_l;
                                                    }
                                                    format_text(out, g_00a1e448, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name, arguments_3);
                                                    goto L364_l;
                                                case 0:
                                                    format_text(out, g_00a1e3a4, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                    goto L383_l;
                                                }
                                            } else {
                                                if (value_34 == 5) {
                                                    if (value_37 != 0) {
                                                        if (value_43 != 0) {
                                                            format_text(out, g_00a1e2e0, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                        } else {
                                                            format_text(out, g_00a1e1fc, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].nation->short_name, arguments_3, clubs[value_17].short_name);
                                                            goto L349_l;
                                                        }
                                                    } else {
                                                        if (value_43 != 0) {
                                                            format_text(out, g_00a1e150, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                            goto L364_l;
                                                        }
                                                        format_text(out, g_00a1e084, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].nation->short_name, arguments_3, clubs[value_17].short_name);
                                                        goto L326_l;
                                                    }
                                                } else if (value_34 == 6) {
                                                    if (value_43 != 0) {
                                                        format_text(out, g_00a1dfb4, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                    } else {
                                                        value_64 = value_17 * 581;
                                                        {
                                                            char out_16[120];
                                                            get_nation_adjective((Nation *)*(s32 *)(value_64 + (s32)clubs + 83), out_16, 120, 30);
                                                            format_text(out, g_00a1dec0, 100, 100, 100, *(s8 *)(value_64 + (s32)clubs + 82), *(s8 *)(value_64 + (s32)clubs + 82), out_16, arguments_3, &clubs->short_name[value_64]);
                                                        }
                                                        goto L349_l;
                                                    }
                                                } else {
                                                    if (value_34 == 16) {
                                                        if (value_43 != 0) {
                                                            format_text(out, g_00a1de14, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                            goto L383_l;
                                                        }
                                                        value_63 = value_17 * 581;
                                                        {
                                                            char out_17[120];
                                                            get_nation_adjective((Nation *)*(s32 *)(value_63 + (s32)clubs + 83), out_17, 120, 30);
                                                            format_text(out, g_00a1dd44, 100, 100, 100, *(s8 *)(value_63 + (s32)clubs + 82), *(s8 *)(value_63 + (s32)clubs + 82), out_17, arguments_3, *(s8 *)(value_63 + (s32)clubs + 82));
                                                        }
                                                        goto L349_l;
                                                    }
                                                    goto L385_l;
                                                }
                                                goto L325_l;
                                            }
                                        }
                                    }
                                }
                            }
                            goto L326_l;
                        L364_l:;
                            ;
                            goto L325_l;
                        L324_l:;
                            ;
                            goto L325_l;
                        L385_l:;
                            ;
                            print_to_text(out, g_00a1dcbc, arguments_3);
                            goto L324_l;
                        }
                        value_38 = out_3[3];
                        while (1) {
                            switch (value_37) {
                            default:
                                if ((value_39 & 0x400200) != 0x400200) {
                                    if ((value_39 & 0x102200) != 0x102200) {
                                        if ((value_39 & 0x104200) != 0x104200) {
                                            if ((value_39 & 0x100200) != 0x100200) {
                                                if ((value_39 & 1152) != 1152) {
                                                    if ((value_39 & 1280) != 1280) {
                                                        if ((value_39 & 0x20820) != 0x20820) {
                                                            if ((value_39 & 0x1020) != 0x1020) {
                                                                if ((value_39 & 0x20810) != 0x20810) {
                                                                    if ((value_39 & 0x10001) != 0x10001) {
                                                                        if ((s8)(value_39 & 1) == 0) {
                                                                            if ((s8)(value_39 & 10) != 10) {
                                                                                if ((s8)(value_39 & 8) != 8) {
                                                                                    if ((s8)(value_39 & 2) == 2 && value_43 != 0) {
                                                                                        format_text(out, g_00a1bcf8, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3, arguments);
                                                                                        goto L440_l;
                                                                                    }
                                                                                    if ((value_39 & 0x4000) != 0x4000) {
                                                                                        if ((value_39 & 0x20000) != 0x20000) {
                                                                                            if ((value_39 & 0x40000) == 0x40000 && (s8)(value_39 & 48) == 0) {
                                                                                                format_text(out, g_00a1ba44, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_3, arguments);
                                                                                                goto L485_l;
                                                                                            }
                                                                                            value_37 = value_38 % 8;
                                                                                        } else {
                                                                                            format_text(out, g_00a1bba0, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_3);
                                                                                            goto L468_l;
                                                                                        }
                                                                                    } else {
                                                                                        format_text(out, g_00a1bc50, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_3);
                                                                                        goto L468_l;
                                                                                    }
                                                                                } else {
                                                                                    value_55 = value_17 * 9;
                                                                                    if (value_43 != 0) {
                                                                                        format_text(out, g_00a1bed8, *(s8 *)((s32)clubs + value_17 * 5 + value_55 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_55 * 64 + 82), (s32)clubs + value_17 * 5 + value_55 * 64 + 56, arguments_3);
                                                                                        goto L468_l;
                                                                                    }
                                                                                    format_text(out, g_00a1be08, *(s8 *)((s32)clubs + value_17 * 5 + value_55 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_55 * 64 + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_55 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_55 * 64 + 83) + 82), (s32)clubs + value_17 * 5 + value_55 * 64 + 56, arguments_3, *(s32 *)((s32)clubs + value_17 * 5 + value_55 * 64 + 83) + 56);
                                                                                    goto L472_l;
                                                                                }
                                                                            } else {
                                                                                format_text(out, g_00a1bf7c, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_6, arguments_6, clubs[value_17].short_name, arguments_3, out_2, arguments);
                                                                                goto L326_l;
                                                                            }
                                                                        } else {
                                                                            if (value_43 != 0) {
                                                                                format_text(out, g_00a1c204, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_3, arguments);
                                                                                goto L485_l;
                                                                            }
                                                                            value_56 = value_17 * 581;
                                                                            {
                                                                                char out_18[120];
                                                                                get_nation_adjective((Nation *)*(s32 *)(value_56 + (s32)clubs + 83), out_18, 120, 30);
                                                                                format_text(out, g_00a1c0b8, *(s8 *)(value_56 + (s32)clubs + 82), *(s8 *)(value_56 + (s32)clubs + 82), 100, &clubs->short_name[value_56], arguments_3, out_18, arguments);
                                                                            }
                                                                            goto L472_l;
                                                                        }
                                                                    } else {
                                                                        value_53 = value_17 * 9;
                                                                        if (value_43 != 0) {
                                                                            format_text(out, g_00a1c480, *(s8 *)((s32)clubs + value_17 * 5 + value_53 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_53 * 64 + 82), (s32)clubs + value_17 * 5 + value_53 * 64 + 56, arguments_3, arguments);
                                                                            goto L485_l;
                                                                        }
                                                                        format_text(out, g_00a1c334, *(s8 *)((s32)clubs + value_17 * 5 + value_53 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_53 * 64 + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_53 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_53 * 64 + 83) + 82), (s32)clubs + value_17 * 5 + value_53 * 64 + 56, arguments_3, *(s32 *)((s32)clubs + value_17 * 5 + value_53 * 64 + 83) + 56, arguments);
                                                                        goto L326_l;
                                                                    }
                                                                } else {
                                                                    if (value_43 != 0) {
                                                                        format_text(out, g_00a1c6bc, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_3, clubs[value_17].short_name);
                                                                        goto L485_l;
                                                                    }
                                                                    value_57 = value_17 * 581;
                                                                    {
                                                                        char out_19[120];
                                                                        get_nation_adjective((Nation *)*(s32 *)(value_57 + (s32)clubs + 83), out_19, 120, 29);
                                                                        format_text(out, g_00a1c5b0, 100, *(s8 *)(value_57 + (s32)clubs + 82), *(s8 *)(value_57 + (s32)clubs + 82), 100, arguments_3, &clubs->short_name[value_57], out_19);
                                                                    }
                                                                    goto L326_l;
                                                                }
                                                            } else {
                                                                format_text(out, g_00a1c7b4, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_6, arguments_6, 100, arguments_3, clubs[value_17].short_name, out_2, arguments);
                                                                goto L446_l;
                                                            }
                                                        } else {
                                                            format_text(out, g_00a1c8e8, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_6, arguments_6, arguments_3, clubs[value_17].short_name, out_2);
                                                            goto L417_l;
                                                        }
                                                    } else {
                                                        format_text(out, g_00a1c9ec, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_6, arguments_6, clubs[value_17].short_name, out_2, arguments_3);
                                                        goto L427_l;
                                                    }
                                                } else {
                                                    format_text(out, g_00a1cb84, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                                    goto L326_l;
                                                }
                                            } else {
                                                format_text(out, g_00a1cc68, arguments_6, arguments_6, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                                goto L417_l;
                                            }
                                        } else {
                                            format_text(out, g_00a1cd30, arguments_6, arguments_6, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name, arguments);
                                            goto L326_l;
                                        }
                                    } else {
                                        format_text(out, g_00a1ce94, arguments_6, arguments_6, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, out_2, arguments_3, clubs[value_17].short_name, arguments);
                                        goto L446_l;
                                    }
                                } else {
                                    format_text(out, g_00a1cfd4, arguments_6, arguments_6, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, out_2, arguments_3, clubs[value_17].short_name);
                                    goto L417_l;
                                }
                                break;
                            case 0:
                            L409_l:;
                                ;
                                if (value_43 != 0) {
                                    format_text(out, g_00a1dbe0, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                                    goto L485_l;
                                }
                                format_text(out, g_00a1db04, clubs[value_17].nation->short_name_gender, clubs[value_17].nation->short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].nation->short_name, clubs[value_17].short_name, arguments_3);
                                goto L326_l;
                            case 1:
                                format_text(out, g_00a1da44, arguments_6, arguments_6, 100, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, out_2, arguments_3, clubs[value_17].short_name);
                                goto L417_l;
                            case 2:
                                format_text(out, g_00a1d98c, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                                goto L485_l;
                            case 3:
                                format_text(out, g_00a1d8c8, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, 100, clubs[value_17].short_name, arguments_3);
                                goto L485_l;
                            case 4:
                                value_54 = value_17 * 9;
                                if (value_43 != 0) {
                                    format_text(out, g_00a1d838, *(s8 *)((s32)clubs + value_17 * 5 + value_54 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_54 * 64 + 82), 100, (s32)clubs + value_17 * 5 + value_54 * 64 + 56, arguments_3);
                                    goto L485_l;
                                }
                                value_62 = value_17 * 5 + value_54 * 64;
                                {
                                    char out_20[120];
                                    get_nation_adjective((Nation *)*(s32 *)(value_62 + (s32)clubs + 83), out_20, 120, 30);
                                    format_text(out, g_00a1d78c, 100, *(s8 *)(value_62 + (s32)clubs + 82), *(s8 *)(value_62 + (s32)clubs + 82), 100, out_20, &clubs->short_name[value_62], arguments_3);
                                    goto L326_l;
                                    case 5:
                                        value_61 = value_17 * 9;
                                    if (value_43 != 0) {
                                        format_text(out, g_00a1d690, *(s8 *)((s32)clubs + value_17 * 5 + value_61 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_61 * 64 + 82), 100, 100, (s32)clubs + value_17 * 5 + value_61 * 64 + 56, arguments_4, arguments_3);
                                        goto L427_l;
                                    }
                                    format_text(out, g_00a1d578, *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_61 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_61 * 64 + 83) + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_61 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_61 * 64 + 82), 100, 100, *(s32 *)((s32)clubs + value_17 * 5 + value_61 * 64 + 83) + 56, (s32)clubs + value_17 * 5 + value_61 * 64 + 56, arguments_4, arguments_3);
                                    goto L326_l;
                                    case 6:
                                        value_60 = value_17 * 9;
                                    if (value_43 != 0) {
                                        format_text(out, g_00a1d470, *(s8 *)((s32)clubs + value_17 * 5 + value_60 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_60 * 64 + 82), 100, (s32)clubs + value_17 * 5 + value_60 * 64 + 56, arguments_4, arguments_3);
                                        goto L440_l;
                                    }
                                    format_text(out, g_00a1d34c, *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_60 * 64 + 83) + 82), *(s8 *)(*(s32 *)((s32)clubs + value_17 * 5 + value_60 * 64 + 83) + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_60 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_60 * 64 + 82), 100, *(s32 *)((s32)clubs + value_17 * 5 + value_60 * 64 + 83) + 56, (s32)clubs + value_17 * 5 + value_60 * 64 + 56, arguments_4, arguments_3);
                                    goto L434_l;
                                    case 7:
                                        value_59 = value_17 * 9;
                                    if (value_43 != 0) {
                                        format_text(out, g_00a1d20c, *(s8 *)((s32)clubs + value_17 * 5 + value_59 * 64 + 82), *(s8 *)((s32)clubs + value_17 * 5 + value_59 * 64 + 82), 100, (s32)clubs + value_17 * 5 + value_59 * 64 + 56, arguments_4, arguments_3);
                                        goto L440_l;
                                    }
                                    value_58 = value_17 * 5 + value_59 * 64;
                                    get_nation_adjective((Nation *)*(s32 *)(value_58 + (s32)clubs + 83), out_20, 120, 29);
                                    format_text(out, g_00a1d0a8, 100, 100, *(s8 *)(value_58 + (s32)clubs + 82), *(s8 *)(value_58 + (s32)clubs + 82), 100, out_20, &clubs->short_name[value_58], arguments_4, arguments_3);
                                }
                                goto L434_l;
                            }
                        }
                        goto L409_l;
                    L417_l:;
                        ;
                        goto L326_l;
                    L427_l:;
                        ;
                        goto L326_l;
                    L434_l:;
                        ;
                        goto L326_l;
                    L440_l:;
                        ;
                        goto L326_l;
                    L446_l:;
                        ;
                        goto L326_l;
                    L468_l:;
                        ;
                        goto L326_l;
                    L472_l:;
                        ;
                        goto L326_l;
                    L485_l:;
                        ;
                        goto L326_l;
                    }
                L164_l:;
                    ;
                    format_text(out_8, g_00a21dc0, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name);
                    goto L176_l;
                L165_l:;
                    ;
                    value_90 = value_17 * 581;
                    if (value_83 == 4) {
                        format_text(out_8, g_00a21d74, *(s8 *)(value_90 + (s32)clubs + 82), *(s8 *)(value_90 + (s32)clubs + 82), &clubs->short_name[value_90]);
                    } else {
                        goto L350_l;
                    }
                L176_l:;
                    ;
                    strcat(out, out_8);
                    goto L326_l;
                L198_l:;
                    ;
                    format_text(out_8, g_00a21684, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name);
                    goto L176_l;
                }
            }
        L277_l:;
            ;
        L383_l:;
            ;
        }
    L304_l:;
        ;
    L325_l:;
        ;
    L326_l:;
        ;
        {
            char out_21[500];
            if (value_18 + *(s32 *)g_00ae23bc == *(s32 *)((u32)page_managers + current_page * 768)) {
                switch (out_3[7]) {
                default:
                    goto L330_l;
                case 3:
                    format_text(out_21, g_00a1ba14);
                    goto L928_l;
                case 2:
                    if ((value_34 == 0 || value_34 == 18) && value_37 > 7) {
                        if ((value_39 & 0x400200) != 0x400200 && (value_39 & 0x102200) != 0x102200 && (value_39 & 0x104200) != 0x104200 && (value_39 & 0x100200) != 0x100200 && (value_39 & 1152) != 1152 && (value_39 & 1280) != 1280 && (value_39 & 0x20820) != 0x20820 && (value_39 & 0x1020) != 0x1020 && (value_39 & 0x20810) != 0x20810 && (value_39 & 0x10001) != 0x10001 && (s8)(value_39 & 1) == 0 && ((s8)(value_39 & 10) == 10 || (s8)(value_39 & 8) == 8 || (s8)(value_39 & 2) == 2 && value_43 != 0)) {
                            format_text(out_21, g_00a1b958);
                            goto L928_l;
                        }
                        format_text(out_21, g_00a1b9b4, 100, arguments);
                        goto L927_l;
                    }
                    if (value_34 == 35) {
                        format_text(out_21, g_00a1b8e4);
                        goto L928_l;
                    }
                    if (value_34 == 17) {
                        format_text(out_21, g_00a1b86c, 100, arguments);
                        goto L927_l;
                    }
                    if (value_34 == 0) {
                        format_text(out_21, g_00a1b9b4, 100, arguments);
                        goto L927_l;
                    }
                    if (value_34 == 14) {
                        format_text(out_21, g_00a1b81c);
                        goto L928_l;
                    }
                    if (value_34 != 12 && value_34 != 13) {
                        if (value_34 == 19) {
                            format_text(out_21, g_00a1b79c, arguments);
                            goto L844_l;
                        }
                        if (value_34 == 10) {
                            format_text(out_21, g_00a1b6ec, arguments);
                            goto L928_l;
                        }
                        if (value_34 != 33 && value_34 != 34) {
                            if (value_34 == 8) {
                                format_text(out_21, g_00a1b674);
                            } else {
                                if (value_34 == 1) {
                                    format_text(out_21, g_00a1b608, arguments);
                                    goto L928_l;
                                }
                                if (value_34 != 2 && value_34 != 9) {
                                    if (value_34 == 37) {
                                        format_text(out_21, g_00a1b5c8);
                                    } else {
                                        if (value_34 != 30 && value_34 != 32) {
                                            if (value_34 == 3) {
                                                format_text(out_21, g_00a1b56c, 100, arguments);
                                                goto L927_l;
                                            }
                                            if (value_34 == 4) {
                                                if (value_52 != 0) {
                                                    format_text(out_21, g_00a1b4c0, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments, clubs[value_17].short_name);
                                                    goto L654_l;
                                                }
                                                format_text(out_21, g_00a1b414, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments, clubs[value_17].short_name);
                                                goto L928_l;
                                            }
                                            if (value_34 != 5 && value_34 != 7) {
                                                if (value_34 == 6) {
                                                    format_text(out_21, g_00a1b378, 100, arguments);
                                                    goto L927_l;
                                                }
                                                format_text(out_21, empty_text);
                                                goto L928_l;
                                            }
                                            format_text(out_21, g_00a1b2dc, arguments);
                                            goto L844_l;
                                        }
                                        format_text(out_21, g_00a1b268, 100, arguments);
                                        goto L927_l;
                                    }
                                } else {
                                    format_text(out_21, g_00a1b1fc, 100, arguments);
                                    goto L927_l;
                                }
                            }
                        } else {
                            format_text(out_21, g_00a1b6ec, arguments);
                            goto L844_l;
                        }
                    } else {
                        format_text(out_21, g_00a1b18c, 100, arguments);
                        goto L927_l;
                    }
                    break;
                case 1:
                    if ((value_34 == 0 || value_34 == 18) && value_37 > 7) {
                        if ((value_39 & 0x400200) != 0x400200 && (value_39 & 0x102200) != 0x102200 && (value_39 & 0x104200) != 0x104200 && (value_39 & 0x100200) != 0x100200 && (value_39 & 1152) != 1152 && (value_39 & 1280) != 1280 && (value_39 & 0x20820) != 0x20820 && (value_39 & 0x1020) != 0x1020 && (value_39 & 0x20810) != 0x20810 && (value_39 & 0x10001) != 0x10001 && (s8)(value_39 & 1) == 0) {
                            if ((s8)(value_39 & 10) != 10 && (s8)(value_39 & 8) != 8 && ((s8)(value_39 & 2) != 2 || value_43 == 0)) {
                                value_51 = out_3[6] - 1;
                                switch ((s32)value_51) {
                                case 3:
                                    value_50 = out_3[5];
                                    if (value_50 > 26) {
                                        if ((value_39 & 0x800000) != 0) {
                                            format_text(out_21, g_00a1b14c);
                                            goto L928_l;
                                        }
                                        if (value_37 % 2 == 0) {
                                            goto L578_l;
                                        }
                                    } else {
                                        if (value_50 > 23) {
                                            format_text(out_21, g_00a1b008, arguments);
                                            goto L928_l;
                                        }
                                        goto L630_l;
                                    }
                                    break;
                                case 0:
                                case 1:
                                case 2:
                                    goto L590_l;
                                case 4:
                                    goto L598_l;
                                case 5:
                                    goto L599_l;
                                }
                            } else {
                                format_text(out_21, g_00a1afa4);
                                goto L928_l;
                            }
                        } else {
                            value_49 = out_3[6] - 1;
                            switch ((s32)value_49) {
                            case 0:
                            case 1:
                            case 2:
                                goto L590_l;
                            case 3:
                                value_47 = out_3[5];
                                if (value_47 > 26) {
                                    if ((value_39 & 0x800000) != 0) {
                                        format_text(out_21, g_00a1b14c);
                                        goto L928_l;
                                    }
                                    value_48 = value_37 & 0x80000001u;
                                    if (value_48 < 0) {
                                        switch (value_48 - 1 | 0xfffffffeu) {
                                        case -1:
                                            goto L578_l;
                                        }
                                    } else if (value_48 == 0) {
                                        goto L578_l;
                                    }
                                } else {
                                    if (value_47 > 23) {
                                        format_text(out_21, g_00a1b008, arguments);
                                        goto L928_l;
                                    }
                                    goto L630_l;
                                }
                                break;
                            case 4:
                                goto L598_l;
                            case 5:
                                goto L599_l;
                            }
                        }
                        format_text(out_21, g_00a1b0d0, 100, arguments);
                        goto L927_l;
                    L578_l:;
                        ;
                        format_text(out_21, g_00a1b074, arguments);
                        goto L584_l;
                    L590_l:;
                        ;
                        format_text(out_21, g_00a1af60);
                        break;
                    L598_l:;
                        ;
                        format_text(out_21, g_00a1aefc, arguments);
                        goto L928_l;
                    L599_l:;
                        ;
                        format_text(out_21, g_00a1ae98, arguments);
                        goto L928_l;
                    }
                    if (value_34 == 35) {
                        format_text(out_21, g_00a1ae44);
                        goto L928_l;
                    }
                    if (value_34 == 19) {
                        if (value_35 > 3) {
                            format_text(out_21, g_00a1ad78, arguments);
                            goto L844_l;
                        }
                        format_text(out_21, g_00a1acdc, arguments);
                        goto L584_l;
                    }
                    if (value_34 == 10) {
                        format_text(out_21, g_00a1ac78, arguments);
                        goto L928_l;
                    }
                    if (value_34 != 12 && value_34 != 13) {
                        if (value_34 == 14) {
                            format_text(out_21, g_00a1ac38);
                        } else {
                            if (value_34 == 17) {
                                format_text(out_21, g_00a1abcc, 100, arguments);
                                goto L927_l;
                            }
                            if (value_34 == 0) {
                                if (value_37 == 3) {
                                    format_text(out_21, g_00a1ab6c);
                                    goto L928_l;
                                }
                                value_46 = out_3[6] - 1;
                                switch ((s32)value_46) {
                                case 0:
                                case 1:
                                case 2:
                                    format_text(out_21, g_00a1af60);
                                    goto L928_l;
                                case 3:
                                    value_45 = out_3[5];
                                    if (value_45 > 26) {
                                        if ((value_39 & 0x800000) != 0) {
                                            format_text(out_21, g_00a1b14c);
                                            goto L928_l;
                                        }
                                        if (value_37 % 2 == 0) {
                                            format_text(out_21, g_00a1b074, arguments);
                                            goto L844_l;
                                        }
                                    } else {
                                        if (value_45 > 23) {
                                            format_text(out_21, g_00a1b008, arguments);
                                            goto L928_l;
                                        }
                                        format_text(out_21, g_00a1aefc, arguments);
                                        goto L928_l;
                                    }
                                    break;
                                case 4:
                                    goto L630_l;
                                case 5:
                                    format_text(out_21, g_00a1ae98, arguments);
                                    goto L928_l;
                                }
                                format_text(out_21, g_00a1b0d0, 100, arguments);
                                goto L927_l;
                            }
                            if (value_34 != 33 && value_34 != 34) {
                                if (value_34 == 8) {
                                    format_text(out_21, g_00a1ab14);
                                } else {
                                    if (value_34 == 1) {
                                        format_text(out_21, g_00a1aabc, arguments);
                                        goto L928_l;
                                    }
                                    if (value_34 != 2 && value_34 != 9) {
                                        if (value_34 == 37) {
                                            format_text(out_21, g_00a1aa18, result, 100, out_text, arguments);
                                            goto L928_l;
                                        }
                                        if (value_34 != 30 && value_34 != 32) {
                                            if (value_34 == 3) {
                                                format_text(out_21, g_00a1a9b8, arguments);
                                                goto L928_l;
                                            }
                                            if (value_34 == 4) {
                                                format_text(out_21, g_00a1a920, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments, clubs[value_17].short_name);
                                                goto L654_l;
                                            }
                                            if (value_34 != 5 && value_34 != 7) {
                                                if (value_34 == 6) {
                                                    format_text(out_21, g_00a1a8a0, 100, arguments);
                                                    goto L927_l;
                                                }
                                                format_text(out_21, empty_text);
                                                break;
                                            }
                                            format_text(out_21, g_00a1a81c, arguments);
                                            goto L584_l;
                                        }
                                        format_text(out_21, g_00a1a7e0);
                                        break;
                                    }
                                    format_text(out_21, g_00a1a77c, arguments);
                                    goto L584_l;
                                }
                            } else {
                                format_text(out_21, g_00a1a714, arguments);
                                goto L928_l;
                            }
                        }
                        goto L928_l;
                    }
                    format_text(out_21, g_00a1a6ac);
                    goto L928_l;
                L630_l:;
                    ;
                    format_text(out_21, g_00a1aefc, arguments);
                    goto L844_l;
                }
                goto L928_l;
            }
            switch (out_3[7]) {
            default:
                print_to_text(out_21, empty_text);
                goto L928_l;
            case 2:
                if ((value_34 == 0 || value_34 == 18) && value_37 > 7) {
                    if ((value_39 & 0x400200) != 0x400200 && (value_39 & 0x102200) != 0x102200 && (value_39 & 0x104200) != 0x104200 && (value_39 & 0x100200) != 0x100200 && (value_39 & 1152) != 1152 && (value_39 & 1280) != 1280 && (value_39 & 0x20820) != 0x20820 && (value_39 & 0x1020) != 0x1020 && (value_39 & 0x20810) != 0x20810 && (value_39 & 0x10001) != 0x10001 && (s8)(value_39 & 1) == 0) {
                        if ((s8)(value_39 & 10) != 10 && (s8)(value_39 & 8) != 8 && ((s8)(value_39 & 2) != 2 || value_43 == 0)) {
                            format_text(out_21, g_00a1a65c, arguments_4);
                            goto L584_l;
                        }
                        format_text(out_21, g_00a1a5ec, arguments_4);
                        goto L928_l;
                    }
                    format_text(out_21, g_00a1a65c, arguments_4);
                    goto L844_l;
                }
                if (value_34 == 14) {
                    format_text(out_21, g_00a1a580, arguments_4);
                    goto L928_l;
                }
                if (value_34 == 17) {
                    format_text(out_21, g_00a1a4e8, 100, arguments_4, arguments);
                    goto L818_l;
                }
                if (value_34 == 0) {
                    format_text(out_21, g_00a1a65c, arguments_4);
                    goto L802_l;
                }
                if (value_34 != 2 && value_34 != 9) {
                    if (value_34 != 12 && value_34 != 13) {
                        if (value_34 == 8) {
                            format_text(out_21, g_00a1a440, arguments_4, arguments_3);
                            goto L927_l;
                        }
                        if (value_34 == 19) {
                            if (value_44 != 0) {
                                format_text(out_21, g_00a1a3a8, arguments_5, arguments);
                                goto L927_l;
                            }
                            format_text(out_21, g_00a1a310, arguments_5, arguments);
                            goto L927_l;
                        }
                        if (value_34 != 33 && value_34 != 10 && value_34 != 34) {
                            if (value_34 == 1) {
                                format_text(out_21, g_00a1a254, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_4, arguments);
                            } else {
                                if (value_34 == 37) {
                                    format_text(out_21, g_00a1a164, arguments_4);
                                    goto L772_l;
                                }
                                if (value_34 != 30 && value_34 != 32) {
                                    if (value_34 == 3) {
                                        format_text(out_21, g_00a1a0dc, arguments_4, arguments);
                                        goto L927_l;
                                    }
                                    if (value_34 == 4) {
                                        format_text(out_21, g_00a1a014, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_4, arguments, clubs[value_17].short_name);
                                        goto L928_l;
                                    }
                                    if (value_34 == 6) {
                                        format_text(out_21, g_00a19f64, 100, arguments_4, arguments);
                                        goto L928_l;
                                    }
                                    if (value_34 != 5 && value_34 != 7) {
                                        print_to_text(out_21, empty_text);
                                        goto L928_l;
                                    }
                                    format_text(out_21, g_00a19e80, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_4, arguments);
                                } else {
                                    format_text(out_21, g_00a19e14, arguments_4);
                                    goto L772_l;
                                }
                            }
                        } else {
                            format_text(out_21, g_00a19d2c, arguments_5, arguments);
                            goto L927_l;
                        }
                    } else {
                        format_text(out_21, g_00a19ca0, 100, arguments_4, arguments);
                        goto L818_l;
                    }
                } else {
                    format_text(out_21, g_00a1a65c, arguments_4);
                    goto L928_l;
                }
                break;
            case 1:
                if ((value_34 == 0 || value_34 == 18) && value_37 > 7) {
                    if ((value_39 & 0x400200) != 0x400200 && (value_39 & 0x102200) != 0x102200 && (value_39 & 0x104200) != 0x104200 && (value_39 & 0x100200) != 0x100200 && (value_39 & 1152) != 1152 && (value_39 & 1280) != 1280 && (value_39 & 0x20820) != 0x20820 && (value_39 & 0x1020) != 0x1020 && (value_39 & 0x20810) != 0x20810 && (value_39 & 0x10001) != 0x10001 && (s8)(value_39 & 1) == 0) {
                        if ((s8)(value_39 & 10) != 10 && (s8)(value_39 & 8) != 8 && ((s8)(value_39 & 2) != 2 || value_43 == 0)) {
                            value_42 = out_3[6] - 1;
                            switch ((s32)value_42) {
                            case 0:
                                format_text(out_21, g_00a19c1c, arguments_4, arguments);
                                goto L927_l;
                            case 1:
                            case 2:
                                format_text(out_21, g_00a19b94, arguments_4, arguments);
                                goto L927_l;
                            case 3:
                                if (out_3[5] > 26) {
                                    if ((value_39 & 0x800000) != 0) {
                                        format_text(out_21, g_00a19b10, arguments_4, arguments);
                                        goto L927_l;
                                    }
                                    if (value_37 % 2 != 0) {
                                        format_text(out_21, g_00a19a70, 100, arguments_4, arguments);
                                        goto L928_l;
                                    }
                                    format_text(out_21, g_00a1996c, arguments_4, arguments);
                                    goto L927_l;
                                }
                                break;
                            default:
                                format_text(out_21, g_00a19a70, 100, arguments_4, arguments);
                                goto L928_l;
                            case 4:
                                goto L787_l;
                            case 5:
                                goto L790_l;
                            }
                        } else {
                            format_text(out_21, g_00a199ec, arguments_4);
                            goto L772_l;
                        }
                    } else {
                        value_41 = out_3[6] - 1;
                        switch ((s32)value_41) {
                        case 0:
                            format_text(out_21, g_00a19c1c, arguments_4, arguments);
                            goto L927_l;
                        case 1:
                        case 2:
                            format_text(out_21, g_00a19b94, arguments_4, arguments);
                            goto L927_l;
                        case 3:
                            if (out_3[5] > 26) {
                                if ((value_39 & 0x800000) != 0) {
                                    format_text(out_21, g_00a19b10, arguments_4, arguments);
                                    goto L927_l;
                                }
                                if (value_37 % 2 != 0) {
                                    format_text(out_21, g_00a19a70, 100, arguments_4, arguments);
                                    goto L928_l;
                                }
                                format_text(out_21, g_00a1996c, arguments_4, arguments);
                                goto L927_l;
                            }
                            break;
                        case 4:
                            goto L787_l;
                        case 5:
                            goto L790_l;
                        default:
                            format_text(out_21, g_00a19a70, 100, arguments_4, arguments);
                            goto L928_l;
                        }
                    }
                    if (out_3[5] > 23) {
                        format_text(out_21, g_00a198d8, arguments_4, arguments);
                        goto L927_l;
                    }
                    format_text(out_21, g_00a1984c, arguments_4, arguments);
                    goto L927_l;
                L787_l:;
                    ;
                    format_text(out_21, g_00a1984c, arguments_4, arguments);
                    goto L927_l;
                L790_l:;
                    ;
                    format_text(out_21, g_00a197c4, arguments_4, arguments);
                    goto L927_l;
                }
                if (value_34 == 14) {
                    format_text(out_21, g_00a1975c, arguments_4);
                    goto L928_l;
                }
                if (value_34 == 17) {
                    format_text(out_21, g_00a196d0, 100, arguments_4, arguments);
                    goto L818_l;
                }
                if (value_34 == 0) {
                    if (value_37 == 3) {
                        format_text(out_21, g_00a19644, arguments_4);
                        goto L802_l;
                    }
                    value_40 = out_3[6] - 1;
                    switch ((s32)value_40) {
                    case 0:
                        format_text(out_21, g_00a19c1c, arguments_4, arguments);
                        goto L927_l;
                    case 1:
                    case 2:
                        format_text(out_21, g_00a19b94, arguments_4, arguments);
                        goto L927_l;
                    case 3:
                        value_36 = out_3[5];
                        if (value_36 > 26) {
                            if ((value_39 & 0x800000) != 0) {
                                format_text(out_21, g_00a19b10, arguments_4, arguments);
                                goto L927_l;
                            }
                            if (value_37 % 2 != 0) {
                                format_text(out_21, g_00a19a70, 100, arguments_4, arguments);
                                goto L818_l;
                            }
                            format_text(out_21, g_00a1996c, arguments_4, arguments);
                            goto L927_l;
                        }
                        if (value_36 > 23) {
                            format_text(out_21, g_00a198d8, arguments_4, arguments);
                            goto L927_l;
                        }
                        format_text(out_21, g_00a1984c, arguments_4, arguments);
                        goto L927_l;
                    case 4:
                        format_text(out_21, g_00a1984c, arguments_4, arguments);
                        goto L927_l;
                    case 5:
                        format_text(out_21, g_00a197c4, arguments_4, arguments);
                        goto L927_l;
                    default:
                        format_text(out_21, g_00a19a70, 100, arguments_4, arguments);
                        goto L818_l;
                    }
                } else if (value_34 != 12 && value_34 != 13) {
                    if (value_34 == 8) {
                        format_text(out_21, g_00a195e0, arguments_4);
                        goto L928_l;
                    }
                    if (value_34 == 1) {
                        format_text(out_21, g_00a19560, arguments_4, arguments);
                        goto L927_l;
                    }
                    if (value_34 == 19) {
                        if (value_35 > 3) {
                            format_text(out_21, g_00a1947c, arguments);
                            goto L844_l;
                        }
                        format_text(out_21, g_00a193c8, arguments);
                        goto L928_l;
                    }
                    if (value_34 != 33 && value_34 != 10 && value_34 != 34) {
                        if (value_34 != 2 && value_34 != 9) {
                            if (value_34 == 37) {
                                format_text(out_21, g_00a19324, result, 100, arguments_4, out_text);
                                goto L654_l;
                            }
                            if (value_34 != 30 && value_34 != 32) {
                                if (value_34 == 3) {
                                    format_text(out_21, g_00a192a0, arguments_4, arguments);
                                    goto L927_l;
                                }
                                if (value_34 == 4) {
                                    format_text(out_21, g_00a191e4, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, arguments_4, arguments, clubs[value_17].short_name);
                                } else {
                                    if (value_34 != 5 && value_34 != 7) {
                                        if (value_34 == 6) {
                                            format_text(out_21, g_00a19128, 100, arguments_4, arguments);
                                            goto L928_l;
                                        }
                                        goto L330_l;
                                    }
                                    format_text(out_21, g_00a19060, clubs[value_17].short_name_gender, clubs[value_17].short_name_gender, clubs[value_17].short_name, arguments_4, arguments);
                                }
                            } else {
                                format_text(out_21, g_00a18ffc, arguments_4);
                                goto L928_l;
                            }
                        } else {
                            format_text(out_21, g_00a18f70, arguments_4, arguments);
                            goto L927_l;
                        }
                    } else {
                        format_text(out_21, g_00a18eec, arguments_5, arguments);
                        goto L927_l;
                    }
                } else {
                    format_text(out_21, g_00a18e44, arguments_4, arguments);
                    goto L927_l;
                }
                break;
            }
            goto L928_l;
        L772_l:;
            ;
            goto L928_l;
        L802_l:;
            ;
            goto L928_l;
        L818_l:;
            ;
            goto L928_l;
        L330_l:;
            ;
            print_to_text(out_21, empty_text);
        L584_l:;
            ;
        L654_l:;
            ;
        L844_l:;
            ;
        L927_l:;
            ;
        L928_l:;
            ;
            {
                print_to_text(out_4, two_string_format, out, out_21);
            }
        }
        {
            comp_text->set_text(out_4);
        }
        if (value_32 > -1) {
            value_31 = value_32 * 110;
            if (matches_person_identity((Person *)(value_31 + *(s32 *)g_00ae23bc), value_33, (Club *)out_3[9], (char *)out_3[8], 0) != 0) {
                comp_text->add_replacement(text, 2007, value_31 + *(s32 *)g_00ae23bc);
            }
        }
        if (out_3[3] != -1 && matches_person_identity((Person *)(value_28 + *(s32 *)g_00ae23bc), value_30, value_29, (char *)*(s32 *)((u8 *)&arguments + 120), 0) != 0) {
            comp_text->add_replacement(arguments_3, 2007, value_28 + *(s32 *)g_00ae23bc);
            comp_text->add_replacement(arguments, 2007, value_28 + *(s32 *)g_00ae23bc);
        }
        if (value_24 != -1) {
            value_23 = value_24 * 110;
            if (matches_person_identity((Person *)(value_23 + *(s32 *)g_00ae23bc), (Club *)value_27, (Club *)value_26, (char *)value_25, 0) != 0) {
                comp_text->add_replacement(text_2, 2007, value_23 + *(s32 *)g_00ae23bc);
            }
        }
        if (value_19 != -1 && matches_person_identity((Person *)(value_18 + *(s32 *)g_00ae23bc), value_22, value_21, value_20, 0) != 0) {
            comp_text->add_replacement(arguments_5, 2007, value_18 + *(s32 *)g_00ae23bc);
            comp_text->add_replacement(arguments_4, 2007, value_18 + *(s32 *)g_00ae23bc);
        }
        if (value_17 != -1) {
            value_16 = value_17 * 581;
            comp_text->add_replacement((char *)(*(s32 *)(value_16 + (s32)clubs + 83) + 4), 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
            comp_text->add_replacement((char *)(*(s32 *)(value_16 + (s32)clubs + 83) + 56), 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
            {
                char out_22[120];
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 22);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 23);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 24);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 25);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 26);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 27);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 28);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 29);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 30);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
                get_nation_adjective((Nation *)*(s32 *)(value_16 + (s32)clubs + 83), out_22, 120, 31);
                comp_text->add_replacement(out_22, 2005, (s32)get_national_team((Nation *)*(s32 *)(value_16 + (s32)clubs + 83)));
            }
            comp_text->add_replacement(&clubs->short_name[value_16], 2005, value_16 + (s32)clubs);
            comp_text->add_replacement(&clubs->name[value_16], 2005, value_16 + (s32)clubs);
        }
        if (out_3[4] != 0) {
            if (((MatchStats *)match_stats)->matches_index_entry(*(s32 *)((u8 *)&held0t1f + 27), *(s32 *)((u8 *)&held0t1f + 17), *(s32 *)((u8 *)&held0t1f + 21), *(s32 *)&held0t1f, *(s32 *)((u8 *)&held0t1f + 2)) != 0) {
                comp_text->add_replacement((char *)out_3, 2003, *(s32 *)((u8 *)&held0t1f + 27));
            }
            comp_text->add_replacement(clubs[*(s32 *)((u8 *)&held0t1f + 21)].name, 2005, (s32)&clubs[*(s32 *)((u8 *)&held0t1f + 21)]);
            return;
        }
        return;
    L349_l:;
        ;
    L350_l:;
        ;
        goto L326_l;
    }
    value_7 = ((T *)news)->get_value(0);
    out_3[9] = ((T *)news)->get_value(1);
    value_9 = (Club *)((T *)news)->get_value(2);
    value_8 = (char *)((T *)news)->get_value(3);
    value_2 = ((T *)news)->get_value(4);
    out_3[4] = ((T *)news)->get_value(5);
    ((T *)news)->get_value(6);
    ((T *)news)->get_value(6);
    value_11 = ((T *)news)->get_value(9);
    ((T *)news)->get_value(10);
    out_3[8] = ((T *)news)->get_value(11);
    out_3[10] = ((T *)news)->get_value(12);
    value_5 = (Club *)((T *)news)->get_value(13);
    out_3[7] = ((T *)news)->get_value(14);
    ((T *)news)->get_value(18);
    ((T *)news)->get_value(23);
    ((T *)news)->get_value(24);
    ((T *)news)->get_value(25);
    ((T *)news)->get_value(26);
    value_15 = ((T *)news)->get_value(32);
    format_position_name(value_15, out_text, 1);
    value = value_2 * 581;
    value_10 = value + (s32)clubs;
    format_name_by_indexes((Club *)out_3[9], value_9, value_8, arguments_3, 400, 5, value_7);
    if (out_3[8] != -1) {
        format_name_by_indexes((Club *)out_3[10], value_5, (char *)out_3[7], text, 400, 5, value_7);
    } else {
        text[0] = 0;
    }
    if (value_11 == 35) {
        format_text(out, g_00a18e14, arguments_3);
    } else {
        if (value_11 == 14) {
            format_text(out, g_00a18dd4, 100, arguments_3);
            goto L1009_l;
        }
        if (value_11 == 4) {
            format_text(out, g_00a18da4, arguments_3);
            goto L1009_l;
        }
        if (value_11 == 13) {
            format_text(out, g_00a18d64, arguments_3);
        } else {
            if (value_11 == 17) {
                value_14 = (value_2 / (out_3[4] + 1) + value_7) % 3;
                switch (value_14) {
                default:
                    format_text(out, g_00a18d18, 100, arguments_3);
                    break;
                case 1:
                    format_text(out, g_00a18cdc, arguments_3);
                    break;
                case 0:
                    format_text(out, g_00a18c94, 100, arguments_3);
                }
            } else {
                if (value_11 == 0) {
                    value_13 = out_3[4] % 3;
                    if (value_13 == 0) {
                        format_text(out, g_00a18c60, arguments_3);
                        goto L1009_l;
                    }
                    if (value_13 == 1) {
                        format_text(out, g_00a18c2c, arguments_3);
                        goto L975_l;
                    }
                    format_text(out, g_00a18bf8, arguments_3);
                    goto L1009_l;
                }
                if (value_11 == 9) {
                    value_12 = out_3[4];
                    if (value_12 != 0 && value_12 != 1) {
                        format_text(out, g_00a18bb4, 100, arguments_3);
                        goto L983_l;
                    }
                    format_text(out, g_00a18b50, 100, text, arguments_3);
                } else {
                    if (value_11 != 19 && value_11 != 33 && value_11 != 10) {
                        if (value_11 == 34) {
                            format_text(out, g_00a18b18, arguments_3);
                            goto L975_l;
                        }
                        if (value_11 == 8) {
                            format_text(out, g_00a18ad4, 100, arguments_3);
                            goto L1009_l;
                        }
                        if (value_11 == 3) {
                            format_text(out, g_00a18aa0, arguments_3);
                            goto L1009_l;
                        }
                        if (value_11 == 5) {
                            format_text(out, g_00a18a68, arguments_3);
                            goto L975_l;
                        }
                        if (value_11 == 7) {
                            format_text(out, g_00a18a34, arguments_3);
                            goto L1009_l;
                        }
                        if (value_11 == 6) {
                            format_text(out, g_00a189d0, 100, *(s8 *)(value + (s32)clubs + 82), *(s8 *)(value + (s32)clubs + 82), arguments_3, &clubs->short_name[value]);
                            goto L1009_l;
                        }
                        if (value_11 == 12) {
                            format_text(out, g_00a18990, 100, arguments_3);
                            goto L1009_l;
                        }
                        if (value_11 == 37) {
                            format_text(out, g_00a18950, arguments_3);
                            goto L1009_l;
                        }
                        format_text(out, g_00a18910, 100, arguments_3);
                        goto L1009_l;
                    }
                    format_text(out, g_00a188d8, *(s8 *)(value_10 + 82), *(s8 *)(value_10 + 82), value_10 + 56);
                }
            }
        L983_l:;
            ;
        }
    }
L975_l:;
    ;
L1009_l:;
    ;
    comp_text->set_text(out);
    value_6 = value_7 * 110;
    if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_6), (Club *)out_3[9], value_9, value_8, 0) != 0) {
        comp_text->add_replacement(arguments_3, 2007, value_6 + *(s32 *)g_00ae23bc);
    }
    value_4 = out_3[8];
    if (value_4 > -1) {
        value_3 = value_4 * 110;
        if (matches_person_identity((Person *)(*(s32 *)g_00ae23bc + value_3), (Club *)out_3[10], value_5, (char *)out_3[7], 0) != 0) {
            comp_text->add_replacement(text, 2007, value_3 + *(s32 *)g_00ae23bc);
        }
    }
    if (value_2 != -1) {
        comp_text->add_replacement(&clubs->short_name[value], 2005, (s32)clubs + value);
        comp_text->add_replacement(&clubs->name[value], 2005, value + (s32)clubs);
        comp_text->add_replacement((char *)(*(s32 *)(value + (s32)clubs + 83) + 4), 2005, (s32)get_national_team((Nation *)*(s32 *)(value + (s32)clubs + 83)));
    }
}
