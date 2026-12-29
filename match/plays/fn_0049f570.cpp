#include "game.h"
struct T {
    Date fn_0054cc30(s32, s32);
    void ask_manager_for_comment(s32, s32, s32, s32, s32, s32);  // fn_0074b060
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2a38;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00b6b7c8;
#pragma pack(1)
namespace here {
    void fn_0058a4d0(s32, s32, s32);
}
void before() {}

u32 CompStats::add_match_to_stats(Preferences *match, s32 match_info, s32 value, s32 value_2)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        char text_c[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
        char text_5[8];
        char text_6[8];
        char text_7[8];
        u8 unused_2[972];
    } frame;
    s32 self = (s32)this;
    s32 result;
    s32 side;
    s32 count;
    s32 value_3;
    s32 *pointer;
    s32 value_4;
    ClubRecords2 *club_records2;
    s32 *person;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    Date *date_2;
    s32 value_8;
    Club *leap;
    Club *club;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 value_13;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s16 value_17;
    s16 value_18;
    s32 value_19;
    Club *club_2;
    Club *club_3;
    s32 value_20;
    ClubRecords2 *club_records2_2;
    s32 *pointer_2;
    Date *date_3;
    s32 value_21;
    Club *leap_2;
    Club *club_4;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s8 value_25;
    s8 value_26;
    s32 value_27;
    s32 value_28;
    s8 value_29;
    s16 value_30;
    s16 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s8 minute_came_on;
    MatchScreens *match_screens;
    s32 value_35;
    s8 minute_went_off;
    s8 value_36;
    s8 value_37;
    s32 player_record;
    s8 minute_went_off_2;
    s8 value_38;
    s32 value_39;
    Club *club_5;
    s8 value_40;
    s8 value_41;
    s32 value_42;
    u8 value_43;
    s8 value_44;
    u8 value_45;
    s32 value_46;
    s8 value_47;
    s8 value_48;
    s8 value_49;
    s8 value_50;
    s32 value_51;
    s8 value_52;
    s8 value_53;
    s8 value_54;
    s32 value_55;
    s32 value_56;
    s8 value_57;
    s8 value_58;
    s32 value_59;
    s32 value_60;
    s8 value_61;
    s16 value_62;
    s16 value_63;
    s8 value_64;
    s8 value_65;
    s32 value_66;
    s8 value_67;
    s8 value_68;
    Player *player;
    s32 club_id;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s8 value_72;
    s8 value_73;
    s32 value_74;
    s32 value_75;
    s8 value_76;
    s16 value_77;
    s16 value_78;
    s32 value_79;
    s32 record;
    s8 value_80;
    s32 value_81;
    s32 value_82;
    s8 value_83;
    Finance2 *club_finances;
    s32 amount;
    s8 value_84;
    char *text_8;
    ManagerManager *manager_manager_2;
    s32 value_85;
    char *text_9;
    ManagerManager *manager_manager_3;
    s32 value_86;
    s8 value_87;
    s32 value_88;
    s8 value_89;
    ManagerManager *manager_manager_4;
    s16 value_90;
    u8 value_91;
    u8 value_92;
    s8 value_93;
    Finance *finance;
    s32 value_94;
    s16 value_95;
    s16 value_96;
    s8 value_97;
    s32 value_98;
    s16 value_99;
    s16 value_100;
    s8 value_101;
    s32 value_102;
    s16 value_103;
    s16 value_104;
    s16 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    s32 value_109;
    s32 value_110;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    Person *person_2;
    s32 person_count_2;
    s32 count_2;
    Player *player_2;
    s32 value_115;
    Nation *nation;
    s32 division;
    s32 value_116;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    s8 value_120;
    s8 value_121;
    Person *person_3;
    s32 person_count_3;
    s32 count_3;
    Player *player_3;
    s32 value_122;
    Nation *nation_2;
    s32 division_2;
    s32 value_123;
    s32 value_124;
    s32 value_125;
    s32 value_126;
    s32 value_127;
    s32 value_128;
    s8 value_129;
    s8 value_130;
    s32 value_131;
    s32 value_132;
    s8 value_133;
    s16 value_134;
    s16 value_135;
    s8 match_result_kind;
    s8 *count_4;
    s8 *count_5;
    s8 value_136;
    s32 value_137;
    s32 value_138;
    s32 value_139;
    s8 value_140;
    s8 value_141;
    s32 value_142;
    s32 value_143;
    s8 value_144;
    s16 value_145;
    s16 value_146;
    s32 value_147;
    s32 value_148;
    s32 value_149;
    s32 value_150;
    s32 value_151;
    s8 value_152;
    s8 value_153;
    s32 value_154;
    s32 value_155;
    s8 value_156;
    s16 value_157;
    s16 value_158;
    s32 value_159;
    s32 value_160;
    s32 value_161;
    s32 value_162;
    s32 value_163;
    s8 value_164;
    s8 value_165;
    s32 value_166;
    s32 value_167;
    s8 value_168;
    s16 value_169;
    s16 value_170;
    s32 value_171;
    s32 value_172;
    s32 value_173;
    s32 value_174;
    s32 value_175;
    s8 value_176;
    s8 value_177;
    s32 value_178;
    s32 value_179;
    s8 value_180;
    s16 value_181;
    s16 value_182;
    s32 value_183;
    s32 value_184;
    s8 *count_6;
    Held0t1f held0t1f;
    if (match == 0) {
        REPORT_ERROR(comp_stats_source, 237);
        result = 0;
        return result;
    }
    if (match_info == 0) {
        REPORT_ERROR(comp_stats_source, 245);
        result = 0;
        return result;
    }
    side = 0;
    while (side < 2) {
        if (side == 0) {
            club_5 = (Club *)match->favourite_staff[0];
        } else {
            club_5 = (Club *)match->favourite_staff[1];
        }
        fill_match_record(match, club_5, (u32)&held0t1f);
        value_7 = side * 1573;
        record = (s32)((CompStats *)self)->find_club_record(club_5);
        if (record == 0) {
            record = (s32)((CompStats *)self)->add_club_record(club_5);
        }
        *(s8 *)(record + 4) += 1;
        match_result_kind = get_match_result_kind((u32)&held0t1f);
        value_136 = *(s8 *)((u8 *)&held0t1f + 16);
        if (value_136 == 1) {
            *(s8 *)(record + 5) += 1;
            *(s32 *)(record + 6) += *(s32 *)(match_info + 52);
            count_6 = (s8 *)(record + 19);
            do {
                *count_6 = count_6[-1];
                count_6--;
            } while ((s32)count_6 - record - 15 > 0);
            *(s8 *)(record + 15) = match_result_kind;
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_183 = *(s32 *)(match_info + 52);
                if (value_183 > 0) {
                    value_184 = *(s32 *)(self + 692);
                    if (value_184 == -1 || value_183 > value_184) {
                        *(s32 *)(self + 692) = value_183;
                        value_175 = self + 696;
                        ((ClubRecords2 *)value_175)->copy_date((Date *)&held0t1f);
                        value_182 = *(s16 *)((u8 *)&held0t1f + 12);
                        value_181 = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s32 *)(value_175 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        value_180 = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s16 *)(value_175 + 12) = value_182;
                        value_179 = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s16 *)(value_175 + 14) = value_181;
                        value_178 = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(value_175 + 16) = value_180;
                        value_177 = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s32 *)(value_175 + 17) = value_179;
                        value_176 = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(value_175 + 21) = value_178;
                        value_174 = *(s32 *)((u8 *)&held0t1f + 27);
                        *(s8 *)(value_175 + 25) = value_177;
                        *(s8 *)(value_175 + 26) = value_176;
                        *(s32 *)(value_175 + 27) = value_174;
                        value_173 = *(s32 *)(self + 75);
                        if (value_173 == -1 || *(s32 *)(match_info + 52) > value_173) {
                            if (*(s16 *)(self + 1280) >= 3 && has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
                                *(s32 *)(self + 1310) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                            *(s32 *)(self + 75) = *(s32 *)(self + 692);
                            ((ClubRecords2 *)(self + 79))->copy_match_record((ClubRecords2 *)(self + 696));
                        }
                    }
                }
            }
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_171 = *(s32 *)(match_info + 52);
                if (value_171 > 0) {
                    value_172 = *(s32 *)(self + 727);
                    if (value_172 != -1 && value_171 >= value_172) {
                        goto L61_l;
                    }
                    *(s32 *)(self + 727) = value_171;
                    value_163 = self + 731;
                    ((ClubRecords2 *)value_163)->copy_date((Date *)&held0t1f);
                    value_170 = *(s16 *)((u8 *)&held0t1f + 12);
                    value_169 = *(s16 *)((u8 *)&held0t1f + 14);
                    *(s32 *)(value_163 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                    value_168 = *(s8 *)((u8 *)&held0t1f + 16);
                    *(s16 *)(value_163 + 12) = value_170;
                    value_167 = *(s32 *)((u8 *)&held0t1f + 17);
                    *(s16 *)(value_163 + 14) = value_169;
                    value_166 = *(s32 *)((u8 *)&held0t1f + 21);
                    *(s8 *)(value_163 + 16) = value_168;
                    value_165 = *(s8 *)((u8 *)&held0t1f + 25);
                    *(s32 *)(value_163 + 17) = value_167;
                    value_164 = *(s8 *)((u8 *)&held0t1f + 26);
                    *(s32 *)(value_163 + 21) = value_166;
                    value_162 = *(s32 *)((u8 *)&held0t1f + 27);
                    *(s8 *)(value_163 + 25) = value_165;
                    *(s8 *)(value_163 + 26) = value_164;
                    *(s32 *)(value_163 + 27) = value_162;
                    value_161 = *(s32 *)(self + 110);
                    if (value_161 != -1 && *(s32 *)(match_info + 52) >= value_161) {
                        goto L61_l;
                    }
                    if (*(s16 *)(self + 1280) < 3 || has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                        goto L35_l;
                    }
                } else {
                    goto L61_l;
                }
            } else {
                goto L61_l;
            }
        } else if (value_136 == 3) {
            if (side == 0) {
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                    value_159 = *(s32 *)(match_info + 52);
                    if (value_159 > 0) {
                        value_160 = *(s32 *)(self + 692);
                        if (value_160 == -1 || value_159 > value_160) {
                            value_151 = self + 696;
                            *(s32 *)(self + 692) = value_159;
                            ((ClubRecords2 *)value_151)->copy_date((Date *)&held0t1f);
                            value_158 = *(s16 *)((u8 *)&held0t1f + 12);
                            value_157 = *(s16 *)((u8 *)&held0t1f + 14);
                            *(s32 *)(value_151 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                            value_156 = *(s8 *)((u8 *)&held0t1f + 16);
                            *(s16 *)(value_151 + 12) = value_158;
                            value_155 = *(s32 *)((u8 *)&held0t1f + 17);
                            *(s16 *)(value_151 + 14) = value_157;
                            value_154 = *(s32 *)((u8 *)&held0t1f + 21);
                            *(s8 *)(value_151 + 16) = value_156;
                            value_153 = *(s8 *)((u8 *)&held0t1f + 25);
                            *(s32 *)(value_151 + 17) = value_155;
                            value_152 = *(s8 *)((u8 *)&held0t1f + 26);
                            *(s32 *)(value_151 + 21) = value_154;
                            value_150 = *(s32 *)((u8 *)&held0t1f + 27);
                            *(s8 *)(value_151 + 25) = value_153;
                            *(s8 *)(value_151 + 26) = value_152;
                            *(s32 *)(value_151 + 27) = value_150;
                            value_149 = *(s32 *)(self + 75);
                            if (value_149 == -1 || *(s32 *)(match_info + 52) > value_149) {
                                if (*(s16 *)(self + 1280) >= 3 && has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
                                    *(s32 *)(self + 1310) = 1;
                                    *(s32 *)(self + 1378) = 1;
                                }
                                *(s32 *)(self + 75) = *(s32 *)(self + 692);
                                ((ClubRecords2 *)(self + 79))->copy_match_record((ClubRecords2 *)(self + 696));
                            }
                        }
                    }
                }
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                    value_147 = *(s32 *)(match_info + 52);
                    if (value_147 > 0) {
                        value_148 = *(s32 *)(self + 727);
                        if (value_148 != -1 && value_147 >= value_148) {
                            goto L61_l;
                        }
                        value_139 = self + 731;
                        *(s32 *)(self + 727) = value_147;
                        ((ClubRecords2 *)value_139)->copy_date((Date *)&held0t1f);
                        value_146 = *(s16 *)((u8 *)&held0t1f + 12);
                        value_145 = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s32 *)(value_139 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        value_144 = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s16 *)(value_139 + 12) = value_146;
                        value_143 = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s16 *)(value_139 + 14) = value_145;
                        value_142 = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(value_139 + 16) = value_144;
                        value_141 = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s32 *)(value_139 + 17) = value_143;
                        value_140 = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(value_139 + 21) = value_142;
                        value_138 = *(s32 *)((u8 *)&held0t1f + 27);
                        *(s8 *)(value_139 + 25) = value_141;
                        *(s8 *)(value_139 + 26) = value_140;
                        *(s32 *)(value_139 + 27) = value_138;
                        value_137 = *(s32 *)(self + 110);
                        if (value_137 != -1 && *(s32 *)(match_info + 52) >= value_137) {
                            goto L61_l;
                        }
                        if (*(s16 *)(self + 1280) < 3 || has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                            goto L35_l;
                        }
                    } else {
                        goto L61_l;
                    }
                } else {
                    goto L61_l;
                }
            } else {
                goto L61_l;
            }
        } else {
            if (value_136 == 2) {
                count_5 = (s8 *)(record + 24);
                do {
                    *count_5 = count_5[-1];
                    count_5--;
                } while ((s32)count_5 - record - 20 > 0);
                *(s8 *)(record + 20) = match_result_kind;
            }
            goto L61_l;
        }
        *(s32 *)(self + 1314) = 1;
        *(s32 *)(self + 1378) = 1;
    L35_l:;
        ;
        *(s32 *)(self + 110) = *(s32 *)(self + 727);
        ((ClubRecords2 *)(self + 114))->copy_match_record((ClubRecords2 *)(self + 731));
    L61_l:;
        ;
        count_4 = (s8 *)(record + 14);
        do {
            *count_4 = count_4[-1];
            count_4--;
        } while ((s32)count_4 - record - 10 > 0);
        *(s8 *)(record + 10) = match_result_kind;
        value_121 = *(s8 *)((u8 *)&held0t1f + 25);
        value_120 = *(s8 *)((u8 *)&held0t1f + 26);
        if (value_121 > value_120) {
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0 && (*(s32 *)(self + 780) == -1 || is_bigger_win((u32)&held0t1f, self + 772) != 0)) {
                value_127 = self + 772;
                ((ClubRecords2 *)value_127)->copy_date((Date *)&held0t1f);
                value_135 = *(s16 *)((u8 *)&held0t1f + 12);
                value_134 = *(s16 *)((u8 *)&held0t1f + 14);
                *(s32 *)(value_127 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                value_133 = *(s8 *)((u8 *)&held0t1f + 16);
                *(s16 *)(value_127 + 12) = value_135;
                value_132 = *(s32 *)((u8 *)&held0t1f + 17);
                *(s16 *)(value_127 + 14) = value_134;
                value_131 = *(s32 *)((u8 *)&held0t1f + 21);
                *(s8 *)(value_127 + 16) = value_133;
                value_130 = *(s8 *)((u8 *)&held0t1f + 25);
                *(s32 *)(value_127 + 17) = value_132;
                value_129 = *(s8 *)((u8 *)&held0t1f + 26);
                *(s32 *)(value_127 + 21) = value_131;
                value_128 = *(s32 *)((u8 *)&held0t1f + 27);
                *(s8 *)(value_127 + 25) = value_130;
                *(s8 *)(value_127 + 26) = value_129;
                *(s32 *)(value_127 + 27) = value_128;
                if (*(s32 *)(self + 163) == -1 || is_bigger_win((u32)&held0t1f, self + 155) != 0) {
                    if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 8) {
                        *(s32 *)(self + 1322) = 1;
                        *(s32 *)(self + 1378) = 1;
                    }
                    ((ClubRecords2 *)(self + 155))->copy_match_record((ClubRecords2 *)value_127);
                }
            }
            value_126 = *(s32 *)(record + 25) += 1;
            if (value_126 == 1) {
                ((ClubRecords2 *)(record + 29))->copy_date(&game_date);
            }
            ((ClubRecords2 *)(record + 37))->copy_date(&game_date);
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_125 = *(s32 *)(self + 834);
                if (value_125 == -1 || *(s32 *)(record + 25) > value_125) {
                    *(s32 *)(self + 834) = *(s32 *)(record + 25);
                    ((ClubRecords2 *)(self + 838))->copy_date((Date *)(record + 29));
                    ((ClubRecords2 *)(self + 846))->copy_date((Date *)(record + 37));
                    *(s32 *)(self + 854) = *(s32 *)club_5;
                    value_124 = *(s32 *)(self + 217);
                    if (value_124 == -1 || *(s32 *)(record + 25) > value_124) {
                        if (*(s32 *)(record + 25) >= 12) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)(self + 221);
                            value_123 = *(s32 *)frame.text;
                            if (*(s16 *)&frame.text[2] != *(s16 *)(record + 31) || (s16)value_123 != *(s16 *)(record + 29) || *(s32 *)club_5 != *(s32 *)(self + 237)) {
                                *(s32 *)(self + 1330) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                        }
                        *(s32 *)(self + 217) = *(s32 *)(self + 834);
                        ((ClubRecords2 *)(self + 221))->copy_date((Date *)(self + 838));
                        ((ClubRecords2 *)(self + 229))->copy_date((Date *)(self + 846));
                        *(s32 *)(self + 237) = *(s32 *)(self + 854);
                    }
                }
            }
            division_2 = (s32)club_5->division;
            if (division_2 != 0 && (s32)match->disliked_clubs[1] == division_2) {
                nation_2 = club_5->nation;
                if (nation_2 != 0 && nation_2->league_selected != 0 && club_5->manager != 0) {
                    value_122 = *(s32 *)(record + 85);
                    if (value_122 > random_below(10) + 10 && *(u8 *)(record + 4) >= value_122 && club_5->reputation > random_below(0x2710) && random_below(3) == 0) {
                        person_count_3 = person_count;
                        person_3 = (Person *)*(s32 *)g_00ae23bc;
                        count_3 = 0;
                        if (person_count_3 > 0) {
                            do {
                                player_3 = person_3->player;
                                if (player_3 != 0 && *(s32 *)player_3 == *(s32 *)(match_info + 60) && (person_3 == 0 || *(s32 *)person_3 < person_count_3) && person_3->club == club_5) {
                                    goto L104_l;
                                }
                                count_3++;
                                person_3++;
                            } while (count_3 < person_count_3);
                            person_3 = 0;
                        L104_l:;
                            ;
                        } else {
                            person_3 = 0;
                        }
                        ((T *)g_00b6b7c8)->ask_manager_for_comment((s32)club_5, 81, (s32)person_3, (s32)match, *(s8 *)(record + 85), -1);
                    }
                }
            }
            *(s32 *)(record + 45) = 0;
            *(s32 *)(record + 85) = 0;
        } else if (value_121 < value_120) {
            value_119 = *(s32 *)(record + 45) += 1;
            if (value_119 == 1) {
                ((ClubRecords2 *)(record + 49))->copy_date(&game_date);
            }
            ((ClubRecords2 *)(record + 57))->copy_date(&game_date);
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_118 = *(s32 *)(self + 858);
                if (value_118 == -1 || *(s32 *)(record + 45) > value_118) {
                    *(s32 *)(self + 858) = *(s32 *)(record + 45);
                    ((ClubRecords2 *)(self + 862))->copy_date((Date *)(record + 49));
                    ((ClubRecords2 *)(self + 870))->copy_date((Date *)(record + 57));
                    *(s32 *)(self + 878) = *(s32 *)club_5;
                    value_117 = *(s32 *)(self + 241);
                    if (value_117 == -1 || *(s32 *)(record + 45) > value_117) {
                        if (*(s32 *)(record + 45) >= 12) {
                            *(Words2 *)(s32)frame.text_7 = *(Words2 *)(self + 245);
                            value_116 = *(s32 *)frame.text_7;
                            if (*(s16 *)&frame.text_7[2] != *(s16 *)(record + 51) || (s16)value_116 != *(s16 *)(record + 49) || *(s32 *)club_5 != *(s32 *)(self + 261)) {
                                *(s32 *)(self + 1334) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                        }
                        *(s32 *)(self + 241) = *(s32 *)(self + 858);
                        ((ClubRecords2 *)(self + 245))->copy_date((Date *)(self + 862));
                        ((ClubRecords2 *)(self + 253))->copy_date((Date *)(self + 870));
                        *(s32 *)(self + 261) = *(s32 *)(self + 878);
                    }
                }
            }
            division = (s32)club_5->division;
            if (division != 0 && (s32)match->disliked_clubs[1] == division) {
                nation = club_5->nation;
                if (nation != 0 && nation->league_selected != 0 && club_5->manager != 0) {
                    value_115 = *(s32 *)(record + 65);
                    if (value_115 > random_below(10) + 10 && *(u8 *)(record + 4) >= value_115 && club_5->reputation > random_below(0x2710) && random_below(3) == 0) {
                        person_count_2 = person_count;
                        person_2 = (Person *)*(s32 *)g_00ae23bc;
                        count_2 = 0;
                        if (person_count_2 > 0) {
                            do {
                                player_2 = person_2->player;
                                if (player_2 != 0 && *(s32 *)player_2 == *(s32 *)(match_info + 60) && (person_2 == 0 || *(s32 *)person_2 < person_count_2) && person_2->club != club_5) {
                                    goto L140_l;
                                }
                                count_2++;
                                person_2++;
                            } while (count_2 < person_count_2);
                            person_2 = 0;
                        L140_l:;
                            ;
                        } else {
                            person_2 = 0;
                        }
                        ((T *)g_00b6b7c8)->ask_manager_for_comment((s32)club_5, 80, (s32)person_2, (s32)match, *(s8 *)(record + 65), -1);
                    }
                }
            }
            *(s32 *)(record + 25) = 0;
            *(s32 *)(record + 65) = 0;
        } else {
            goto L144_l;
        }
        if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
            value_106 = 1;
            goto L159_l;
        }
    L144_l:;
        ;
        value_106 = 1;
        value_114 = *(s32 *)(record + 65) += 1;
        if (value_114 == 1) {
            ((ClubRecords2 *)(record + 69))->copy_date(&game_date);
        }
        ((ClubRecords2 *)(record + 77))->copy_date(&game_date);
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
            value_113 = *(s32 *)(self + 882);
            if (value_113 == -1 || *(s32 *)(record + 65) > value_113) {
                *(s32 *)(self + 882) = *(s32 *)(record + 65);
                ((ClubRecords2 *)(self + 886))->copy_date((Date *)(record + 69));
                ((ClubRecords2 *)(self + 894))->copy_date((Date *)(record + 77));
                *(s32 *)(self + 902) = *(s32 *)club_5;
                value_112 = *(s32 *)(self + 265);
                if (value_112 == -1 || *(s32 *)(record + 65) > value_112) {
                    if (*(s32 *)(record + 65) >= 24) {
                        *(Words2 *)(s32)frame.text_2 = *(Words2 *)(self + 269);
                        value_111 = *(s32 *)frame.text_2;
                        if (*(s16 *)&frame.text_2[2] != *(s16 *)(record + 71) || (s16)value_111 != *(s16 *)(record + 69) || *(s32 *)club_5 != *(s32 *)(self + 285)) {
                            *(s32 *)(self + 1338) = 1;
                            *(s32 *)(self + 1378) = 1;
                        }
                    }
                    *(s32 *)(self + 265) = *(s32 *)(self + 882);
                    ((ClubRecords2 *)(self + 269))->copy_date((Date *)(self + 886));
                    ((ClubRecords2 *)(self + 277))->copy_date((Date *)(self + 894));
                    *(s32 *)(self + 285) = *(s32 *)(self + 902);
                }
            }
        }
        *(s32 *)(record + 45) = 0;
    L159_l:;
        ;
        if (*(s8 *)((u8 *)&held0t1f + 25) <= *(s8 *)((u8 *)&held0t1f + 26)) {
            value_110 = *(s32 *)(record + 85) += 1;
            if (value_110 == value_106) {
                ((ClubRecords2 *)(record + 89))->copy_date(&game_date);
            }
            ((ClubRecords2 *)(record + 97))->copy_date(&game_date);
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_109 = *(s32 *)(self + 906);
                if (value_109 == -1 || *(s32 *)(record + 85) > value_109) {
                    *(s32 *)(self + 906) = *(s32 *)(record + 85);
                    ((ClubRecords2 *)(self + 910))->copy_date((Date *)(record + 89));
                    ((ClubRecords2 *)(self + 918))->copy_date((Date *)(record + 97));
                    *(s32 *)(self + 926) = *(s32 *)club_5;
                    value_108 = *(s32 *)(self + 289);
                    if (value_108 == -1 || *(s32 *)(record + 85) > value_108) {
                        if (*(s32 *)(record + 85) >= 24) {
                            *(Words2 *)(s32)frame.text_6 = *(Words2 *)(self + 293);
                            value_107 = *(s32 *)frame.text_6;
                            if (*(s16 *)&frame.text_6[2] != *(s16 *)(record + 91) || (s16)value_107 != *(s16 *)(record + 89) || *(s32 *)club_5 != *(s32 *)(self + 309)) {
                                *(s32 *)(self + 1342) = value_106;
                                *(s32 *)(self + 1378) = value_106;
                            }
                        }
                        *(s32 *)(self + 289) = *(s32 *)(self + 906);
                        ((ClubRecords2 *)(self + 293))->copy_date((Date *)(self + 910));
                        ((ClubRecords2 *)(self + 301))->copy_date((Date *)(self + 918));
                        *(s32 *)(self + 309) = *(s32 *)(self + 926);
                    }
                }
            }
            *(s32 *)(record + 25) = 0;
        }
        value_104 = value;
        if (side != 0) {
            value_104 = value_2;
        }
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0 && has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0 && value_104 > 0) {
            value_105 = *(s16 *)(self + 660);
            if (value_105 == -1 || value_104 > value_105) {
                *(s16 *)(self + 660) = value_104;
                *(s32 *)(self + 662) = *(s32 *)club_5;
                *(s16 *)(self + 666) = 0;
                value_103 = *(s16 *)(self + 43);
                if (value_103 == -1 || value_104 > value_103) {
                    if (*(s16 *)(self + 1280) >= 3) {
                        value_102 = *(s32 *)(self + 1282);
                        if ((*(s16 *)(value_102 + 64) != *(u16 *)(self + 49) || *(s32 *)club_5 != *(s32 *)(self + 45)) && has_club_league_table(*(s32 *)*(s32 *)(value_102 + 4)) != 0) {
                            *(s32 *)(self + 1294) = 1;
                            *(s32 *)(self + 1378) = 1;
                        }
                    }
                    *(s32 *)(self + 43) = *(s32 *)(self + 660);
                    *(s32 *)(self + 47) = *(s32 *)(self + 664);
                    *(s16 *)(self + 49) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                }
            }
        }
        value_101 = *(s8 *)((u8 *)&held0t1f + 25);
        if (value_101 != 0) {
            *(s8 *)(record + 105) += value_101;
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_100 = *(s16 *)(self + 668);
                if (value_100 == -1 || (s16)*(u8 *)(record + 105) > value_100) {
                    *(s16 *)(self + 668) = *(u8 *)(record + 105);
                    *(s32 *)(self + 670) = *(s32 *)club_5;
                    *(s16 *)(self + 674) = 0;
                    value_99 = *(s16 *)(self + 51);
                    if (value_99 == -1 || (s16)*(u8 *)(record + 105) > value_99) {
                        if (*(s16 *)(self + 1280) >= 3) {
                            value_98 = *(s32 *)(self + 1282);
                            if ((*(s16 *)(value_98 + 64) != *(u16 *)(self + 57) || *(s32 *)club_5 != *(s32 *)(self + 53)) && has_club_league_table(*(s32 *)*(s32 *)(value_98 + 4)) != 0) {
                                *(s32 *)(self + 1298) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                        }
                        *(s32 *)(self + 51) = *(s32 *)(self + 668);
                        *(s32 *)(self + 55) = *(s32 *)(self + 672);
                        *(s16 *)(self + 57) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                    }
                }
            }
        }
        value_97 = *(s8 *)((u8 *)&held0t1f + 26);
        if (value_97 != 0) {
            *(s8 *)(record + 106) += value_97;
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_96 = *(s16 *)(self + 676);
                if (value_96 == -1 || (s16)*(u8 *)(record + 106) > value_96) {
                    *(s16 *)(self + 676) = *(u8 *)(record + 106);
                    *(s32 *)(self + 678) = *(s32 *)club_5;
                    *(s16 *)(self + 682) = 0;
                    value_95 = *(s16 *)(self + 59);
                    if (value_95 == -1 || (s16)*(u8 *)(record + 106) > value_95) {
                        if (*(s16 *)(self + 1280) >= 3) {
                            value_94 = *(s32 *)(self + 1282);
                            if ((*(s16 *)(value_94 + 64) != *(u16 *)(self + 65) || *(s32 *)club_5 != *(s32 *)(self + 61)) && has_club_league_table(*(s32 *)*(s32 *)(value_94 + 4)) != 0) {
                                *(s32 *)(self + 1302) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                        }
                        *(s32 *)(self + 59) = *(s32 *)(self + 676);
                        *(s32 *)(self + 63) = *(s32 *)(self + 680);
                        *(s16 *)(self + 65) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                    }
                }
            }
        }
        *(s8 *)(record + 107) += *(s8 *)(value_7 + match_info + 290);
        *(s8 *)(record + 108) += *(s8 *)(value_7 + match_info + 291);
        *(s8 *)(record + 109) += *(s8 *)(value_7 + match_info + 292);
        *(s8 *)(record + 110) += *(s8 *)(value_7 + match_info + 293);
        *(s8 *)(record + 111) += *(s8 *)(value_7 + match_info + 294);
        value_93 = *(s8 *)(value_7 + match_info + 302);
        if (value_93 != 0 || *(s8 *)(value_7 + match_info + 303) != 0) {
            value_92 = *(s8 *)(record + 112) += value_93;
            value_91 = *(s8 *)(record + 113) += *(s8 *)(value_7 + match_info + 303);
            finance = (Finance *)(g_00ae2a38);
            value_90 = value_92 + value_91 * 4;
            if (finance != 0) {
                manager_manager_4 = manager_manager;
                if (manager_manager_4 != 0) {
                    if (club_5 == 0) {
                        value_89 = 0;
                    } else {
                        value_89 = (s8)(*(s8 *)(*(s32 *)club_5 * 73 + *(s32 *)manager_manager_4 + 64) * 32) >> 5;
                    }
                    club_finances = (Finance2 *)finance->get_club_finances(club_5);
                    if (value_89 == 0) {
                        if (value_90 > 65) {
                            amount = club_5->reputation * 3 + 2500;
                            here::fn_0058a4d0((s32)club_5, 0, amount);
                        } else {
                            goto L242_l;
                        }
                    } else if (value_89 == 1) {
                        if (value_90 > 90) {
                            amount = club_5->reputation * 5 + 0x2710;
                            here::fn_0058a4d0((s32)club_5, 1, amount);
                        } else {
                            goto L242_l;
                        }
                    } else if (value_89 == 2) {
                        if (value_90 > 115) {
                            amount = club_5->reputation * 10 + 0x61a8;
                            here::fn_0058a4d0((s32)club_5, 2, amount);
                        } else {
                            goto L242_l;
                        }
                    } else {
                        if (value_89 > 2 && value_90 > 140 && random_below(10) == 0) {
                            amount = club_5->reputation * 10 + 0x61a8;
                            here::fn_0058a4d0((s32)club_5, value_89, amount);
                            manager_manager_2 = manager_manager;
                            if (club_5 != 0) {
                                text_8 = (char *)*(s32 *)manager_manager_2;
                                value_85 = *(s32 *)club_5 * 73;
                                value_88 = value_85 + (s32)text_8 + 64;
                                value_84 = *(s8 *)(value_85 + (s32)text_8 + 64);
                                value_87 = (s8)(value_84 * 32) >> 5;
                                if (value_87 < 4) {
                                    goto L240_l;
                                }
                            }
                            goto L241_l;
                        }
                        goto L242_l;
                    }
                    manager_manager_3 = manager_manager;
                    if (club_5 != 0) {
                        text_9 = (char *)*(s32 *)manager_manager_3;
                        value_86 = *(s32 *)club_5 * 73;
                        value_88 = value_86 + (s32)text_9 + 64;
                        value_84 = *(s8 *)(value_86 + (s32)text_9 + 64);
                        value_87 = (s8)(value_84 * 32) >> 5;
                        if (value_87 < 4) {
                        } else {
                            goto L241_l;
                        }
                    } else {
                        goto L241_l;
                    }
                L240_l:;
                    ;
                    *(s8 *)value_88 = (value_87 + 1 ^ value_84) & 7 ^ value_84;
                L241_l:;
                    ;
                    club_finances->add_expense(amount);
                }
            }
        L242_l:;
            ;
            value_81 = *(u8 *)(record + 113) * 3 + *(u8 *)(record + 112);
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                value_83 = *(s8 *)(self + 684);
                if (value_83 == -1 || value_81 > *(s8 *)(self + 685) * 3 + value_83) {
                    *(s8 *)(self + 684) = *(s8 *)(record + 112);
                    *(s8 *)(self + 685) = *(s8 *)(record + 113);
                    value_82 = *(s32 *)club_5;
                    *(s16 *)(self + 690) = 0;
                    *(s32 *)(self + 686) = value_82;
                    value_80 = *(s8 *)(self + 67);
                    if (value_80 == -1 || value_81 > *(s8 *)(self + 68) * 3 + value_80) {
                        if (*(s16 *)(self + 1280) >= 3 && *(u8 *)(record + 112) >= 2 && *(u8 *)(record + 113) >= 2) {
                            value_79 = *(s32 *)(self + 1282);
                            if ((*(s16 *)(value_79 + 64) != *(u16 *)(self + 73) || *(s32 *)club_5 != *(s32 *)(self + 69)) && has_club_league_table(*(s32 *)*(s32 *)(value_79 + 4)) != 0) {
                                *(s32 *)(self + 1306) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                        }
                        *(s32 *)(self + 67) = *(s32 *)(self + 684);
                        *(s32 *)(self + 71) = *(s32 *)(self + 688);
                        *(s16 *)(self + 73) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                    }
                }
            }
        }
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0 && side == 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (*(s32 *)(self + 811) == -1 || is_higher_scoring((u32)&held0t1f, self + 803) != 0)) {
            value_69 = self + 803;
            ((ClubRecords2 *)value_69)->copy_date((Date *)&held0t1f);
            value_78 = *(s16 *)((u8 *)&held0t1f + 12);
            value_77 = *(s16 *)((u8 *)&held0t1f + 14);
            *(s32 *)(value_69 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
            value_76 = *(s8 *)((u8 *)&held0t1f + 16);
            *(s16 *)(value_69 + 12) = value_78;
            value_75 = *(s32 *)((u8 *)&held0t1f + 17);
            *(s16 *)(value_69 + 14) = value_77;
            value_74 = *(s32 *)((u8 *)&held0t1f + 21);
            *(s8 *)(value_69 + 16) = value_76;
            value_73 = *(s8 *)((u8 *)&held0t1f + 25);
            *(s32 *)(value_69 + 17) = value_75;
            value_72 = *(s8 *)((u8 *)&held0t1f + 26);
            *(s32 *)(value_69 + 21) = value_74;
            value_71 = *(s32 *)((u8 *)&held0t1f + 27);
            *(s8 *)(value_69 + 25) = value_73;
            *(s8 *)(value_69 + 26) = value_72;
            *(s32 *)(value_69 + 27) = value_71;
            if (*(s32 *)(self + 194) == -1 || is_higher_scoring((u32)&held0t1f, self + 186) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 10) {
                    *(s32 *)(self + 1326) = 1;
                    *(s32 *)(self + 1378) = 1;
                }
                value_70 = self + 186;
                ((ClubRecords2 *)value_70)->copy_date((Date *)value_69);
                *(s32 *)(value_70 + 8) = *(s32 *)(value_69 + 8);
                *(s16 *)(value_70 + 12) = *(s16 *)(value_69 + 12);
                *(s16 *)(value_70 + 14) = *(s16 *)(value_69 + 14);
                *(s8 *)(value_70 + 16) = *(s8 *)(value_69 + 16);
                *(s32 *)(value_70 + 17) = *(s32 *)(value_69 + 17);
                *(s32 *)(value_70 + 21) = *(s32 *)(value_69 + 21);
                *(s8 *)(value_70 + 25) = *(s8 *)(value_69 + 25);
                *(s8 *)(value_70 + 26) = *(s8 *)(value_69 + 26);
                *(s32 *)(value_70 + 27) = *(s32 *)(value_69 + 27);
            }
        }
        count = 0;
        while (count < 20) {
            value_6 = value_7 + count * 73;
            match_screens = (MatchScreens *)(value_6 + match_info + 400);
            value_5 = *(s32 *)(value_6 + match_info + 400);
            if (value_5 != -1) {
                club_id = match_screens->club_id;
                if (club_id != -1 && (count <= 10 || match_screens->minute_came_on != -1)) {
                    person = (s32 *)(*(s32 *)g_00ae23bc + value_5 * 110);
                    player = &players[club_id];
                    if (person == 0 || *person < person_count) {
                        player_record = ((CompStats *)self)->find_player_record(player);
                        if (player_record == 0) {
                            player_record = ((CompStats *)self)->add_player_record(player, *person);
                        }
                        *(s32 *)(player_record + 8) = *(s32 *)club_5;
                        *(s8 *)(player_record + 28) = *(s8 *)(match + 1);
                        *(s8 *)(player_record + 12) += 1;
                        if (count > 10) {
                            *(s8 *)(player_record + 13) += 1;
                        }
                        value_68 = match_screens->field_21;
                        if (value_68 != 0) {
                            *(s8 *)(player_record + 14) += value_68;
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                                value_67 = *(s8 *)(self + 930);
                                if (value_67 == -1 || *(u8 *)(player_record + 14) > value_67) {
                                    *(s8 *)(self + 930) = *(s8 *)(player_record + 14);
                                    fill_person_record((Person *)person, self + 931);
                                    value_66 = *(s32 *)club_5;
                                    *(s16 *)(self + 959) = 0;
                                    *(s32 *)(self + 955) = value_66;
                                    value_65 = *(s8 *)(self + 313);
                                    if (value_65 == -1 || *(u8 *)(player_record + 14) > value_65) {
                                        if (*(s16 *)(self + 1280) >= 3 && (*(s32 *)(self + 326) != *person || *(u16 *)(self + 342) != *(s16 *)(*(s32 *)(self + 1282) + 64)) && has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
                                            *(s32 *)(self + 1346) = 1;
                                            *(s32 *)(self + 1378) = 1;
                                        }
                                        *(s8 *)(self + 313) = *(s8 *)(self + 930);
                                        *(s32 *)(self + 314) = *(s32 *)(self + 931);
                                        *(s32 *)(self + 318) = *(s32 *)(self + 935);
                                        *(s32 *)(self + 322) = *(s32 *)(self + 939);
                                        *(s32 *)(self + 326) = *(s32 *)(self + 943);
                                        ((ClubRecords2 *)(self + 330))->copy_date((Date *)(self + 947));
                                        *(s32 *)(self + 338) = *(s32 *)(self + 955);
                                        *(s16 *)(self + 342) = *(s16 *)(self + 959);
                                        *(s16 *)(self + 342) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                                    }
                                }
                            }
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                                value_64 = *(s8 *)(self + 961);
                                if (value_64 == -1 || *(u8 *)&match_screens->field_21 > value_64) {
                                    *(s8 *)(self + 961) = match_screens->field_21;
                                    fill_person_record((Person *)person, self + 962);
                                    value_56 = self + 986;
                                    ((ClubRecords2 *)value_56)->copy_date((Date *)&held0t1f);
                                    value_63 = *(s16 *)((u8 *)&held0t1f + 12);
                                    value_62 = *(s16 *)((u8 *)&held0t1f + 14);
                                    *(s32 *)(value_56 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                                    value_61 = *(s8 *)((u8 *)&held0t1f + 16);
                                    *(s16 *)(value_56 + 12) = value_63;
                                    value_60 = *(s32 *)((u8 *)&held0t1f + 17);
                                    *(s16 *)(value_56 + 14) = value_62;
                                    value_59 = *(s32 *)((u8 *)&held0t1f + 21);
                                    *(s8 *)(value_56 + 16) = value_61;
                                    value_58 = *(s8 *)((u8 *)&held0t1f + 25);
                                    *(s32 *)(value_56 + 17) = value_60;
                                    value_57 = *(s8 *)((u8 *)&held0t1f + 26);
                                    *(s32 *)(value_56 + 21) = value_59;
                                    value_55 = *(s32 *)((u8 *)&held0t1f + 27);
                                    *(s8 *)(value_56 + 25) = value_58;
                                    *(s8 *)(value_56 + 26) = value_57;
                                    *(s32 *)(value_56 + 27) = value_55;
                                    value_54 = *(s8 *)(self + 344);
                                    if (value_54 == -1 || *(u8 *)&match_screens->field_21 > value_54) {
                                        if (*(u8 *)&match_screens->field_21 >= 5) {
                                            *(s32 *)(self + 1350) = 1;
                                            *(s32 *)(self + 1378) = 1;
                                        }
                                        *(s8 *)(self + 344) = *(s8 *)(self + 961);
                                        *(s32 *)(self + 345) = *(s32 *)(self + 962);
                                        *(s32 *)(self + 349) = *(s32 *)(self + 966);
                                        *(s32 *)(self + 353) = *(s32 *)(self + 970);
                                        *(s32 *)(self + 357) = *(s32 *)(self + 974);
                                        ((ClubRecords2 *)(self + 361))->copy_date((Date *)(self + 978));
                                        ((ClubRecords2 *)(self + 369))->copy_match_record((ClubRecords2 *)(self + 986));
                                    }
                                }
                            }
                        }
                        *(s8 *)(player_record + 15) += match_screens->field_22;
                        *(s8 *)(player_record + 16) += match_screens->field_23;
                        *(s8 *)(player_record + 17) += match_screens->field_24;
                        value_53 = match_screens->field_27;
                        if (value_53 != 0) {
                            *(s8 *)(player_record + 18) += value_53;
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                                value_52 = *(s8 *)(self + 1017);
                                if (value_52 == -1 || *(u8 *)(player_record + 18) > value_52) {
                                    *(s8 *)(self + 1017) = *(s8 *)(player_record + 18);
                                    fill_person_record((Person *)person, self + 1018);
                                    value_51 = *(s32 *)club_5;
                                    *(s16 *)(self + 1046) = 0;
                                    *(s32 *)(self + 1042) = value_51;
                                    value_50 = *(s8 *)(self + 400);
                                    if (value_50 == -1 || *(u8 *)(player_record + 18) > value_50) {
                                        if (*(s16 *)(self + 1280) >= 3 && (*(s32 *)(self + 413) != *person || *(u16 *)(self + 429) != *(s16 *)(*(s32 *)(self + 1282) + 64)) && has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
                                            *(s32 *)(self + 1354) = 1;
                                            *(s32 *)(self + 1378) = 1;
                                        }
                                        *(s8 *)(self + 400) = *(s8 *)(self + 1017);
                                        *(s32 *)(self + 401) = *(s32 *)(self + 1018);
                                        *(s32 *)(self + 405) = *(s32 *)(self + 1022);
                                        *(s32 *)(self + 409) = *(s32 *)(self + 1026);
                                        *(s32 *)(self + 413) = *(s32 *)(self + 1030);
                                        ((ClubRecords2 *)(self + 417))->copy_date((Date *)(self + 1034));
                                        *(s32 *)(self + 425) = *(s32 *)(self + 1042);
                                        *(s16 *)(self + 429) = *(s16 *)(self + 1046);
                                        *(s16 *)(self + 429) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                                    }
                                }
                            }
                        }
                        value_49 = *(s8 *)((u8 *)&held0t1f + 25);
                        if (value_49 != 0) {
                            *(s8 *)(player_record + 19) += value_49;
                        }
                        value_48 = *(s8 *)((u8 *)&held0t1f + 26);
                        if (value_48 != 0) {
                            *(s8 *)(player_record + 20) += value_48;
                        }
                        if (*(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                            *(s8 *)(player_record + 21) += 1;
                        } else if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
                            *(s8 *)(player_record + 22) += 1;
                        }
                        value_44 = match_screens->field_2c;
                        if (value_44 != 0 || match_screens->field_2d != 0) {
                            value_43 = *(s8 *)(player_record + 23) += value_44;
                            value_45 = *(s8 *)(player_record + 24) += match_screens->field_2d;
                            value_42 = value_45 * 3 + value_43;
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                                value_47 = *(s8 *)(self + 1114);
                                if (value_47 == -1 || value_42 > *(s8 *)(self + 1115) * 3 + value_47) {
                                    *(s8 *)(self + 1114) = *(s8 *)(player_record + 23);
                                    *(s8 *)(self + 1115) = *(s8 *)(player_record + 24);
                                    fill_person_record((Person *)person, self + 1116);
                                    value_46 = *(s32 *)club_5;
                                    *(s16 *)(self + 1144) = 0;
                                    *(s32 *)(self + 1140) = value_46;
                                    value_41 = *(s8 *)(self + 497);
                                    if (value_41 == -1 || value_42 > *(s8 *)(self + 498) * 3 + value_41) {
                                        if (*(s16 *)(self + 1280) >= 3 && *(u8 *)(player_record + 23) >= 2 && *(u8 *)(player_record + 24) >= 2 && (*(s32 *)(self + 511) != *person || *(u16 *)(self + 527) != *(s16 *)(*(s32 *)(self + 1282) + 64)) && has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
                                            *(s32 *)(self + 1366) = 1;
                                            *(s32 *)(self + 1378) = 1;
                                        }
                                        *(s8 *)(self + 497) = *(s8 *)(self + 1114);
                                        *(s8 *)(self + 498) = *(s8 *)(self + 1115);
                                        *(s32 *)(self + 499) = *(s32 *)(self + 1116);
                                        *(s32 *)(self + 503) = *(s32 *)(self + 1120);
                                        *(s32 *)(self + 507) = *(s32 *)(self + 1124);
                                        *(s32 *)(self + 511) = *(s32 *)(self + 1128);
                                        ((ClubRecords2 *)(self + 515))->copy_date((Date *)(self + 1132));
                                        *(s32 *)(self + 523) = *(s32 *)(self + 1140);
                                        *(s16 *)(self + 527) = *(s16 *)(self + 1144);
                                        *(s16 *)(self + 527) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                                    }
                                }
                            }
                        }
                        if (match_screens->club_id == *(s32 *)(match_info + 60)) {
                            *(s8 *)(player_record + 25) += 1;
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                                value_40 = *(s8 *)(self + 1083);
                                if (value_40 == -1 || *(u8 *)(player_record + 25) > value_40) {
                                    *(s8 *)(self + 1083) = *(s8 *)(player_record + 25);
                                    fill_person_record((Person *)person, self + 1084);
                                    value_39 = *(s32 *)club_5;
                                    *(s16 *)(self + 1112) = 0;
                                    *(s32 *)(self + 1108) = value_39;
                                    value_38 = *(s8 *)(self + 466);
                                    if (value_38 == -1 || *(u8 *)(player_record + 25) > value_38) {
                                        if (*(s16 *)(self + 1280) >= 3 && (*(s32 *)(self + 479) != *person || *(u16 *)(self + 495) != *(s16 *)(*(s32 *)(self + 1282) + 64)) && has_club_league_table(*(s32 *)*(s32 *)(*(s32 *)(self + 1282) + 4)) != 0) {
                                            *(s32 *)(self + 1362) = 1;
                                            *(s32 *)(self + 1378) = 1;
                                        }
                                        *(s8 *)(self + 466) = *(s8 *)(self + 1083);
                                        *(s32 *)(self + 467) = *(s32 *)(self + 1084);
                                        *(s32 *)(self + 471) = *(s32 *)(self + 1088);
                                        *(s32 *)(self + 475) = *(s32 *)(self + 1092);
                                        *(s32 *)(self + 479) = *(s32 *)(self + 1096);
                                        ((ClubRecords2 *)(self + 483))->copy_date((Date *)(self + 1100));
                                        *(s32 *)(self + 491) = *(s32 *)(self + 1108);
                                        *(s16 *)(self + 495) = *(s16 *)(self + 1112);
                                        *(s16 *)(self + 495) = *(s16 *)(*(s32 *)(self + 1282) + 64);
                                    }
                                }
                            }
                        }
                        *(s16 *)(player_record + 26) += match_screens->match_rating;
                        if (*(s8 *)(match_info + 76) == 0) {
                            *(s16 *)(player_record + 29) += *(u8 *)&match_screens->field_3e;
                            *(s16 *)(player_record + 31) += *(u8 *)&match_screens->field_3f;
                            *(s16 *)(player_record + 33) += *(u8 *)&match_screens->field_42;
                            *(s16 *)(player_record + 35) += *(u8 *)&match_screens->field_28;
                            *(s16 *)(player_record + 37) += *(u8 *)&match_screens->field_25;
                            *(s16 *)(player_record + 39) += *(u8 *)&match_screens->field_26;
                            if (count < 11) {
                                value_37 = match_screens->field_34;
                                if (value_37 > -1) {
                                    value_34 = value_37;
                                } else {
                                    minute_went_off_2 = match_screens->minute_went_off;
                                    if (minute_went_off_2 > -1) {
                                        value_33 = *(s32 *)(player_record + 41) + minute_went_off_2;
                                        goto L358_l;
                                    }
                                    *(s32 *)(player_record + 41) += *(s16 *)(match_info + 77);
                                    goto L359_l;
                                }
                            } else {
                                minute_came_on = match_screens->minute_came_on;
                                if (minute_came_on != -1) {
                                    value_36 = match_screens->field_34;
                                    if (value_36 > -1) {
                                        value_35 = value_36;
                                    } else {
                                        minute_went_off = match_screens->minute_went_off;
                                        value_35 = minute_went_off;
                                        if (minute_went_off <= -1) {
                                            value_35 = *(s16 *)(match_info + 77);
                                        }
                                    }
                                    value_34 = value_35 - minute_came_on;
                                } else {
                                    goto L359_l;
                                }
                            }
                            value_33 = *(s32 *)(player_record + 41) + value_34;
                        L358_l:;
                            ;
                            *(s32 *)(player_record + 41) = value_33;
                        }
                    L359_l:;
                        ;
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                            if (*(s32 *)(self + 1186) != -1) {
                                value_32 = (((((((((((((((*(Words2 *)(s32)frame.text_4 = *(Words2 *)&((T *)(self + 1178))->fn_0054cc30(*(s32 *)(self + 1146), *(s32 *)(self + 1150)))))))))))))))), date_later((u32)frame.text_4, (u32)&((T *)&game_date)->fn_0054cc30(person[4], person[5])));
                                if (value_32 == 0) {
                                    goto L379_l;
                                }
                            }
                            pointer_2 = (s32 *)(self + 1146);
                            date_3 = (Date *)(person + 4);
                            ((ClubRecords2 *)pointer_2)->copy_date(date_3);
                            fill_person_record((Person *)person, self + 1154);
                            value_24 = self + 1178;
                            ((ClubRecords2 *)value_24)->copy_date((Date *)&held0t1f);
                            value_31 = *(s16 *)((u8 *)&held0t1f + 12);
                            value_30 = *(s16 *)((u8 *)&held0t1f + 14);
                            *(s32 *)(value_24 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                            value_29 = *(s8 *)((u8 *)&held0t1f + 16);
                            *(s16 *)(value_24 + 12) = value_31;
                            value_28 = *(s32 *)((u8 *)&held0t1f + 17);
                            *(s16 *)(value_24 + 14) = value_30;
                            value_27 = *(s32 *)((u8 *)&held0t1f + 21);
                            *(s8 *)(value_24 + 16) = value_29;
                            value_26 = *(s8 *)((u8 *)&held0t1f + 25);
                            *(s32 *)(value_24 + 17) = value_28;
                            value_25 = *(s8 *)((u8 *)&held0t1f + 26);
                            *(s32 *)(value_24 + 21) = value_27;
                            value_23 = *(s32 *)((u8 *)&held0t1f + 27);
                            *(s8 *)(value_24 + 25) = value_26;
                            *(s8 *)(value_24 + 26) = value_25;
                            *(s32 *)(value_24 + 27) = value_23;
                            if (*(s32 *)(self + 569) != -1) {
                                Date date_4 = ((T *)(self + 561))->fn_0054cc30(*(s32 *)(self + 529), *(s32 *)(self + 533));
                                value_22 = (u32)&date_4;
                                leap_2 = (Club *)date_3->leap;
                                club_4 = (Club *)*(s32 *)date_3;
                                value_21 = (((((((((((((((*(Words2 *)(s32)frame.text_c = *(Words2 *)value_22)))))))))))))), date_later((u32)frame.text_c, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_4, (s32)leap_2)));
                                if (value_21 == 0) {
                                    goto L379_l;
                                }
                            }
                            if (*(s16 *)(self + 1280) >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_3, date_3->leap))->year < 20 && *(s32 *)(self + 549) != *person) {
                                *(s32 *)(self + 1370) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                            club_records2_2 = (ClubRecords2 *)(self + 529);
                            club_records2_2->copy_date((Date *)pointer_2);
                            club_records2_2->field_8 = (Club *)pointer_2[2];
                            club_records2_2->field_c = (Club *)pointer_2[3];
                            club_records2_2->field_10 = (Club *)pointer_2[4];
                            club_records2_2->field_14 = (Club *)pointer_2[5];
                            ((ClubRecords2 *)&club_records2_2->matches)->copy_date((Date *)(pointer_2 + 6));
                            ((ClubRecords2 *)((s32)club_records2_2 + 32))->copy_match_record((ClubRecords2 *)(pointer_2 + 8));
                        }
                    L379_l:;
                        ;
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(*(s32 *)(self + 1282) + 4)) == 0) {
                            if (*(s32 *)(self + 1249) != -1) {
                                Date date_5 = ((T *)(self + 1241))->fn_0054cc30(*(s32 *)(self + 1209), *(s32 *)(self + 1213));
                                value_20 = (u32)&date_5;
                                club_2 = (Club *)person[5];
                                club_3 = (Club *)person[4];
                                value_19 = (((((((((((((((*(Words2 *)(s32)frame.text_3 = *(Words2 *)value_20)))))))))))))), date_earlier((u32)frame.text_3, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_3, (s32)club_2)));
                                if (value_19 == 0) {
                                    goto L399_l;
                                }
                            }
                            pointer = (s32 *)(self + 1209);
                            date_2 = (Date *)(person + 4);
                            ((ClubRecords2 *)pointer)->copy_date(date_2);
                            fill_person_record((Person *)person, self + 1217);
                            value_11 = self + 1241;
                            ((ClubRecords2 *)value_11)->copy_date((Date *)&held0t1f);
                            value_18 = *(s16 *)((u8 *)&held0t1f + 12);
                            value_17 = *(s16 *)((u8 *)&held0t1f + 14);
                            *(s32 *)(value_11 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                            value_16 = *(s8 *)((u8 *)&held0t1f + 16);
                            *(s16 *)(value_11 + 12) = value_18;
                            value_15 = *(s32 *)((u8 *)&held0t1f + 17);
                            *(s16 *)(value_11 + 14) = value_17;
                            value_14 = *(s32 *)((u8 *)&held0t1f + 21);
                            *(s8 *)(value_11 + 16) = value_16;
                            value_13 = *(s8 *)((u8 *)&held0t1f + 25);
                            *(s32 *)(value_11 + 17) = value_15;
                            value_12 = *(s8 *)((u8 *)&held0t1f + 26);
                            *(s32 *)(value_11 + 21) = value_14;
                            value_10 = *(s32 *)((u8 *)&held0t1f + 27);
                            *(s8 *)(value_11 + 25) = value_13;
                            *(s8 *)(value_11 + 26) = value_12;
                            *(s32 *)(value_11 + 27) = value_10;
                            if (*(s32 *)(self + 632) != -1) {
                                Date o_frame_1c0 = ((T *)(self + 624))->fn_0054cc30(*(s32 *)(self + 592), *(s32 *)(self + 596));
                                value_9 = (u32)&o_frame_1c0;
                                leap = (Club *)date_2->leap;
                                club = (Club *)*(s32 *)date_2;
                                value_8 = (((((((((((((((*(Words2 *)(s32)frame.text_5 = *(Words2 *)value_9)))))))))))))), date_earlier((u32)frame.text_5, (u32)&((T *)&game_date)->fn_0054cc30((s32)club, (s32)leap)));
                                if (value_8 == 0) {
                                    goto L399_l;
                                }
                            }
                            if (*(s16 *)(self + 1280) >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_2, date_2->leap))->year > 35 && *(s32 *)(self + 612) != *person) {
                                *(s32 *)(self + 1374) = 1;
                                *(s32 *)(self + 1378) = 1;
                            }
                            club_records2 = (ClubRecords2 *)(self + 592);
                            club_records2->copy_date((Date *)pointer);
                            club_records2->field_8 = (Club *)pointer[2];
                            club_records2->field_c = (Club *)pointer[3];
                            club_records2->field_10 = (Club *)pointer[4];
                            club_records2->field_14 = (Club *)pointer[5];
                            ((ClubRecords2 *)&club_records2->matches)->copy_date((Date *)(pointer + 6));
                            value_3 = (s32)(pointer + 8);
                            value_4 = (s32)club_records2 + 32;
                            ((ClubRecords2 *)value_4)->copy_date((Date *)value_3);
                            *(s32 *)(value_4 + 8) = *(s32 *)(value_3 + 8);
                            *(s16 *)(value_4 + 12) = *(s16 *)(value_3 + 12);
                            *(s16 *)(value_4 + 14) = *(s16 *)(value_3 + 14);
                            *(s8 *)(value_4 + 16) = *(s8 *)(value_3 + 16);
                            *(s32 *)(value_4 + 17) = *(s32 *)(value_3 + 17);
                            *(s32 *)(value_4 + 21) = *(s32 *)(value_3 + 21);
                            *(s8 *)(value_4 + 25) = *(s8 *)(value_3 + 25);
                            *(s8 *)(value_4 + 26) = *(s8 *)(value_3 + 26);
                            *(s32 *)(value_4 + 27) = *(s32 *)(value_3 + 27);
                        }
                    }
                }
            }
        L399_l:;
            ;
            count++;
        }
        side++;
    }
    *(s32 *)(self + 762) = -1;
    *(s32 *)(self + 1048) = -0x40800000;
    if (*(s16 *)(match_info + 304) != 0) {
        ((CompStats *)self)->fn_004a25f0(match_info);
    }
    result = 1;
    return result;
    return result;
}
