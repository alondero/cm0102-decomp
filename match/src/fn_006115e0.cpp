#include "game.h"

s32 set_award_index(char *name, s32 index)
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
    if (string_length_checked(name, g_009e05ec) == 0) {
        FIFA_WORLD_PLAYER_OF_THE_YEAR = index;
    } else {
        if (string_length_checked(name, g_009e05cc) == 0) {
            WORLD_FOOTBALLER_OF_THE_YEAR = index;
        } else {
            if (string_length_checked(name, g_009e05ac) == 0) {
                EUROPEAN_FOOTBALLER_OF_THE_YEAR = index;
            } else {
                if (string_length_checked(name, g_009e0584) == 0) {
                    SOUTH_AMERICAN_FOOTBALLER_OF_THE_YEAR = index;
                } else {
                    if (string_length_checked(name, g_009e0564) == 0) {
                        AFRICAN_FOOTBALLER_OF_THE_YEAR = index;
                    } else {
                        if (string_length_checked(name, g_009e0540) == 0) {
                            ENGLISH_PLAYERS_PLAYER_OF_THE_YEAR = index;
                        } else {
                            if (string_length_checked(name, g_009e0514) == 0) {
                                ENGLISH_PLAYERS_YOUNG_PLAYER_OF_THE_YEAR = index;
                            } else {
                                if (string_length_checked(name, g_009e04ec) == 0) {
                                    ENGLISH_PLAYERS_PREMIER_DIVISION_SELECT = index;
                                } else {
                                    if (string_length_checked(name, g_009e04c4) == 0) {
                                        ENGLISH_PLAYERS_FIRST_DIVISION_SELECT = index;
                                    } else {
                                        if (string_length_checked(name, g_009e049c) == 0) {
                                            ENGLISH_PLAYERS_SECOND_DIVISION_SELECT = index;
                                        } else {
                                            if (string_length_checked(name, g_009e0474) == 0) {
                                                ENGLISH_PLAYERS_THIRD_DIVISION_SELECT = index;
                                            } else {
                                                if (string_length_checked(name, g_009e0444) == 0) {
                                                    ENGLISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                } else {
                                                    if (string_length_checked(name, g_009e0418) == 0) {
                                                        ENGLISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                    } else {
                                                        if (string_length_checked(name, g_009e03ec) == 0) {
                                                            ENGLISH_SECOND_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                        } else {
                                                            if (string_length_checked(name, g_009e03c0) == 0) {
                                                                ENGLISH_THIRD_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                            } else {
                                                                if (string_length_checked(name, g_009e038c) == 0) {
                                                                    ENGLISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_MONTH = index;
                                                                } else {
                                                                    if (string_length_checked(name, g_009e0358) == 0) {
                                                                        ENGLISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_MONTH = index;
                                                                    } else {
                                                                        if (string_length_checked(name, g_009e0324) == 0) {
                                                                            ENGLISH_SECOND_DIVISION_YOUNG_PLAYER_OF_THE_MONTH = index;
                                                                        } else {
                                                                            if (string_length_checked(name, g_009e02f0) == 0) {
                                                                                ENGLISH_THIRD_DIVISION_YOUNG_PLAYER_OF_THE_MONTH = index;
                                                                            } else {
                                                                                if (string_length_checked(name, g_009e02c4) == 0) {
                                                                                    ENGLISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                } else {
                                                                                    if (string_length_checked(name, g_009e029c) == 0) {
                                                                                        ENGLISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                    } else {
                                                                                        if (string_length_checked(name, g_009e0270) == 0) {
                                                                                            ENGLISH_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                        } else {
                                                                                            if (string_length_checked(name, g_009e0248) == 0) {
                                                                                                ENGLISH_THIRD_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                            } else {
                                                                                                if (string_length_checked(name, g_009e022c) == 0) {
                                                                                                    SCOTTISH_PLAYER_OF_THE_YEAR = index;
                                                                                                } else {
                                                                                                    if (string_length_checked(name, g_009e0208) == 0) {
                                                                                                        SCOTTISH_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                    } else {
                                                                                                        if (string_length_checked(name, g_009e01d8) == 0) {
                                                                                                            SCOTTISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                        } else {
                                                                                                            if (string_length_checked(name, g_009e01ac) == 0) {
                                                                                                                SCOTTISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                            } else {
                                                                                                                if (string_length_checked(name, g_009e017c) == 0) {
                                                                                                                    SCOTTISH_SECOND_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                                } else {
                                                                                                                    if (string_length_checked(name, g_009e0150) == 0) {
                                                                                                                        SCOTTISH_THIRD_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                                    } else {
                                                                                                                        if (string_length_checked(name, g_009e0124) == 0) {
                                                                                                                            SCOTTISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                        } else {
                                                                                                                            if (string_length_checked(name, g_009e00f8) == 0) {
                                                                                                                                SCOTTISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                            } else {
                                                                                                                                if (string_length_checked(name, g_009e00cc) == 0) {
                                                                                                                                    SCOTTISH_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                } else {
                                                                                                                                    if (string_length_checked(name, g_009e00a0) == 0) {
                                                                                                                                        SCOTTISH_THIRD_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                    } else {
                                                                                                                                        if (string_length_checked(name, g_009e008c) == 0) {
                                                                                                                                            BELGIAN_GOLDEN_BOOT = index;
                                                                                                                                        } else {
                                                                                                                                            if (string_length_checked(name, g_009e0060) == 0) {
                                                                                                                                                BELGIAN_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                            } else {
                                                                                                                                                if (string_length_checked(name, g_009e0030) == 0) {
                                                                                                                                                    BELGIAN_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                } else {
                                                                                                                                                    if (string_length_checked(name, g_009e0004) == 0) {
                                                                                                                                                        BELGIAN_SECOND_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                    } else {
                                                                                                                                                        if (string_length_checked(name, g_009dffe8) == 0) {
                                                                                                                                                            DANISH_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                        } else {
                                                                                                                                                            if (string_length_checked(name, g_009dffbc) == 0) {
                                                                                                                                                                DANISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                            } else {
                                                                                                                                                                if (string_length_checked(name, g_009dff88) == 0) {
                                                                                                                                                                    DANISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                } else {
                                                                                                                                                                    if (string_length_checked(name, g_009dff5c) == 0) {
                                                                                                                                                                        DANISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (string_length_checked(name, g_009dff2c) == 0) {
                                                                                                                                                                            DANISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                        } else {
                                                                                                                                                                            if (string_length_checked(name, g_009dfefc) == 0) {
                                                                                                                                                                                DANISH_KVALIFIKATIONSRAKKEN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                            } else {
                                                                                                                                                                                if (string_length_checked(name, g_009dfed0) == 0) {
                                                                                                                                                                                    DANISH_SECOND_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                } else {
                                                                                                                                                                                    if (string_length_checked(name, g_009dfe9c) == 0) {
                                                                                                                                                                                        DANISH_KVALIFIKATIONSRAKKEN_YOUNG_PLAYER_OF_YEAR = index;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        if (string_length_checked(name, g_009dfe70) == 0) {
                                                                                                                                                                                            DANISH_SECOND_DIVISION_YOUNG_PLAYER_OF_YEAR = index;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            if (string_length_checked(name, g_009dfe54) == 0) {
                                                                                                                                                                                                FRENCH_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                if (string_length_checked(name, g_009dfe30) == 0) {
                                                                                                                                                                                                    FRENCH_FOREIGN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    if (string_length_checked(name, g_009dfe0c) == 0) {
                                                                                                                                                                                                        FRENCH_UNDER_23_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        if (string_length_checked(name, g_009dfde4) == 0) {
                                                                                                                                                                                                            FRENCH_MOST_POPULAR_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            if (string_length_checked(name, g_009dfdb8) == 0) {
                                                                                                                                                                                                                FRENCH_MOST_UNPOPULAR_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                if (string_length_checked(name, g_009dfd84) == 0) {
                                                                                                                                                                                                                    FRENCH_PLAYERS_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfd58) == 0) {
                                                                                                                                                                                                                        FRENCH_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        if (string_length_checked(name, g_009dfd28) == 0) {
                                                                                                                                                                                                                            FRENCH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            if (string_length_checked(name, g_009dfcf4) == 0) {
                                                                                                                                                                                                                                FRENCH_PLAYERS_SECOND_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                if (string_length_checked(name, g_009dfcc8) == 0) {
                                                                                                                                                                                                                                    FRENCH_SECOND_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfc98) == 0) {
                                                                                                                                                                                                                                        FRENCH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        if (string_length_checked(name, g_009dfc7c) == 0) {
                                                                                                                                                                                                                                            GERMAN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            if (string_length_checked(name, g_009dfc50) == 0) {
                                                                                                                                                                                                                                                GERMAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                if (string_length_checked(name, g_009dfc24) == 0) {
                                                                                                                                                                                                                                                    GERMAN_SECOND_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfc04) == 0) {
                                                                                                                                                                                                                                                        DUTCH_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfbe4) == 0) {
                                                                                                                                                                                                                                                        DUTCH_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfbb8) == 0) {
                                                                                                                                                                                                                                                        DUTCH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfb90) == 0) {
                                                                                                                                                                                                                                                        DUTCH_PREMIER_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfb6c) == 0) {
                                                                                                                                                                                                                                                        DUTCH_PREMIER_DIVISION_GOLDEN_BOOT = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfb44) == 0) {
                                                                                                                                                                                                                                                        DUTCH_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfb20) == 0) {
                                                                                                                                                                                                                                                        DUTCH_FIRST_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfafc) == 0) {
                                                                                                                                                                                                                                                        DUTCH_FIRST_DIVISION_GOLDEN_BOOT = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfad0) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_A_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfaac) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_A_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfa80) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_A_ITALIAN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfa54) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_A_FOREIGN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfa2c) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_A_DEFENDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dfa04) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_A_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df9e0) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_B_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df9b8) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C1_A_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df990) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C1_B_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df970) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df94c) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df92c) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_DEFENDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df908) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_MIDFIELDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df8e8) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_ATTACKER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df8bc) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df890) == 0) {
                                                                                                                                                                                                                                                        NORWEGIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df85c) == 0 || string_length_checked(name, g_009df82c) == 0) {
                                                                                                                                                                                                                                                        PORTUGUESE_PREMIER_DIVISION_MOST_MAN_OF_THE_MATCH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df800) == 0 || string_length_checked(name, g_009df7d4) == 0) {
                                                                                                                                                                                                                                                        PORTUGUESE_PREMIER_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df7a4) == 0 || string_length_checked(name, g_009df778) == 0) {
                                                                                                                                                                                                                                                        PORTUGUESE_SECOND_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df748) == 0) {
                                                                                                                                                                                                                                                        SPANISH_FIRST_DIVISION_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df72c) == 0) {
                                                                                                                                                                                                                                                        SPANISH_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df704) == 0) {
                                                                                                                                                                                                                                                        SPANISH_FIRST_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df6e8) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df6c0) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_PREMIER_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df6a0) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_FANS_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df684) == 0) {
                                                                                                                                                                                                                                                        MLS_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df668) == 0) {
                                                                                                                                                                                                                                                        MLS_DEFENDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df650) == 0) {
                                                                                                                                                                                                                                                        MLS_ROOKIE_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df638) == 0) {
                                                                                                                                                                                                                                                        MLS_SCORING_CHAMPION = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df624) == 0) {
                                                                                                                                                                                                                                                        MLS_ALL_PRO_TEAM = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df60c) == 0) {
                                                                                                                                                                                                                                                        MLS_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df5e0) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df5b4) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_FIRST_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df588) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_SECOND_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df55c) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_THIRD_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df544) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df514) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df4e4) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_FIRST_DIVISION_YOUNG_PLAYER_OF_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df4b4) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_SECOND_DIVISION_YOUNG_PLAYER_OF_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df484) == 0) {
                                                                                                                                                                                                                                                        SCOTTISH_THIRD_DIVISION_YOUNG_PLAYER_OF_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df468) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df438) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df408) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df3dc) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df3b0) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df384) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df354) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df328) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_THIRD_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df2fc) == 0) {
                                                                                                                                                                                                                                                        ENGLISH_THIRD_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df2e0) == 0) {
                                                                                                                                                                                                                                                        FRENCH_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df2b4) == 0) {
                                                                                                                                                                                                                                                        GERMAN_FIRST_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df288) == 0) {
                                                                                                                                                                                                                                                        GERMAN_SECOND_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df26c) == 0) {
                                                                                                                                                                                                                                                        DUTCH_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_3_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009df248) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_A_MANAGER_OF_THE_YEAR = index;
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
behind_3_l:;
    ;
    if (string_length_checked(name, g_009df224) == 0) {
        ITALIAN_SERIE_B_MANAGER_OF_THE_YEAR = index;
    } else {
        if (string_length_checked(name, g_009df1fc) == 0) {
            ITALIAN_SERIE_C1_A_MANAGER_OF_THE_YEAR = index;
        } else {
            if (string_length_checked(name, g_009df1d4) == 0) {
                ITALIAN_SERIE_C1_B_MANAGER_OF_THE_YEAR = index;
            } else {
                if (string_length_checked(name, g_009df1a4) == 0) {
                    SCOTTISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR = index;
                } else {
                    if (string_length_checked(name, g_009df174) == 0) {
                        SCOTTISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH = index;
                    } else {
                        if (string_length_checked(name, g_009df148) == 0) {
                            SCOTTISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR = index;
                        } else {
                            if (string_length_checked(name, g_009df118) == 0) {
                                SCOTTISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH = index;
                            } else {
                                if (string_length_checked(name, g_009df0e8) == 0) {
                                    SCOTTISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR = index;
                                } else {
                                    if (string_length_checked(name, g_009df0b8) == 0) {
                                        SCOTTISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH = index;
                                    } else {
                                        if (string_length_checked(name, g_009df08c) == 0) {
                                            SCOTTISH_THIRD_DIVISION_MANAGER_OF_THE_YEAR = index;
                                        } else {
                                            if (string_length_checked(name, g_009df05c) == 0) {
                                                SCOTTISH_THIRD_DIVISION_MANAGER_OF_THE_MONTH = index;
                                            } else {
                                                if (string_length_checked(name, g_009df040) == 0) {
                                                    SPANISH_MANAGER_OF_THE_YEAR = index;
                                                } else {
                                                    if (string_length_checked(name, g_009df024) == 0) {
                                                        SWEDISH_MANAGER_OF_THE_YEAR = index;
                                                    } else {
                                                        if (string_length_checked(name, g_009df00c) == 0) {
                                                            MLS_MANAGER_OF_THE_YEAR = index;
                                                        } else {
                                                            if (string_length_checked(name, g_009defe8) == 0) {
                                                                BELGIAN_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                            } else {
                                                                if (string_length_checked(name, g_009defb8) == 0) {
                                                                    ARGENTINIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                } else {
                                                                    if (string_length_checked(name, g_009def88) == 0) {
                                                                        ARGENTINIAN_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                    } else {
                                                                        if (string_length_checked(name, g_009def6c) == 0) {
                                                                            JAPANESE_PLAYER_OF_THE_YEAR = index;
                                                                        } else {
                                                                            if (string_length_checked(name, g_009def54) == 0) {
                                                                                JAPANESE_TOP_GOALSCORER = index;
                                                                            } else {
                                                                                if (string_length_checked(name, g_009def30) == 0) {
                                                                                    JAPANESE_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                } else {
                                                                                    if (string_length_checked(name, g_009def10) == 0) {
                                                                                        JAPANESE_MANAGER_OF_THE_YEAR = index;
                                                                                    } else {
                                                                                        if (string_length_checked(name, g_009deee8) == 0 || string_length_checked(name, g_009deec4) == 0) {
                                                                                            JAPANESE_J_LEAGUE_1_TEAM_OF_THE_YEAR = index;
                                                                                        } else {
                                                                                            if (string_length_checked(name, g_009deeac) == 0) {
                                                                                                WORLD_CUP_GOLDEN_BOOT = index;
                                                                                            } else {
                                                                                                if (string_length_checked(name, g_009dee94) == 0) {
                                                                                                    WORLD_CUP_DREAM_TEAM = index;
                                                                                                } else {
                                                                                                    if (string_length_checked(name, g_009dee74) == 0) {
                                                                                                        GERMAN_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                    } else {
                                                                                                        if (string_length_checked(name, g_009dee58) == 0) {
                                                                                                            GERMAN_SWEEPER_OF_THE_YEAR = index;
                                                                                                        } else {
                                                                                                            if (string_length_checked(name, g_009dee3c) == 0) {
                                                                                                                GERMAN_DEFENDER_OF_THE_YEAR = index;
                                                                                                            } else {
                                                                                                                if (string_length_checked(name, g_009dee1c) == 0) {
                                                                                                                    GERMAN_MIDFIELDER_OF_THE_YEAR = index;
                                                                                                                } else {
                                                                                                                    if (string_length_checked(name, g_009dee00) == 0) {
                                                                                                                        GERMAN_STRIKER_OF_THE_YEAR = index;
                                                                                                                    } else {
                                                                                                                        if (string_length_checked(name, g_009dedd8) == 0) {
                                                                                                                            GERMAN_FIRST_DIVISION_TOP_GOALSCORER = index;
                                                                                                                        } else {
                                                                                                                            if (string_length_checked(name, g_009dedb8) == 0) {
                                                                                                                                ENGLISH_FOOTBALLER_OF_THE_YEAR = index;
                                                                                                                            } else {
                                                                                                                                if (string_length_checked(name, g_009ded90) == 0) {
                                                                                                                                    ENGLISH_CONFERENCE_MANAGER_OF_THE_MONTH = index;
                                                                                                                                } else {
                                                                                                                                    if (string_length_checked(name, g_009ded6c) == 0) {
                                                                                                                                        ENGLISH_PLAYERS_CONFERENCE_SELECT = index;
                                                                                                                                    } else {
                                                                                                                                        if (string_length_checked(name, g_009ded44) == 0) {
                                                                                                                                            ENGLISH_CONFERENCE_MANAGER_OF_THE_YEAR = index;
                                                                                                                                        } else {
                                                                                                                                            if (string_length_checked(name, g_009ded1c) == 0) {
                                                                                                                                                ENGLISH_CONFERENCE_PLAYER_OF_THE_MONTH = index;
                                                                                                                                            } else {
                                                                                                                                                if (string_length_checked(name, g_009decf8) == 0) {
                                                                                                                                                    ENGLISH_CONFERENCE_TEAM_OF_THE_WEEK = index;
                                                                                                                                                } else {
                                                                                                                                                    if (string_length_checked(name, g_009decc8) == 0) {
                                                                                                                                                        ENGLISH_CONFERENCE_YOUNG_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                    } else {
                                                                                                                                                        if (string_length_checked(name, g_009dec98) == 0 || string_length_checked(name, g_009dec6c) == 0) {
                                                                                                                                                            PORTUGUESE_PREMIER_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                        } else {
                                                                                                                                                            if (string_length_checked(name, g_009dec40) == 0 || string_length_checked(name, g_009dec14) == 0) {
                                                                                                                                                                PORTUGUESE_SECOND_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                            } else {
                                                                                                                                                                if (string_length_checked(name, g_009debe4) == 0 || string_length_checked(name, g_009debb8) == 0) {
                                                                                                                                                                    PORTUGUESE_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                } else {
                                                                                                                                                                    if (string_length_checked(name, g_009deb8c) == 0 || string_length_checked(name, g_009deb60) == 0) {
                                                                                                                                                                        PORTUGUESE_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (string_length_checked(name, g_009deb38) == 0 || string_length_checked(name, g_009deb14) == 0) {
                                                                                                                                                                            JAPANESE_J_LEAGUE_1_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                        } else {
                                                                                                                                                                            if (string_length_checked(name, g_009deaec) == 0 || string_length_checked(name, g_009deac8) == 0) {
                                                                                                                                                                                JAPANESE_J_LEAGUE_2_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                            } else {
                                                                                                                                                                                if (string_length_checked(name, g_009dea9c) == 0) {
                                                                                                                                                                                    SWEDISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                } else {
                                                                                                                                                                                    if (string_length_checked(name, g_009dea74) == 0 || string_length_checked(name, g_009dea44) == 0) {
                                                                                                                                                                                        SWEDISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        if (string_length_checked(name, g_009dea1c) == 0) {
                                                                                                                                                                                            SPANISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            if (string_length_checked(name, g_009de9f0) == 0) {
                                                                                                                                                                                                SPANISH_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                if (string_length_checked(name, g_009de9cc) == 0) {
                                                                                                                                                                                                    ITALIAN_SERIE_A_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    if (string_length_checked(name, g_009de9a8) == 0) {
                                                                                                                                                                                                        ITALIAN_SERIE_B_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        if (string_length_checked(name, g_009de984) == 0) {
                                                                                                                                                                                                            ITALIAN_SERIE_C1_A_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            if (string_length_checked(name, g_009de960) == 0) {
                                                                                                                                                                                                                ITALIAN_SERIE_C1_B_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                if (string_length_checked(name, g_009de938) == 0) {
                                                                                                                                                                                                                    DUTCH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    if (string_length_checked(name, g_009de910) == 0) {
                                                                                                                                                                                                                        DUTCH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        if (string_length_checked(name, g_009de8e8) == 0) {
                                                                                                                                                                                                                            GERMAN_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            if (string_length_checked(name, g_009de8c0) == 0) {
                                                                                                                                                                                                                                GERMAN_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                if (string_length_checked(name, g_009de898) == 0) {
                                                                                                                                                                                                                                    FRENCH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de878) == 0) {
                                                                                                                                                                                                                                        FRENCH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        if (string_length_checked(name, g_009de850) == 0) {
                                                                                                                                                                                                                                            FRENCH_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            if (string_length_checked(name, g_009de824) == 0) {
                                                                                                                                                                                                                                                DANISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                if (string_length_checked(name, g_009de7fc) == 0) {
                                                                                                                                                                                                                                                    DANISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de7d4) == 0) {
                                                                                                                                                                                                                                                        DANISH_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de7ac) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de780) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de750) == 0 || string_length_checked(name, g_009de720) == 0) {
                                                                                                                                                                                                                                                        PORTUGUESE_PREMIER_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de6ec) == 0 || string_length_checked(name, g_009de6bc) == 0) {
                                                                                                                                                                                                                                                        PORTUGUESE_SECOND_DIVISION_MOST_MAN_OF_THE_MATCH = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de690) == 0 || string_length_checked(name, g_009de668) == 0) {
                                                                                                                                                                                                                                                        PORTUGUESE_SECOND_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de640) == 0) {
                                                                                                                                                                                                                                                        GERMAN_SECOND_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de620) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de600) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_DEFENDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de5e4) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_FORWARD_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de5c8) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_ROOKIE_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de5a8) == 0) {
                                                                                                                                                                                                                                                        SWEDISH_MIDFIELDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de580) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_A_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de558) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_A_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de534) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_A_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de50c) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_B_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de4e4) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_B_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de4bc) == 0 || string_length_checked(name, g_009de498) == 0) {
                                                                                                                                                                                                                                                        JAPANESE_J_LEAGUE_2_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de468) == 0) {
                                                                                                                                                                                                                                                        SPANISH_SECOND_DIVISION_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de440) == 0) {
                                                                                                                                                                                                                                                        SPANISH_SECOND_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de41c) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_B_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de3f4) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_C_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de3cc) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_C_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de3a8) == 0) {
                                                                                                                                                                                                                                                        ITALIAN_SERIE_C2_C_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de380) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_FIRST_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de350) == 0 || string_length_checked(name, g_009de320) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de2f8) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_SECOND_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de2d0) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_THIRD_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de2a4) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_THIRD_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de27c) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_THIRD_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de25c) == 0) {
                                                                                                                                                                                                                                                        EUROPEAN_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de23c) == 0) {
                                                                                                                                                                                                                                                        EUROPEAN_DEFENDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de21c) == 0) {
                                                                                                                                                                                                                                                        EUROPEAN_MIDFIELDER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_2_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009de1fc) == 0) {
                                                                                                                                                                                                                                                        EUROPEAN_STRIKER_OF_THE_YEAR = index;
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
    if (string_length_checked(name, g_009de1d8) == 0) {
        ITALIAN_SERIE_A_TEAM_OF_THE_YEAR = index;
    } else {
        if (string_length_checked(name, g_009de1b4) == 0) {
            ITALIAN_SERIE_B_TEAM_OF_THE_YEAR = index;
        } else {
            if (string_length_checked(name, g_009de190) == 0) {
                ITALIAN_SERIE_C1_A_TEAM_OF_THE_YEAR = index;
            } else {
                if (string_length_checked(name, g_009de16c) == 0) {
                    ITALIAN_SERIE_C1_B_TEAM_OF_THE_YEAR = index;
                } else {
                    if (string_length_checked(name, g_009de148) == 0) {
                        ITALIAN_SERIE_C2_A_TEAM_OF_THE_YEAR = index;
                    } else {
                        if (string_length_checked(name, g_009de124) == 0) {
                            ITALIAN_SERIE_C2_B_TEAM_OF_THE_YEAR = index;
                        } else {
                            if (string_length_checked(name, g_009de100) == 0) {
                                ITALIAN_SERIE_C2_C_TEAM_OF_THE_YEAR = index;
                            } else {
                                if (string_length_checked(name, g_009de0e0) == 0) {
                                    ITALIAN_SERIE_A_TOP_GOALSCORER = index;
                                } else {
                                    if (string_length_checked(name, g_009de0c0) == 0) {
                                        ITALIAN_SERIE_B_TOP_GOALSCORER = index;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (string_length_checked(name, g_009de09c) == 0) {
        ITALIAN_SERIE_C1_A_TOP_GOALSCORER = index;
    } else {
        if (string_length_checked(name, g_009de078) == 0) {
            ITALIAN_SERIE_C1_B_TOP_GOALSCORER = index;
        } else {
            if (string_length_checked(name, g_009de054) == 0) {
                ITALIAN_SERIE_C2_A_TOP_GOALSCORER = index;
            } else {
                if (string_length_checked(name, g_009de030) == 0) {
                    ITALIAN_SERIE_C2_B_TOP_GOALSCORER = index;
                } else {
                    if (string_length_checked(name, g_009de00c) == 0) {
                        ITALIAN_SERIE_C2_C_TOP_GOALSCORER = index;
                    } else {
                        if (string_length_checked(name, g_009ddfdc) == 0) {
                            NORWEGIAN_PREMIER_DIVISION_MANAGER_OF_THE_MONTH = index;
                        } else {
                            if (string_length_checked(name, g_009ddfac) == 0) {
                                NORWEGIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH = index;
                            } else {
                                if (string_length_checked(name, g_009ddf7c) == 0) {
                                    NORWEGIAN_FIRST_DIVISION_MANAGER_OF_THE_MONTH = index;
                                } else {
                                    if (string_length_checked(name, g_009ddf4c) == 0) {
                                        NORWEGIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH = index;
                                    } else {
                                        if (string_length_checked(name, g_009ddf1c) == 0) {
                                            PORTUGUESE_FIRST_DIVISION_MANAGER_OF_THE_YEAR = index;
                                        } else {
                                            if (string_length_checked(name, g_009ddeec) == 0) {
                                                PORTUGUESE_SECOND_DIVISION_MANAGER_OF_THE_YEAR = index;
                                            } else {
                                                if (string_length_checked(name, g_009dded0) == 0) {
                                                    FINNISH_PLAYER_OF_THE_YEAR = index;
                                                } else {
                                                    if (string_length_checked(name, g_009ddeac) == 0) {
                                                        FINNISH_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                    } else {
                                                        if (string_length_checked(name, g_009dde8c) == 0) {
                                                            FINNISH_GOALKEEPER_OF_THE_YEAR = index;
                                                        } else {
                                                            if (string_length_checked(name, g_009dde70) == 0) {
                                                                FINNISH_MANAGER_OF_THE_YEAR = index;
                                                            } else {
                                                                if (string_length_checked(name, g_009dde48) == 0) {
                                                                    FINNISH_PREMIER_DIVISION_TOP_GOALSCORER = index;
                                                                } else {
                                                                    if (string_length_checked(name, g_009dde18) == 0) {
                                                                        FINNISH_PREMIER_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                    } else {
                                                                        if (string_length_checked(name, g_009dddec) == 0) {
                                                                            FINNISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                        } else {
                                                                            if (string_length_checked(name, g_009dddc0) == 0) {
                                                                                FINNISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                            } else {
                                                                                if (string_length_checked(name, g_009ddd98) == 0) {
                                                                                    FINNISH_FIRST_DIVISION_TOP_GOALSCORER = index;
                                                                                } else {
                                                                                    if (string_length_checked(name, g_009ddd70) == 0) {
                                                                                        FINNISH_FIRST_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                    } else {
                                                                                        if (string_length_checked(name, g_009ddd48) == 0) {
                                                                                            FINNISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                        } else {
                                                                                            if (string_length_checked(name, g_009ddd2c) == 0) {
                                                                                                IRISH_PLAYER_OF_THE_YEAR = index;
                                                                                            } else {
                                                                                                if (string_length_checked(name, g_009ddd0c) == 0) {
                                                                                                    IRISH_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                } else {
                                                                                                    if (string_length_checked(name, g_009ddce4) == 0) {
                                                                                                        IRISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                    } else {
                                                                                                        if (string_length_checked(name, g_009ddcb8) == 0) {
                                                                                                            IRISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                        } else {
                                                                                                            if (string_length_checked(name, g_009ddc88) == 0) {
                                                                                                                IRISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                            } else {
                                                                                                                if (string_length_checked(name, g_009ddc60) == 0) {
                                                                                                                    IRISH_PREMIER_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                } else {
                                                                                                                    if (string_length_checked(name, g_009ddc38) == 0) {
                                                                                                                        IRISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                    } else {
                                                                                                                        if (string_length_checked(name, g_009ddc10) == 0) {
                                                                                                                            IRISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                        } else {
                                                                                                                            if (string_length_checked(name, g_009ddbe0) == 0) {
                                                                                                                                IRISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                            } else {
                                                                                                                                if (string_length_checked(name, g_009ddbb8) == 0) {
                                                                                                                                    IRISH_FIRST_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                } else {
                                                                                                                                    if (string_length_checked(name, g_009ddb8c) == 0) {
                                                                                                                                        IRISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                    } else {
                                                                                                                                        if (string_length_checked(name, g_009ddb60) == 0) {
                                                                                                                                            IRISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                        } else {
                                                                                                                                            if (string_length_checked(name, g_009ddb34) == 0) {
                                                                                                                                                IRISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                            } else {
                                                                                                                                                if (string_length_checked(name, g_009ddb08) == 0) {
                                                                                                                                                    IRISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                } else {
                                                                                                                                                    if (string_length_checked(name, g_009ddae0) == 0) {
                                                                                                                                                        POLISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                    } else {
                                                                                                                                                        if (string_length_checked(name, g_009ddab4) == 0) {
                                                                                                                                                            POLISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                        } else {
                                                                                                                                                            if (string_length_checked(name, g_009dda84) == 0) {
                                                                                                                                                                POLISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                            } else {
                                                                                                                                                                if (string_length_checked(name, g_009dda58) == 0) {
                                                                                                                                                                    POLISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                } else {
                                                                                                                                                                    if (string_length_checked(name, g_009dda2c) == 0) {
                                                                                                                                                                        POLISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                    } else {
                                                                                                                                                                        if (string_length_checked(name, g_009dda04) == 0) {
                                                                                                                                                                            POLISH_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                        } else {
                                                                                                                                                                            if (string_length_checked(name, g_009dd9d8) == 0) {
                                                                                                                                                                                POLISH_SECOND_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                            } else {
                                                                                                                                                                                if (string_length_checked(name, g_009dd9a8) == 0) {
                                                                                                                                                                                    POLISH_SECOND_DIVISION_YOUNG_PLAYER_OF_YEAR = index;
                                                                                                                                                                                } else {
                                                                                                                                                                                    if (string_length_checked(name, g_009dd97c) == 0) {
                                                                                                                                                                                        POLISH_SECOND_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                    } else {
                                                                                                                                                                                        if (string_length_checked(name, g_009dd950) == 0) {
                                                                                                                                                                                            POLISH_SECOND_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                        } else {
                                                                                                                                                                                            if (string_length_checked(name, g_009dd924) == 0) {
                                                                                                                                                                                                CROATIAN_A1_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                            } else {
                                                                                                                                                                                                if (string_length_checked(name, g_009dd8f8) == 0) {
                                                                                                                                                                                                    CROATIAN_A1_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                } else {
                                                                                                                                                                                                    if (string_length_checked(name, g_009dd8d0) == 0) {
                                                                                                                                                                                                        CROATIAN_A1_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                    } else {
                                                                                                                                                                                                        if (string_length_checked(name, g_009dd8a0) == 0) {
                                                                                                                                                                                                            CROATIAN_A2A_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                        } else {
                                                                                                                                                                                                            if (string_length_checked(name, g_009dd874) == 0) {
                                                                                                                                                                                                                CROATIAN_A2A_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                if (string_length_checked(name, g_009dd848) == 0) {
                                                                                                                                                                                                                    CROATIAN_A2A_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd818) == 0) {
                                                                                                                                                                                                                        CROATIAN_A2B_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                        if (string_length_checked(name, g_009dd7ec) == 0) {
                                                                                                                                                                                                                            CROATIAN_A2B_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                            if (string_length_checked(name, g_009dd7c0) == 0) {
                                                                                                                                                                                                                                CROATIAN_A2B_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                if (string_length_checked(name, g_009dd7a0) == 0) {
                                                                                                                                                                                                                                    AUSTRALIAN_NSL_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd780) == 0 || string_length_checked(name, g_009dd75c) == 0) {
                                                                                                                                                                                                                                        AUSTRALIAN_NSL_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                    } else {
                                                                                                                                                                                                                                        if (string_length_checked(name, g_009dd73c) == 0 || string_length_checked(name, g_009dd718) == 0) {
                                                                                                                                                                                                                                            AUSTRALIAN_NSL_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                        } else {
                                                                                                                                                                                                                                            if (string_length_checked(name, g_009dd6ec) == 0 || string_length_checked(name, g_009dd6c4) == 0) {
                                                                                                                                                                                                                                                AUSTRALIAN_NSL_YOUNG_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                            } else {
                                                                                                                                                                                                                                                if (string_length_checked(name, g_009dd6a4) == 0 || string_length_checked(name, g_009dd680) == 0) {
                                                                                                                                                                                                                                                    AUSTRALIAN_NSL_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                } else {
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd658) == 0 || string_length_checked(name, g_009dd630) == 0) {
                                                                                                                                                                                                                                                        AUSTRALIAN_NSL_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd60c) == 0 || string_length_checked(name, g_009dd5e4) == 0) {
                                                                                                                                                                                                                                                        AUSTRALIAN_NSL_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd5c8) == 0 || string_length_checked(name, g_009dd5a4) == 0) {
                                                                                                                                                                                                                                                        AUSTRALIAN_NSL_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd584) == 0 || string_length_checked(name, g_009dd560) == 0) {
                                                                                                                                                                                                                                                        AUSTRALIAN_NSL_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd544) == 0) {
                                                                                                                                                                                                                                                        GREEK_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd520) == 0) {
                                                                                                                                                                                                                                                        GREEK_FOREIGN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd4f8) == 0) {
                                                                                                                                                                                                                                                        GREEK_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd4cc) == 0) {
                                                                                                                                                                                                                                                        GREEK_PREMIER_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd4a0) == 0) {
                                                                                                                                                                                                                                                        GREEK_PREMIER_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd478) == 0) {
                                                                                                                                                                                                                                                        GREEK_PREMIER_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd450) == 0) {
                                                                                                                                                                                                                                                        GREEK_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd424) == 0) {
                                                                                                                                                                                                                                                        GREEK_SECOND_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd3f8) == 0) {
                                                                                                                                                                                                                                                        GREEK_SECOND_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd3d0) == 0) {
                                                                                                                                                                                                                                                        GREEK_SECOND_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd3b4) == 0) {
                                                                                                                                                                                                                                                        TURKISH_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd398) == 0) {
                                                                                                                                                                                                                                                        TURKISH_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd36c) == 0) {
                                                                                                                                                                                                                                                        TURKISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd340) == 0) {
                                                                                                                                                                                                                                                        TURKISH_FIRST_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd318) == 0) {
                                                                                                                                                                                                                                                        TURKISH_SECOND_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd2f0) == 0) {
                                                                                                                                                                                                                                                        TURKISH_SECOND_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd2d4) == 0) {
                                                                                                                                                                                                                                                        RUSSIAN_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd2a8) == 0) {
                                                                                                                                                                                                                                                        RUSSIAN_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd27c) == 0) {
                                                                                                                                                                                                                                                        RUSSIAN_PREMIER_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd24c) == 0) {
                                                                                                                                                                                                                                                        RUSSIAN_PREMIER_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd224) == 0) {
                                                                                                                                                                                                                                                        RUSSIAN_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd1fc) == 0) {
                                                                                                                                                                                                                                                        RUSSIAN_FIRST_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd1d0) == 0) {
                                                                                                                                                                                                                                                        RUSSIAN_FIRST_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd1b0) == 0) {
                                                                                                                                                                                                                                                        IRISH_PERSONALITY_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd194) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd168) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_PREMIER_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd138) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_PREMIER_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd104) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_PREMIER_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd0d8) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_PREMIER_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd0a8) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_PREMIER_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd078) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd04c) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_FIRST_DIVISION_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dd020) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_FIRST_DIVISION_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcfec) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_FIRST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcfc4) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_FIRST_DIVISION_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcf98) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_FIRST_DIVISION_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcf68) == 0) {
                                                                                                                                                                                                                                                        NORTHERN_IRISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcf4c) == 0) {
                                                                                                                                                                                                                                                        IRISH_LEAGUE_GOLDEN_BOOT = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcf30) == 0) {
                                                                                                                                                                                                                                                        IRISH_LEAGUE_BRONZE_BOOT = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcf00) == 0) {
                                                                                                                                                                                                                                                        BELGIAN_SECOND_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcee8) == 0) {
                                                                                                                                                                                                                                                        WELSH_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcecc) == 0) {
                                                                                                                                                                                                                                                        WELSH_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dceac) == 0) {
                                                                                                                                                                                                                                                        WELSH_YOUNG_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dce94) == 0) {
                                                                                                                                                                                                                                                        WELSH_TOP_GOALSCORER = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dce78) == 0) {
                                                                                                                                                                                                                                                        WELSH_MANAGER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dce5c) == 0) {
                                                                                                                                                                                                                                                        WELSH_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dce34) == 0) {
                                                                                                                                                                                                                                                        FRENCH_FIRST_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dce0c) == 0) {
                                                                                                                                                                                                                                                        FRENCH_SECOND_DIVISION_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcde8) == 0) {
                                                                                                                                                                                                                                                        FRENCH_NATIONAL_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcdc0) == 0) {
                                                                                                                                                                                                                                                        FRENCH_NATIONAL_GOALKEEPER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcd9c) == 0) {
                                                                                                                                                                                                                                                        FRENCH_NATIONAL_TEAM_OF_THE_WEEK = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcd78) == 0) {
                                                                                                                                                                                                                                                        FRENCH_NATIONAL_TEAM_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcd5c) == 0) {
                                                                                                                                                                                                                                                        IRISH_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcd30) == 0) {
                                                                                                                                                                                                                                                        FRENCH_PLAYERS_NATIONAL_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcd14) == 0) {
                                                                                                                                                                                                                                                        OCEANIA_PLAYER_OF_THE_YEAR = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcce8) == 0) {
                                                                                                                                                                                                                                                        FINNISH_FIRST_DIVISION_PLAYER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dccb8) == 0) {
                                                                                                                                                                                                                                                        FINNISH_PREMIER_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcc8c) == 0) {
                                                                                                                                                                                                                                                        FINNISH_FIRST_DIVISION_MANAGER_OF_THE_MONTH = index;
                                                                                                                                                                                                                                                        goto behind_1_l;
                                                                                                                                                                                                                                                    }
                                                                                                                                                                                                                                                    if (string_length_checked(name, g_009dcc60) == 0) {
                                                                                                                                                                                                                                                        BRAZILIAN_1ST_DIVISION_PLAYER_OF_THE_YEAR = index;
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
    result_70 = string_length_checked(name, g_009dcc38);
    if (result_70 == 0) {
        BRAZILIAN_1ST_DIVISION_TEAM_OF_THE_WEEK = index;
        return result_70;
    }
    result_69 = string_length_checked(name, g_009dcc10);
    if (result_69 == 0) {
        BRAZILIAN_1ST_DIVISION_TEAM_OF_THE_YEAR = index;
        return result_69;
    }
    result_68 = string_length_checked(name, g_009dcbe8);
    if (result_68 == 0) {
        BRAZILIAN_1ST_DIVISION_TOP_GOALSCORER = index;
        return result_68;
    }
    result_67 = string_length_checked(name, g_009dcbb8);
    if (result_67 == 0) {
        BRAZILIAN_1ST_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
        return result_67;
    }
    result_66 = string_length_checked(name, g_009dcb8c);
    if (result_66 == 0) {
        BRAZILIAN_2ND_DIVISION_PLAYER_OF_THE_YEAR = index;
        return result_66;
    }
    result_65 = string_length_checked(name, g_009dcb64);
    if (result_65 == 0) {
        BRAZILIAN_2ND_DIVISION_TEAM_OF_THE_WEEK = index;
        return result_65;
    }
    result_64 = string_length_checked(name, g_009dcb3c);
    if (result_64 == 0) {
        BRAZILIAN_2ND_DIVISION_TEAM_OF_THE_YEAR = index;
        return result_64;
    }
    result_63 = string_length_checked(name, g_009dcb14);
    if (result_63 == 0) {
        BRAZILIAN_2ND_DIVISION_TOP_GOALSCORER = index;
        return result_63;
    }
    result_62 = string_length_checked(name, g_009dcae4);
    if (result_62 == 0) {
        BRAZILIAN_2ND_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
        return result_62;
    }
    result_61 = string_length_checked(name, g_009dcab8);
    if (result_61 == 0) {
        BRAZILIAN_3RD_DIVISION_PLAYER_OF_THE_YEAR = index;
        return result_61;
    }
    result_60 = string_length_checked(name, g_009dca90);
    if (result_60 == 0) {
        BRAZILIAN_3RD_DIVISION_TEAM_OF_THE_WEEK = index;
        return result_60;
    }
    result_59 = string_length_checked(name, g_009dca68);
    if (result_59 == 0) {
        BRAZILIAN_3RD_DIVISION_TEAM_OF_THE_YEAR = index;
        return result_59;
    }
    result_58 = string_length_checked(name, g_009dca40);
    if (result_58 == 0) {
        BRAZILIAN_3RD_DIVISION_TOP_GOALSCORER = index;
        return result_58;
    }
    result_57 = string_length_checked(name, g_009dca10);
    if (result_57 == 0) {
        BRAZILIAN_3RD_DIVISION_YOUNG_PLAYER_OF_THE_YEAR = index;
        return result_57;
    }
    result_56 = string_length_checked(name, g_009dc9f0);
    if (result_56 == 0) {
        BRAZILIAN_BAHIA_BEST_GOALKEEPER = index;
        return result_56;
    }
    result_55 = string_length_checked(name, g_009dc9d4);
    if (result_55 == 0) {
        BRAZILIAN_BAHIA_BEST_PLAYER = index;
        return result_55;
    }
    result_54 = string_length_checked(name, g_009dc9b0);
    if (result_54 == 0) {
        BRAZILIAN_BAHIA_TEAM_OF_THE_WEEK = index;
        return result_54;
    }
    result_53 = string_length_checked(name, g_009dc990);
    if (result_53 == 0) {
        BRAZILIAN_BAHIA_TOP_GOALSCORER = index;
        return result_53;
    }
    result_52 = string_length_checked(name, g_009dc96c);
    if (result_52 == 0) {
        BRAZILIAN_CENTRAL_BEST_GOALKEEPER = index;
        return result_52;
    }
    result_51 = string_length_checked(name, g_009dc94c);
    if (result_51 == 0) {
        BRAZILIAN_CENTRAL_BEST_PLAYER = index;
        return result_51;
    }
    result_50 = string_length_checked(name, g_009dc928);
    if (result_50 == 0) {
        BRAZILIAN_CENTRAL_TEAM_OF_THE_WEEK = index;
        return result_50;
    }
    result_49 = string_length_checked(name, g_009dc904);
    if (result_49 == 0) {
        BRAZILIAN_CENTRAL_TOP_GOALSCORER = index;
        return result_49;
    }
    result_48 = string_length_checked(name, g_009dc8e0);
    if (result_48 == 0) {
        BRAZILIAN_GAUCHO_BEST_GOALKEEPER = index;
        return result_48;
    }
    result_47 = string_length_checked(name, g_009dc8c0);
    if (result_47 == 0) {
        BRAZILIAN_GAUCHO_BEST_PLAYER = index;
        return result_47;
    }
    result_46 = string_length_checked(name, g_009dc89c);
    if (result_46 == 0) {
        BRAZILIAN_GAUCHO_TEAM_OF_THE_WEEK = index;
        return result_46;
    }
    result_45 = string_length_checked(name, g_009dc87c);
    if (result_45 == 0) {
        BRAZILIAN_GAUCHO_TOP_GOALSCORER = index;
        return result_45;
    }
    result_44 = string_length_checked(name, g_009dc85c);
    if (result_44 == 0) {
        BRAZILIAN_GOIAS_BEST_GOALKEEPER = index;
        return result_44;
    }
    result_43 = string_length_checked(name, g_009dc840);
    if (result_43 == 0) {
        BRAZILIAN_GOIAS_BEST_PLAYER = index;
        return result_43;
    }
    result_42 = string_length_checked(name, g_009dc81c);
    if (result_42 == 0) {
        BRAZILIAN_GOIAS_TEAM_OF_THE_WEEK = index;
        return result_42;
    }
    result_41 = string_length_checked(name, g_009dc7fc);
    if (result_41 == 0) {
        BRAZILIAN_GOIAS_TOP_GOALSCORER = index;
        return result_41;
    }
    result_40 = string_length_checked(name, g_009dc7d4);
    if (result_40 == 0) {
        BRAZILIAN_MINAS_GERAIS_BEST_GOALKEEPER = index;
        return result_40;
    }
    result_39 = string_length_checked(name, g_009dc7b0);
    if (result_39 == 0) {
        BRAZILIAN_MINAS_GERAIS_BEST_PLAYER = index;
        return result_39;
    }
    result_38 = string_length_checked(name, g_009dc788);
    if (result_38 == 0) {
        BRAZILIAN_MINAS_GERAIS_TEAM_OF_THE_WEEK = index;
        return result_38;
    }
    result_37 = string_length_checked(name, g_009dc760);
    if (result_37 == 0) {
        BRAZILIAN_MINAS_GERAIS_TOP_GOALSCORER = index;
        return result_37;
    }
    result_36 = string_length_checked(name, g_009dc740);
    if (result_36 == 0) {
        BRAZILIAN_NORTH_BEST_GOALKEEPER = index;
        return result_36;
    }
    result_35 = string_length_checked(name, g_009dc724);
    if (result_35 == 0) {
        BRAZILIAN_NORTH_BEST_PLAYER = index;
        return result_35;
    }
    result_34 = string_length_checked(name, g_009dc700);
    if (result_34 == 0) {
        BRAZILIAN_NORTH_TEAM_OF_THE_WEEK = index;
        return result_34;
    }
    result_33 = string_length_checked(name, g_009dc6e0);
    if (result_33 == 0) {
        BRAZILIAN_NORTH_TOP_GOALSCORER = index;
        return result_33;
    }
    result_32 = string_length_checked(name, g_009dc6bc);
    if (result_32 == 0) {
        BRAZILIAN_NORTHEAST_BEST_GOALKEEPER = index;
        return result_32;
    }
    result_31 = string_length_checked(name, g_009dc69c);
    if (result_31 == 0) {
        BRAZILIAN_NORTHEAST_BEST_PLAYER = index;
        return result_31;
    }
    result_30 = string_length_checked(name, g_009dc674);
    if (result_30 == 0) {
        BRAZILIAN_NORTHEAST_TEAM_OF_THE_WEEK = index;
        return result_30;
    }
    result_29 = string_length_checked(name, g_009dc650);
    if (result_29 == 0) {
        BRAZILIAN_NORTHEAST_TOP_GOALSCORER = index;
        return result_29;
    }
    result_28 = string_length_checked(name, g_009dc62c);
    if (result_28 == 0) {
        BRAZILIAN_PARANA_BEST_GOALKEEPER = index;
        return result_28;
    }
    result_27 = string_length_checked(name, g_009dc60c);
    if (result_27 == 0) {
        BRAZILIAN_PARANA_BEST_PLAYER = index;
        return result_27;
    }
    result_26 = string_length_checked(name, g_009dc5e8);
    if (result_26 == 0) {
        BRAZILIAN_PARANA_TEAM_OF_THE_WEEK = index;
        return result_26;
    }
    result_25 = string_length_checked(name, g_009dc5c8);
    if (result_25 == 0) {
        BRAZILIAN_PARANA_TOP_GOALSCORER = index;
        return result_25;
    }
    result_24 = string_length_checked(name, g_009dc5a0);
    if (result_24 == 0) {
        BRAZILIAN_PERNAMBUCO_BEST_GOALKEEPER = index;
        return result_24;
    }
    result_23 = string_length_checked(name, g_009dc57c);
    if (result_23 == 0) {
        BRAZILIAN_PERNAMBUCO_BEST_PLAYER = index;
        return result_23;
    }
    result_22 = string_length_checked(name, g_009dc554);
    if (result_22 == 0) {
        BRAZILIAN_PERNAMBUCO_TEAM_OF_THE_WEEK = index;
        return result_22;
    }
    result_21 = string_length_checked(name, g_009dc530);
    if (result_21 == 0) {
        BRAZILIAN_PERNAMBUCO_TOP_GOALSCORER = index;
        return result_21;
    }
    result_20 = string_length_checked(name, g_009dc504);
    if (result_20 == 0) {
        BRAZILIAN_RIO_DE_JANEIRO_BEST_GOALKEEPER = index;
        return result_20;
    }
    result_19 = string_length_checked(name, g_009dc4dc);
    if (result_19 == 0) {
        BRAZILIAN_RIO_DE_JANEIRO_BEST_PLAYER = index;
        return result_19;
    }
    result_18 = string_length_checked(name, g_009dc4b0);
    if (result_18 == 0) {
        BRAZILIAN_RIO_DE_JANEIRO_TEAM_OF_THE_WEEK = index;
        return result_18;
    }
    result_17 = string_length_checked(name, g_009dc488);
    if (result_17 == 0) {
        BRAZILIAN_RIO_DE_JANEIRO_TOP_GOALSCORER = index;
        return result_17;
    }
    result_16 = string_length_checked(name, g_009dc45c);
    if (result_16 == 0) {
        BRAZILIAN_SANTA_CATARINA_BEST_GOALKEEPER = index;
        return result_16;
    }
    result_15 = string_length_checked(name, g_009dc434);
    if (result_15 == 0) {
        BRAZILIAN_SANTA_CATARINA_BEST_PLAYER = index;
        return result_15;
    }
    result_14 = string_length_checked(name, g_009dc408);
    if (result_14 == 0) {
        BRAZILIAN_SANTA_CATARINA_TEAM_OF_THE_WEEK = index;
        return result_14;
    }
    result_13 = string_length_checked(name, g_009dc3e0);
    if (result_13 == 0) {
        BRAZILIAN_SANTA_CATARINA_TOP_GOALSCORER = index;
        return result_13;
    }
    result_12 = string_length_checked(name, g_009dc3bc);
    if (result_12 == 0) {
        BRAZILIAN_SAO_PAULO_BEST_GOALKEEPER = index;
        return result_12;
    }
    result_11 = string_length_checked(name, g_009dc39c);
    if (result_11 == 0) {
        BRAZILIAN_SAO_PAULO_BEST_PLAYER = index;
        return result_11;
    }
    result_10 = string_length_checked(name, g_009dc374);
    if (result_10 == 0) {
        BRAZILIAN_SAO_PAULO_TEAM_OF_THE_WEEK = index;
        return result_10;
    }
    result_9 = string_length_checked(name, g_009dc350);
    if (result_9 == 0) {
        BRAZILIAN_SAO_PAULO_TOP_GOALSCORER = index;
        return result_9;
    }
    result_8 = string_length_checked(name, g_009dc32c);
    if (result_8 == 0) {
        SOUTH_KOREA_BEST_11_OF_THE_YEAR = index;
        return result_8;
    }
    result_7 = string_length_checked(name, g_009dc304);
    if (result_7 == 0) {
        SOUTH_KOREA_GOALKEEPER_OF_THE_MONTH = index;
        return result_7;
    }
    result_6 = string_length_checked(name, g_009dc2e0);
    if (result_6 == 0) {
        SOUTH_KOREA_MANAGER_OF_THE_YEAR = index;
        return result_6;
    }
    result_5 = string_length_checked(name, g_009dc2b0);
    if (result_5 == 0) {
        SOUTH_KOREA_MOST_ASSISTED_PLAYER_OF_THE_YEAR = index;
        return result_5;
    }
    result_4 = string_length_checked(name, g_009dc28c);
    if (result_4 == 0) {
        SOUTH_KOREA_PLAYER_OF_THE_MONTH = index;
        return result_4;
    }
    result_3 = string_length_checked(name, g_009dc26c);
    if (result_3 == 0) {
        SOUTH_KOREA_PLAYER_OF_THE_YEAR = index;
        return result_3;
    }
    result_2 = string_length_checked(name, g_009dc240);
    if (result_2 == 0) {
        SOUTH_KOREA_TOP_GOAL_SCORER_OF_THE_YEAR = index;
        return result_2;
    }
    result = string_length_checked(name, g_009dc218);
    if (result == 0) {
        SOUTH_KOREA_YOUNG_PLAYER_OF_THE_YEAR = index;
    }
    return result;
}
