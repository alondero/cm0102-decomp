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
    CompStats *self = this;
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
    Competition *division;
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
    Competition *division_2;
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
        record = (s32)self->find_club_record(club_5);
        if (record == 0) {
            record = (s32)self->add_club_record(club_5);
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
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_183 = *(s32 *)(match_info + 52);
                if (value_183 > 0) {
                    value_184 = self->field_2b4;
                    if (value_184 == -1 || value_183 > value_184) {
                        self->field_2b4 = value_183;
                        value_175 = (s32)self + 696;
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
                        value_173 = self->field_4b;
                        if (value_173 == -1 || *(s32 *)(match_info + 52) > value_173) {
                            if (self->season_count >= 3 && has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) != 0) {
                                self->field_51e = 1;
                                self->has_new_record = 1;
                            }
                            self->field_4b = self->field_2b4;
                            ((ClubRecords2 *)((s32)self + 79))->copy_match_record((ClubRecords2 *)((s32)self + 696));
                        }
                    }
                }
            }
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_171 = *(s32 *)(match_info + 52);
                if (value_171 > 0) {
                    value_172 = self->field_2d7;
                    if (value_172 != -1 && value_171 >= value_172) {
                        goto L61_l;
                    }
                    self->field_2d7 = value_171;
                    value_163 = (s32)self + 731;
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
                    value_161 = self->field_6e;
                    if (value_161 != -1 && *(s32 *)(match_info + 52) >= value_161) {
                        goto L61_l;
                    }
                    if (self->season_count < 3 || has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) == 0) {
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
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                    value_159 = *(s32 *)(match_info + 52);
                    if (value_159 > 0) {
                        value_160 = self->field_2b4;
                        if (value_160 == -1 || value_159 > value_160) {
                            value_151 = (s32)self + 696;
                            self->field_2b4 = value_159;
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
                            value_149 = self->field_4b;
                            if (value_149 == -1 || *(s32 *)(match_info + 52) > value_149) {
                                if (self->season_count >= 3 && has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) != 0) {
                                    self->field_51e = 1;
                                    self->has_new_record = 1;
                                }
                                self->field_4b = self->field_2b4;
                                ((ClubRecords2 *)((s32)self + 79))->copy_match_record((ClubRecords2 *)((s32)self + 696));
                            }
                        }
                    }
                }
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                    value_147 = *(s32 *)(match_info + 52);
                    if (value_147 > 0) {
                        value_148 = self->field_2d7;
                        if (value_148 != -1 && value_147 >= value_148) {
                            goto L61_l;
                        }
                        value_139 = (s32)self + 731;
                        self->field_2d7 = value_147;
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
                        value_137 = self->field_6e;
                        if (value_137 != -1 && *(s32 *)(match_info + 52) >= value_137) {
                            goto L61_l;
                        }
                        if (self->season_count < 3 || has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) == 0) {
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
        self->field_522 = 1;
        self->has_new_record = 1;
    L35_l:;
        ;
        self->field_6e = self->field_2d7;
        ((ClubRecords2 *)((s32)self + 114))->copy_match_record((ClubRecords2 *)((s32)self + 731));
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
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0 && (self->field_30c == -1 || is_bigger_win((u32)&held0t1f, (s32)self + 772) != 0)) {
                value_127 = (s32)self + 772;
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
                if (self->field_a3 == -1 || is_bigger_win((u32)&held0t1f, (s32)self + 155) != 0) {
                    if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 8) {
                        self->field_52a = 1;
                        self->has_new_record = 1;
                    }
                    ((ClubRecords2 *)((s32)self + 155))->copy_match_record((ClubRecords2 *)value_127);
                }
            }
            value_126 = *(s32 *)(record + 25) += 1;
            if (value_126 == 1) {
                ((ClubRecords2 *)(record + 29))->copy_date(&game_date);
            }
            ((ClubRecords2 *)(record + 37))->copy_date(&game_date);
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_125 = self->field_342;
                if (value_125 == -1 || *(s32 *)(record + 25) > value_125) {
                    self->field_342 = *(s32 *)(record + 25);
                    ((ClubRecords2 *)((s32)self + 838))->copy_date((Date *)(record + 29));
                    ((ClubRecords2 *)((s32)self + 846))->copy_date((Date *)(record + 37));
                    self->field_356 = club_5->id;
                    value_124 = self->field_d9;
                    if (value_124 == -1 || *(s32 *)(record + 25) > value_124) {
                        if (*(s32 *)(record + 25) >= 12) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)self + 221);
                            value_123 = *(s32 *)frame.text;
                            if (*(s16 *)&frame.text[2] != *(s16 *)(record + 31) || (s16)value_123 != *(s16 *)(record + 29) || club_5->id != self->field_ed) {
                                self->field_532 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_d9 = self->field_342;
                        ((ClubRecords2 *)((s32)self + 221))->copy_date((Date *)((s32)self + 838));
                        ((ClubRecords2 *)((s32)self + 229))->copy_date((Date *)((s32)self + 846));
                        self->field_ed = self->field_356;
                    }
                }
            }
            division_2 = club_5->division;
            if (division_2 != 0 && (s32)match->disliked_clubs[1] == (s32)division_2) {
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
                                if (player_3 != 0 && player_3->id == *(s32 *)(match_info + 60) && (person_3 == 0 || person_3->id < person_count_3) && person_3->club == club_5) {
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
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_118 = self->field_35a;
                if (value_118 == -1 || *(s32 *)(record + 45) > value_118) {
                    self->field_35a = *(s32 *)(record + 45);
                    ((ClubRecords2 *)((s32)self + 862))->copy_date((Date *)(record + 49));
                    ((ClubRecords2 *)((s32)self + 870))->copy_date((Date *)(record + 57));
                    self->field_36e = club_5->id;
                    value_117 = self->field_f1;
                    if (value_117 == -1 || *(s32 *)(record + 45) > value_117) {
                        if (*(s32 *)(record + 45) >= 12) {
                            *(Words2 *)(s32)frame.text_7 = *(Words2 *)((s32)self + 245);
                            value_116 = *(s32 *)frame.text_7;
                            if (*(s16 *)&frame.text_7[2] != *(s16 *)(record + 51) || (s16)value_116 != *(s16 *)(record + 49) || club_5->id != self->field_105) {
                                self->field_536 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_f1 = self->field_35a;
                        ((ClubRecords2 *)((s32)self + 245))->copy_date((Date *)((s32)self + 862));
                        ((ClubRecords2 *)((s32)self + 253))->copy_date((Date *)((s32)self + 870));
                        self->field_105 = self->field_36e;
                    }
                }
            }
            division = club_5->division;
            if (division != 0 && (s32)match->disliked_clubs[1] == (s32)division) {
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
                                if (player_2 != 0 && player_2->id == *(s32 *)(match_info + 60) && (person_2 == 0 || person_2->id < person_count_2) && person_2->club != club_5) {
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
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
            value_113 = self->field_372;
            if (value_113 == -1 || *(s32 *)(record + 65) > value_113) {
                self->field_372 = *(s32 *)(record + 65);
                ((ClubRecords2 *)((s32)self + 886))->copy_date((Date *)(record + 69));
                ((ClubRecords2 *)((s32)self + 894))->copy_date((Date *)(record + 77));
                self->field_386 = club_5->id;
                value_112 = self->field_109;
                if (value_112 == -1 || *(s32 *)(record + 65) > value_112) {
                    if (*(s32 *)(record + 65) >= 24) {
                        *(Words2 *)(s32)frame.text_2 = *(Words2 *)((s32)self + 269);
                        value_111 = *(s32 *)frame.text_2;
                        if (*(s16 *)&frame.text_2[2] != *(s16 *)(record + 71) || (s16)value_111 != *(s16 *)(record + 69) || club_5->id != self->field_11d) {
                            self->field_53a = 1;
                            self->has_new_record = 1;
                        }
                    }
                    self->field_109 = self->field_372;
                    ((ClubRecords2 *)((s32)self + 269))->copy_date((Date *)((s32)self + 886));
                    ((ClubRecords2 *)((s32)self + 277))->copy_date((Date *)((s32)self + 894));
                    self->field_11d = self->field_386;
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
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_109 = self->field_38a;
                if (value_109 == -1 || *(s32 *)(record + 85) > value_109) {
                    self->field_38a = *(s32 *)(record + 85);
                    ((ClubRecords2 *)((s32)self + 910))->copy_date((Date *)(record + 89));
                    ((ClubRecords2 *)((s32)self + 918))->copy_date((Date *)(record + 97));
                    self->field_39e = club_5->id;
                    value_108 = self->field_121;
                    if (value_108 == -1 || *(s32 *)(record + 85) > value_108) {
                        if (*(s32 *)(record + 85) >= 24) {
                            *(Words2 *)(s32)frame.text_6 = *(Words2 *)((s32)self + 293);
                            value_107 = *(s32 *)frame.text_6;
                            if (*(s16 *)&frame.text_6[2] != *(s16 *)(record + 91) || (s16)value_107 != *(s16 *)(record + 89) || club_5->id != self->field_135) {
                                self->field_53e = value_106;
                                self->has_new_record = value_106;
                            }
                        }
                        self->field_121 = self->field_38a;
                        ((ClubRecords2 *)((s32)self + 293))->copy_date((Date *)((s32)self + 910));
                        ((ClubRecords2 *)((s32)self + 301))->copy_date((Date *)((s32)self + 918));
                        self->field_135 = self->field_39e;
                    }
                }
            }
            *(s32 *)(record + 25) = 0;
        }
        value_104 = value;
        if (side != 0) {
            value_104 = value_2;
        }
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0 && has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) != 0 && value_104 > 0) {
            value_105 = self->field_294;
            if (value_105 == -1 || value_104 > value_105) {
                self->field_294 = value_104;
                self->field_296 = club_5->id;
                self->field_29a = 0;
                value_103 = self->field_2b;
                if (value_103 == -1 || value_104 > value_103) {
                    if (self->season_count >= 3) {
                        value_102 = self->comp;
                        if ((*(s16 *)(value_102 + 64) != *(u16 *)&self->field_31 || club_5->id != self->field_2d) && has_club_league_table(*(s32 *)*(s32 *)(value_102 + 4)) != 0) {
                            self->field_50e = 1;
                            self->has_new_record = 1;
                        }
                    }
                    *(s32 *)&self->field_2b = *(s32 *)&self->field_294;
                    *(s32 *)((s32)self + 47) = *(s32 *)((s32)self + 664);
                    self->field_31 = *(s16 *)(self->comp + 64);
                }
            }
        }
        value_101 = *(s8 *)((u8 *)&held0t1f + 25);
        if (value_101 != 0) {
            *(s8 *)(record + 105) += value_101;
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_100 = self->field_29c;
                if (value_100 == -1 || (s16)*(u8 *)(record + 105) > value_100) {
                    self->field_29c = *(u8 *)(record + 105);
                    self->field_29e = club_5->id;
                    self->field_2a2 = 0;
                    value_99 = self->field_33;
                    if (value_99 == -1 || (s16)*(u8 *)(record + 105) > value_99) {
                        if (self->season_count >= 3) {
                            value_98 = self->comp;
                            if ((*(s16 *)(value_98 + 64) != *(u16 *)((s32)self + 57) || club_5->id != *(s32 *)((s32)self + 53)) && has_club_league_table(*(s32 *)*(s32 *)(value_98 + 4)) != 0) {
                                self->field_512 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        *(s32 *)&self->field_33 = *(s32 *)&self->field_29c;
                        self->field_37 = *(s32 *)((s32)self + 672);
                        *(s16 *)((s32)self + 57) = *(s16 *)(self->comp + 64);
                    }
                }
            }
        }
        value_97 = *(s8 *)((u8 *)&held0t1f + 26);
        if (value_97 != 0) {
            *(s8 *)(record + 106) += value_97;
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_96 = self->field_2a4;
                if (value_96 == -1 || (s16)*(u8 *)(record + 106) > value_96) {
                    self->field_2a4 = *(u8 *)(record + 106);
                    self->field_2a6 = club_5->id;
                    self->field_2aa = 0;
                    value_95 = *(s16 *)&self->field_3b;
                    if (value_95 == -1 || (s16)*(u8 *)(record + 106) > value_95) {
                        if (self->season_count >= 3) {
                            value_94 = self->comp;
                            if ((*(s16 *)(value_94 + 64) != *(u16 *)((s32)self + 65) || club_5->id != *(s32 *)((s32)self + 61)) && has_club_league_table(*(s32 *)*(s32 *)(value_94 + 4)) != 0) {
                                self->field_516 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_3b = *(s32 *)&self->field_2a4;
                        self->field_3f = *(s32 *)((s32)self + 680);
                        *(s16 *)((s32)self + 65) = *(s16 *)(self->comp + 64);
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
            finance = (Finance *)g_00ae2a38;
            value_90 = value_92 + value_91 * 4;
            if (finance != 0) {
                manager_manager_4 = manager_manager;
                if (manager_manager_4 != 0) {
                    if (club_5 == 0) {
                        value_89 = 0;
                    } else {
                        value_89 = (s8)(*(s8 *)(club_5->id * 73 + (s32)manager_manager_4->club_records + 64) * 32) >> 5;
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
                                text_8 = manager_manager_2->club_records;
                                value_85 = club_5->id * 73;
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
                        text_9 = manager_manager_3->club_records;
                        value_86 = club_5->id * 73;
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
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                value_83 = self->field_2ac;
                if (value_83 == -1 || value_81 > self->field_2ad * 3 + value_83) {
                    self->field_2ac = *(s8 *)(record + 112);
                    self->field_2ad = *(s8 *)(record + 113);
                    value_82 = club_5->id;
                    self->field_2b2 = 0;
                    self->field_2ae = value_82;
                    value_80 = *(s8 *)&self->field_43;
                    if (value_80 == -1 || value_81 > *(s8 *)((s32)self + 68) * 3 + value_80) {
                        if (self->season_count >= 3 && *(u8 *)(record + 112) >= 2 && *(u8 *)(record + 113) >= 2) {
                            value_79 = self->comp;
                            if ((*(s16 *)(value_79 + 64) != *(u16 *)((s32)self + 73) || club_5->id != *(s32 *)((s32)self + 69)) && has_club_league_table(*(s32 *)*(s32 *)(value_79 + 4)) != 0) {
                                self->field_51a = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_43 = *(s32 *)&self->field_2ac;
                        self->field_47 = *(s32 *)((s32)self + 688);
                        *(s16 *)((s32)self + 73) = *(s16 *)(self->comp + 64);
                    }
                }
            }
        }
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0 && side == 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (self->field_32b == -1 || is_higher_scoring((u32)&held0t1f, (s32)self + 803) != 0)) {
            value_69 = (s32)self + 803;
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
            if (self->field_c2 == -1 || is_higher_scoring((u32)&held0t1f, (s32)self + 186) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 10) {
                    self->field_52e = 1;
                    self->has_new_record = 1;
                }
                value_70 = (s32)self + 186;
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
                        player_record = self->find_player_record(player);
                        if (player_record == 0) {
                            player_record = self->add_player_record(player, *person);
                        }
                        *(s32 *)(player_record + 8) = club_5->id;
                        *(s8 *)(player_record + 28) = *(s8 *)(match + 1);
                        *(s8 *)(player_record + 12) += 1;
                        if (count > 10) {
                            *(s8 *)(player_record + 13) += 1;
                        }
                        value_68 = match_screens->field_21;
                        if (value_68 != 0) {
                            *(s8 *)(player_record + 14) += value_68;
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                                value_67 = self->field_3a2;
                                if (value_67 == -1 || *(u8 *)(player_record + 14) > value_67) {
                                    self->field_3a2 = *(s8 *)(player_record + 14);
                                    fill_person_record((Person *)person, (s32)&self->field_3a3);
                                    value_66 = club_5->id;
                                    self->field_3bf = 0;
                                    self->field_3bb = value_66;
                                    value_65 = self->field_139;
                                    if (value_65 == -1 || *(u8 *)(player_record + 14) > value_65) {
                                        if (self->season_count >= 3 && (self->field_146 != *person || *(u16 *)&self->field_156 != *(s16 *)(self->comp + 64)) && has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) != 0) {
                                            self->field_542 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_139 = self->field_3a2;
                                        self->field_13a = self->field_3a3;
                                        self->field_13e = self->field_3a7;
                                        self->field_142 = self->field_3ab;
                                        self->field_146 = self->field_3af;
                                        ((ClubRecords2 *)((s32)self + 330))->copy_date((Date *)((s32)self + 947));
                                        self->field_152 = self->field_3bb;
                                        self->field_156 = self->field_3bf;
                                        self->field_156 = *(s16 *)(self->comp + 64);
                                    }
                                }
                            }
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                                value_64 = self->field_3c1;
                                if (value_64 == -1 || (u8)match_screens->field_21 > value_64) {
                                    self->field_3c1 = match_screens->field_21;
                                    fill_person_record((Person *)person, (s32)&self->field_3c2);
                                    value_56 = (s32)self + 986;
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
                                    value_54 = self->field_158;
                                    if (value_54 == -1 || (u8)match_screens->field_21 > value_54) {
                                        if ((u8)match_screens->field_21 >= 5) {
                                            self->field_546 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_158 = self->field_3c1;
                                        self->field_159 = self->field_3c2;
                                        self->field_15d = self->field_3c6;
                                        self->field_161 = self->field_3ca;
                                        self->field_165 = self->field_3ce;
                                        ((ClubRecords2 *)((s32)self + 361))->copy_date((Date *)((s32)self + 978));
                                        ((ClubRecords2 *)((s32)self + 369))->copy_match_record((ClubRecords2 *)((s32)self + 986));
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
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                                value_52 = self->field_3f9;
                                if (value_52 == -1 || *(u8 *)(player_record + 18) > value_52) {
                                    self->field_3f9 = *(s8 *)(player_record + 18);
                                    fill_person_record((Person *)person, (s32)&self->field_3fa);
                                    value_51 = club_5->id;
                                    self->field_416 = 0;
                                    self->field_412 = value_51;
                                    value_50 = self->field_190;
                                    if (value_50 == -1 || *(u8 *)(player_record + 18) > value_50) {
                                        if (self->season_count >= 3 && (self->field_19d != *person || *(u16 *)&self->field_1ad != *(s16 *)(self->comp + 64)) && has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) != 0) {
                                            self->field_54a = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_190 = self->field_3f9;
                                        self->field_191 = self->field_3fa;
                                        self->field_195 = self->field_3fe;
                                        self->field_199 = self->field_402;
                                        self->field_19d = self->field_406;
                                        ((ClubRecords2 *)((s32)self + 417))->copy_date((Date *)((s32)self + 1034));
                                        self->field_1a9 = self->field_412;
                                        self->field_1ad = self->field_416;
                                        self->field_1ad = *(s16 *)(self->comp + 64);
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
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                                value_47 = self->field_45a;
                                if (value_47 == -1 || value_42 > self->field_45b * 3 + value_47) {
                                    self->field_45a = *(s8 *)(player_record + 23);
                                    self->field_45b = *(s8 *)(player_record + 24);
                                    fill_person_record((Person *)person, (s32)&self->field_45c);
                                    value_46 = club_5->id;
                                    self->field_478 = 0;
                                    self->field_474 = value_46;
                                    value_41 = self->field_1f1;
                                    if (value_41 == -1 || value_42 > self->field_1f2 * 3 + value_41) {
                                        if (self->season_count >= 3 && *(u8 *)(player_record + 23) >= 2 && *(u8 *)(player_record + 24) >= 2 && (self->field_1ff != *person || *(u16 *)&self->field_20f != *(s16 *)(self->comp + 64)) && has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) != 0) {
                                            self->field_556 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_1f1 = self->field_45a;
                                        self->field_1f2 = self->field_45b;
                                        self->field_1f3 = self->field_45c;
                                        self->field_1f7 = self->field_460;
                                        self->field_1fb = self->field_464;
                                        self->field_1ff = self->field_468;
                                        ((ClubRecords2 *)((s32)self + 515))->copy_date((Date *)((s32)self + 1132));
                                        self->field_20b = self->field_474;
                                        self->field_20f = self->field_478;
                                        self->field_20f = *(s16 *)(self->comp + 64);
                                    }
                                }
                            }
                        }
                        if (match_screens->club_id == *(s32 *)(match_info + 60)) {
                            *(s8 *)(player_record + 25) += 1;
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                                value_40 = self->field_43b;
                                if (value_40 == -1 || *(u8 *)(player_record + 25) > value_40) {
                                    self->field_43b = *(s8 *)(player_record + 25);
                                    fill_person_record((Person *)person, (s32)&self->field_43c);
                                    value_39 = club_5->id;
                                    self->field_458 = 0;
                                    self->field_454 = value_39;
                                    value_38 = self->field_1d2;
                                    if (value_38 == -1 || *(u8 *)(player_record + 25) > value_38) {
                                        if (self->season_count >= 3 && (self->field_1df != *person || *(u16 *)&self->field_1ef != *(s16 *)(self->comp + 64)) && has_club_league_table(((Competition *)*(s32 *)(self->comp + 4))->id) != 0) {
                                            self->field_552 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_1d2 = self->field_43b;
                                        self->field_1d3 = self->field_43c;
                                        self->field_1d7 = self->field_440;
                                        self->field_1db = self->field_444;
                                        self->field_1df = self->field_448;
                                        ((ClubRecords2 *)((s32)self + 483))->copy_date((Date *)((s32)self + 1100));
                                        self->field_1eb = self->field_454;
                                        self->field_1ef = self->field_458;
                                        self->field_1ef = *(s16 *)(self->comp + 64);
                                    }
                                }
                            }
                        }
                        *(s16 *)(player_record + 26) += match_screens->match_rating;
                        if (*(s8 *)(match_info + 76) == 0) {
                            *(s16 *)(player_record + 29) += (u8)match_screens->field_3e;
                            *(s16 *)(player_record + 31) += (u8)match_screens->field_3f;
                            *(s16 *)(player_record + 33) += (u8)match_screens->field_42;
                            *(s16 *)(player_record + 35) += (u8)match_screens->field_28;
                            *(s16 *)(player_record + 37) += (u8)match_screens->field_25;
                            *(s16 *)(player_record + 39) += (u8)match_screens->field_26;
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
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                            if (self->field_4a2 != -1) {
                                value_32 = (*(Words2 *)(s32)frame.text_4 = *(Words2 *)&((T *)((s32)self + 1178))->fn_0054cc30((s32)self->field_47a, (s32)self->field_47e), date_later((u32)frame.text_4, (u32)&((T *)&game_date)->fn_0054cc30(person[4], person[5])));
                                if (value_32 == 0) {
                                    goto L379_l;
                                }
                            }
                            pointer_2 = (s32 *)&self->field_47a;
                            date_3 = (Date *)(person + 4);
                            ((ClubRecords2 *)pointer_2)->copy_date(date_3);
                            fill_person_record((Person *)person, (s32)self + 1154);
                            value_24 = (s32)self + 1178;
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
                            if (self->field_239 != -1) {
                                Date date_4 = ((T *)((s32)self + 561))->fn_0054cc30((s32)self->field_211, (s32)self->field_215);
                                value_22 = (u32)&date_4;
                                leap_2 = (Club *)date_3->leap;
                                club_4 = (Club *)*(s32 *)date_3;
                                value_21 = (*(Words2 *)(s32)frame.text_c = *(Words2 *)value_22, date_later((u32)frame.text_c, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_4, (s32)leap_2)));
                                if (value_21 == 0) {
                                    goto L379_l;
                                }
                            }
                            if (self->season_count >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_3, date_3->leap))->year < 20 && self->field_225 != *person) {
                                self->field_55a = 1;
                                self->has_new_record = 1;
                            }
                            club_records2_2 = (ClubRecords2 *)&self->field_211;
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
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(self->comp + 4)) == 0) {
                            if (self->field_4e1 != -1) {
                                Date date_5 = ((T *)((s32)self + 1241))->fn_0054cc30((s32)self->field_4b9, (s32)self->field_4bd);
                                value_20 = (u32)&date_5;
                                club_2 = (Club *)person[5];
                                club_3 = (Club *)person[4];
                                value_19 = (*(Words2 *)(s32)frame.text_3 = *(Words2 *)value_20, date_earlier((u32)frame.text_3, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_3, (s32)club_2)));
                                if (value_19 == 0) {
                                    goto L399_l;
                                }
                            }
                            pointer = (s32 *)&self->field_4b9;
                            date_2 = (Date *)(person + 4);
                            ((ClubRecords2 *)pointer)->copy_date(date_2);
                            fill_person_record((Person *)person, (s32)self + 1217);
                            value_11 = (s32)self + 1241;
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
                            if (self->field_278 != -1) {
                                Date o_frame_1c0 = ((T *)((s32)self + 624))->fn_0054cc30((s32)self->field_250, (s32)self->field_254);
                                value_9 = (u32)&o_frame_1c0;
                                leap = (Club *)date_2->leap;
                                club = (Club *)*(s32 *)date_2;
                                value_8 = (*(Words2 *)(s32)frame.text_5 = *(Words2 *)value_9, date_earlier((u32)frame.text_5, (u32)&((T *)&game_date)->fn_0054cc30((s32)club, (s32)leap)));
                                if (value_8 == 0) {
                                    goto L399_l;
                                }
                            }
                            if (self->season_count >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_2, date_2->leap))->year > 35 && self->field_264 != *person) {
                                self->field_55e = 1;
                                self->has_new_record = 1;
                            }
                            club_records2 = (ClubRecords2 *)&self->field_250;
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
    self->field_2fa = -1;
    *(s32 *)&self->best_rating = -0x40800000;
    if (*(s16 *)(match_info + 304) != 0) {
        self->fn_004a25f0(match_info);
    }
    result = 1;
    return result;
    return result;
}
