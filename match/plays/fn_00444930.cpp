#include "game.h"
struct T {
    Date fn_0054cc30(s32, s32);
    s32 get_area_stats(s32, s32);  // fn_007c3920
    s32 fn_007e6f20(s32);
    u32 update_match_records(s32, s32);  // fn_00444930
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Words2 {
    u32 at[2];
};
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00de1f54;
extern "C" double pow(double, double);
#pragma optimize("p", on)
#pragma pack(1)
namespace here {
    s32 fn_00669950(s32);
}
void before() {}

u32 T::update_match_records(s32 match, s32 stats)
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
        u8 unused_2[1004];
    } frame;
    char frame__1f[145];
    s32 count;
    s32 season_record;
    s32 count_2;
    s32 left;
    Person *person;
    s32 value;
    MatchScreens *match_screens;
    Person *person_2;
    Person **squad;
    Club *club;
    s16 value_2;
    s32 value_3;
    double number;
    s32 value_4;
    s16 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 reputation;
    s16 value_9;
    s32 value_10;
    s32 value_11;
    s8 table_clash_type;
    TransferManager *transfer_manager;
    s32 value_12;
    s32 all_time_record;
    Date *date_of_birth;
    s32 unused_3;
    s32 i;
    s32 value_13;
    s32 unused_4;
    s32 value_14;
    s32 value_15;
    Club *leap;
    Club *club_2;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    Date *date_of_birth_2;
    s32 unused_5;
    s32 j;
    s32 value_20;
    s32 unused_6;
    s32 value_21;
    Club *leap_2;
    Club *club_3;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s16 season_figure;
    s32 unused_7;
    s32 k;
    s32 value_25;
    s32 unused_8;
    s16 value_26;
    s16 value_27;
    Player *player;
    s32 club_id;
    s32 record;
    s16 season_figure_2;
    s32 unused_9;
    s32 m;
    s32 value_28;
    s32 unused_10;
    s16 value_29;
    s16 value_30;
    s32 record_2;
    u8 stat_value;
    u8 stat_value_2;
    s32 unused_11;
    s32 n;
    s32 value_31;
    s32 unused_12;
    s8 value_32;
    s32 value_33;
    s8 value_34;
    s32 stats_2;
    s32 record_3;
    u8 stat_value_3;
    s32 unused_13;
    s32 index;
    s32 value_35;
    s32 unused_14;
    s8 value_36;
    s8 value_37;
    s32 record_4;
    u8 stat_value_4;
    s32 unused_15;
    s32 index_2;
    s32 value_38;
    s32 unused_16;
    s8 value_39;
    s8 value_40;
    PlayerStats2 *player_stats_2;
    double number_2;
    u8 value_41;
    s32 value_42;
    s32 record_5;
    s32 unused_17;
    s32 index_3;
    s32 value_43;
    s32 unused_18;
    s8 value_44;
    s32 value_45;
    s32 record_6;
    s8 value_46;
    s32 record_7;
    u8 weighted_stat;
    char *text_8;
    s32 index_4;
    s32 value_47;
    s32 unused_19;
    s32 index_5;
    s32 value_48;
    s32 unused_20;
    s8 value_49;
    s8 value_50;
    s32 record_8;
    u8 stat_value_5;
    s32 unused_21;
    s32 index_6;
    s32 value_51;
    s32 unused_22;
    s8 value_52;
    s32 record_9;
    s8 value_53;
    double number_3;
    u8 value_54;
    double number_4;
    u8 match_rating;
    char *text_9;
    s32 value_55;
    s32 unused_23;
    s32 index_7;
    s32 value_56;
    s32 unused_24;
    s16 value_57;
    ClubRecords2 *club_records2;
    Date *date_2;
    s32 unused_25;
    s32 index_8;
    s32 value_58;
    s32 unused_26;
    s32 value_59;
    s32 value_60;
    ClubRecords2 *club_records2_2;
    Date *date_3;
    s32 value_61;
    s32 value_62;
    Date *date_4;
    s32 unused_27;
    s32 index_9;
    s32 value_63;
    s32 unused_28;
    s32 value_64;
    s32 value_65;
    ClubRecords2 *club_records2_3;
    Date *date_5;
    s32 value_66;
    s32 value_67;
    Date *date_6;
    s32 unused_29;
    s32 index_10;
    s32 value_68;
    s32 unused_30;
    s32 value_69;
    s32 value_70;
    ClubRecords2 *club_records2_4;
    Date *date_7;
    s32 value_71;
    s32 value_72;
    s8 value_73;
    s8 value_74;
    Date *date_8;
    s32 unused_31;
    s32 index_11;
    s32 value_75;
    s32 unused_32;
    s32 value_76;
    s32 value_77;
    ClubRecords2 *club_records2_5;
    Date *date_9;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    char *text_10;
    s32 index_12;
    s32 value_81;
    s32 unused_33;
    s32 index_13;
    s32 value_82;
    s32 unused_34;
    s32 value_83;
    s32 value_84;
    s32 unused_35;
    s32 index_14;
    s32 value_85;
    s32 unused_36;
    s32 value_86;
    s32 value_87;
    s32 unused_37;
    s32 index_15;
    s32 value_88;
    s32 unused_38;
    s32 value_89;
    s32 value_90;
    char *text_11;
    s32 index_16;
    s32 value_91;
    s32 unused_39;
    s32 index_17;
    s32 value_92;
    s32 unused_40;
    s32 value_93;
    s32 value_94;
    s32 unused_41;
    s32 index_18;
    s32 value_95;
    s32 unused_42;
    s32 value_96;
    s32 value_97;
    s32 unused_43;
    s32 index_19;
    s32 value_98;
    s32 unused_44;
    s32 value_99;
    s32 value_100;
    s32 value_101;
    s32 value_102;
    s32 value_103;
    s32 unused_45;
    s32 index_20;
    s32 value_104;
    s32 unused_46;
    s32 value_105;
    s32 value_106;
    s32 value_107;
    s32 value_108;
    Club *club_4;
    s32 value_109;
    s32 unused_47;
    s32 index_21;
    s32 value_110;
    s32 unused_48;
    s32 value_111;
    s32 value_112;
    s32 value_113;
    s32 value_114;
    s8 value_115;
    s32 value_116;
    s8 value_117;
    s32 value_118;
    Club *club_5;
    Held0t1f held0t1f;
    if (match == 0) {
        REPORT_ERROR(club_records_source, 268);
        return 0;
    }
    if (((T *)reserve_fixture_manager)->fn_007e6f20(*(s32 *)(match + 20)) != 0) {
        return 0;
    }
    if (stats == 0) {
        REPORT_ERROR(club_records_source, 283);
        return 0;
    }
    value_10 = *(s32 *)(match + 20);
    value_9 = 1;
    if (value_10 != 0) {
        value_9 = *(s16 *)(value_10 + 105);
        if (*(s16 *)(match + 50) == 0 && *(s16 *)(match + 48) == 150) {
            value_9 = (s32)((double)value_9 * 1.5);
        }
        if (value_9 < 1) {
            value_9 = 1;
        }
    }
    count = 0;
    while (count < 2) {
        if (count == 0) {
            club = (Club *)*(s32 *)(match + 28);
        } else {
            club = (Club *)*(s32 *)(match + 32);
            if (count == 1) {
                club_5 = (Club *)*(s32 *)(match + 28);
                goto L19_l;
            }
        }
        club_5 = (Club *)*(s32 *)(match + 32);
    L19_l:;
        ;
        if (club->rivals[0] != club_5 && club->rivals[1] != club_5) {
            value_11 = 0;
            if (club->rivals[2] != club_5) {
                goto L23_l;
            }
        }
        value_11 = 1;
    L23_l:;
        ;
        table_clash_type = get_table_clash_type(club, club_5);
        season_record = ((ClubRecords *)this)->get_season_record(club, 1);
        all_time_record = ((ClubRecords *)this)->get_all_time_record(club, 1);
        value_14 = (s32)((ClubRecords *)this)->club_records + club->id * 106;
        club_4 = club;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(match + 20)) != 0) {
            if (is_human_club(club) != 0) {
                club_4 = club;
            } else {
                goto L242_l;
            }
        }
        value_118 = here::fn_00669950((s32)club_4);
        value_117 = *(s8 *)(value_14 + 16);
        *(s32 *)((u8 *)&frame__1f + 17) = value_118;
        *(s8 *)(value_14 + 16) = value_117 + 1;
        fill_match_record((Preferences *)match, club_4, (u32)&held0t1f);
        if (*(s8 *)((u8 *)&held0t1f + 16) == 1) {
            value_115 = *(s8 *)(value_14 + 17) + 1;
            *(s16 *)(value_14 + 18) += 1;
            *(s8 *)(value_14 + 17) = value_115;
            value_116 = *(s32 *)(value_14 + 20) += *(s32 *)(stats + 52);
            *(s32 *)(season_record + 119) = value_116 / value_115;
            *(s16 *)(season_record + 123) = 0;
        }
        if (((ClubRecords *)this)->is_record_tracked(3, club_4, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 16) == 1) {
            value_113 = *(s32 *)(stats + 52);
            if (value_113 > 0) {
                value_114 = *(s32 *)(season_record + 14);
                if (value_114 == -1 || value_113 > value_114) {
                    *(s32 *)(season_record + 14) = value_113;
                    value_112 = season_record + 18;
                    ((ClubRecords2 *)value_112)->copy_date((Date *)&held0t1f);
                    *(s32 *)(value_112 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                    *(s16 *)(value_112 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                    *(s16 *)(value_112 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                    *(s8 *)(value_112 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                    *(s32 *)(value_112 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                    *(s32 *)(value_112 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                    *(s8 *)(value_112 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                    *(s8 *)(value_112 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                    *(s32 *)(value_112 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    value_111 = *(s32 *)(all_time_record + 14);
                    if (value_111 == -1 || *(s32 *)(stats + 52) > value_111) {
                        if (*(s16 *)(value_14 + 18) >= 50) {
                            value_110 = (s32)((ClubRecords *)this)->field_24;
                            for (index_21 = 0; index_21 < (s32)((ClubRecords *)this)->field_2c; index_21++) {
                                if (*(s32 *)value_110 == club->id && *(s8 *)(value_110 + 4) == 3) {
                                    goto L42_l;
                                }
                                value_110 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 3);
                        }
                    L42_l:;
                        ;
                        value_109 = all_time_record + 18;
                        *(s32 *)(value_109 - 4) = *(s32 *)(stats + 52);
                        ((ClubRecords2 *)value_109)->copy_date((Date *)&held0t1f);
                        *(s32 *)(value_109 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        *(s16 *)(value_109 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                        *(s16 *)(value_109 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s8 *)(value_109 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s32 *)(value_109 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s32 *)(value_109 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(value_109 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s8 *)(value_109 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(value_109 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    }
                }
                club_4 = club;
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(4, club_4, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 16) == 1) {
            value_107 = *(s32 *)(stats + 56);
            if (value_107 > 0) {
                value_108 = *(s32 *)(season_record + 49);
                if (value_108 == -1 || value_107 > value_108) {
                    *(s32 *)(season_record + 49) = value_107;
                    value_106 = season_record + 53;
                    ((ClubRecords2 *)value_106)->copy_date((Date *)&held0t1f);
                    *(s32 *)(value_106 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                    *(s16 *)(value_106 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                    *(s16 *)(value_106 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                    *(s8 *)(value_106 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                    *(s32 *)(value_106 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                    *(s32 *)(value_106 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                    *(s8 *)(value_106 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                    *(s8 *)(value_106 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                    *(s32 *)(value_106 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    value_105 = *(s32 *)(all_time_record + 49);
                    if (value_105 == -1 || *(s32 *)(stats + 56) > value_105) {
                        if (*(s16 *)(value_14 + 18) >= 50) {
                            value_104 = (s32)((ClubRecords *)this)->field_24;
                            for (index_20 = 0; index_20 < (s32)((ClubRecords *)this)->field_2c; index_20++) {
                                if (*(s32 *)value_104 == club->id && *(s8 *)(value_104 + 4) == 4) {
                                    goto L58_l;
                                }
                                value_104 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 4);
                        }
                    L58_l:;
                        ;
                        value_103 = all_time_record + 53;
                        *(s32 *)(value_103 - 4) = *(s32 *)(stats + 56);
                        ((ClubRecords2 *)value_103)->copy_date((Date *)&held0t1f);
                        *(s32 *)(value_103 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        *(s16 *)(value_103 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                        *(s16 *)(value_103 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s8 *)(value_103 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s32 *)(value_103 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s32 *)(value_103 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(value_103 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s8 *)(value_103 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(value_103 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    }
                }
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(5, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 16) == 1) {
            value_101 = *(s32 *)(stats + 52);
            if (value_101 > 0) {
                value_102 = *(s32 *)(season_record + 84);
                if (value_102 == -1 || value_101 < value_102) {
                    *(s32 *)(season_record + 84) = value_101;
                    value_100 = season_record + 88;
                    ((ClubRecords2 *)value_100)->copy_date((Date *)&held0t1f);
                    *(s32 *)(value_100 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                    *(s16 *)(value_100 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                    *(s16 *)(value_100 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                    *(s8 *)(value_100 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                    *(s32 *)(value_100 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                    *(s32 *)(value_100 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                    *(s8 *)(value_100 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                    *(s8 *)(value_100 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                    *(s32 *)(value_100 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    value_99 = *(s32 *)(all_time_record + 84);
                    if (value_99 == -1 || *(s32 *)(stats + 52) < value_99) {
                        if (*(s16 *)(value_14 + 18) >= 50) {
                            value_98 = (s32)((ClubRecords *)this)->field_24;
                            for (index_19 = 0; index_19 < (s32)((ClubRecords *)this)->field_2c; index_19++) {
                                if (*(s32 *)value_98 == club->id && *(s8 *)(value_98 + 4) == 5) {
                                    goto L73_l;
                                }
                                value_98 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 5);
                        }
                    L73_l:;
                        ;
                        value_97 = all_time_record + 88;
                        *(s32 *)(value_97 - 4) = *(s32 *)(stats + 52);
                        ((ClubRecords2 *)value_97)->copy_date((Date *)&held0t1f);
                        *(s32 *)(value_97 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                        *(s16 *)(value_97 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                        *(s16 *)(value_97 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                        *(s8 *)(value_97 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                        *(s32 *)(value_97 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                        *(s32 *)(value_97 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                        *(s8 *)(value_97 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                        *(s8 *)(value_97 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                        *(s32 *)(value_97 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                    }
                }
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(7, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26) && (*(s32 *)(season_record + 133) == -1 || is_bigger_win((u32)&held0t1f, season_record + 125) != 0)) {
            value_96 = season_record + 125;
            ((ClubRecords2 *)value_96)->copy_date((Date *)&held0t1f);
            *(s32 *)(value_96 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
            *(s16 *)(value_96 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
            *(s16 *)(value_96 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
            *(s8 *)(value_96 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
            *(s32 *)(value_96 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
            *(s32 *)(value_96 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
            *(s8 *)(value_96 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
            *(s8 *)(value_96 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
            *(s32 *)(value_96 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            if (*(s32 *)(all_time_record + 133) == -1 || is_bigger_win((u32)&held0t1f, all_time_record + 125) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 6) {
                    value_95 = (s32)((ClubRecords *)this)->field_24;
                    for (index_18 = 0; index_18 < (s32)((ClubRecords *)this)->field_2c; index_18++) {
                        if (*(s32 *)value_95 == club->id && *(s8 *)(value_95 + 4) == 7) {
                            goto L87_l;
                        }
                        value_95 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 7);
                }
            L87_l:;
                ;
                value_94 = all_time_record + 125;
                ((ClubRecords2 *)value_94)->copy_date((Date *)&held0t1f);
                *(s32 *)(value_94 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                *(s16 *)(value_94 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                *(s16 *)(value_94 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                *(s8 *)(value_94 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                *(s32 *)(value_94 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                *(s32 *)(value_94 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                *(s8 *)(value_94 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                *(s8 *)(value_94 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                *(s32 *)(value_94 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(8, club, 1) != 0 && has_club_league_table(*(s32 *)match) != 0 && *(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26) && (*(s32 *)(season_record + 164) == -1 || is_bigger_win((u32)&held0t1f, season_record + 156) != 0)) {
            value_93 = season_record + 156;
            ((ClubRecords2 *)value_93)->copy_date((Date *)&held0t1f);
            *(s32 *)(value_93 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
            *(s16 *)(value_93 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
            *(s16 *)(value_93 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
            *(s8 *)(value_93 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
            *(s32 *)(value_93 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
            *(s32 *)(value_93 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
            *(s8 *)(value_93 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
            *(s8 *)(value_93 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
            *(s32 *)(value_93 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            if (*(s32 *)(all_time_record + 164) == -1 || is_bigger_win((u32)&held0t1f, all_time_record + 156) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 6) {
                    text_11 = ((ClubRecords *)this)->field_2c;
                    value_92 = (s32)((ClubRecords *)this)->field_24;
                    for (index_17 = 0; index_17 < (s32)((ClubRecords *)this)->field_2c; index_17++) {
                        if (*(s32 *)value_92 == club->id && *(s8 *)(value_92 + 4) == 7) {
                            goto L107_l;
                        }
                        value_92 += 6;
                    }
                    value_91 = (s32)((ClubRecords *)this)->field_24;
                    for (index_16 = 0; index_16 < (s32)text_11; index_16++) {
                        if (*(s32 *)value_91 == club->id && *(s8 *)(value_91 + 4) == 8) {
                            goto L107_l;
                        }
                        value_91 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 8);
                }
            L107_l:;
                ;
                value_90 = all_time_record + 156;
                ((ClubRecords2 *)value_90)->copy_date((Date *)&held0t1f);
                *(s32 *)(value_90 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                *(s16 *)(value_90 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                *(s16 *)(value_90 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                *(s8 *)(value_90 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                *(s32 *)(value_90 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                *(s32 *)(value_90 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                *(s8 *)(value_90 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                *(s8 *)(value_90 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                *(s32 *)(value_90 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(9, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26) && (*(s32 *)(season_record + 195) == -1 || is_bigger_defeat((u32)&held0t1f, season_record + 187) != 0)) {
            value_89 = season_record + 187;
            ((ClubRecords2 *)value_89)->copy_date((Date *)&held0t1f);
            *(s32 *)(value_89 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
            *(s16 *)(value_89 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
            *(s16 *)(value_89 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
            *(s8 *)(value_89 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
            *(s32 *)(value_89 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
            *(s32 *)(value_89 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
            *(s8 *)(value_89 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
            *(s8 *)(value_89 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
            *(s32 *)(value_89 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            if (*(s32 *)(all_time_record + 195) == -1 || is_bigger_defeat((u32)&held0t1f, all_time_record + 187) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) - *(s8 *)((u8 *)&held0t1f + 25) >= 6) {
                    value_88 = (s32)((ClubRecords *)this)->field_24;
                    for (index_15 = 0; index_15 < (s32)((ClubRecords *)this)->field_2c; index_15++) {
                        if (*(s32 *)value_88 == club->id && *(s8 *)(value_88 + 4) == 9) {
                            goto L121_l;
                        }
                        value_88 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 9);
                }
            L121_l:;
                ;
                value_87 = all_time_record + 187;
                ((ClubRecords2 *)value_87)->copy_date((Date *)&held0t1f);
                *(s32 *)(value_87 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                *(s16 *)(value_87 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                *(s16 *)(value_87 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                *(s8 *)(value_87 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                *(s32 *)(value_87 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                *(s32 *)(value_87 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                *(s8 *)(value_87 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                *(s8 *)(value_87 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                *(s32 *)(value_87 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(10, club, 1) != 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (*(s32 *)(season_record + 226) == -1 || is_higher_scoring((u32)&held0t1f, season_record + 218) != 0)) {
            value_86 = season_record + 218;
            ((ClubRecords2 *)value_86)->copy_date((Date *)&held0t1f);
            *(s32 *)(value_86 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
            *(s16 *)(value_86 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
            *(s16 *)(value_86 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
            *(s8 *)(value_86 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
            *(s32 *)(value_86 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
            *(s32 *)(value_86 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
            *(s8 *)(value_86 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
            *(s8 *)(value_86 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
            *(s32 *)(value_86 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            if (*(s32 *)(all_time_record + 226) == -1 || is_higher_scoring((u32)&held0t1f, all_time_record + 218) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 8) {
                    value_85 = (s32)((ClubRecords *)this)->field_24;
                    for (index_14 = 0; index_14 < (s32)((ClubRecords *)this)->field_2c; index_14++) {
                        if (*(s32 *)value_85 == club->id && *(s8 *)(value_85 + 4) == 10) {
                            goto L135_l;
                        }
                        value_85 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 10);
                }
            L135_l:;
                ;
                value_84 = all_time_record + 218;
                ((ClubRecords2 *)value_84)->copy_date((Date *)&held0t1f);
                *(s32 *)(value_84 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                *(s16 *)(value_84 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                *(s16 *)(value_84 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                *(s8 *)(value_84 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                *(s32 *)(value_84 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                *(s32 *)(value_84 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                *(s8 *)(value_84 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                *(s8 *)(value_84 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                *(s32 *)(value_84 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        if (((ClubRecords *)this)->is_record_tracked(11, club, 1) != 0 && has_club_league_table(*(s32 *)match) != 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (*(s32 *)(season_record + 257) == -1 || is_higher_scoring((u32)&held0t1f, season_record + 249) != 0)) {
            value_83 = season_record + 249;
            ((ClubRecords2 *)value_83)->copy_date((Date *)&held0t1f);
            *(s32 *)(value_83 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
            *(s16 *)(value_83 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
            *(s16 *)(value_83 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
            *(s8 *)(value_83 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
            *(s32 *)(value_83 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
            *(s32 *)(value_83 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
            *(s8 *)(value_83 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
            *(s8 *)(value_83 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
            *(s32 *)(value_83 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            if (*(s32 *)(all_time_record + 257) == -1 || is_higher_scoring((u32)&held0t1f, all_time_record + 249) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 8) {
                    text_10 = ((ClubRecords *)this)->field_2c;
                    value_82 = (s32)((ClubRecords *)this)->field_24;
                    for (index_13 = 0; index_13 < (s32)((ClubRecords *)this)->field_2c; index_13++) {
                        if (*(s32 *)value_82 == club->id && *(s8 *)(value_82 + 4) == 10) {
                            goto L155_l;
                        }
                        value_82 += 6;
                    }
                    value_81 = (s32)((ClubRecords *)this)->field_24;
                    for (index_12 = 0; index_12 < (s32)text_10; index_12++) {
                        if (*(s32 *)value_81 == club->id && *(s8 *)(value_81 + 4) == 11) {
                            goto L155_l;
                        }
                        value_81 += 6;
                    }
                    ((ClubRecords *)this)->queue_record_news(club->id, 11);
                }
            L155_l:;
                ;
                value_80 = all_time_record + 249;
                ((ClubRecords2 *)value_80)->copy_date((Date *)&held0t1f);
                *(s32 *)(value_80 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                *(s16 *)(value_80 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                *(s16 *)(value_80 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                *(s8 *)(value_80 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                *(s32 *)(value_80 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                *(s32 *)(value_80 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                *(s8 *)(value_80 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                *(s8 *)(value_80 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                *(s32 *)(value_80 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
            }
        }
        value_74 = *(s8 *)((u8 *)&held0t1f + 25);
        value_73 = *(s8 *)((u8 *)&held0t1f + 26);
        if (value_74 > value_73) {
            value_79 = *(s32 *)(value_14 + 24) += 1;
            if (value_79 == 1) {
                ((ClubRecords2 *)(value_14 + 28))->copy_date(&game_date);
            }
            ((ClubRecords2 *)(value_14 + 36))->copy_date(&game_date);
            if (((ClubRecords *)this)->is_record_tracked(12, club, 1) != 0) {
                value_78 = *(s32 *)(season_record + 280);
                if (value_78 == -1 || *(s32 *)(value_14 + 24) > value_78) {
                    date_9 = (Date *)(value_14 + 28);
                    club_records2_5 = (ClubRecords2 *)(season_record + 284);
                    *(s32 *)(season_record + 280) = *(s32 *)(value_14 + 24);
                    club_records2_5->copy_date(date_9);
                    ((ClubRecords2 *)(season_record + 292))->copy_date((Date *)(value_14 + 36));
                    value_77 = *(s32 *)(all_time_record + 280);
                    if (value_77 == -1 || *(s32 *)(value_14 + 24) > value_77) {
                        if (*(s32 *)(value_14 + 24) >= 6) {
                            *(Words2 *)(s32)frame.text_7 = *(Words2 *)(all_time_record + 284);
                            value_76 = *(s32 *)frame.text_7;
                            if (*(s16 *)&frame.text_7[2] != *(s16 *)(value_14 + 30) || (s16)value_76 != *(s16 *)(value_14 + 28)) {
                                value_75 = (s32)((ClubRecords *)this)->field_24;
                                for (index_11 = 0; index_11 < (s32)((ClubRecords *)this)->field_2c; index_11++) {
                                    if (*(s32 *)value_75 == club->id && *(s8 *)(value_75 + 4) == 12) {
                                        goto L177_l;
                                    }
                                    value_75 += 6;
                                }
                                ((ClubRecords *)this)->queue_record_news(club->id, 12);
                            }
                        }
                    L177_l:;
                        ;
                        date_8 = (Date *)(value_14 + 28);
                        *(s32 *)(all_time_record + 280) = *(s32 *)(value_14 + 24);
                        ((ClubRecords2 *)(all_time_record + 284))->copy_date(date_8);
                        ((ClubRecords2 *)(all_time_record + 292))->copy_date((Date *)(value_14 + 36));
                    }
                }
            }
            *(s32 *)(value_14 + 44) = 0;
            *(s32 *)(value_14 + 84) = 0;
        } else if (value_74 < value_73) {
            value_72 = *(s32 *)(value_14 + 44) += 1;
            if (value_72 == 1) {
                ((ClubRecords2 *)(value_14 + 48))->copy_date(&game_date);
            }
            ((ClubRecords2 *)(value_14 + 56))->copy_date(&game_date);
            if (((ClubRecords *)this)->is_record_tracked(13, club, 1) != 0) {
                value_71 = *(s32 *)(season_record + 300);
                if (value_71 == -1 || *(s32 *)(value_14 + 44) > value_71) {
                    date_7 = (Date *)(value_14 + 48);
                    club_records2_4 = (ClubRecords2 *)(season_record + 304);
                    *(s32 *)(season_record + 300) = *(s32 *)(value_14 + 44);
                    club_records2_4->copy_date(date_7);
                    ((ClubRecords2 *)(season_record + 312))->copy_date((Date *)(value_14 + 56));
                    value_70 = *(s32 *)(all_time_record + 300);
                    if (value_70 == -1 || *(s32 *)(value_14 + 44) > value_70) {
                        if (*(s32 *)(value_14 + 44) >= 6) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)(all_time_record + 304);
                            value_69 = *(s32 *)frame.text;
                            if (*(s16 *)&frame.text[2] != *(s16 *)(value_14 + 50) || (s16)value_69 != *(s16 *)(value_14 + 48)) {
                                value_68 = (s32)((ClubRecords *)this)->field_24;
                                for (index_10 = 0; index_10 < (s32)((ClubRecords *)this)->field_2c; index_10++) {
                                    if (*(s32 *)value_68 == club->id && *(s8 *)(value_68 + 4) == 13) {
                                        goto L198_l;
                                    }
                                    value_68 += 6;
                                }
                                ((ClubRecords *)this)->queue_record_news(club->id, 13);
                            }
                        }
                    L198_l:;
                        ;
                        date_6 = (Date *)(value_14 + 48);
                        *(s32 *)(all_time_record + 300) = *(s32 *)(value_14 + 44);
                        ((ClubRecords2 *)(all_time_record + 304))->copy_date(date_6);
                        ((ClubRecords2 *)(all_time_record + 312))->copy_date((Date *)(value_14 + 56));
                    }
                }
            }
            *(s32 *)(value_14 + 24) = 0;
            *(s32 *)(value_14 + 64) = 0;
        } else {
            goto L203_l;
        }
        if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
            goto L223_l;
        }
    L203_l:;
        ;
        value_67 = *(s32 *)(value_14 + 64) += 1;
        if (value_67 == 1) {
            ((ClubRecords2 *)(value_14 + 68))->copy_date(&game_date);
        }
        ((ClubRecords2 *)(value_14 + 76))->copy_date(&game_date);
        if (((ClubRecords *)this)->is_record_tracked(14, club, 1) != 0) {
            value_66 = *(s32 *)(season_record + 320);
            if (value_66 == -1 || *(s32 *)(value_14 + 64) > value_66) {
                date_5 = (Date *)(value_14 + 68);
                club_records2_3 = (ClubRecords2 *)(season_record + 324);
                *(s32 *)(season_record + 320) = *(s32 *)(value_14 + 64);
                club_records2_3->copy_date(date_5);
                ((ClubRecords2 *)(season_record + 332))->copy_date((Date *)(value_14 + 76));
                value_65 = *(s32 *)(all_time_record + 320);
                if (value_65 == -1 || *(s32 *)(value_14 + 64) > value_65) {
                    if (*(s32 *)(value_14 + 64) >= 12) {
                        *(Words2 *)(s32)frame.text_2 = *(Words2 *)(all_time_record + 324);
                        value_64 = *(s32 *)frame.text_2;
                        if (*(s16 *)&frame.text_2[2] != *(s16 *)(value_14 + 70) || (s16)value_64 != *(s16 *)(value_14 + 68)) {
                            value_63 = (s32)((ClubRecords *)this)->field_24;
                            for (index_9 = 0; index_9 < (s32)((ClubRecords *)this)->field_2c; index_9++) {
                                if (*(s32 *)value_63 == club->id && *(s8 *)(value_63 + 4) == 14) {
                                    goto L221_l;
                                }
                                value_63 += 6;
                            }
                            ((ClubRecords *)this)->queue_record_news(club->id, 14);
                        }
                    }
                L221_l:;
                    ;
                    date_4 = (Date *)(value_14 + 68);
                    *(s32 *)(all_time_record + 320) = *(s32 *)(value_14 + 64);
                    ((ClubRecords2 *)(all_time_record + 324))->copy_date(date_4);
                    ((ClubRecords2 *)(all_time_record + 332))->copy_date((Date *)(value_14 + 76));
                }
            }
        }
        *(s32 *)(value_14 + 44) = 0;
    L223_l:;
        ;
        if (*(s8 *)((u8 *)&held0t1f + 25) <= *(s8 *)((u8 *)&held0t1f + 26)) {
            value_62 = *(s32 *)(value_14 + 84) += 1;
            if (value_62 == 1) {
                ((ClubRecords2 *)(value_14 + 88))->copy_date(&game_date);
            }
            ((ClubRecords2 *)(value_14 + 96))->copy_date(&game_date);
            if (((ClubRecords *)this)->is_record_tracked(15, club, 1) != 0) {
                value_61 = *(s32 *)(season_record + 340);
                if (value_61 == -1 || *(s32 *)(value_14 + 84) > value_61) {
                    date_3 = (Date *)(value_14 + 88);
                    club_records2_2 = (ClubRecords2 *)(season_record + 344);
                    *(s32 *)(season_record + 340) = *(s32 *)(value_14 + 84);
                    club_records2_2->copy_date(date_3);
                    ((ClubRecords2 *)(season_record + 352))->copy_date((Date *)(value_14 + 96));
                    value_60 = *(s32 *)(all_time_record + 340);
                    if (value_60 == -1 || *(s32 *)(value_14 + 84) > value_60) {
                        if (*(s32 *)(value_14 + 84) >= 12) {
                            *(Words2 *)(s32)frame.text_6 = *(Words2 *)(all_time_record + 344);
                            value_59 = *(s32 *)frame.text_6;
                            if (*(s16 *)&frame.text_6[2] != *(s16 *)(value_14 + 90) || (s16)value_59 != *(s16 *)(value_14 + 88)) {
                                value_58 = (s32)((ClubRecords *)this)->field_24;
                                for (index_8 = 0; index_8 < (s32)((ClubRecords *)this)->field_2c; index_8++) {
                                    if (*(s32 *)value_58 == club->id && *(s8 *)(value_58 + 4) == 15) {
                                        goto L240_l;
                                    }
                                    value_58 += 6;
                                }
                                ((ClubRecords *)this)->queue_record_news(club->id, 15);
                            }
                        }
                    L240_l:;
                        ;
                        date_2 = (Date *)(value_14 + 88);
                        club_records2 = (ClubRecords2 *)(all_time_record + 344);
                        *(s32 *)(all_time_record + 340) = *(s32 *)(value_14 + 84);
                        club_records2->copy_date(date_2);
                        ((ClubRecords2 *)(all_time_record + 352))->copy_date((Date *)(value_14 + 96));
                    }
                }
            }
            *(s32 *)(value_14 + 24) = 0;
        }
    L242_l:;
        ;
        count_2 = 0;
        while (count_2 < 20) {
            *(s32 *)((u8 *)&frame__1f + 1) = 0;
            match_screens = (MatchScreens *)(count * 1573 + count_2 * 73 + stats + 400);
            if (count_2 <= 10 || match_screens->minute_came_on != -1) {
                value = match_screens->field_0;
                if (value != -1) {
                    club_id = match_screens->club_id;
                    if (club_id != -1) {
                        person = (Person *)(*(s32 *)g_00ae23bc + value * 110);
                        player = &players[club_id];
                        if (person == 0 || person->id < person_count) {
                            if (is_human_club(club) != 0 && is_youth_national_team(club) == 0 && *(s8 *)(match + 64) != 0 && ((ClubRecords *)this)->is_record_tracked(27, club, 1) != 0) {
                                value_57 = *(s16 *)(all_time_record + 761);
                                if (value_57 == -1 || (s16)*(u8 *)&person->international_caps > value_57) {
                                    if (*(s32 *)(all_time_record + 775) != person->id) {
                                        value_56 = (s32)((ClubRecords *)this)->field_24;
                                        for (index_7 = 0; index_7 < (s32)((ClubRecords *)this)->field_2c; index_7++) {
                                            if (*(s32 *)value_56 == club->id && *(s8 *)(value_56 + 4) == 27) {
                                                goto L263_l;
                                            }
                                            value_56 += 6;
                                        }
                                        ((ClubRecords *)this)->queue_record_news(club->id, 27);
                                    }
                                L263_l:;
                                    ;
                                    *(s16 *)(all_time_record + 761) = *(u8 *)&person->international_caps;
                                    fill_person_record(person, all_time_record + 763);
                                }
                            }
                            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(match + 20)) == 0) {
                                stats_2 = ((T *)player_stats)->get_area_stats((s32)player, (s8)(is_human_club(club) != 0 ? 5 : 6));
                                if (stats_2 == 0) {
                                    value_55 = *(s32 *)(match + 20);
                                    if (value_55 != 0) {
                                        text_9 = (char *)(value_55 + 4);
                                    } else {
                                        text_9 = g_0098b714;
                                    }
                                    print_to_text(text_buffer, g_0098b6ec, club->name, text_9);
                                    REPORT_ERROR(club_records_source, 794);
                                }
                                match_rating = match_screens->match_rating;
                                if (match_rating > 7) {
                                    *(s32 *)((u8 *)&frame__1f + 1) = match_rating - 6;
                                    number_4 = (double)*(s32 *)((u8 *)&frame__1f + 1);
                                    *(double *)((u8 *)&frame__1f + 5) = number_4;
                                    *(s32 *)((u8 *)&frame__1f + 1) = (s32)pow(number_4, 4.0);
                                }
                                value_54 = match_screens->field_21;
                                if (value_54 != 0) {
                                    *(s32 *)((u8 *)&frame__1f + 5) = value_54 + 1;
                                    number_3 = (double)*(s32 *)((u8 *)&frame__1f + 5);
                                    *(double *)((u8 *)&frame__1f + 5) = number_3;
                                    *(s32 *)((u8 *)&frame__1f + 1) += (s32)pow(number_3, 4.0);
                                    stat_value_5 = (s32)((PlayerStats2 *)player_stats)->get_stat_value(stats_2, 2, 6.5);
                                    if (((ClubRecords *)this)->is_record_tracked(16, club, 1) != 0) {
                                        value_53 = *(s8 *)(season_record + 360);
                                        if (value_53 == -1 || stat_value_5 > value_53) {
                                            record_9 = season_record + 361;
                                            *(s8 *)(season_record + 360) = stat_value_5;
                                            fill_person_record(person, record_9);
                                            *(s16 *)(season_record + 385) = 0;
                                            value_52 = *(s8 *)(all_time_record + 360);
                                            if (value_52 == -1 || stat_value_5 > value_52) {
                                                if (*(s16 *)(value_14 + 104) >= 3 && stat_value_5 > 3 && (*(s32 *)(all_time_record + 373) != person->id || *(s16 *)(all_time_record + 385) != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    value_51 = (s32)((ClubRecords *)this)->field_24;
                                                    for (index_6 = 0; index_6 < (s32)((ClubRecords *)this)->field_2c; index_6++) {
                                                        if (*(s32 *)value_51 == club->id && *(s8 *)(value_51 + 4) == 16) {
                                                            goto L288_l;
                                                        }
                                                        value_51 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 16);
                                                L288_l:;
                                                    ;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                }
                                                record_8 = all_time_record + 361;
                                                *(s8 *)(all_time_record + 360) = stat_value_5;
                                                fill_person_record(person, record_8);
                                                *(s16 *)(all_time_record + 385) = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                    if (has_club_league_table(*(s32 *)match) != 0) {
                                        weighted_stat = (s32)((PlayerStats2 *)player_stats)->get_weighted_stat(player, 2, 2, 6.5);
                                        if (((ClubRecords *)this)->is_record_tracked(17, club, 1) != 0) {
                                            value_50 = *(s8 *)(season_record + 387);
                                            if (value_50 == -1 || weighted_stat > value_50) {
                                                *(s8 *)(season_record + 387) = weighted_stat;
                                                fill_person_record(person, season_record + 388);
                                                *(s16 *)(season_record + 412) = 0;
                                                value_49 = *(s8 *)(all_time_record + 387);
                                                if (value_49 == -1 || weighted_stat > value_49) {
                                                    if (*(s16 *)(value_14 + 104) >= 3 && (*(s32 *)(all_time_record + 400) != person->id || *(s16 *)(all_time_record + 412) != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                        text_8 = ((ClubRecords *)this)->field_2c;
                                                        value_48 = (s32)((ClubRecords *)this)->field_24;
                                                        for (index_5 = 0; index_5 < (s32)((ClubRecords *)this)->field_2c; index_5++) {
                                                            if (*(s32 *)value_48 == club->id && *(s8 *)(value_48 + 4) == 16) {
                                                                goto L312_l;
                                                            }
                                                            value_48 += 6;
                                                        }
                                                        value_47 = (s32)((ClubRecords *)this)->field_24;
                                                        for (index_4 = 0; index_4 < (s32)text_8; index_4++) {
                                                            if (*(s32 *)value_47 == club->id && *(s8 *)(value_47 + 4) == 17) {
                                                                goto L311_l;
                                                            }
                                                            value_47 += 6;
                                                        }
                                                        ((ClubRecords *)this)->queue_record_news(club->id, 17);
                                                    L311_l:;
                                                        ;
                                                        *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                    }
                                                L312_l:;
                                                    ;
                                                    record_7 = all_time_record + 388;
                                                    *(s8 *)(all_time_record + 387) = weighted_stat;
                                                    fill_person_record(person, record_7);
                                                    *(s16 *)(all_time_record + 412) = *(s16 *)((u8 *)&frame__1f + 17);
                                                }
                                            }
                                        }
                                    }
                                    if (((ClubRecords *)this)->is_record_tracked(18, club, 1) != 0) {
                                        value_46 = *(s8 *)(season_record + 414);
                                        if (value_46 != -1) {
                                            if ((u8)match_screens->field_21 <= value_46) {
                                                goto L331_l;
                                            }
                                        }
                                        record_6 = season_record + 415;
                                        *(s8 *)(season_record + 414) = match_screens->field_21;
                                        fill_person_record(person, record_6);
                                        value_45 = season_record + 439;
                                        ((ClubRecords2 *)value_45)->copy_date((Date *)&held0t1f);
                                        *(s32 *)(value_45 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                                        *(s16 *)(value_45 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                                        *(s16 *)(value_45 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                                        *(s8 *)(value_45 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                                        *(s32 *)(value_45 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                                        *(s32 *)(value_45 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                                        *(s8 *)(value_45 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                                        *(s8 *)(value_45 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                                        *(s32 *)(value_45 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                                        value_44 = *(s8 *)(all_time_record + 414);
                                        if (value_44 == -1 || (u8)match_screens->field_21 > value_44) {
                                            if ((u8)match_screens->field_21 >= 4) {
                                                value_43 = (s32)((ClubRecords *)this)->field_24;
                                                for (index_3 = 0; index_3 < (s32)((ClubRecords *)this)->field_2c; index_3++) {
                                                    if (*(s32 *)value_43 == club->id && *(s8 *)(value_43 + 4) == 18) {
                                                        goto L328_l;
                                                    }
                                                    value_43 += 6;
                                                }
                                                ((ClubRecords *)this)->queue_record_news(club->id, 18);
                                            L328_l:;
                                                ;
                                                *(s32 *)((u8 *)&frame__1f + 1) += 50;
                                            }
                                            record_5 = all_time_record + 415;
                                            *(s8 *)(all_time_record + 414) = match_screens->field_21;
                                            fill_person_record(person, record_5);
                                            value_42 = all_time_record + 439;
                                            ((ClubRecords2 *)value_42)->copy_date((Date *)&held0t1f);
                                            *(s32 *)(value_42 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                                            *(s16 *)(value_42 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                                            *(s16 *)(value_42 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                                            *(s8 *)(value_42 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                                            *(s32 *)(value_42 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                                            *(s32 *)(value_42 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                                            *(s8 *)(value_42 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                                            *(s8 *)(value_42 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                                            *(s32 *)(value_42 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                                        }
                                    }
                                }
                            L331_l:;
                                ;
                                value_41 = match_screens->field_27;
                                if (value_41 != 0) {
                                    *(s32 *)((u8 *)&frame__1f + 5) = value_41 + 1;
                                    number_2 = (double)*(s32 *)((u8 *)&frame__1f + 5);
                                    *(double *)((u8 *)&frame__1f + 5) = number_2;
                                    player_stats_2 = (PlayerStats2 *)player_stats;
                                    *(s32 *)((u8 *)&frame__1f + 1) += (s32)pow(number_2, 3.0);
                                    stat_value_4 = (s32)player_stats_2->get_stat_value(stats_2, 5, 6.5);
                                    if (((ClubRecords *)this)->is_record_tracked(19, club, 1) != 0) {
                                        value_40 = *(s8 *)(season_record + 470);
                                        if (value_40 == -1 || stat_value_4 > value_40) {
                                            *(s8 *)(season_record + 470) = stat_value_4;
                                            fill_person_record(person, season_record + 471);
                                            *(s16 *)(season_record + 495) = 0;
                                            value_39 = *(s8 *)(all_time_record + 470);
                                            if (value_39 == -1 || stat_value_4 > value_39) {
                                                if (*(s16 *)(value_14 + 104) >= 3 && (*(s32 *)(all_time_record + 483) != person->id || *(s16 *)(all_time_record + 495) != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    value_38 = (s32)((ClubRecords *)this)->field_24;
                                                    for (index_2 = 0; index_2 < (s32)((ClubRecords *)this)->field_2c; index_2++) {
                                                        if (*(s32 *)value_38 == club->id && *(s8 *)(value_38 + 4) == 19) {
                                                            goto L346_l;
                                                        }
                                                        value_38 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 19);
                                                L346_l:;
                                                    ;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 50;
                                                }
                                                record_4 = all_time_record + 471;
                                                *(s8 *)(all_time_record + 470) = stat_value_4;
                                                fill_person_record(person, record_4);
                                                *(s16 *)(all_time_record + 495) = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                }
                                if (match_screens->club_id == *(s32 *)(stats + 60)) {
                                    stat_value_3 = (s32)((PlayerStats2 *)player_stats)->get_stat_value(stats_2, 12, 6.5);
                                    *(s32 *)((u8 *)&frame__1f + 1) += 30;
                                    if (((ClubRecords *)this)->is_record_tracked(21, club, 1) != 0) {
                                        value_37 = *(s8 *)(season_record + 528);
                                        if (value_37 == -1 || stat_value_3 > value_37) {
                                            *(s8 *)(season_record + 528) = stat_value_3;
                                            fill_person_record(person, season_record + 529);
                                            *(s16 *)(season_record + 553) = 0;
                                            value_36 = *(s8 *)(all_time_record + 528);
                                            if (value_36 == -1 || stat_value_3 > value_36) {
                                                if (*(s8 *)(season_record + 528) > 3 && *(s16 *)(value_14 + 104) >= 3 && (*(s32 *)(all_time_record + 541) != person->id || *(s16 *)(all_time_record + 553) != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    value_35 = (s32)((ClubRecords *)this)->field_24;
                                                    for (index = 0; index < (s32)((ClubRecords *)this)->field_2c; index++) {
                                                        if (*(s32 *)value_35 == club->id && *(s8 *)(value_35 + 4) == 21) {
                                                            goto L364_l;
                                                        }
                                                        value_35 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 21);
                                                L364_l:;
                                                    ;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 50;
                                                }
                                                record_3 = all_time_record + 529;
                                                *(s8 *)(all_time_record + 528) = stat_value_3;
                                                fill_person_record(person, record_3);
                                                *(s16 *)(all_time_record + 553) = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                }
                                if (match_screens->field_2c != 0 || match_screens->field_2d != 0) {
                                    stat_value_2 = (s32)((PlayerStats2 *)player_stats)->get_stat_value(stats_2, 10, 6.5);
                                    stat_value = (s32)((PlayerStats2 *)player_stats)->get_stat_value(stats_2, 11, 6.5);
                                    value_33 = stat_value * 3 + stat_value_2;
                                    if (((ClubRecords *)this)->is_record_tracked(22, club, 1) != 0) {
                                        value_34 = *(s8 *)(season_record + 555);
                                        if (value_34 == -1 || value_33 > *(s8 *)(season_record + 556) * 3 + value_34) {
                                            *(s8 *)(season_record + 555) = stat_value_2;
                                            *(s8 *)(season_record + 556) = stat_value;
                                            fill_person_record(person, season_record + 557);
                                            *(s16 *)(season_record + 581) = 0;
                                            value_32 = *(s8 *)(all_time_record + 555);
                                            if (value_32 == -1 || value_33 > *(s8 *)(all_time_record + 556) * 3 + value_32) {
                                                if (*(s16 *)(value_14 + 104) >= 3 && stat_value_2 >= 2 && stat_value >= 2 && (*(s32 *)(all_time_record + 569) != person->id || *(s16 *)(all_time_record + 581) != *(s16 *)((u8 *)&frame__1f + 17))) {
                                                    value_31 = (s32)((ClubRecords *)this)->field_24;
                                                    for (n = 0; n < (s32)((ClubRecords *)this)->field_2c; n++) {
                                                        if (*(s32 *)value_31 == club->id && *(s8 *)(value_31 + 4) == 22) {
                                                            goto L384_l;
                                                        }
                                                        value_31 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 22);
                                                }
                                            L384_l:;
                                                ;
                                                record_2 = all_time_record + 557;
                                                *(s8 *)(all_time_record + 555) = stat_value_2;
                                                *(s8 *)(all_time_record + 556) = stat_value;
                                                fill_person_record(person, record_2);
                                                *(s16 *)(all_time_record + 581) = *(s16 *)((u8 *)&frame__1f + 17);
                                            }
                                        }
                                    }
                                }
                                if (has_club_league_table(*(s32 *)match) != 0) {
                                    season_figure_2 = (s32)((PlayerStats *)player_stats)->get_season_figure(player, 1);
                                    if (((ClubRecords *)this)->is_record_tracked(23, club, 1) != 0) {
                                        value_30 = *(s16 *)(season_record + 583);
                                        if (value_30 == -1 || season_figure_2 > value_30) {
                                            *(s16 *)(season_record + 583) = season_figure_2;
                                            fill_person_record(person, season_record + 585);
                                            value_29 = *(s16 *)(all_time_record + 583);
                                            if (value_29 == -1 || season_figure_2 > value_29) {
                                                if (*(s16 *)(value_14 + 104) >= 3 && *(s32 *)(all_time_record + 597) != person->id) {
                                                    value_28 = (s32)((ClubRecords *)this)->field_24;
                                                    for (m = 0; m < (s32)((ClubRecords *)this)->field_2c; m++) {
                                                        if (*(s32 *)value_28 == club->id && *(s8 *)(value_28 + 4) == 23) {
                                                            goto L401_l;
                                                        }
                                                        value_28 += 6;
                                                    }
                                                    ((ClubRecords *)this)->queue_record_news(club->id, 23);
                                                L401_l:;
                                                    ;
                                                    *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                }
                                                record = all_time_record + 585;
                                                *(s16 *)(all_time_record + 583) = season_figure_2;
                                                fill_person_record(person, record);
                                            }
                                        }
                                    }
                                    if (match_screens->field_21 != 0) {
                                        season_figure = (s32)((PlayerStats *)player_stats)->get_season_figure(player, 2);
                                        if (((ClubRecords *)this)->is_record_tracked(24, club, 1) != 0) {
                                            value_27 = *(s16 *)(season_record + 609);
                                            if (value_27 == -1 || season_figure > value_27) {
                                                *(s16 *)(season_record + 609) = season_figure;
                                                fill_person_record(person, season_record + 611);
                                                value_26 = *(s16 *)(all_time_record + 609);
                                                if (value_26 == -1 || season_figure > value_26) {
                                                    if (*(s16 *)(value_14 + 104) >= 3 && *(s32 *)(all_time_record + 623) != person->id) {
                                                        value_25 = (s32)((ClubRecords *)this)->field_24;
                                                        for (k = 0; k < (s32)((ClubRecords *)this)->field_2c; k++) {
                                                            if (*(s32 *)value_25 == club->id && *(s8 *)(value_25 + 4) == 24) {
                                                                goto L418_l;
                                                            }
                                                            value_25 += 6;
                                                        }
                                                        ((ClubRecords *)this)->queue_record_news(club->id, 24);
                                                    L418_l:;
                                                        ;
                                                        *(s32 *)((u8 *)&frame__1f + 1) += 100;
                                                    }
                                                    *(s16 *)(all_time_record + 609) = season_figure;
                                                    fill_person_record(person, all_time_record + 611);
                                                }
                                            }
                                        }
                                    }
                                }
                                if (((ClubRecords *)this)->is_record_tracked(25, club, 1) != 0) {
                                    if (*(s32 *)(season_record + 675) != -1) {
                                        value_24 = (*(Words2 *)(s32)frame.text_4 = *(Words2 *)&((T *)(season_record + 667))->fn_0054cc30(*(s32 *)(season_record + 635), *(s32 *)(season_record + 639)), date_later((u32)frame.text_4, (u32)&((T *)&game_date)->fn_0054cc30(*(s32 *)&person->date_of_birth, person->date_of_birth.leap)));
                                        if (value_24 == 0) {
                                            goto L446_l;
                                        }
                                    }
                                    date_of_birth_2 = &person->date_of_birth;
                                    ((ClubRecords2 *)(season_record + 635))->copy_date(date_of_birth_2);
                                    fill_person_record(person, season_record + 643);
                                    value_23 = season_record + 667;
                                    ((ClubRecords2 *)value_23)->copy_date((Date *)&held0t1f);
                                    *(s32 *)(value_23 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                                    *(s16 *)(value_23 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                                    *(s16 *)(value_23 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                                    *(s8 *)(value_23 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                                    *(s32 *)(value_23 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                                    *(s32 *)(value_23 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                                    *(s8 *)(value_23 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                                    *(s8 *)(value_23 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                                    *(s32 *)(value_23 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                                    if (*(s32 *)(all_time_record + 675) != -1) {
                                        Date date_10 = ((T *)(all_time_record + 667))->fn_0054cc30(*(s32 *)(all_time_record + 635), *(s32 *)(all_time_record + 639));
                                        value_22 = (u32)&date_10;
                                        leap_2 = (Club *)date_of_birth_2->leap;
                                        club_3 = (Club *)*(s32 *)date_of_birth_2;
                                        value_21 = (*(Words2 *)(s32)frame.text_c = *(Words2 *)value_22, date_later((u32)frame.text_c, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_3, (s32)leap_2)));
                                        if (value_21 == 0) {
                                            goto L446_l;
                                        }
                                    }
                                    if (*(s16 *)(value_14 + 104) >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_of_birth_2, date_of_birth_2->leap))->year < 20 && *(s32 *)(all_time_record + 655) != person->id) {
                                        value_20 = (s32)((ClubRecords *)this)->field_24;
                                        for (j = 0; j < (s32)((ClubRecords *)this)->field_2c; j++) {
                                            if (*(s32 *)value_20 == club->id && *(s8 *)(value_20 + 4) == 25) {
                                                goto L445_l;
                                            }
                                            value_20 += 6;
                                        }
                                        ((ClubRecords *)this)->queue_record_news(club->id, 25);
                                    }
                                L445_l:;
                                    ;
                                    ((ClubRecords2 *)(all_time_record + 635))->copy_date(date_of_birth_2);
                                    fill_person_record(person, all_time_record + 643);
                                    value_19 = all_time_record + 667;
                                    ((ClubRecords2 *)value_19)->copy_date((Date *)&held0t1f);
                                    *(s32 *)(value_19 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                                    *(s16 *)(value_19 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                                    *(s16 *)(value_19 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                                    *(s8 *)(value_19 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                                    *(s32 *)(value_19 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                                    *(s32 *)(value_19 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                                    *(s8 *)(value_19 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                                    *(s8 *)(value_19 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                                    *(s32 *)(value_19 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                                }
                            L446_l:;
                                ;
                                if (((ClubRecords *)this)->is_record_tracked(26, club, 1) != 0) {
                                    if (*(s32 *)(season_record + 738) != -1) {
                                        value_18 = (*(Words2 *)(s32)frame.text_3 = *(Words2 *)&((T *)(season_record + 730))->fn_0054cc30(*(s32 *)(season_record + 698), *(s32 *)(season_record + 702)), date_earlier((u32)frame.text_3, (u32)&((T *)&game_date)->fn_0054cc30(*(s32 *)&person->date_of_birth, person->date_of_birth.leap)));
                                        if (value_18 == 0) {
                                            goto L473_l;
                                        }
                                    }
                                    date_of_birth = &person->date_of_birth;
                                    ((ClubRecords2 *)(season_record + 698))->copy_date(date_of_birth);
                                    fill_person_record(person, season_record + 706);
                                    value_17 = season_record + 730;
                                    ((ClubRecords2 *)value_17)->copy_date((Date *)&held0t1f);
                                    *(s32 *)(value_17 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                                    *(s16 *)(value_17 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                                    *(s16 *)(value_17 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                                    *(s8 *)(value_17 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                                    *(s32 *)(value_17 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                                    *(s32 *)(value_17 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                                    *(s8 *)(value_17 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                                    *(s8 *)(value_17 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                                    *(s32 *)(value_17 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                                    if (*(s32 *)(all_time_record + 738) != -1) {
                                        Date date_11 = ((T *)(all_time_record + 730))->fn_0054cc30(*(s32 *)(all_time_record + 698), *(s32 *)(all_time_record + 702));
                                        value_16 = (u32)&date_11;
                                        leap = (Club *)date_of_birth->leap;
                                        club_2 = (Club *)*(s32 *)date_of_birth;
                                        value_15 = (*(Words2 *)(s32)frame.text_5 = *(Words2 *)value_16, date_earlier((u32)frame.text_5, (u32)&((T *)&game_date)->fn_0054cc30((s32)club_2, (s32)leap)));
                                        if (value_15 == 0) {
                                            goto L473_l;
                                        }
                                    }
                                    if (*(s16 *)(value_14 + 104) >= 3 && *(u16 *)&(&((T *)&game_date)->fn_0054cc30(*(s32 *)date_of_birth, date_of_birth->leap))->year > 35 && *(s32 *)(all_time_record + 718) != person->id) {
                                        value_13 = (s32)((ClubRecords *)this)->field_24;
                                        for (i = 0; i < (s32)((ClubRecords *)this)->field_2c; i++) {
                                            if (*(s32 *)value_13 == club->id && *(s8 *)(value_13 + 4) == 26) {
                                                goto L471_l;
                                            }
                                            value_13 += 6;
                                        }
                                        ((ClubRecords *)this)->queue_record_news(club->id, 26);
                                    L471_l:;
                                        ;
                                        *(s32 *)((u8 *)&frame__1f + 5) = *(s16 *)((u8 *)&frame__1f + 1);
                                        *(s32 *)((u8 *)&frame__1f + 1) = (s32)((double)*(s32 *)((u8 *)&frame__1f + 5) * 1.25);
                                    }
                                    ((ClubRecords2 *)(all_time_record + 698))->copy_date(date_of_birth);
                                    fill_person_record(person, all_time_record + 706);
                                    value_12 = all_time_record + 730;
                                    ((ClubRecords2 *)value_12)->copy_date((Date *)&held0t1f);
                                    *(s32 *)(value_12 + 8) = *(s32 *)((u8 *)&held0t1f + 8);
                                    *(s16 *)(value_12 + 12) = *(s16 *)((u8 *)&held0t1f + 12);
                                    *(s16 *)(value_12 + 14) = *(s16 *)((u8 *)&held0t1f + 14);
                                    *(s8 *)(value_12 + 16) = *(s8 *)((u8 *)&held0t1f + 16);
                                    *(s32 *)(value_12 + 17) = *(s32 *)((u8 *)&held0t1f + 17);
                                    *(s32 *)(value_12 + 21) = *(s32 *)((u8 *)&held0t1f + 21);
                                    *(s8 *)(value_12 + 25) = *(s8 *)((u8 *)&held0t1f + 25);
                                    *(s8 *)(value_12 + 26) = *(s8 *)((u8 *)&held0t1f + 26);
                                    *(s32 *)(value_12 + 27) = *(s32 *)((u8 *)&held0t1f + 27);
                                }
                            L473_l:;
                                ;
                                value_8 = *(s32 *)((u8 *)&frame__1f + 1);
                                value_5 = value_8;
                                value_2 = value_8;
                                if ((s16)value_8 >= 40 && (person == 0 || person->id < person_count) && value_9 >= 5) {
                                    transfer_manager = (TransferManager *)g_00de1f54;
                                    if (transfer_manager == 0 || transfer_manager->get_agreed_future_move(person, 0) == 0) {
                                        if ((s16)value_8 != 0) {
                                            if (value_11 != 0) {
                                                *(s32 *)((u8 *)&frame__1f + 5) = value_9;
                                                value_7 = *(s32 *)((u8 *)&frame__1f + 5);
                                                *(s32 *)((u8 *)&frame__1f + 5) = (s16)value_8;
                                                value_6 = (s32)(((double)value_7 * 0.08 + 1.0) * (double)*(s32 *)((u8 *)&frame__1f + 5));
                                                value_5 = value_6;
                                                *(s32 *)((u8 *)&frame__1f + 1) = value_6;
                                            }
                                            if (table_clash_type > 0) {
                                                *(s32 *)((u8 *)&frame__1f + 5) = value_9;
                                                value_4 = *(s32 *)((u8 *)&frame__1f + 5);
                                                *(s32 *)((u8 *)&frame__1f + 5) = value_5;
                                                value_3 = (s32)(((double)value_4 * 0.08 + 1.0) * (double)*(s32 *)((u8 *)&frame__1f + 5));
                                            } else {
                                                value_2 = value_5;
                                                if (value_11 == 0) {
                                                    reputation = club->reputation;
                                                    value_2 = value_5;
                                                    if (value_9 < reputation / 500) {
                                                        *(s32 *)((u8 *)&frame__1f + 5) = value_9 * 500 / reputation;
                                                        number = (double)*(s32 *)((u8 *)&frame__1f + 5);
                                                        if (number < 0.2) {
                                                            number = 0.2;
                                                        } else if (number > 1.0) {
                                                            number = 1.0;
                                                        }
                                                        *(s32 *)((u8 *)&frame__1f + 5) = value_5;
                                                        value_3 = (s32)((double)*(s32 *)((u8 *)&frame__1f + 5) * number);
                                                    } else {
                                                        goto L492_l;
                                                    }
                                                } else {
                                                    goto L492_l;
                                                }
                                            }
                                            value_2 = value_3;
                                            *(s32 *)((u8 *)&frame__1f + 1) = value_3;
                                        }
                                    L492_l:;
                                        ;
                                        *(s32 *)((u8 *)&frame__1f + 5) = value_2;
                                        if (value_2 > random_below(4000) + 250) {
                                            add_favourite_person(club->chairman, person, 1);
                                        }
                                        if (value_2 > random_below(4000) + 250) {
                                            add_favourite_person(club->manager, person, 1);
                                        }
                                        if (value_2 > random_below(4000) + 250) {
                                            add_club_favourite_person(club, person, 1);
                                        }
                                        squad = club->squad;
                                        for (left = 50; left != 0; left--) {
                                            person_2 = *squad;
                                            if (person_2 != 0 && person_2->player != 0 && person_2 != person && *(s32 *)((u8 *)&frame__1f + 5) > random_below(0x1b58) + 250) {
                                                add_favourite_person(person_2, person, 1);
                                            }
                                            squad++;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            count_2++;
        }
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid(*(s32 *)(match + 20)) == 0) {
            *(s32 *)(season_record + 497) = -0x40800000;
        }
        count++;
    }
    return 1;
}
