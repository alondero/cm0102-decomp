#include "game.h"

s32 set_competition_index(char *name, s32 index)
{
    s32 result;
    s32 result_2;
    s32 result_3;
    s32 result_4;
    s32 result_5;
    s32 result_6;
    s32 result_7;
    s32 result_8;
    s32 result_9;
    s32 result_10;
    s32 result_11;
    s32 result_12;
    s32 result_13;
    s32 result_14;
    s32 result_15;
    s32 result_16;
    s32 result_17;
    s32 result_18;
    s32 result_19;
    s32 result_20;
    s32 result_21;
    s32 result_22;
    s32 result_23;
    s32 result_24;
    s32 result_25;
    s32 result_26;
    s32 result_27;
    s32 result_28;
    s32 result_29;
    s32 result_30;
    s32 result_31;
    s32 result_32;
    s32 result_33;
    s32 result_34;
    s32 result_35;
    s32 result_36;
    s32 result_37;
    s32 result_38;
    s32 result_39;
    s32 result_40;
    s32 result_41;
    s32 result_42;
    s32 result_43;
    s32 result_44;
    s32 result_45;
    s32 result_46;
    s32 result_47;
    s32 result_48;
    s32 result_49;
    s32 result_50;
    s32 result_51;
    s32 result_52;
    s32 result_53;
    s32 result_54;
    s32 result_55;
    s32 result_56;
    s32 result_57;
    s32 result_58;
    s32 result_59;
    s32 result_60;
    s32 result_61;
    s32 result_62;
    s32 result_63;
    s32 result_64;
    s32 result_65;
    s32 result_66;
    s32 result_67;
    s32 result_68;
    s32 result_69;
    s32 result_70;
    s32 result_71;
    s32 result_72;
    s32 result_73;
    s32 result_74;
    s32 result_75;
    s32 result_76;
    s32 result_77;
    if (string_length_checked(name, g_009dc200) == 0) {
        FRENCH_LOWER_DIVISION = index;
    } else {
        if (string_length_checked(name, g_009dc1e8) == 0) {
            GERMAN_FIRST_DIVISION = index;
        } else {
            if (string_length_checked(name, g_009dc1d0) == 0) {
                GERMAN_SECOND_DIVISION = index;
            } else {
                if (string_length_checked(name, g_009dc1a8) == 0) {
                    GERMAN_REGIONAL_DIVISION_WEST_SOUTHWEST = index;
                } else {
                    if (string_length_checked(name, g_009dc188) == 0) {
                        GERMAN_REGIONAL_DIVISION_EAST = index;
                    } else {
                        if (string_length_checked(name, g_009dc168) == 0) {
                            GERMAN_REGIONAL_DIVISION_NORTH = index;
                        } else {
                            if (string_length_checked(name, g_009dc148) == 0) {
                                GERMAN_REGIONAL_DIVISION_SOUTH = index;
                            } else {
                                if (string_length_checked(name, g_009dc138) == 0) {
                                    GERMAN_REGIONAL = index;
                                } else {
                                    if (string_length_checked(name, g_009dc11c) == 0 || string_length_checked(name, g_009dc104) == 0 || string_length_checked(name, g_009dc0ec) == 0) {
                                        DUTCH_KPN_TELECOMPETITION = index;
                                    } else {
                                        if (string_length_checked(name, g_009dc0d8) == 0 || string_length_checked(name, g_009dc0c0) == 0) {
                                            DUTCH_TOTO_DIVISION = index;
                                        } else {
                                            if (string_length_checked(name, g_009dc0b0) == 0) {
                                                ITALIAN_SERIE_A = index;
                                            } else {
                                                if (string_length_checked(name, g_009dc0a0) == 0) {
                                                    ITALIAN_SERIE_B = index;
                                                } else {
                                                    if (string_length_checked(name, g_009dc08c) == 0) {
                                                        ITALIAN_SERIE_C1_A = index;
                                                    } else {
                                                        if (string_length_checked(name, g_009dc078) == 0) {
                                                            ITALIAN_SERIE_C1_B = index;
                                                        } else {
                                                            if (string_length_checked(name, g_009dc064) == 0) {
                                                                ITALIAN_SERIE_C2_A = index;
                                                            } else {
                                                                if (string_length_checked(name, g_009dc050) == 0) {
                                                                    ITALIAN_SERIE_C2_B = index;
                                                                } else {
                                                                    if (string_length_checked(name, g_009dc03c) == 0) {
                                                                        ITALIAN_SERIE_C2_C = index;
                                                                    } else {
                                                                        if (string_length_checked(name, g_009dc02c) == 0) {
                                                                            ITALIAN_SERIE_D = index;
                                                                        } else {
                                                                            if (string_length_checked(name, g_009dc014) == 0) {
                                                                                AMERICAN_MAJOR_LEAGUE = index;
                                                                            } else {
                                                                                if (string_length_checked(name, g_009dc000) == 0) {
                                                                                    AMERICAN_A_LEAGUE = index;
                                                                                } else {
                                                                                    if (string_length_checked(name, g_009dbff0) == 0 || string_length_checked(name, g_009dbfd8) == 0) {
                                                                                        AMERICAN_USISL = index;
                                                                                    } else {
                                                                                        if (string_length_checked(name, g_009dbfc0) == 0) {
                                                                                            BELGIAN_FIRST_DIVISION = index;
                                                                                        } else {
                                                                                            if (string_length_checked(name, g_009dbfa8) == 0) {
                                                                                                BELGIAN_SECOND_DIVISION = index;
                                                                                            } else {
                                                                                                if (string_length_checked(name, g_009dbf8c) == 0) {
                                                                                                    BELGIAN_THIRD_DIVISION_A = index;
                                                                                                } else {
                                                                                                    if (string_length_checked(name, g_009dbf70) == 0) {
                                                                                                        BELGIAN_THIRD_DIVISION_B = index;
                                                                                                    } else {
                                                                                                        if (string_length_checked(name, g_009dbf58) == 0) {
                                                                                                            DANISH_PREMIER_DIVISION = index;
                                                                                                        } else {
                                                                                                            if (string_length_checked(name, g_009dbf40) == 0) {
                                                                                                                DANISH_FIRST_DIVISION = index;
                                                                                                            } else {
                                                                                                                if (string_length_checked(name, g_009dbf28) == 0) {
                                                                                                                    DANISH_SECOND_DIVISION = index;
                                                                                                                } else {
                                                                                                                    if (string_length_checked(name, g_009dbf0c) == 0) {
                                                                                                                        DANISH_KVALIFIKATIONSRAKKEN = index;
                                                                                                                    } else {
                                                                                                                        if (string_length_checked(name, g_009dbef0) == 0) {
                                                                                                                            ENGLISH_PREMIER_DIVISION = index;
                                                                                                                        } else {
                                                                                                                            if (string_length_checked(name, g_009dbed8) == 0) {
                                                                                                                                ENGLISH_FIRST_DIVISION = index;
                                                                                                                            } else {
                                                                                                                                if (string_length_checked(name, g_009dbec0) == 0) {
                                                                                                                                    ENGLISH_SECOND_DIVISION = index;
                                                                                                                                } else {
                                                                                                                                    if (string_length_checked(name, g_009dbea8) == 0) {
                                                                                                                                        ENGLISH_THIRD_DIVISION = index;
                                                                                                                                    } else {
                                                                                                                                        if (string_length_checked(name, g_009dbe90) == 0) {
                                                                                                                                            FRENCH_FIRST_DIVISION = index;
                                                                                                                                        } else {
                                                                                                                                            if (string_length_checked(name, g_009dbe78) == 0) {
                                                                                                                                                FRENCH_SECOND_DIVISION = index;
                                                                                                                                            } else {
                                                                                                                                                if (string_length_checked(name, g_009dbe68) == 0) {
                                                                                                                                                    FRENCH_NATIONAL = index;
                                                                                                                                                } else {
                                                                                                                                                    if (string_length_checked(name, g_009dbe5c) == 0 || string_length_checked(name, g_009dbe4c) == 0) {
                                                                                                                                                        FRENCH_CFA = index;
                                                                                                                                                    } else {
                                                                                                                                                        if (string_length_checked(name, g_009dbe30) == 0) {
                                                                                                                                                            SCOTTISH_PREMIER_DIVISION = index;
                                                                                                                                                        } else {
                                                                                                                                                            if (string_length_checked(name, g_009dbe18) == 0) {
                                                                                                                                                                SCOTTISH_FIRST_DIVISION = index;
                                                                                                                                                            } else {
                                                                                                                                                                if (string_length_checked(name, g_009dbdfc) == 0) {
                                                                                                                                                                    SCOTTISH_SECOND_DIVISION = index;
                                                                                                                                                                } else {
                                                                                                                                                                    if (string_length_checked(name, g_009dbde4) == 0) {
                                                                                                                                                                        SCOTTISH_THIRD_DIVISION = index;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (string_length_checked(name, g_009dbdc8) == 0) {
                                                                                                                                                                            SWEDISH_PREMIER_DIVISION = index;
                                                                                                                                                                        } else {
                                                                                                                                                                            if (string_length_checked(name, g_009dbdb0) == 0 || string_length_checked(name, g_009dbd90) == 0) {
                                                                                                                                                                                SWEDISH_FIRST_DIVISION = index;
                                                                                                                                                                            } else {
                                                                                                                                                                                if (string_length_checked(name, g_009dbd68) == 0) {
                                                                                                                                                                                    SWEDISH_SECOND_DIVISION_SOUTH_GOTALAND = index;
                                                                                                                                                                                } else {
                                                                                                                                                                                    if (string_length_checked(name, g_009dbd48) == 0) {
                                                                                                                                                                                        SWEDISH_SECOND_DIVISION_NORTH = index;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        if (string_length_checked(name, g_009dbd20) == 0) {
                                                                                                                                                                                            SWEDISH_SECOND_DIVISION_EAST_SVEALAND = index;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            if (string_length_checked(name, g_009dbcf8) == 0) {
                                                                                                                                                                                                SWEDISH_SECOND_DIVISION_EAST_GOTALAND = index;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                if (string_length_checked(name, g_009dbcd0) == 0) {
                                                                                                                                                                                                    SWEDISH_SECOND_DIVISION_WEST_SVEALAND = index;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    if (string_length_checked(name, g_009dbca8) == 0) {
                                                                                                                                                                                                        SWEDISH_SECOND_DIVISION_WEST_GOTALAND = index;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        if (string_length_checked(name, g_009dbc8c) == 0 || string_length_checked(name, g_009dbc70) == 0) {
                                                                                                                                                                                                            PORTUGUESE_PREMIER_DIVISION = index;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            if (string_length_checked(name, g_009dbc54) == 0 || string_length_checked(name, g_009dbc38) == 0) {
                                                                                                                                                                                                                PORTUGUESE_SECOND_DIVISION = index;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                if (string_length_checked(name, g_009dbc14) == 0) {
                                                                                                                                                                                                                    PORTUGUESE_SECOND_DIVISION_B_NORTH = index;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    if (string_length_checked(name, g_009dbbec) == 0) {
                                                                                                                                                                                                                        PORTUGUESE_SECOND_DIVISION_B_CENTRAL = index;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        if (string_length_checked(name, g_009dbbc8) == 0) {
                                                                                                                                                                                                                            PORTUGUESE_SECOND_DIVISION_B_SOUTH = index;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            if (string_length_checked(name, g_009dbbac) == 0) {
                                                                                                                                                                                                                                PORTUGUESE_THIRD_DIVISION = index;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                if (string_length_checked(name, g_009dbb94) == 0) {
                                                                                                                                                                                                                                    SPANISH_FIRST_DIVISION = index;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dbb7c) == 0) {
                                                                                                                                                                                                                                        SPANISH_SECOND_DIVISION = index;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        if (string_length_checked(name, g_009dbb60) == 0) {
                                                                                                                                                                                                                                            SPANISH_SECOND_DIVISION_B1 = index;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            if (string_length_checked(name, g_009dbb44) == 0) {
                                                                                                                                                                                                                                                SPANISH_SECOND_DIVISION_B2 = index;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                if (string_length_checked(name, g_009dbb28) == 0) {
                                                                                                                                                                                                                                                    SPANISH_SECOND_DIVISION_B3 = index;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dbb0c) == 0) {
                                                                                                                                                                                                                                                        SPANISH_SECOND_DIVISION_B4 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dbae8) == 0) {
                                                                                                                                                                                                                                                        SOUTH_AMERICAN_COPA_LIBERTADORES = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dbacc) == 0) {
                                                                                                                                                                                                                                                        SOUTH_AMERICAN_SUPER_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dbab0) == 0) {
                                                                                                                                                                                                                                                        SOUTH_AMERICAN_CONMEBOL_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dba98) == 0) {
                                                                                                                                                                                                                                                        SOUTH_AMERICAN_RECOPA = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dba84) == 0 || string_length_checked(name, g_009dba6c) == 0) {
                                                                                                                                                                                                                                                        ASIAN_CHAMPIONS_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dba54) == 0 || string_length_checked(name, g_009dba3c) == 0) {
                                                                                                                                                                                                                                                        ASIAN_CUP_WINNERS_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dba20) == 0) {
                                                                                                                                                                                                                                                        ARGENTINE_PREMIER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dba04) == 0) {
                                                                                                                                                                                                                                                        ARGENTINE_SECOND_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db9f0) == 0 || string_length_checked(name, g_009db9dc) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_J_LEAGUE_1 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db9c4) == 0 || string_length_checked(name, g_009db9ac) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_EMPEROR_S_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db98c) == 0 || string_length_checked(name, g_009db97c) == 0 || string_length_checked(name, g_009db96c) == 0 || string_length_checked(name, g_009db964) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_YAMAZAKI_NABISCO_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db958) == 0) {
                                                                                                                                                                                                                                                        FRIENDLY = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db93c) == 0 || string_length_checked(name, g_009db928) == 0 || string_length_checked(name, g_009db910) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_XEROX_SUPER_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db8f4) == 0 || string_length_checked(name, g_009db8e0) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_FOOTBALL_LEAGUE = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db8c4) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_UNIVERSITY_LEAGUE = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db8a0) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_ADMINISTRATIVE_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db884) == 0) {
                                                                                                                                                                                                                                                        ARGENTINE_METROPOLITAN_ZONE = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db86c) == 0) {
                                                                                                                                                                                                                                                        ARGENTINE_INTERIOR_ZONE = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009b5b40) == 0) {
                                                                                                                                                                                                                                                        RESERVE = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db850) == 0) {
                                                                                                                                                                                                                                                        ARGENTINE_THIRD_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db838) == 0 || string_length_checked(name, g_009db828) == 0) {
                                                                                                                                                                                                                                                        CONCACAF_MERCONORTE_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db810) == 0) {
                                                                                                                                                                                                                                                        AMERICAN_MLS_ALL_STARS = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db7fc) == 0) {
                                                                                                                                                                                                                                                        GERMAN_LEAGUE_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db7dc) == 0) {
                                                                                                                                                                                                                                                        SOUTH_AMERICAN_COPA_MERCOSUR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db7c8) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_CONFERENCE = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db7b4) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_FA_TROPHY = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db79c) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_CONFERENCE_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db784) == 0) {
                                                                                                                                                                                                                                                        FRENCH_CHAMPIONS_TROPHY = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db76c) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_LOWER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db754) == 0) {
                                                                                                                                                                                                                                                        SPANISH_LOWER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db73c) == 0) {
                                                                                                                                                                                                                                                        PORTUGUESE_SUPER_CUP = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db728) == 0) {
                                                                                                                                                                                                                                                        A_PREMIER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db70c) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_PREMIER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db6f0) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_FIRST_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db6cc) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_1 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db6a8) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_2 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db684) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_3 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db660) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_4 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db63c) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_5 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db618) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_6 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db5f4) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_7 = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009db5d0) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_SECOND_DIVISION_GROUP_8 = index;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                        }
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                            }
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                }
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
behind_2_l:;
    ;
    if (string_length_checked(name, g_009db5c0) == 0 || string_length_checked(name, g_009db5a8) == 0) {
        WORLD_CLUB_CUP = index;
    } else {
        if (string_length_checked(name, g_009db588) == 0 || string_length_checked(name, g_009db570) == 0 || string_length_checked(name, g_009db558) == 0) {
            EUROPEAN_CHAMPIONS_CUP = index;
        } else {
            if (string_length_checked(name, g_009db53c) == 0) {
                EUROPEAN_CUP_WINNERS_CUP = index;
            } else {
                if (string_length_checked(name, g_009db530) == 0) {
                    UEFA_CUP = index;
                } else {
                    if (string_length_checked(name, g_009db51c) == 0) {
                        EUROPEAN_SUPER_CUP = index;
                    } else {
                        if (string_length_checked(name, g_009db50c) == 0) {
                            INTER_TOTO_CUP = index;
                        } else {
                            if (string_length_checked(name, g_009db4f8) == 0) {
                                BELGIAN_SUPER_CUP = index;
                            } else {
                                if (string_length_checked(name, g_009db4ec) == 0) {
                                    BELGIAN_CUP = index;
                                } else {
                                    if (string_length_checked(name, g_009db4d8) == 0) {
                                        BELGIAN_LEAGUE_CUP = index;
                                    } else {
                                        if (string_length_checked(name, g_009db4cc) == 0 || string_length_checked(name, g_009db4c0) == 0) {
                                            DANISH_CUP = index;
                                        } else {
                                            if (string_length_checked(name, g_009db4b4) == 0) {
                                                FRENCH_CUP = index;
                                            } else {
                                                if (string_length_checked(name, g_009db4a0) == 0) {
                                                    FRENCH_LEAGUE_CUP = index;
                                                } else {
                                                    if (string_length_checked(name, g_009db494) == 0) {
                                                        GERMAN_CUP = index;
                                                    } else {
                                                        if (string_length_checked(name, g_009db480) == 0 || string_length_checked(name, g_009db474) == 0) {
                                                            DUTCH_AMSTEL_CUP = index;
                                                        } else {
                                                            if (string_length_checked(name, g_009db468) == 0 || string_length_checked(name, g_009db454) == 0) {
                                                                ITALIAN_CUP = index;
                                                            } else {
                                                                if (string_length_checked(name, g_009db440) == 0) {
                                                                    ITALIAN_SERIE_C_CUP = index;
                                                                } else {
                                                                    if (string_length_checked(name, g_009db42c) == 0) {
                                                                        ITALIAN_SUPER_CUP = index;
                                                                    } else {
                                                                        if (string_length_checked(name, g_009db420) == 0) {
                                                                            US_OPEN_CUP = index;
                                                                        } else {
                                                                            if (string_length_checked(name, g_009db408) == 0) {
                                                                                CONCACAF_CHAMPIONS_CUP = index;
                                                                            } else {
                                                                                if (string_length_checked(name, g_009db3ec) == 0) {
                                                                                    CONCACAF_CUP_WINNERS_CUP = index;
                                                                                } else {
                                                                                    if (string_length_checked(name, g_009db3dc) == 0) {
                                                                                        NORWEGIAN_CUP = index;
                                                                                    } else {
                                                                                        if (string_length_checked(name, g_009db3c0) == 0) {
                                                                                            NORWEGIAN_THIRD_DIVISION = index;
                                                                                        } else {
                                                                                            if (string_length_checked(name, g_009db3b0) == 0) {
                                                                                                PORTUGUESE_CUP = index;
                                                                                            } else {
                                                                                                if (string_length_checked(name, g_009db3a4) == 0) {
                                                                                                    SPANISH_CUP = index;
                                                                                                } else {
                                                                                                    if (string_length_checked(name, g_009db390) == 0) {
                                                                                                        SPANISH_SUPER_CUP = index;
                                                                                                    } else {
                                                                                                        if (string_length_checked(name, g_009db384) == 0) {
                                                                                                            SWEDISH_CUP = index;
                                                                                                        } else {
                                                                                                            if (string_length_checked(name, g_009db374) == 0) {
                                                                                                                ENGLISH_FA_CUP = index;
                                                                                                            } else {
                                                                                                                if (string_length_checked(name, g_009db360) == 0) {
                                                                                                                    ENGLISH_LEAGUE_CUP = index;
                                                                                                                } else {
                                                                                                                    if (string_length_checked(name, g_009db348) == 0) {
                                                                                                                        ENGLISH_CHARITY_SHIELD = index;
                                                                                                                    } else {
                                                                                                                        if (string_length_checked(name, g_009db32c) == 0 || string_length_checked(name, g_009db318) == 0) {
                                                                                                                            ENGLISH_AUTOGLASS_TROPHY = index;
                                                                                                                        } else {
                                                                                                                            if (string_length_checked(name, g_009db308) == 0) {
                                                                                                                                SCOTTISH_CUP = index;
                                                                                                                            } else {
                                                                                                                                if (string_length_checked(name, g_009db2f4) == 0) {
                                                                                                                                    SCOTTISH_LEAGUE_CUP = index;
                                                                                                                                } else {
                                                                                                                                    if (string_length_checked(name, g_009db2e0) == 0) {
                                                                                                                                        A_LOWER_DIVISION = index;
                                                                                                                                    } else {
                                                                                                                                        if (string_length_checked(name, g_009db2cc) == 0 || string_length_checked(name, g_009db2b8) == 0) {
                                                                                                                                            JAPANESE_J_LEAGUE_2 = index;
                                                                                                                                        } else {
                                                                                                                                            if (string_length_checked(name, g_009db290) == 0) {
                                                                                                                                                WORLD_CUP_OCEANIA_QUALIFYING_SECTION = index;
                                                                                                                                            } else {
                                                                                                                                                if (string_length_checked(name, g_009db268) == 0) {
                                                                                                                                                    WORLD_CUP_CONCACAF_QUALIFYING_SECTION = index;
                                                                                                                                                } else {
                                                                                                                                                    if (string_length_checked(name, g_009db244) == 0) {
                                                                                                                                                        WORLD_CUP_ASIAN_QUALIFYING_SECTION = index;
                                                                                                                                                    } else {
                                                                                                                                                        if (string_length_checked(name, g_009db218) == 0) {
                                                                                                                                                            WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION = index;
                                                                                                                                                        } else {
                                                                                                                                                            if (string_length_checked(name, g_009db1f0) == 0) {
                                                                                                                                                                WORLD_CUP_AFRICAN_QUALIFYING_SECTION = index;
                                                                                                                                                            } else {
                                                                                                                                                                if (string_length_checked(name, g_009db1c8) == 0) {
                                                                                                                                                                    WORLD_CUP_EUROPEAN_QUALIFYING_SECTION = index;
                                                                                                                                                                } else {
                                                                                                                                                                    if (string_length_checked(name, g_009db1a4) == 0) {
                                                                                                                                                                        EUROPEAN_CHAMPIONSHIP_QUALIFYING = index;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (string_length_checked(name, g_009db18c) == 0) {
                                                                                                                                                                            ASIAN_CUP_QUALIFYING = index;
                                                                                                                                                                        } else {
                                                                                                                                                                            if (string_length_checked(name, g_009db164) == 0 || string_length_checked(name, g_009db144) == 0) {
                                                                                                                                                                                FOOTBALL_TOURNAMENT_OF_THE_ASIAN_GAMES = index;
                                                                                                                                                                            } else {
                                                                                                                                                                                if (string_length_checked(name, g_009db138) == 0) {
                                                                                                                                                                                    ASIAN_CUP = index;
                                                                                                                                                                                } else {
                                                                                                                                                                                    if (string_length_checked(name, g_009db124) == 0) {
                                                                                                                                                                                        _B_INTERNATIONAL = index;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        if (string_length_checked(name, g_009db10c) == 0) {
                                                                                                                                                                                            UNDER_21_INTERNATIONAL = index;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            if (string_length_checked(name, g_009db0fc) == 0) {
                                                                                                                                                                                                FIFA_WORLD_CUP = index;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                if (string_length_checked(name, g_009db0d0) == 0 || string_length_checked(name, g_009db0c0) == 0) {
                                                                                                                                                                                                    FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES = index;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    if (string_length_checked(name, g_009db0a0) == 0) {
                                                                                                                                                                                                        EUROPEAN_FOOTBALL_CHAMPIONSHIP = index;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        if (string_length_checked(name, g_009db090) == 0) {
                                                                                                                                                                                                            COPA_AMERICA = index;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            if (string_length_checked(name, g_009db078) == 0) {
                                                                                                                                                                                                                AFRICAN_CUP_OF_NATIONS = index;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                if (string_length_checked(name, g_009db068) == 0 || string_length_checked(name, g_009db04c) == 0 || string_length_checked(name, g_009db030) == 0) {
                                                                                                                                                                                                                    DUTCH_SUPER_CUP = index;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    if (string_length_checked(name, g_009db010) == 0) {
                                                                                                                                                                                                                        SCOTTISH_LEAGUE_CHALLENGE_CUP = index;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        if (string_length_checked(name, g_009daff4) == 0) {
                                                                                                                                                                                                                            SPANISH_SECOND_DIVISION_B = index;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            if (string_length_checked(name, g_009dafd4) == 0) {
                                                                                                                                                                                                                                FIFA_CLUB_WORLD_CHAMPIONSHIP = index;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                if (string_length_checked(name, g_009dafb4) == 0 || string_length_checked(name, g_009dbc14) == 0) {
                                                                                                                                                                                                                                    PORTUGUESE_SECOND_DIVISION_B = index;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daf9c) == 0 || string_length_checked(name, g_009dbf8c) == 0) {
                                                                                                                                                                                                                                        BELGIAN_THIRD_DIVISION = index;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        if (string_length_checked(name, g_009daf84) == 0 || string_length_checked(name, g_009dbd48) == 0) {
                                                                                                                                                                                                                                            SWEDISH_SECOND_DIVISION = index;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            if (string_length_checked(name, g_009daf68) == 0 || string_length_checked(name, g_009daf50) == 0) {
                                                                                                                                                                                                                                                OCEANIA_CLUB_CHAMPIONSHIP = index;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                if (string_length_checked(name, g_009daf40) == 0) {
                                                                                                                                                                                                                                                    ASIAN_SUPER_CUP = index;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daf24) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_FOURTH_DIVISION_A = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daf08) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_FOURTH_DIVISION_B = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daeec) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_FOURTH_DIVISION_C = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daed0) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_FOURTH_DIVISION_D = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daec4) == 0) {
                                                                                                                                                                                                                                                        FINNISH_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daea8) == 0) {
                                                                                                                                                                                                                                                        FINNISH_PREMIER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dae88) == 0) {
                                                                                                                                                                                                                                                        FINNISH_FIRST_DIVISION_NORTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dae68) == 0) {
                                                                                                                                                                                                                                                        FINNISH_FIRST_DIVISION_SOUTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dae50) == 0) {
                                                                                                                                                                                                                                                        FINNISH_LOWER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dae38) == 0) {
                                                                                                                                                                                                                                                        FINNISH_FIRST_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dae18) == 0) {
                                                                                                                                                                                                                                                        FINNISH_SECOND_DIVISION_NORTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dadf8) == 0) {
                                                                                                                                                                                                                                                        FINNISH_SECOND_DIVISION_WEST = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dadd8) == 0) {
                                                                                                                                                                                                                                                        FINNISH_SECOND_DIVISION_SOUTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dadb8) == 0) {
                                                                                                                                                                                                                                                        FINNISH_SECOND_DIVISION_EAST = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dada0) == 0) {
                                                                                                                                                                                                                                                        IRISH_PREMIER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad88) == 0) {
                                                                                                                                                                                                                                                        IRISH_FIRST_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad78) == 0) {
                                                                                                                                                                                                                                                        IRISH_GROUP_A = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad68) == 0) {
                                                                                                                                                                                                                                                        IRISH_GROUP_B = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad58) == 0) {
                                                                                                                                                                                                                                                        IRISH_GROUP_C = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad48) == 0) {
                                                                                                                                                                                                                                                        IRISH_GROUP_D = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad38) == 0) {
                                                                                                                                                                                                                                                        IRISH_GROUP_E = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad20) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_GROUP_A = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dad08) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_GROUP_B = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dacf0) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_GROUP_C = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dacd8) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_GROUP_D = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dacc4) == 0) {
                                                                                                                                                                                                                                                        IRISH_LEAGUE_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daca8) == 0) {
                                                                                                                                                                                                                                                        IRISH_SENIOR_CHALLENGE_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dac98) == 0) {
                                                                                                                                                                                                                                                        IRISH_SUPER_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dac78) == 0) {
                                                                                                                                                                                                                                                        IRISH_CONNACHT_SENIOR_LEAGUE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dac5c) == 0) {
                                                                                                                                                                                                                                                        IRISH_ULSTER_SENIOR_LEAGUE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dac40) == 0) {
                                                                                                                                                                                                                                                        IRISH_MUNSTER_SENIOR_LEAGUE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dac20) == 0 || string_length_checked(name, g_009dabf8) == 0) {
                                                                                                                                                                                                                                                        IRISH_LEINSTER_SENIOR_LEAGUE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dabe0) == 0) {
                                                                                                                                                                                                                                                        POLISH_FIRST_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dabc8) == 0) {
                                                                                                                                                                                                                                                        POLISH_SECOND_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dabb4) == 0) {
                                                                                                                                                                                                                                                        POLISH_LEAGUE_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daba4) == 0) {
                                                                                                                                                                                                                                                        POLISH_FA_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dab8c) == 0) {
                                                                                                                                                                                                                                                        POLISH_LOWER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dab74) == 0 || string_length_checked(name, g_009dab58) == 0) {
                                                                                                                                                                                                                                                        GREEK_PREMIER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dab40) == 0 || string_length_checked(name, g_009dab24) == 0) {
                                                                                                                                                                                                                                                        GREEK_SECOND_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dab0c) == 0) {
                                                                                                                                                                                                                                                        GREEK_LOWER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dab00) == 0) {
                                                                                                                                                                                                                                                        GREEK_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daae8) == 0 || string_length_checked(name, g_009daad0) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_FIRST_DIVISION = index;
                                                                                                                                                                                                                                                        CROATIAN_A1_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daab4) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_SECOND_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daa94) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_THIRD_DIVISION_CENTRAL = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daa74) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_THIRD_DIVISION_NORTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daa54) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_THIRD_DIVISION_SOUTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daa34) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_THIRD_DIVISION_EAST = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daa14) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_THIRD_DIVISION_WEST = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009daa04) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da9e0) == 0) {
                                                                                                                                                                                                                                                        AUSTRALIAN_NATIONAL_SOCCER_LEAGUE = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da9cc) == 0) {
                                                                                                                                                                                                                                                        OCEANIA_NATIONS_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da9ac) == 0 || string_length_checked(name, g_009da990) == 0 || string_length_checked(name, g_009da978) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_A2_A_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da958) == 0 || string_length_checked(name, g_009da93c) == 0 || string_length_checked(name, g_009da924) == 0) {
                                                                                                                                                                                                                                                        CROATIAN_A2_B_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da900) == 0 || string_length_checked(name, g_009da8e0) == 0 || string_length_checked(name, g_009da8b8) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRELAND_PREMIER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da898) == 0 || string_length_checked(name, g_009da87c) == 0 || string_length_checked(name, g_009da854) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRELAND_FIRST_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da834) == 0 || string_length_checked(name, g_009da818) == 0 || string_length_checked(name, g_009da7f0) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRELAND_LOWER_DIVISION = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da7d0) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_CHARITY_SHIELD = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da7bc) == 0 || string_length_checked(name, g_009da7b0) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da798) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_GOLD_CUP = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009da77c) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_LEAGUE_CUP = index;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                }
                                                                                                                                                                                                                                            }
                                                                                                                                                                                                                                        }
                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                }
                                                                                                                                                                                                                            }
                                                                                                                                                                                                                        }
                                                                                                                                                                                                                    }
                                                                                                                                                                                                                }
                                                                                                                                                                                                            }
                                                                                                                                                                                                        }
                                                                                                                                                                                                    }
                                                                                                                                                                                                }
                                                                                                                                                                                            }
                                                                                                                                                                                        }
                                                                                                                                                                                    }
                                                                                                                                                                                }
                                                                                                                                                                            }
                                                                                                                                                                        }
                                                                                                                                                                    }
                                                                                                                                                                }
                                                                                                                                                            }
                                                                                                                                                        }
                                                                                                                                                    }
                                                                                                                                                }
                                                                                                                                            }
                                                                                                                                        }
                                                                                                                                    }
                                                                                                                                }
                                                                                                                            }
                                                                                                                        }
                                                                                                                    }
                                                                                                                }
                                                                                                            }
                                                                                                        }
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
behind_1_l:;
    ;
    result_77 = string_length_checked(name, g_009da764);
    if (result_77 == 0) {
        TURKISH_LOWER_DIVISION = index;
        return result_77;
    }
    result_76 = string_length_checked(name, g_009da748);
    if (result_76 == 0) {
        TURKISH_PREMIER_DIVISION = index;
        return result_76;
    }
    result_75 = string_length_checked(name, g_009da728);
    if (result_75 == 0) {
        TURKISH_2_DIVISION_CATEGORY_A = index;
        return result_75;
    }
    result_74 = string_length_checked(name, g_009da708);
    if (result_74 == 0) {
        TURKISH_2_DIVISION_CATEGORY_B = index;
        return result_74;
    }
    result_73 = string_length_checked(name, g_009da6e4);
    if (result_73 == 0) {
        TURKISH_2_DIVISION_CATEGORY_B_G1 = index;
        return result_73;
    }
    result_72 = string_length_checked(name, g_009da6c0);
    if (result_72 == 0) {
        TURKISH_2_DIVISION_CATEGORY_B_G2 = index;
        return result_72;
    }
    result_71 = string_length_checked(name, g_009da69c);
    if (result_71 == 0) {
        TURKISH_2_DIVISION_CATEGORY_B_G3 = index;
        return result_71;
    }
    result_70 = string_length_checked(name, g_009da678);
    if (result_70 == 0) {
        TURKISH_2_DIVISION_CATEGORY_B_G4 = index;
        return result_70;
    }
    result_69 = string_length_checked(name, g_009da654);
    if (result_69 == 0) {
        TURKISH_2_DIVISION_CATEGORY_B_G5 = index;
        return result_69;
    }
    result_68 = string_length_checked(name, g_009da644);
    if (result_68 == 0) {
        TURKISH_CUP = index;
        return result_68;
    }
    result = string_length_checked(name, g_009da618);
    if (result != 0) {
        result = string_length_checked(name, g_009da5f0);
        if (result != 0) {
            result_67 = string_length_checked(name, g_009da5d4);
            if (result_67 == 0) {
                TURKISH_SECOND_DIVISION_GROUP_1 = index;
                return result_67;
            }
            result_66 = string_length_checked(name, g_009da5b8);
            if (result_66 == 0) {
                TURKISH_SECOND_DIVISION_GROUP_2 = index;
                return result_66;
            }
            result_65 = string_length_checked(name, g_009da59c);
            if (result_65 == 0) {
                TURKISH_SECOND_DIVISION_GROUP_3 = index;
                return result_65;
            }
            result_64 = string_length_checked(name, g_009da580);
            if (result_64 == 0) {
                TURKISH_SECOND_DIVISION_GROUP_4 = index;
                return result_64;
            }
            result_63 = string_length_checked(name, g_009da564);
            if (result_63 == 0) {
                TURKISH_SECOND_DIVISION_GROUP_5 = index;
                return result_63;
            }
            result_62 = string_length_checked(name, g_009da544);
            if (result_62 == 0) {
                RUSSIAN_SECOND_DIVISION_WEST = index;
                return result_62;
            }
            result_61 = string_length_checked(name, g_009da520);
            if (result_61 == 0) {
                RUSSIAN_SECOND_DIVISION_CENTRAL = index;
                return result_61;
            }
            result_60 = string_length_checked(name, g_009da500);
            if (result_60 == 0) {
                RUSSIAN_SECOND_DIVISION_SOUTH = index;
                return result_60;
            }
            result_59 = string_length_checked(name, g_009da4e0);
            if (result_59 == 0) {
                RUSSIAN_SECOND_DIVISION_VOLGA = index;
                return result_59;
            }
            result_58 = string_length_checked(name, g_009da4c0);
            if (result_58 == 0) {
                RUSSIAN_SECOND_DIVISION_URAL = index;
                return result_58;
            }
            result_57 = string_length_checked(name, g_009da4a0);
            if (result_57 == 0) {
                RUSSIAN_SECOND_DIVISION_EAST = index;
                return result_57;
            }
            result_56 = string_length_checked(name, g_009da488);
            if (result_56 == 0) {
                RUSSIAN_FIRST_DIVISION = index;
                return result_56;
            }
            result_55 = string_length_checked(name, g_009da46c);
            if (result_55 == 0) {
                RUSSIAN_PREMIER_DIVISION = index;
                return result_55;
            }
            result_54 = string_length_checked(name, g_009da460);
            if (result_54 == 0) {
                RUSSIAN_CUP = index;
                return result_54;
            }
            result_53 = string_length_checked(name, g_009da448);
            if (result_53 == 0) {
                ITALIAN_SERIE_C1_SUPER_CUP = index;
                return result_53;
            }
            result_52 = string_length_checked(name, g_009da438);
            if (result_52 == 0) {
                GREEK_SUPER_CUP = index;
                return result_52;
            }
            result_51 = string_length_checked(name, g_009da424);
            if (result_51 == 0) {
                CROATIAN_SUPER_CUP = index;
                return result_51;
            }
            result_50 = string_length_checked(name, g_009da410);
            if (result_50 == 0) {
                POLISH_SUPER_CUP = index;
                return result_50;
            }
            result_49 = string_length_checked(name, g_009da3f8);
            if (result_49 == 0) {
                IRISH_PRESIDENTS_CUP = index;
                return result_49;
            }
            result_48 = string_length_checked(name, g_009da3e0);
            if (result_48 == 0) {
                WELSH_PREMIER_DIVISION = index;
                return result_48;
            }
            result_47 = string_length_checked(name, g_009da3cc);
            if (result_47 == 0) {
                WELSH_LEAGUE_CUP = index;
                return result_47;
            }
            result_46 = string_length_checked(name, g_009da3c0);
            if (result_46 == 0) {
                WELSH_CUP = index;
                return result_46;
            }
            result_45 = string_length_checked(name, g_009da3ac);
            if (result_45 == 0) {
                WELSH_PREMIER_CUP = index;
                return result_45;
            }
            result_44 = string_length_checked(name, g_009da398);
            if (result_44 == 0) {
                INTER_AMERICAN_CUP = index;
                return result_44;
            }
            result_43 = string_length_checked(name, g_009da380);
            if (result_43 == 0) {
                WELSH_LOWER_DIVISION = index;
                return result_43;
            }
            result_42 = string_length_checked(name, g_009da36c);
            if (result_42 == 0) {
                CONFEDERATIONS_CUP = index;
                return result_42;
            }
            result_41 = string_length_checked(name, g_009da34c);
            if (result_41 == 0) {
                BRAZILIAN_BAHIA_LOWER_DIVISION = index;
                return result_41;
            }
            result_40 = string_length_checked(name, g_009da328);
            if (result_40 == 0) {
                BRAZILIAN_CENTRAL_LOWER_DIVISION = index;
                return result_40;
            }
            result_39 = string_length_checked(name, g_009da300);
            if (result_39 == 0) {
                BRAZILIAN_SANTA_CATARINA_LOWER_DIVISION = index;
                return result_39;
            }
            result_38 = string_length_checked(name, g_009da2dc);
            if (result_38 == 0) {
                BRAZILIAN_PERNAMBUCO_LOWER_DIVISION = index;
                return result_38;
            }
            result_37 = string_length_checked(name, g_009da2bc);
            if (result_37 == 0) {
                BRAZILIAN_NORTH_LOWER_DIVISION = index;
                return result_37;
            }
            result_36 = string_length_checked(name, g_009da294);
            if (result_36 == 0) {
                BRAZILIAN_RIO_DE_JANEIRO_LOWER_DIVISION = index;
                return result_36;
            }
            result_35 = string_length_checked(name, g_009da270);
            if (result_35 == 0) {
                BRAZILIAN_NORTHEAST_LOWER_DIVISION = index;
                return result_35;
            }
            result_34 = string_length_checked(name, g_009da250);
            if (result_34 == 0) {
                BRAZILIAN_GOIAS_LOWER_DIVISION = index;
                return result_34;
            }
            result_33 = string_length_checked(name, g_009da228);
            if (result_33 == 0) {
                BRAZILIAN_MINAS_GERAIS_LOWER_DIVISION = index;
                return result_33;
            }
            result_32 = string_length_checked(name, g_009da208);
            if (result_32 == 0) {
                BRAZILIAN_PARANA_LOWER_DIVISION = index;
                return result_32;
            }
            result_31 = string_length_checked(name, g_009da1e8);
            if (result_31 == 0) {
                BRAZILIAN_GAUCHO_LOWER_DIVISION = index;
                return result_31;
            }
            result_30 = string_length_checked(name, g_009da1c4);
            if (result_30 == 0) {
                BRAZILIAN_NORTH_STATE_CHAMPIONSHIP = index;
                return result_30;
            }
            result_29 = string_length_checked(name, g_009da19c);
            if (result_29 == 0) {
                BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP = index;
                return result_29;
            }
            result_28 = string_length_checked(name, g_009da178);
            if (result_28 == 0) {
                BRAZILIAN_SAO_PAULO_LOWER_DIVISION = index;
                return result_28;
            }
            result_27 = string_length_checked(name, g_009da158);
            if (result_27 == 0) {
                BRAZILIAN_CENTRAL_REGIONAL_CUP = index;
                return result_27;
            }
            result_26 = string_length_checked(name, g_009da130);
            if (result_26 == 0) {
                BRAZILIAN_NORTHEAST_STATE_CHAMPIONSHIP = index;
                return result_26;
            }
            result_25 = string_length_checked(name, g_009da110);
            if (result_25 == 0) {
                BRAZILIAN_NORTH_REGIONAL_CUP = index;
                return result_25;
            }
            result_24 = string_length_checked(name, g_009da0ec);
            if (result_24 == 0) {
                BRAZILIAN_NATIONAL_THIRD_DIVISION = index;
                return result_24;
            }
            result_23 = string_length_checked(name, g_009da0c0);
            if (result_23 == 0) {
                BRAZILIAN_SANTA_CATARINA_STATE_CHAMPIONSHIP = index;
                return result_23;
            }
            result_22 = string_length_checked(name, g_009da09c);
            if (result_22 == 0) {
                BRAZILIAN_GOIAS_STATE_CHAMPIONSHIP = index;
                return result_22;
            }
            result_21 = string_length_checked(name, g_009da084);
            if (result_21 == 0) {
                BRAZILIAN_CHAMPIONS_CUP = index;
                return result_21;
            }
            result_20 = string_length_checked(name, g_009da05c);
            if (result_20 == 0) {
                BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP = index;
                return result_20;
            }
            result_19 = string_length_checked(name, g_009da038);
            if (result_19 == 0) {
                BRAZILIAN_BAHIA_STATE_CHAMPIONSHIP = index;
                return result_19;
            }
            result_18 = string_length_checked(name, g_009da014);
            if (result_18 == 0) {
                BRAZILIAN_NORTHEAST_REGIONAL_CUP = index;
                return result_18;
            }
            result_17 = string_length_checked(name, g_009d9ff0);
            if (result_17 == 0) {
                BRAZILIAN_GAUCHO_STATE_CHAMPIONSHIP = index;
                return result_17;
            }
            result_16 = string_length_checked(name, g_009d9fcc);
            if (result_16 == 0) {
                BRAZILIAN_SOUTH_MINAS_REGIONAL_CUP = index;
                return result_16;
            }
            result_15 = string_length_checked(name, g_009d9fa8);
            if (result_15 == 0) {
                BRAZILIAN_PARANA_STATE_CHAMPIONSHIP = index;
                return result_15;
            }
            result_14 = string_length_checked(name, g_009d9f7c);
            if (result_14 == 0) {
                BRAZILIAN_MINAS_GERAIS_STATE_CHAMPIONSHIP = index;
                return result_14;
            }
            result_13 = string_length_checked(name, g_009d9f58);
            if (result_13 == 0) {
                BRAZILIAN_RIO_SAO_PAULO_TOURNEMENT = index;
                return result_13;
            }
            result_12 = string_length_checked(name, g_009d9f2c);
            if (result_12 == 0) {
                BRAZILIAN_RIO_DE_JANEIRO_STATE_CHAMPIONSHIP = index;
                return result_12;
            }
            result_11 = string_length_checked(name, g_009d9f08);
            if (result_11 == 0) {
                BRAZILIAN_NATIONAL_SECOND_DIVISION = index;
                return result_11;
            }
            result_10 = string_length_checked(name, g_009d9ee0);
            if (result_10 == 0) {
                BRAZILIAN_SAO_PAULO_STATE_CHAMPIONSHIP = index;
                return result_10;
            }
            result_9 = string_length_checked(name, g_009d9ed0);
            if (result_9 == 0) {
                BRAZILIAN_CUP = index;
                return result_9;
            }
            result_8 = string_length_checked(name, g_009d9eac);
            if (result_8 == 0) {
                BRAZILIAN_NATIONAL_FIRST_DIVISION = index;
                return result_8;
            }
            result_7 = string_length_checked(name, g_009d9e90);
            if (result_7 == 0) {
                IRISH_MUNSTER_SENIOR_CUP = index;
                return result_7;
            }
            result_6 = string_length_checked(name, g_009d9e74);
            if (result_6 == 0) {
                IRISH_LEINSTER_SENIOR_CUP = index;
                return result_6;
            }
            result_5 = string_length_checked(name, g_009d9e60);
            if (result_5 == 0) {
                SOUTH_KOREA_SUPER_CUP = index;
                return result_5;
            }
            result_4 = string_length_checked(name, g_009d9e4c);
            if (result_4 == 0) {
                SOUTH_KOREA_LEAGUE_CUP = index;
                return result_4;
            }
            result_3 = string_length_checked(name, g_009ce524);
            if (result_3 == 0) {
                SOUTH_KOREA_LEAGUE = index;
                return result_3;
            }
            result_2 = string_length_checked(name, g_009d9e3c);
            if (result_2 == 0) {
                SOUTH_KOREA_FA_CUP = index;
            }
            return result_2;
        }
    }
    g_009cf8fc = index;
    return result;
}
