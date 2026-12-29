#include "game.h"
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_005501d0(s32, s32, s32, s32);
    s32 fn_00946aae(s32) throw();
}

u32 save_database(char *path, s32 is_packed, s32 extra_a, s32 extra_b)
{
    u8 whole_frame[2576];
    char *result;
    char *result_2;
    char *result_3;
    s32 result_4;
    s32 value;
    StaffHistory *staff_history;
    s32 value_2;
    s32 whole_frame_2;
    s32 value_3;
    s32 value_4;
    s32 player_count_2;
    Player *players_2;
    s32 value_5;
    s32 result_5;
    char *entry_name;
    s32 whole_frame_3;
    s32 value_6;
    s32 whole_frame_4;
    s32 non_player_count_2;
    NonPlayer *non_players_2;
    s32 value_7;
    s32 result_6;
    char *entry_name_2;
    s32 value_8;
    s32 whole_frame_5;
    s32 preference_count_2;
    s32 value_9;
    s32 result_7;
    char *entry_name_3;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 person_count_2;
    Person *person;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 stadium_count_2;
    Stadium *stadiums_2;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 nation_count_2;
    Nation *nation;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 city_count_2_2;
    char *cities_2;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    char *text;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    char *competition_history_2;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    char *text_2;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    Competition *competition_table_2;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    Competition *competitions_2;
    s32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    char *text_3;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    Club *club_table_2;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    Club *clubs_2;
    s32 value_55;
    s32 value_56;
    s32 value_57;
    s32 city_count_3;
    char *text_4;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 common_name_count_2;
    PersonName *common_names_2;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 second_name_count_2;
    PersonName *second_names_2;
    s32 value_64;
    s32 value_65;
    s32 value_66;
    s32 first_name_count_2;
    PersonName *first_names_2;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 official_count_2;
    char *officials_3;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    char *result_8;
    s32 value_73;
    Continent *continents_2;
    s32 value_74;
    s32 i;
    s32 value_75;
    s32 value_76;
    char *competition_history_3;
    s32 unused;
    s32 value_77;
    s32 value_78;
    char *competition_history_4;
    s32 value_79;
    s32 value_80;
    char *competition_history_5;
    s32 value_81;
    s32 value_82;
    char *competition_history_6;
    s32 value_83;
    s32 value_84;
    char *competition_history_7;
    s32 j;
    s32 value_85;
    s32 value_86;
    char *text_5;
    s32 unused_2;
    s32 k;
    s32 club;
    Club *club_2;
    s32 unused_3;
    StaffHistory *staff_history_2;
    s32 person_id;
    s32 person_id_2;
    StaffHistory *staff_history_3;
    s32 m;
    s32 value_87;
    s32 value_88;
    char *text_6;
    s32 unused_4;
    s32 value_89;
    s32 value_90;
    char *text_7;
    s32 value_91;
    s32 value_92;
    char *text_8;
    s32 value_93;
    s32 value_94;
    char *text_9;
    s32 n;
    s32 non_player;
    NonPlayer *non_player_2;
    Person *person_2;
    s32 unused_5;
    s32 preferences_2;
    Preferences *preferences_3;
    Person *person_3;
    s32 player;
    Player *player_2;
    Person *person_4;
    s32 club_3;
    Club *club_4;
    Person *person_5;
    s32 national_job_nation;
    Nation *national_job_nation_2;
    Person *person_6;
    s32 second_nation;
    Nation *second_nation_2;
    Person *person_7;
    s32 nation_2;
    Nation *nation_3;
    Person *person_8;
    s32 id;
    PersonName *common_name;
    Person *person_9;
    s32 id_2;
    PersonName *second_name;
    Person *person_10;
    s32 id_3;
    PersonName *first_name;
    Person *person_11;
    s32 index;
    s32 value_95;
    Person *person_12;
    s32 unused_6;
    NonPlayer *non_players_3;
    s32 value_96;
    Person *person_13;
    NonPlayer *non_players_4;
    s32 value_97;
    Person *person_14;
    NonPlayer *non_players_5;
    s32 value_98;
    Person *person_15;
    NonPlayer *non_players_6;
    s32 value_99;
    Person *person_16;
    NonPlayer *non_players_7;
    s32 value_100;
    Person *person_17;
    NonPlayer *non_players_8;
    s32 value_101;
    Person *person_18;
    NonPlayer *non_players_9;
    s32 value_102;
    Person *person_19;
    NonPlayer *non_players_10;
    s32 index_2;
    s32 disliked_staff;
    Person *disliked_staff_2;
    s32 unused_7;
    Preferences *preferences_4;
    s32 disliked_staff_3;
    Person *disliked_staff_4;
    Preferences *preferences_5;
    s32 disliked_staff_5;
    Person *disliked_staff_6;
    Preferences *preferences_6;
    s32 favourite_staff;
    Person *favourite_staff_2;
    Preferences *preferences_7;
    s32 favourite_staff_3;
    Person *favourite_staff_4;
    Preferences *preferences_8;
    s32 favourite_staff_5;
    Person *favourite_staff_6;
    Preferences *preferences_9;
    s32 disliked_club;
    Club *disliked_club_2;
    Preferences *preferences_10;
    s32 disliked_club_3;
    Club *disliked_club_4;
    Preferences *preferences_11;
    s32 disliked_club_5;
    Club *disliked_club_6;
    Preferences *preferences_12;
    s32 value_103;
    Club *club_5;
    s32 preferences_13;
    s32 value_104;
    Club *club_6;
    s32 preferences_14;
    s32 value_105;
    Club *club_7;
    s32 preferences_15;
    s32 index_3;
    s32 nearby_stadium;
    Stadium *nearby_stadium_2;
    s32 unused_8;
    Stadium *stadiums_3;
    s32 city;
    City *city_2;
    Stadium *stadiums_4;
    s32 index_4;
    s32 value_106;
    s32 value_107;
    char *officials_4;
    s32 unused_9;
    s32 value_108;
    s32 value_109;
    char *officials_5;
    s32 value_110;
    s32 value_111;
    char *officials_6;
    s32 value_112;
    s32 value_113;
    char *officials_7;
    s32 index_5;
    s32 value_114;
    Nation *nation_4;
    s32 unused_10;
    Nation *nation_5;
    s32 value_115;
    Nation *nation_6;
    Nation *nation_7;
    s32 value_116;
    Nation *nation_8;
    Nation *nation_9;
    s32 background_3;
    Colour *background_3_2;
    Nation *nation_10;
    s32 background_2;
    Colour *background_2_2;
    Nation *nation_11;
    s32 background_1;
    Colour *background_1_2;
    Nation *nation_12;
    s32 foreground_3;
    Colour *foreground_3_2;
    Nation *nation_13;
    s32 foreground_2;
    Colour *foreground_2_2;
    Nation *nation_14;
    s32 foreground_1;
    Colour *foreground_1_2;
    Nation *nation_15;
    s32 national_stadium;
    Stadium *national_stadium_2;
    Nation *nation_16;
    s32 capital;
    City *capital_2;
    Nation *nation_17;
    s32 continent;
    Continent *continent_2;
    Nation *nation_18;
    s32 index_6;
    s32 value_117;
    s32 value_118;
    s32 value_119;
    Club *clubs_3;
    s32 value_120;
    s32 value_121;
    s32 value_122;
    s32 value_123;
    Club *clubs_4;
    s32 value_124;
    s32 value_125;
    Club *clubs_5;
    s32 value_126;
    s32 value_127;
    Club *clubs_6;
    s32 value_128;
    s32 value_129;
    s32 value_130;
    Club *clubs_7;
    s32 value_131;
    s32 value_132;
    s32 value_133;
    s32 value_134;
    Club *clubs_8;
    s32 value_135;
    s32 value_136;
    s32 value_137;
    s32 value_138;
    Club *clubs_9;
    s32 value_139;
    s32 value_140;
    s32 value_141;
    s32 value_142;
    Club *clubs_10;
    s32 value_143;
    s32 value_144;
    s32 value_145;
    s32 value_146;
    Club *clubs_11;
    s32 value_147;
    s32 value_148;
    s32 value_149;
    Club *clubs_12;
    s32 value_150;
    s32 value_151;
    Club *clubs_13;
    s32 value_152;
    s32 value_153;
    Club *clubs_14;
    s32 value_154;
    s32 value_155;
    Club *clubs_15;
    s32 value_156;
    s32 value_157;
    Club *clubs_16;
    s32 value_158;
    s32 value_159;
    Club *clubs_17;
    s32 value_160;
    s32 value_161;
    Club *clubs_18;
    s32 value_162;
    s32 value_163;
    Club *clubs_19;
    s32 value_164;
    s32 value_165;
    Club *clubs_20;
    s32 value_166;
    s32 value_167;
    Club *clubs_21;
    s32 value_168;
    s32 value_169;
    Club *clubs_22;
    s32 value_170;
    s32 value_171;
    Club *clubs_23;
    s32 value_172;
    s32 value_173;
    Club *clubs_24;
    s32 value_174;
    s32 value_175;
    Club *clubs_25;
    s32 value_176;
    s32 value_177;
    Club *clubs_26;
    s32 value_178;
    s32 value_179;
    Club *clubs_27;
    s32 value_180;
    s32 value_181;
    Club *clubs_28;
    s32 value_182;
    s32 value_183;
    Club *clubs_29;
    s32 value_184;
    s32 value_185;
    Club *clubs_30;
    s32 value_186;
    s32 value_187;
    Club *clubs_31;
    s32 value_188;
    s32 value_189;
    Club *clubs_32;
    s32 index_7;
    s32 background;
    Colour *background_4;
    Competition *competitions_3;
    s32 unused_11;
    s32 foreground;
    Colour *foreground_4;
    Competition *competitions_4;
    s32 continent_3;
    Continent *continent_4;
    Competition *competitions_5;
    s32 nation_19;
    Nation *nation_20;
    Competition *competitions_6;
    value_72 = 0;
    format_text((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], g_009b604c);
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 0, 24, -1);
    if (g_00ae2340 != 0) {
        for (index_7 = 0; index_7 < competition_count_2; index_7 = index_7 + 1) {
            competitions_6 = competitions;
            nation_20 = competitions_6[index_7].nation;
            if (nation_20 != 0) {
                nation_19 = *(s32 *)nation_20;
            } else {
                nation_19 = -1;
            }
            competitions_6[index_7].nation = (Nation *)nation_19;
            competitions_5 = competitions;
            continent_4 = competitions_5[index_7].continent;
            if (continent_4 != 0) {
                continent_3 = *(s32 *)continent_4;
            } else {
                continent_3 = -1;
            }
            competitions_5[index_7].continent = (Continent *)continent_3;
            competitions_4 = competitions;
            foreground_4 = competitions_4[index_7].foreground;
            if (foreground_4 != 0) {
                foreground = *(s32 *)foreground_4;
            } else {
                foreground = -1;
            }
            competitions_4[index_7].foreground = (Colour *)foreground;
            competitions_3 = competitions;
            background_4 = competitions_3[index_7].background;
            if (background_4 != 0) {
                background = *(s32 *)background_4;
            } else {
                background = -1;
            }
            competitions_3[index_7].background = (Colour *)background;
        }
        for (index_6 = 0; index_6 < club_count; index_6 = index_6 + 1) {
            value_121 = index_6 * 581;
            clubs_32 = clubs;
            value_189 = *(s32 *)(value_121 + (s32)clubs_32 + 83);
            if (value_189 != 0) {
                value_188 = *(s32 *)value_189;
            } else {
                value_188 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_32 + 83) = value_188;
            clubs_31 = clubs;
            value_187 = *(s32 *)(value_121 + (s32)clubs_31 + 87);
            if (value_187 != 0) {
                value_186 = *(s32 *)value_187;
            } else {
                value_186 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_31 + 87) = value_186;
            clubs_30 = clubs;
            value_185 = *(s32 *)(value_121 + (s32)clubs_30 + 91);
            if (value_185 != 0) {
                value_184 = *(s32 *)value_185;
            } else {
                value_184 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_30 + 91) = value_184;
            clubs_29 = clubs;
            value_183 = *(s32 *)(value_121 + (s32)clubs_29 + 96);
            if (value_183 != 0) {
                value_182 = *(s32 *)value_183;
            } else {
                value_182 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_29 + 96) = value_182;
            clubs_28 = clubs;
            value_181 = *(s32 *)(value_121 + (s32)clubs_28 + 105);
            if (value_181 != 0) {
                value_180 = *(s32 *)value_181;
            } else {
                value_180 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_28 + 105) = value_180;
            clubs_27 = clubs;
            value_179 = *(s32 *)(value_121 + (s32)clubs_27 + 110);
            if (value_179 != 0) {
                value_178 = *(s32 *)value_179;
            } else {
                value_178 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_27 + 110) = value_178;
            clubs_26 = clubs;
            value_177 = *(s32 *)(value_121 + (s32)clubs_26 + 131);
            if (value_177 != 0) {
                value_176 = *(s32 *)value_177;
            } else {
                value_176 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_26 + 131) = value_176;
            clubs_25 = clubs;
            value_175 = *(s32 *)(value_121 + (s32)clubs_25 + 139);
            if (value_175 != 0) {
                value_174 = *(s32 *)value_175;
            } else {
                value_174 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_25 + 139) = value_174;
            clubs_24 = clubs;
            value_173 = *(s32 *)(value_121 + (s32)clubs_24 + 147);
            if (value_173 != 0) {
                value_172 = *(s32 *)value_173;
            } else {
                value_172 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_24 + 147) = value_172;
            clubs_23 = clubs;
            value_171 = *(s32 *)(value_121 + (s32)clubs_23 + 135);
            if (value_171 != 0) {
                value_170 = *(s32 *)value_171;
            } else {
                value_170 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_23 + 135) = value_170;
            clubs_22 = clubs;
            value_169 = *(s32 *)(value_121 + (s32)clubs_22 + 143);
            if (value_169 != 0) {
                value_168 = *(s32 *)value_169;
            } else {
                value_168 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_22 + 143) = value_168;
            clubs_21 = clubs;
            value_167 = *(s32 *)(value_121 + (s32)clubs_21 + 151);
            if (value_167 != 0) {
                value_166 = *(s32 *)value_167;
            } else {
                value_166 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_21 + 151) = value_166;
            clubs_20 = clubs;
            value_165 = *(s32 *)(value_121 + (s32)clubs_20 + 155);
            if (value_165 != 0) {
                value_164 = *(s32 *)value_165;
            } else {
                value_164 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_20 + 155) = value_164;
            clubs_19 = clubs;
            value_163 = *(s32 *)(value_121 + (s32)clubs_19 + 159);
            if (value_163 != 0) {
                value_162 = *(s32 *)value_163;
            } else {
                value_162 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_19 + 159) = value_162;
            clubs_18 = clubs;
            value_161 = *(s32 *)(value_121 + (s32)clubs_18 + 163);
            if (value_161 != 0) {
                value_160 = *(s32 *)value_161;
            } else {
                value_160 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_18 + 163) = value_160;
            clubs_17 = clubs;
            value_159 = *(s32 *)(value_121 + (s32)clubs_17 + 167);
            if (value_159 != 0) {
                value_158 = *(s32 *)value_159;
            } else {
                value_158 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_17 + 167) = value_158;
            clubs_16 = clubs;
            value_157 = *(s32 *)(value_121 + (s32)clubs_16 + 171);
            if (value_157 != 0) {
                value_156 = *(s32 *)value_157;
            } else {
                value_156 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_16 + 171) = value_156;
            clubs_15 = clubs;
            value_155 = *(s32 *)(value_121 + (s32)clubs_15 + 175);
            if (value_155 != 0) {
                value_154 = *(s32 *)value_155;
            } else {
                value_154 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_15 + 175) = value_154;
            clubs_14 = clubs;
            value_153 = *(s32 *)(value_121 + (s32)clubs_14 + 179);
            if (value_153 != 0) {
                value_152 = *(s32 *)value_153;
            } else {
                value_152 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_14 + 179) = value_152;
            clubs_13 = clubs;
            value_151 = *(s32 *)(value_121 + (s32)clubs_13 + 183);
            if (value_151 != 0) {
                value_150 = *(s32 *)value_151;
            } else {
                value_150 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_13 + 183) = value_150;
            clubs_12 = clubs;
            value_149 = *(s32 *)(value_121 + (s32)clubs_12 + 187);
            if (value_149 != 0) {
                value_148 = *(s32 *)value_149;
            } else {
                value_148 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_12 + 187) = value_148;
            value_144 = 50;
            value_147 = value_121;
            do {
                clubs_11 = clubs;
                value_146 = *(s32 *)(value_147 + (s32)clubs_11 + 215);
                if (value_146 != 0) {
                    value_145 = *(s32 *)value_146;
                } else {
                    value_145 = -1;
                }
                *(s32 *)(value_147 + (s32)clubs_11 + 215) = value_145;
                value_147 = value_147 + 4;
                value_144 = value_144 - 1;
            } while (value_144 != 0);
            value_140 = 7;
            value_143 = value_121;
            do {
                clubs_10 = clubs;
                value_142 = *(s32 *)(value_143 + (s32)clubs_10 + 435);
                if (value_142 != 0) {
                    value_141 = *(s32 *)value_142;
                } else {
                    value_141 = -1;
                }
                *(s32 *)(value_143 + (s32)clubs_10 + 435) = value_141;
                value_143 = value_143 + 4;
                value_140 = value_140 - 1;
            } while (value_140 != 0);
            value_136 = 5;
            value_139 = value_121;
            do {
                clubs_9 = clubs;
                value_138 = *(s32 *)(value_139 + (s32)clubs_9 + 415);
                if (value_138 != 0) {
                    value_137 = *(s32 *)value_138;
                } else {
                    value_137 = -1;
                }
                *(s32 *)(value_139 + (s32)clubs_9 + 415) = value_137;
                value_139 = value_139 + 4;
                value_136 = value_136 - 1;
            } while (value_136 != 0);
            value_132 = 3;
            value_135 = value_121;
            do {
                clubs_8 = clubs;
                value_134 = *(s32 *)(value_135 + (s32)clubs_8 + 463);
                if (value_134 != 0) {
                    value_133 = *(s32 *)value_134;
                } else {
                    value_133 = -1;
                }
                *(s32 *)(value_135 + (s32)clubs_8 + 463) = value_133;
                value_135 = value_135 + 4;
                value_132 = value_132 - 1;
            } while (value_132 != 0);
            value_128 = 3;
            value_131 = value_121;
            do {
                clubs_7 = clubs;
                value_130 = *(s32 *)(value_131 + (s32)clubs_7 + 195);
                if (value_130 != 0) {
                    value_129 = *(s32 *)value_130;
                } else {
                    value_129 = -1;
                }
                *(s32 *)(value_131 + (s32)clubs_7 + 195) = value_129;
                value_131 = value_131 + 4;
                value_128 = value_128 - 1;
            } while (value_128 != 0);
            clubs_6 = clubs;
            value_127 = *(s32 *)(value_121 + (s32)clubs_6 + 207);
            if (value_127 != 0) {
                value_126 = *(s32 *)value_127;
            } else {
                value_126 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_6 + 207) = value_126;
            clubs_5 = clubs;
            value_125 = *(s32 *)(value_121 + (s32)clubs_5 + 191);
            if (value_125 != 0) {
                value_124 = *(s32 *)value_125;
            } else {
                value_124 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_5 + 191) = value_124;
            clubs_4 = clubs;
            value_123 = *(s32 *)(value_121 + (s32)clubs_4 + 211);
            if (value_123 != 0) {
                value_122 = *(s32 *)value_123;
            } else {
                value_122 = -1;
            }
            *(s32 *)(value_121 + (s32)clubs_4 + 211) = value_122;
            value_120 = value_121 + 480;
            value_117 = 20;
            do {
                clubs_3 = clubs;
                value_119 = *(s32 *)(value_120 + (s32)clubs_3);
                if (value_119 != 0) {
                    value_118 = *(s32 *)value_119;
                } else {
                    value_118 = -1;
                }
                *(s32 *)(value_120 + (s32)clubs_3) = value_118;
                value_120 = value_120 + 4;
                value_117 = value_117 - 1;
            } while (value_117 != 0);
        }
        for (index_5 = 0; index_5 < nation_count; index_5 = index_5 + 1) {
            nation_18 = (Nation *)(g_00ae23a8);
            continent_2 = nation_18[index_5].continent;
            if (continent_2 != 0) {
                continent = *(s32 *)continent_2;
            } else {
                continent = -1;
            }
            nation_18[index_5].continent = (Continent *)continent;
            nation_17 = (Nation *)(g_00ae23a8);
            capital_2 = nation_17[index_5].capital;
            if (capital_2 != 0) {
                capital = *(s32 *)capital_2;
            } else {
                capital = -1;
            }
            nation_17[index_5].capital = (City *)capital;
            nation_16 = (Nation *)(g_00ae23a8);
            national_stadium_2 = nation_16[index_5].national_stadium;
            if (national_stadium_2 != 0) {
                national_stadium = *(s32 *)national_stadium_2;
            } else {
                national_stadium = -1;
            }
            nation_16[index_5].national_stadium = (Stadium *)national_stadium;
            nation_15 = (Nation *)(g_00ae23a8);
            foreground_1_2 = nation_15[index_5].foreground_1;
            if (foreground_1_2 != 0) {
                foreground_1 = *(s32 *)foreground_1_2;
            } else {
                foreground_1 = -1;
            }
            nation_15[index_5].foreground_1 = (Colour *)foreground_1;
            nation_14 = (Nation *)(g_00ae23a8);
            foreground_2_2 = nation_14[index_5].foreground_2;
            if (foreground_2_2 != 0) {
                foreground_2 = *(s32 *)foreground_2_2;
            } else {
                foreground_2 = -1;
            }
            nation_14[index_5].foreground_2 = (Colour *)foreground_2;
            nation_13 = (Nation *)(g_00ae23a8);
            foreground_3_2 = nation_13[index_5].foreground_3;
            if (foreground_3_2 != 0) {
                foreground_3 = *(s32 *)foreground_3_2;
            } else {
                foreground_3 = -1;
            }
            nation_13[index_5].foreground_3 = (Colour *)foreground_3;
            nation_12 = (Nation *)(g_00ae23a8);
            background_1_2 = nation_12[index_5].background_1;
            if (background_1_2 != 0) {
                background_1 = *(s32 *)background_1_2;
            } else {
                background_1 = -1;
            }
            nation_12[index_5].background_1 = (Colour *)background_1;
            nation_11 = (Nation *)(g_00ae23a8);
            background_2_2 = nation_11[index_5].background_2;
            if (background_2_2 != 0) {
                background_2 = *(s32 *)background_2_2;
            } else {
                background_2 = -1;
            }
            nation_11[index_5].background_2 = (Colour *)background_2;
            nation_10 = (Nation *)(g_00ae23a8);
            background_3_2 = nation_10[index_5].background_3;
            if (background_3_2 != 0) {
                background_3 = *(s32 *)background_3_2;
            } else {
                background_3 = -1;
            }
            nation_10[index_5].background_3 = (Colour *)background_3;
            nation_9 = (Nation *)(g_00ae23a8);
            nation_8 = (Nation *)*(s32 *)((s32)&nation_9[index_5] + 272);
            if (nation_8 != 0) {
                value_116 = *(s32 *)nation_8;
            } else {
                value_116 = -1;
            }
            *(s32 *)((s32)&nation_9[index_5] + 272) = value_116;
            nation_7 = (Nation *)(g_00ae23a8);
            nation_6 = (Nation *)*(s32 *)((s32)&nation_7[index_5] + 276);
            if (nation_6 != 0) {
                value_115 = *(s32 *)nation_6;
            } else {
                value_115 = -1;
            }
            *(s32 *)((s32)&nation_7[index_5] + 276) = value_115;
            nation_5 = (Nation *)(g_00ae23a8);
            nation_4 = (Nation *)*(s32 *)((s32)&nation_5[index_5] + 280);
            if (nation_4 != 0) {
                value_114 = *(s32 *)nation_4;
            } else {
                value_114 = -1;
            }
            *(s32 *)((s32)&nation_5[index_5] + 280) = value_114;
        }
        for (index_4 = 0; index_4 < official_count; index_4 = index_4 + 1) {
            officials_7 = officials;
            value_113 = *(s32 *)(index_4 * 43 + (s32)officials_7 + 4);
            if (value_113 != 0) {
                value_112 = *(s32 *)(value_113 + 51);
            } else {
                value_112 = -1;
            }
            *(s32 *)(index_4 * 43 + (s32)officials_7 + 4) = value_112;
            officials_6 = officials;
            value_111 = *(s32 *)(index_4 * 43 + (s32)officials_6 + 8);
            if (value_111 != 0) {
                value_110 = *(s32 *)(value_111 + 51);
            } else {
                value_110 = -1;
            }
            *(s32 *)(index_4 * 43 + (s32)officials_6 + 8) = value_110;
            officials_5 = officials;
            value_109 = *(s32 *)(index_4 * 43 + (s32)officials_5 + 22);
            if (value_109 != 0) {
                value_108 = *(s32 *)value_109;
            } else {
                value_108 = -1;
            }
            *(s32 *)(index_4 * 43 + (s32)officials_5 + 22) = value_108;
            officials_4 = officials;
            value_107 = *(s32 *)(index_4 * 43 + (s32)officials_4 + 26);
            if (value_107 != 0) {
                value_106 = *(s32 *)value_107;
            } else {
                value_106 = -1;
            }
            *(s32 *)(index_4 * 43 + (s32)officials_4 + 26) = value_106;
        }
        for (index_3 = 0; index_3 < stadium_count; index_3 = index_3 + 1) {
            stadiums_4 = stadiums;
            city_2 = stadiums_4[index_3].city;
            if (city_2 != 0) {
                city = *(s32 *)city_2;
            } else {
                city = -1;
            }
            stadiums_4[index_3].city = (City *)city;
            stadiums_3 = stadiums;
            nearby_stadium_2 = stadiums_3[index_3].nearby_stadium;
            if (nearby_stadium_2 != 0) {
                nearby_stadium = *(s32 *)nearby_stadium_2;
            } else {
                nearby_stadium = -1;
            }
            stadiums_3[index_3].nearby_stadium = (Stadium *)nearby_stadium;
        }
        for (index_2 = 0; index_2 < preference_count; index_2 = index_2 + 1) {
            preferences_15 = (s32)preferences;
            club_7 = (Club *)*(s32 *)(preferences_15 + index_2 * 52 + 4);
            if (club_7 != 0) {
                value_105 = *(s32 *)club_7;
            } else {
                value_105 = -1;
            }
            *(s32 *)(preferences_15 + index_2 * 52 + 4) = value_105;
            preferences_14 = (s32)preferences;
            club_6 = (Club *)*(s32 *)(preferences_14 + index_2 * 52 + 8);
            if (club_6 != 0) {
                value_104 = *(s32 *)club_6;
            } else {
                value_104 = -1;
            }
            *(s32 *)(preferences_14 + index_2 * 52 + 8) = value_104;
            preferences_13 = (s32)preferences;
            club_5 = (Club *)*(s32 *)(preferences_13 + index_2 * 52 + 12);
            if (club_5 != 0) {
                value_103 = *(s32 *)club_5;
            } else {
                value_103 = -1;
            }
            *(s32 *)(preferences_13 + index_2 * 52 + 12) = value_103;
            preferences_12 = preferences;
            disliked_club_6 = preferences_12[index_2].disliked_clubs[0];
            if (disliked_club_6 != 0) {
                disliked_club_5 = *(s32 *)disliked_club_6;
            } else {
                disliked_club_5 = -1;
            }
            preferences_12[index_2].disliked_clubs[0] = (Club *)disliked_club_5;
            preferences_11 = preferences;
            disliked_club_4 = preferences_11[index_2].disliked_clubs[1];
            if (disliked_club_4 != 0) {
                disliked_club_3 = *(s32 *)disliked_club_4;
            } else {
                disliked_club_3 = -1;
            }
            preferences_11[index_2].disliked_clubs[1] = (Club *)disliked_club_3;
            preferences_10 = preferences;
            disliked_club_2 = preferences_10[index_2].disliked_clubs[2];
            if (disliked_club_2 != 0) {
                disliked_club = *(s32 *)disliked_club_2;
            } else {
                disliked_club = -1;
            }
            preferences_10[index_2].disliked_clubs[2] = (Club *)disliked_club;
            preferences_9 = preferences;
            favourite_staff_6 = preferences_9[index_2].favourite_staff[0];
            if (favourite_staff_6 != 0) {
                favourite_staff_5 = *(s32 *)favourite_staff_6;
            } else {
                favourite_staff_5 = -1;
            }
            preferences_9[index_2].favourite_staff[0] = (Person *)favourite_staff_5;
            preferences_8 = preferences;
            favourite_staff_4 = preferences_8[index_2].favourite_staff[1];
            if (favourite_staff_4 != 0) {
                favourite_staff_3 = *(s32 *)favourite_staff_4;
            } else {
                favourite_staff_3 = -1;
            }
            preferences_8[index_2].favourite_staff[1] = (Person *)favourite_staff_3;
            preferences_7 = preferences;
            favourite_staff_2 = preferences_7[index_2].favourite_staff[2];
            if (favourite_staff_2 != 0) {
                favourite_staff = *(s32 *)favourite_staff_2;
            } else {
                favourite_staff = -1;
            }
            preferences_7[index_2].favourite_staff[2] = (Person *)favourite_staff;
            preferences_6 = preferences;
            disliked_staff_6 = preferences_6[index_2].disliked_staff[0];
            if (disliked_staff_6 != 0) {
                disliked_staff_5 = *(s32 *)disliked_staff_6;
            } else {
                disliked_staff_5 = -1;
            }
            preferences_6[index_2].disliked_staff[0] = (Person *)disliked_staff_5;
            preferences_5 = preferences;
            disliked_staff_4 = preferences_5[index_2].disliked_staff[1];
            if (disliked_staff_4 != 0) {
                disliked_staff_3 = *(s32 *)disliked_staff_4;
            } else {
                disliked_staff_3 = -1;
            }
            preferences_5[index_2].disliked_staff[1] = (Person *)disliked_staff_3;
            preferences_4 = preferences;
            disliked_staff_2 = preferences_4[index_2].disliked_staff[2];
            if (disliked_staff_2 != 0) {
                disliked_staff = *(s32 *)disliked_staff_2;
            } else {
                disliked_staff = -1;
            }
            preferences_4[index_2].disliked_staff[2] = (Person *)disliked_staff;
        }
        for (index = 0; index < non_player_count; index = index + 1) {
            non_players_10 = non_players;
            person_19 = non_players_10[index].field_23;
            if (person_19 != 0) {
                value_102 = *(s32 *)person_19;
            } else {
                value_102 = -1;
            }
            non_players_10[index].field_23 = (Person *)value_102;
            non_players_9 = non_players;
            person_18 = non_players_9[index].field_27;
            if (person_18 != 0) {
                value_101 = *(s32 *)person_18;
            } else {
                value_101 = -1;
            }
            non_players_9[index].field_27 = (Person *)value_101;
            non_players_8 = non_players;
            person_17 = non_players_8[index].field_2b;
            if (person_17 != 0) {
                value_100 = *(s32 *)person_17;
            } else {
                value_100 = -1;
            }
            non_players_8[index].field_2b = (Person *)value_100;
            non_players_7 = non_players;
            person_16 = non_players_7[index].field_2f;
            if (person_16 != 0) {
                value_99 = *(s32 *)person_16;
            } else {
                value_99 = -1;
            }
            non_players_7[index].field_2f = (Person *)value_99;
            non_players_6 = non_players;
            person_15 = non_players_6[index].field_33;
            if (person_15 != 0) {
                value_98 = *(s32 *)person_15;
            } else {
                value_98 = -1;
            }
            non_players_6[index].field_33 = (Person *)value_98;
            non_players_5 = non_players;
            person_14 = non_players_5[index].field_37;
            if (person_14 != 0) {
                value_97 = *(s32 *)person_14;
            } else {
                value_97 = -1;
            }
            non_players_5[index].field_37 = (Person *)value_97;
            non_players_4 = non_players;
            person_13 = non_players_4[index].field_3b;
            if (person_13 != 0) {
                value_96 = *(s32 *)person_13;
            } else {
                value_96 = -1;
            }
            non_players_4[index].field_3b = (Person *)value_96;
            non_players_3 = non_players;
            person_12 = non_players_3[index].field_3f;
            if (person_12 != 0) {
                value_95 = *(s32 *)person_12;
            } else {
                value_95 = -1;
            }
            non_players_3[index].field_3f = (Person *)value_95;
        }
        for (n = 0; n < person_count; n = n + 1) {
            person_11 = (Person *)*(s32 *)g_00ae23bc;
            first_name = person_11[n].first_name;
            if (first_name != 0) {
                id_3 = first_name->id;
            } else {
                id_3 = -1;
            }
            person_11[n].first_name = (PersonName *)id_3;
            person_10 = (Person *)*(s32 *)g_00ae23bc;
            second_name = person_10[n].second_name;
            if (second_name != 0) {
                id_2 = second_name->id;
            } else {
                id_2 = -1;
            }
            person_10[n].second_name = (PersonName *)id_2;
            person_9 = (Person *)*(s32 *)g_00ae23bc;
            common_name = person_9[n].common_name;
            if (common_name != 0) {
                id = common_name->id;
            } else {
                id = -1;
            }
            person_9[n].common_name = (PersonName *)id;
            person_8 = (Person *)*(s32 *)g_00ae23bc;
            nation_3 = person_8[n].nation;
            if (nation_3 != 0) {
                nation_2 = *(s32 *)nation_3;
            } else {
                nation_2 = -1;
            }
            person_8[n].nation = (Nation *)nation_2;
            person_7 = (Person *)*(s32 *)g_00ae23bc;
            second_nation_2 = person_7[n].second_nation;
            if (second_nation_2 != 0) {
                second_nation = *(s32 *)second_nation_2;
            } else {
                second_nation = -1;
            }
            person_7[n].second_nation = (Nation *)second_nation;
            person_6 = (Person *)*(s32 *)g_00ae23bc;
            national_job_nation_2 = person_6[n].national_job_nation;
            if (national_job_nation_2 != 0) {
                national_job_nation = *(s32 *)national_job_nation_2;
            } else {
                national_job_nation = -1;
            }
            person_6[n].national_job_nation = (Nation *)national_job_nation;
            person_5 = (Person *)*(s32 *)g_00ae23bc;
            club_4 = person_5[n].club;
            if (club_4 != 0) {
                club_3 = *(s32 *)club_4;
            } else {
                club_3 = -1;
            }
            person_5[n].club = (Club *)club_3;
            person_4 = (Person *)*(s32 *)g_00ae23bc;
            player_2 = person_4[n].player;
            if (player_2 != 0) {
                player = *(s32 *)player_2;
            } else {
                player = -1;
            }
            person_4[n].player = (Player *)player;
            person_3 = (Person *)*(s32 *)g_00ae23bc;
            preferences_3 = person_3[n].preferences;
            if (preferences_3 != 0) {
                preferences_2 = *(s32 *)preferences_3;
            } else {
                preferences_2 = -1;
            }
            person_3[n].preferences = (Preferences *)preferences_2;
            person_2 = (Person *)*(s32 *)g_00ae23bc;
            non_player_2 = person_2[n].non_player;
            if (non_player_2 != 0) {
                non_player = *(s32 *)non_player_2;
            } else {
                non_player = -1;
            }
            person_2[n].non_player = (NonPlayer *)non_player;
        }
        for (m = 0; m < total_awards; m = m + 1) {
            text_9 = all_awards;
            value_94 = *(s32 *)(m * 101 + (s32)text_9 + 83);
            if (value_94 != 0) {
                value_93 = *(s32 *)value_94;
            } else {
                value_93 = -1;
            }
            *(s32 *)(m * 101 + (s32)text_9 + 83) = value_93;
            text_8 = all_awards;
            value_92 = *(s32 *)(m * 101 + (s32)text_8 + 87);
            if (value_92 != 0) {
                value_91 = *(s32 *)value_92;
            } else {
                value_91 = -1;
            }
            *(s32 *)(m * 101 + (s32)text_8 + 87) = value_91;
            text_7 = all_awards;
            value_90 = *(s32 *)(m * 101 + (s32)text_7 + 91);
            if (value_90 != 0) {
                value_89 = *(s32 *)value_90;
            } else {
                value_89 = -1;
            }
            *(s32 *)(m * 101 + (s32)text_7 + 91) = value_89;
            text_6 = all_awards;
            value_88 = *(s32 *)(m * 101 + (s32)text_6 + 95);
            if (value_88 != 0) {
                value_87 = *(s32 *)value_88;
            } else {
                value_87 = -1;
            }
            *(s32 *)(m * 101 + (s32)text_6 + 95) = value_87;
        }
        for (k = 0; k < g_00ae2374; k = k + 1) {
            staff_history_3 = g_00ae23cc;
            person_id_2 = staff_history_3[k].person_id;
            if (person_id_2 != 0) {
                person_id = *(s32 *)person_id_2;
            } else {
                person_id = -1;
            }
            staff_history_3[k].person_id = person_id;
            staff_history_2 = g_00ae23cc;
            club_2 = staff_history_2[k].club;
            if (club_2 != 0) {
                club = *(s32 *)club_2;
            } else {
                club = -1;
            }
            staff_history_2[k].club = (Club *)club;
        }
        for (j = 0; j < city_count; j = j + 1) {
            text_5 = g_00ae23ac;
            value_86 = *(s32 *)(j * 56 + (s32)text_5 + 31);
            if (value_86 != 0) {
                value_85 = *(s32 *)value_86;
            } else {
                value_85 = -1;
            }
            *(s32 *)(j * 56 + (s32)text_5 + 31) = value_85;
        }
        for (i = 0; i < competition_history_count; i = i + 1) {
            competition_history_7 = competition_history;
            value_84 = *(s32 *)(i * 26 + (s32)competition_history_7 + 4);
            if (value_84 != 0) {
                value_83 = *(s32 *)value_84;
            } else {
                value_83 = -1;
            }
            *(s32 *)(i * 26 + (s32)competition_history_7 + 4) = value_83;
            competition_history_6 = competition_history;
            value_82 = *(s32 *)(i * 26 + (s32)competition_history_6 + 10);
            if (value_82 != 0) {
                value_81 = *(s32 *)value_82;
            } else {
                value_81 = -1;
            }
            *(s32 *)(i * 26 + (s32)competition_history_6 + 10) = value_81;
            competition_history_5 = competition_history;
            value_80 = *(s32 *)(i * 26 + (s32)competition_history_5 + 14);
            if (value_80 != 0) {
                value_79 = *(s32 *)value_80;
            } else {
                value_79 = -1;
            }
            *(s32 *)(i * 26 + (s32)competition_history_5 + 14) = value_79;
            competition_history_4 = competition_history;
            value_78 = *(s32 *)(i * 26 + (s32)competition_history_4 + 18);
            if (value_78 != 0) {
                value_77 = *(s32 *)value_78;
            } else {
                value_77 = -1;
            }
            *(s32 *)(i * 26 + (s32)competition_history_4 + 18) = value_77;
            competition_history_3 = competition_history;
            value_76 = *(s32 *)(i * 26 + (s32)competition_history_3 + 22);
            if (value_76 != 0) {
                value_75 = *(s32 *)value_76;
            } else {
                value_75 = -1;
            }
            *(s32 *)(i * 26 + (s32)competition_history_3 + 22) = value_75;
        }
    }
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 1, 24, -1);
    value_74 = (u32)g_00ae1ab3;
    while (value_74 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_74 == 3) {
            memcpy((s32 *)*(u8 (*)[1476])(s32)&whole_frame[640], (s32 *)((u32)g_00ae1a80 + value_72 * 67), 67);
            break;
        }
        value_74 = value_74 + 67;
        value_72 = value_72 + 1;
    }
    if (continents != 0) {
        if (value_72 >= 22) {
            print_to_text(text_buffer, g_009b6020, g_009b5c48);
            REPORT_ERROR(database_source, 0x103b);
        }
        if (continents != 0) {
            whole_frame_2 = 0;
            if (value_72 < 22) {
                if (is_packed != 0) {
                    result_8 = open_zip_entry(path, (char *)(u32)*(u8 (*)[1476])(s32)&whole_frame[640], 1, extra_a, extra_b);
                } else {
                    result_8 = open_file_for_writing(path, (char *)(u32)*(u8 (*)[1476])(s32)&whole_frame[640]);
                }
                if (result_8 == 0) {
                    if (g_00ae2340 != 0) {
                        resolve_database_indexes(0);
                        return 0;
                    }
                    return 0;
                }
                value_73 = continent_count;
                continents_2 = continents;
                *(s32 *)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) = 0;
                *(s32 *)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) = 1;
                *(s32 *)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) = value_73;
                if (write_continent_records(result_8, is_packed, (u32)continents_2, value_73) == 0) {
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_8;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_8);
                    }
                    if (g_00ae2340 != 0) {
                        resolve_database_indexes(0);
                        return 0;
                    }
                    return 0;
                }
                if (is_packed != 0) {
                    *(s32 *)&whole_frame[4] = (s32)result_8;
                    flush_buffered((u32)&whole_frame[4]);
                } else {
                    close_file((s32)result_8);
                }
            } else {
                goto L358_l;
            }
        }
    }
    whole_frame_2 = 0;
    if (value_72 < 22) {
        whole_frame_2 = 1;
    }
L358_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 2, 24, -1);
    value_69 = 0;
    value_71 = (u32)g_00ae1ab3;
    while (value_71 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_71 == 7) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_69 * 67), 67);
            break;
        }
        value_71 = value_71 + 67;
        value_69 = value_69 + 1;
    }
    if (officials != 0) {
        if (value_69 >= 22) {
            print_to_text(text_buffer, g_009b5ff4, g_009b5c48);
            REPORT_ERROR(database_source, 0x106c);
        }
        if (officials != 0) {
            if (value_69 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_70 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    official_count_2 = official_count;
                    officials_3 = officials;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_70) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_70) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_70) = official_count_2;
                    if (write_43_byte_records(result_3, is_packed, officials_3, official_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                    } else {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                        } else {
                            close_file((s32)result_3);
                        }
                        goto L380_l;
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L382_l;
            }
        } else {
            goto L380_l;
        }
    } else {
        goto L380_l;
    }
L375_l:;
    ;
    close_file((s32)result_3);
    goto L886_l;
L380_l:;
    ;
    if (value_69 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L382_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 3, 24, -1);
    value_66 = 0;
    value_68 = (u32)g_00ae1ab3;
    while (value_68 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_68 == 13) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_66 * 67), 67);
            break;
        }
        value_68 = value_68 + 67;
        value_66 = value_66 + 1;
    }
    if (first_names != 0) {
        if (value_66 >= 22) {
            print_to_text(text_buffer, g_009b5fc8, g_009b5c48);
            REPORT_ERROR(database_source, 0x109e);
        }
        if (first_names != 0) {
            if (value_66 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_67 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    first_name_count_2 = first_name_count;
                    first_names_2 = first_names;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_67) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_67) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_67) = first_name_count_2;
                    if (write_person_name_records(result_3, is_packed, (u32)first_names_2, first_name_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L405_l;
            }
        }
    }
    if (value_66 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L405_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 4, 24, -1);
    value_63 = 0;
    value_65 = (u32)g_00ae1ab3;
    while (value_65 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_65 == 14) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_63 * 67), 67);
            break;
        }
        value_65 = value_65 + 67;
        value_63 = value_63 + 1;
    }
    if (second_names != 0) {
        if (value_63 >= 22) {
            print_to_text(text_buffer, g_009b5f98, g_009b5c48);
            REPORT_ERROR(database_source, 0x10d0);
        }
        if (second_names != 0) {
            if (value_63 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_64 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    second_name_count_2 = second_name_count;
                    second_names_2 = second_names;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_64) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_64) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_64) = second_name_count_2;
                    if (write_person_name_records(result_3, is_packed, (u32)second_names_2, second_name_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L428_l;
            }
        }
    }
    if (value_63 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L428_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 5, 24, -1);
    value_60 = 0;
    value_62 = (u32)g_00ae1ab3;
    while (value_62 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_62 == 15) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_60 * 67), 67);
            break;
        }
        value_62 = value_62 + 67;
        value_60 = value_60 + 1;
    }
    if (common_names != 0) {
        if (value_60 >= 22) {
            print_to_text(text_buffer, g_009b5f68, g_009b5c48);
            REPORT_ERROR(database_source, 0x1102);
        }
        if (common_names != 0) {
            if (value_60 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_61 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    common_name_count_2 = common_name_count;
                    common_names_2 = common_names;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_61) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_61) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_61) = common_name_count_2;
                    if (write_person_name_records(result_3, is_packed, (u32)common_names_2, common_name_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L451_l;
            }
        }
    }
    if (value_60 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L451_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 6, 24, -1);
    value_57 = 0;
    value_59 = (u32)g_00ae1ab3;
    while (value_59 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_59 == 21) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_57 * 67), 67);
            break;
        }
        value_59 = value_59 + 67;
        value_57 = value_57 + 1;
    }
    if (g_00ae23ac != 0) {
        if (value_57 >= 22) {
            print_to_text(text_buffer, g_009b5f40, g_009b5c48);
            REPORT_ERROR(database_source, 0x1134);
        }
        if (g_00ae23ac != 0) {
            if (value_57 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_58 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    city_count_3 = city_count;
                    text_4 = g_00ae23ac;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_58) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_58) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_58) = city_count_3;
                    if (write_56_byte_records(result_3, is_packed, text_4, city_count_3) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L474_l;
            }
        }
    }
    if (value_57 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L474_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 7, 24, -1);
    value_53 = 0;
    value_56 = (u32)g_00ae1ab3;
    while (value_56 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_56 == 0) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_53 * 67), 67);
            break;
        }
        value_56 = value_56 + 67;
        value_53 = value_53 + 1;
    }
    if (clubs != 0) {
        if (value_53 >= 22) {
            print_to_text(text_buffer, g_009b5f18, g_009b5c48);
            REPORT_ERROR(database_source, 0x1166);
        }
        if (clubs != 0) {
            if (value_53 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_55 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    clubs_2 = clubs;
                    value_54 = club_count - g_00ae2360;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_55) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_55) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_55) = value_54;
                    if (write_club_records(result_3, is_packed, (u32)clubs_2, value_54) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L497_l;
            }
        }
    }
    if (value_53 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L497_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 8, 24, -1);
    value_49 = 0;
    value_52 = (u32)g_00ae1ab3;
    while (value_52 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_52 == 1) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_49 * 67), 67);
            break;
        }
        value_52 = value_52 + 67;
        value_49 = value_49 + 1;
    }
    if (club_table != 0) {
        if (value_49 >= 22) {
            print_to_text(text_buffer, g_009b5ee8, g_009b5c48);
            REPORT_ERROR(database_source, 0x1198);
        }
        if (club_table != 0) {
            if (value_49 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_51 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    value_50 = g_00ae2360;
                    club_table_2 = club_table;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_51) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_51) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_51) = value_50;
                    if (write_club_records(result_3, is_packed, (u32)club_table_2, value_50) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L520_l;
            }
        }
    }
    if (value_49 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L520_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 9, 24, -1);
    value_45 = 0;
    value_48 = (u32)g_00ae1ab3;
    while (value_48 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_48 == 11) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_45 * 67), 67);
            break;
        }
        value_48 = value_48 + 67;
        value_45 = value_45 + 1;
    }
    if (all_awards != 0) {
        if (value_45 >= 22) {
            print_to_text(text_buffer, g_009b5ebc, g_009b5c48);
            REPORT_ERROR(database_source, 0x11ca);
        }
        if (all_awards != 0) {
            if (value_45 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_47 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    value_46 = total_awards;
                    text_3 = all_awards;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_47) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_47) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_47) = value_46;
                    if (write_101_byte_records(result_3, is_packed, text_3, value_46) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L543_l;
            }
        }
    }
    if (value_45 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L543_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 10, 24, -1);
    value_41 = 0;
    value_44 = (u32)g_00ae1ab3;
    while (value_44 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_44 == 12) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_41 * 67), 67);
            break;
        }
        value_44 = value_44 + 67;
        value_41 = value_41 + 1;
    }
    if (competitions != 0) {
        if (value_41 >= 22) {
            print_to_text(text_buffer, g_009b5e90, g_009b5c48);
            REPORT_ERROR(database_source, 0x11fc);
        }
        if (competitions != 0) {
            if (value_41 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_43 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    competitions_2 = competitions;
                    value_42 = competition_count_2 - *(s32 *)g_00ae2344 - g_00ae2380;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_43) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_43) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_43) = value_42;
                    if (here::fn_005501d0((s32)result_3, is_packed, (s32)competitions_2, value_42) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L566_l;
            }
        }
    }
    if (value_41 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L566_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 11, 24, -1);
    value_36 = 0;
    value_40 = (u32)g_00ae1ab3;
    while (value_40 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_40 == 16) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_36 * 67), 67);
            break;
        }
        value_40 = value_40 + 67;
        value_36 = value_36 + 1;
    }
    if (competition_table != 0) {
        if (value_36 >= 22) {
            print_to_text(text_buffer, g_009b5e60, g_009b5c48);
            REPORT_ERROR(database_source, 0x122e);
        }
        if (competition_table != 0) {
            if (value_36 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_39 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    value_38 = g_00ae2380;
                    competition_table_2 = competition_table;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_39) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_39) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_39) = value_38;
                    if (here::fn_005501d0((s32)result_3, is_packed, (s32)competition_table_2, value_38) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    value_37 = *(s32 *)g_00ae2344;
                    if (value_37 > 0 && here::fn_005501d0((s32)result_3, is_packed, (s32)&competitions[competition_count_2] - value_37 * 107, value_37) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L593_l;
            }
        }
    }
    if (value_36 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L593_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 12, 24, -1);
    value_32 = 0;
    value_35 = (u32)g_00ae1ab3;
    while (value_35 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_35 == 18) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_32 * 67), 67);
            break;
        }
        value_35 = value_35 + 67;
        value_32 = value_32 + 1;
    }
    if (g_00ae23e4 != 0) {
        if (value_32 >= 22) {
            print_to_text(text_buffer, g_009b5e2c, g_009b5c48);
            REPORT_ERROR(database_source, 0x1268);
        }
        if (g_00ae23e4 != 0) {
            if (value_32 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_34 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    value_33 = g_00ae238c;
                    text_2 = g_00ae23e4;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_34) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_34) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_34) = value_33;
                    if (write_58_byte_records(result_3, is_packed, text_2, value_33) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L616_l;
            }
        }
    }
    if (value_32 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L616_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 13, 24, -1);
    value_28 = 0;
    value_31 = (u32)g_00ae1ab3;
    while (value_31 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_31 == 19) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_28 * 67), 67);
            break;
        }
        value_31 = value_31 + 67;
        value_28 = value_28 + 1;
    }
    if (competition_history != 0) {
        if (value_28 >= 22) {
            print_to_text(text_buffer, g_009b5df8, g_009b5c48);
            REPORT_ERROR(database_source, 0x129a);
        }
        if (competition_history != 0) {
            if (value_28 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_30 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    competition_history_2 = competition_history;
                    value_29 = competition_history_count - g_00ae2384;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_30) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_30) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_30) = value_29;
                    if (write_26_byte_records(result_3, is_packed, competition_history_2, value_29) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L639_l;
            }
        }
    }
    if (value_28 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L639_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 14, 24, -1);
    value_24 = 0;
    value_27 = (u32)g_00ae1ab3;
    while (value_27 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_27 == 20) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_24 * 67), 67);
            break;
        }
        value_27 = value_27 + 67;
        value_24 = value_24 + 1;
    }
    if (g_00ae23dc != 0) {
        if (value_24 >= 22) {
            print_to_text(text_buffer, g_009b5dc4, g_009b5c48);
            REPORT_ERROR(database_source, 0x12cc);
        }
        if (g_00ae23dc != 0) {
            if (value_24 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_26 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    value_25 = g_00ae2384;
                    text = g_00ae23dc;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_26) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_26) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_26) = value_25;
                    if (write_26_byte_records(result_3, is_packed, text, value_25) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L662_l;
            }
        }
    }
    if (value_24 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L662_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 15, 24, -1);
    value_21 = 0;
    value_23 = (u32)g_00ae1ab3;
    while (value_23 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_23 == 2) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_21 * 67), 67);
            break;
        }
        value_23 = value_23 + 67;
        value_21 = value_21 + 1;
    }
    if (colours != 0) {
        if (value_21 >= 22) {
            print_to_text(text_buffer, g_009b5d9c, g_009b5c48);
            REPORT_ERROR(database_source, 0x12fe);
        }
        if (colours != 0) {
            if (value_21 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_22 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    city_count_2_2 = colour_count;
                    cities_2 = colours;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_22) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_22) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_22) = city_count_2_2;
                    if (write_58_byte_records(result_3, is_packed, cities_2, city_count_2_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L685_l;
            }
        }
    }
    if (value_21 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L685_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 16, 24, -1);
    value_18 = 0;
    value_20 = (u32)g_00ae1ab3;
    while (value_20 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_20 == 4) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_18 * 67), 67);
            break;
        }
        value_20 = value_20 + 67;
        value_18 = value_18 + 1;
    }
    if (g_00ae23a8 != 0) {
        if (value_18 >= 22) {
            print_to_text(text_buffer, g_009b5d74, g_009b5c48);
            REPORT_ERROR(database_source, 0x1330);
        }
        if (g_00ae23a8 != 0) {
            if (value_18 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_19 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    nation_count_2 = nation_count;
                    nation = (Nation *)(g_00ae23a8);
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_19) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_19) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_19) = nation_count_2;
                    if (write_nation_records(result_3, is_packed, (u32)nation, nation_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L708_l;
            }
        }
    }
    if (value_18 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L708_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 17, 24, -1);
    value_15 = 0;
    value_17 = (u32)g_00ae1ab3;
    while (value_17 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_17 == 5) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_15 * 67), 67);
            break;
        }
        value_17 = value_17 + 67;
        value_15 = value_15 + 1;
    }
    if (stadiums != 0) {
        if (value_15 >= 22) {
            print_to_text(text_buffer, g_009b6020, g_009b5c48);
            REPORT_ERROR(database_source, 0x1362);
        }
        if (stadiums != 0) {
            if (value_15 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_16 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    stadium_count_2 = stadium_count;
                    stadiums_2 = stadiums;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_16) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_16) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_16) = stadium_count_2;
                    if (write_stadium_records(result_3, is_packed, (u32)stadiums_2, stadium_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[4] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[4]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L731_l;
            }
        }
    }
    if (value_15 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L731_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 18, 24, -1);
    value_12 = 0;
    value_14 = (u32)g_00ae1ab3;
    while (value_14 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_14 == 6) {
            *(s32 *)&whole_frame[4] = whole_frame_2;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_12 * 67), 67);
            break;
        }
        value_14 = value_14 + 67;
        value_12 = value_12 + 1;
    }
    if (*(s32 *)g_00ae23bc != 0) {
        if (value_12 >= 22) {
            print_to_text(text_buffer, g_009b5d4c, g_009b5c48);
            REPORT_ERROR(database_source, 0x1394);
        }
        if (*(s32 *)g_00ae23bc != 0) {
            if (value_12 < 22) {
                if (is_packed != 0) {
                    result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
                } else {
                    result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
                }
                value_13 = whole_frame_2 * 67;
                if (result_3 != 0) {
                    person_count_2 = person_count;
                    person = (Person *)*(s32 *)g_00ae23bc;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_13) = 0;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_13) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_13) = person_count_2;
                    if (write_person_records(result_3, is_packed, (u32)person, person_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_3;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L375_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = (s32)result_3;
                        flush_buffered((u32)*(u8 (*)[7])(s32)&whole_frame[12]);
                    } else {
                        close_file((s32)result_3);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L754_l;
            }
        }
    }
    if (value_12 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L754_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 19, 24, -1);
    whole_frame_5 = 0;
    value_10 = (u32)g_00ae1ab3;
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = 0;
    while (value_10 < (s32)(u32)g_00ae2075) {
        value_11 = *(s32 *)value_10;
        if (value_11 == 8 || value_11 == 22) {
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_5;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + whole_frame_5 * 67), 67);
            goto L760_l;
        }
        value_10 = value_10 + 67;
        whole_frame_5 = whole_frame_5 + 1;
    }
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_5;
L760_l:;
    ;
    if (preferences != 0) {
        if (whole_frame_5 >= 22) {
            print_to_text(text_buffer, g_009b5d18, g_009b5c48);
            REPORT_ERROR(database_source, 0x13c6);
        }
        if (preferences != 0) {
            if (whole_frame_5 < 22) {
                value_9 = whole_frame_2 * 67;
                entry_name_3 = (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + value_9);
                if (strcmp(entry_name_3, (char *)(s8 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + *(s32 *)&whole_frame[4] * 67)) == 0) {
                    strcpy(entry_name_3, g_009b5d08);
                }
                if (is_packed != 0) {
                    result_2 = open_zip_entry(path, entry_name_3, 1, extra_a, extra_b);
                } else {
                    result_2 = open_file_for_writing(path, entry_name_3);
                }
                if (result_2 != 0) {
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 51) + value_9) = 22;
                    if (is_packed != 0) {
                        result_7 = tell_zip_entry(result_2);
                    } else {
                        result_7 = here::fn_00946aae((s32)result_2);
                    }
                    preference_count_2 = preference_count;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_9) = result_7;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_9) = 1;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_9) = preference_count_2;
                    if (write_preference_records(result_2, is_packed, preferences, preference_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[4] = (s32)result_2;
                            flush_buffered((u32)&whole_frame[4]);
                            goto L886_l;
                        }
                        goto L883_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)result_2;
                        flush_buffered((u32)&whole_frame[8]);
                    } else {
                        close_file((s32)result_2);
                    }
                    whole_frame_5 = *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12];
                } else {
                    goto L887_l;
                }
            } else {
                goto L785_l;
            }
        }
    }
    if (whole_frame_5 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L785_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 20, 24, -1);
    whole_frame_4 = 0;
    value_8 = (u32)g_00ae1ab3;
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = 0;
    while (value_8 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_8 == 9) {
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_4;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + whole_frame_4 * 67), 67);
            goto L790_l;
        }
        value_8 = value_8 + 67;
        whole_frame_4 = whole_frame_4 + 1;
    }
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_4;
L790_l:;
    ;
    if (non_players != 0) {
        if (whole_frame_4 >= 22) {
            print_to_text(text_buffer, g_009b5cdc, g_009b5c48);
            REPORT_ERROR(database_source, 0x13ff);
        }
        if (non_players != 0) {
            if (whole_frame_4 < 22) {
                value_7 = whole_frame_2 * 67;
                entry_name_2 = (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + value_7);
                if (strcmp(entry_name_2, (char *)(s8 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + *(s32 *)&whole_frame[4] * 67)) == 0) {
                    strcpy(entry_name_2, g_009b5ccc);
                }
                if (is_packed != 0) {
                    result_2 = open_zip_entry(path, entry_name_2, 1, extra_a, extra_b);
                } else {
                    result_2 = open_file_for_writing(path, entry_name_2);
                }
                if (result_2 != 0) {
                    if (is_packed != 0) {
                        result_6 = tell_zip_entry(result_2);
                    } else {
                        result_6 = here::fn_00946aae((s32)result_2);
                    }
                    non_player_count_2 = non_player_count;
                    non_players_2 = non_players;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_7) = result_6;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_7) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_7) = non_player_count_2;
                    if (write_non_player_records(result_2, is_packed, (u32)non_players_2, non_player_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[8] = (s32)result_2;
                            flush_buffered((u32)&whole_frame[8]);
                            goto L886_l;
                        }
                        goto L883_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)result_2;
                        flush_buffered((u32)&whole_frame[8]);
                    } else {
                        close_file((s32)result_2);
                    }
                    whole_frame_4 = *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12];
                } else {
                    goto L887_l;
                }
            } else {
                goto L815_l;
            }
        }
    }
    if (whole_frame_4 < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L815_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 21, 24, -1);
    whole_frame_3 = 0;
    value_6 = (u32)g_00ae1ab3;
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = 0;
    while (value_6 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_6 == 10) {
            *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_3;
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + whole_frame_3 * 67), 67);
            goto L820_l;
        }
        value_6 = value_6 + 67;
        whole_frame_3 = whole_frame_3 + 1;
    }
    *(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] = whole_frame_3;
L820_l:;
    ;
    if (players != 0) {
        if (*(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] >= 22) {
            print_to_text(text_buffer, g_009b5ca4, g_009b5c48);
            REPORT_ERROR(database_source, 0x1437);
        }
        if (players != 0) {
            if (*(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] < 22) {
                value_5 = whole_frame_2 * 67;
                entry_name = (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + value_5);
                if (strcmp(entry_name, (char *)(s8 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + *(s32 *)&whole_frame[4] * 67)) == 0) {
                    strcpy(entry_name, g_009b5c98);
                }
                if (is_packed != 0) {
                    result_2 = open_zip_entry(path, entry_name, 1, extra_a, extra_b);
                } else {
                    result_2 = open_file_for_writing(path, entry_name);
                }
                if (result_2 != 0) {
                    if (is_packed != 0) {
                        result_5 = tell_zip_entry(result_2);
                    } else {
                        result_5 = here::fn_00946aae((s32)result_2);
                    }
                    player_count_2 = player_count;
                    players_2 = players;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_5) = result_5;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_5) = 2;
                    *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_5) = player_count_2;
                    if (write_player_records(result_2, is_packed, (u32)players_2, player_count_2) == 0) {
                        if (is_packed != 0) {
                            *(s32 *)&whole_frame[8] = (s32)result_2;
                            flush_buffered((u32)&whole_frame[8]);
                            goto L886_l;
                        }
                        goto L883_l;
                    }
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)result_2;
                        flush_buffered((u32)&whole_frame[8]);
                    } else {
                        close_file((s32)result_2);
                    }
                } else {
                    goto L887_l;
                }
            } else {
                goto L845_l;
            }
        }
    }
    if (*(s32 *)*(u8 (*)[7])(s32)&whole_frame[12] < 22) {
        whole_frame_2 = whole_frame_2 + 1;
    }
L845_l:;
    ;
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 22, 24, -1);
    value_3 = 0;
    value_4 = (u32)g_00ae1ab3;
    while (value_4 < (s32)(u32)g_00ae2075) {
        if (*(s32 *)value_4 == 17) {
            memcpy((s32 *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), (s32 *)((u32)g_00ae1a80 + value_3 * 67), 67);
            break;
        }
        value_4 = value_4 + 67;
        value_3 = value_3 + 1;
    }
    if (g_00ae23cc != 0) {
        if (value_3 >= 22) {
            print_to_text(text_buffer, g_009b5c68, g_009b5c48);
            REPORT_ERROR(database_source, 0x1470);
        }
        if (g_00ae23cc != 0 && value_3 < 22) {
            if (is_packed != 0) {
                result_3 = open_zip_entry(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67), 1, extra_a, extra_b);
            } else {
                result_3 = open_file_for_writing(path, (char *)((u32)*(u8 (*)[1476])(s32)&whole_frame[640] + whole_frame_2 * 67));
            }
            value_2 = whole_frame_2 * 67;
            if (result_3 != 0) {
                value = g_00ae2374;
                staff_history = g_00ae23cc;
                *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 59) + value_2) = 0;
                *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 63) + value_2) = 1;
                *(s32 *)((u32)(*(u8 (*)[1476])(s32)&whole_frame[640] + 55) + value_2) = value;
                if (write_staff_history_records(result_3, is_packed, (u32)staff_history, value) == 0) {
                    if (is_packed != 0) {
                        *(s32 *)&whole_frame[8] = (s32)result_3;
                        flush_buffered((u32)&whole_frame[8]);
                        goto L886_l;
                    }
                    goto L375_l;
                }
                if (is_packed != 0) {
                    *(s32 *)&whole_frame[8] = (s32)result_3;
                    flush_buffered((u32)&whole_frame[8]);
                } else {
                    close_file((s32)result_3);
                }
            } else {
                goto L887_l;
            }
        }
    }
    screens.send_message_packet((char *)(u32)*(u8 (*)[104])(s32)&whole_frame[20], 23, 24, -1);
    if (is_packed != 0) {
        result_2 = open_zip_entry(path, g_009b5c48, 1, extra_a, extra_b);
    } else {
        result_2 = open_file_for_writing(path, g_009b5c48);
    }
    if (result_2 == 0) {
        if (g_00ae2340 != 0) {
            resolve_database_indexes((s32)result_2);
            return 0;
        }
        return 0;
    }
    if (is_packed != 0) {
        write_buffered((char *)g_00ae2344, 4, 1, result_2);
        write_buffered((char *)g_00ae2348, 4, 1, result_2);
        result_4 = write_buffered((char *)(u32)*(u8 (*)[1476])(s32)&whole_frame[640], 67, 22, result_2);
    } else {
        write_file((u32)g_00ae2344, 4, 1, result_2);
        write_file((u32)g_00ae2348, 4, 1, result_2);
        result_4 = write_file((u32)*(u8 (*)[1476])(s32)&whole_frame[640], 67, 22, result_2);
    }
    if (result_4 != 22) {
        if (is_packed != 0) {
            *(s32 *)&whole_frame[8] = (s32)result_2;
            flush_buffered((u32)&whole_frame[8]);
        } else {
            close_file((s32)result_2);
        }
        if (is_packed != 0) {
            *(s32 *)&whole_frame[8] = (s32)result_2;
            flush_buffered((u32)&whole_frame[8]);
            goto L886_l;
        }
    } else {
        *(s8 *)&whole_frame[19] = 1;
        if (is_packed != 0) {
            write_buffered((char *)&whole_frame[19], 1, 1, result_2);
            write_buffered((char *)(u32)*(u8 (*)[460])(s32)&whole_frame[2116], 460, 1, result_2);
        } else {
            write_file((u32)&whole_frame[19], 1, 1, result_2);
            write_file((u32)*(u8 (*)[460])(s32)&whole_frame[2116], 460, 1, result_2);
        }
        if (g_00ae23fc == 0) {
            *(s32 *)&whole_frame[4] = -1;
            if (is_packed != 0) {
                write_buffered((char *)&whole_frame[4], 4, 1, result_2);
            } else {
                write_file((u32)&whole_frame[4], 4, 1, result_2);
                goto L904_l;
            }
        } else if (is_packed != 0) {
            write_buffered((char *)&club_count, 4, 1, result_2);
            write_buffered(g_00ae23fc, club_count * 4, 1, result_2);
        } else {
            write_file((u32)&club_count, 4, 1, result_2);
            write_file((s32)g_00ae23fc, club_count * 4, 1, result_2);
            goto L904_l;
        }
        write_buffered((char *)&current_language, 4, 1, result_2);
        *(s32 *)&whole_frame[8] = (s32)result_2;
        flush_buffered((u32)&whole_frame[8]);
        goto L911_l;
    L904_l:;
        ;
        write_file((u32)&current_language, 4, 1, result_2);
        close_file((s32)result_2);
    L911_l:;
        ;
        if (g_00ae2340 != 0) {
            resolve_database_indexes(1);
        }
        if (is_packed != 0) {
            result = build_file_path(data_folder, empty_text);
            strcpy((char *)(s8 *)*(u8 (*)[260])(s32)&whole_frame[124], result);
            add_files_to_zip(path, (char *)(u32)*(u8 (*)[260])(s32)&whole_frame[124], database_temp_pattern, extra_a, extra_b);
        }
        return 1;
    }
L883_l:;
    ;
    close_file((s32)result_2);
L886_l:;
    ;
L887_l:;
    ;
    if (g_00ae2340 != 0) {
        resolve_database_indexes(0);
    }
    return 0;
}
