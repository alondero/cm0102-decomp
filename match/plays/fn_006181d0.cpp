#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);

s32 get_nation_adjective(s32 nation, s32 out, s16 size, s32 form)
{
    char *text;
    char *text_2;
    s8 attribute_highlight_colour;
    s32 value;
    char *text_3;
    s32 value_2;
    char *text_4;
    s32 value_3;
    char *text_5;
    s32 value_4;
    char *empty_text_2;
    s32 value_5;
    u32 value_6;
    char *text_6;
    char *text_7;
    char *text_8;
    char *text_9;
    char *text_10;
    char *text_11;
    char *text_12;
    char *text_13;
    char *text_14;
    char *text_15;
    char *text_16;
    char *text_17;
    char *text_18;
    char *text_19;
    char *text_20;
    char *text_21;
    char *text_22;
    char *text_23;
    char *text_24;
    char *text_25;
    char *text_26;
    char *text_27;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 current_language_3;
    u32 value_10;
    char *empty_text_3;
    char *text_28;
    char *text_29;
    char *text_30;
    char *text_31;
    char *text_32;
    char *text_33;
    char *text_34;
    char *text_35;
    char *text_36;
    char *text_37;
    char *text_38;
    char *text_39;
    char *text_40;
    char *text_41;
    char *text_42;
    char *text_43;
    char *text_44;
    char *text_45;
    char *text_46;
    char *text_47;
    char *text_48;
    char *text_49;
    char *text_50;
    char *text_51;
    char *text_52;
    char *text_53;
    char *text_54;
    char *text_55;
    char *text_56;
    char *text_57;
    char *text_58;
    char *text_59;
    char *text_60;
    char *text_61;
    char *text_62;
    char *text_63;
    char *text_64;
    char *text_65;
    char *text_66;
    s32 value_11;
    s32 value_12;
    s8 attribute_highlight_colour_2;
    s32 value_13;
    char *text_67;
    s32 value_14;
    u32 value_15;
    char *empty_text_4;
    char *text_68;
    char *text_69;
    char *text_70;
    char *text_71;
    char *text_72;
    char *text_73;
    char *text_74;
    char *text_75;
    char *text_76;
    char *text_77;
    char *text_78;
    char *text_79;
    char *text_80;
    char *text_81;
    char *text_82;
    char *text_83;
    char *text_84;
    char *text_85;
    char *text_86;
    char *text_87;
    char *text_88;
    char *text_89;
    char *text_90;
    char *text_91;
    char *text_92;
    char *text_93;
    char *text_94;
    char *text_95;
    char *text_96;
    char *text_97;
    char *text_98;
    char *text_99;
    char *text_100;
    char *text_101;
    char *text_102;
    char *text_103;
    char *text_104;
    char *text_105;
    char *text_106;
    char *text_107;
    char *text_108;
    char *text_109;
    char *text_110;
    char *text_111;
    char *text_112;
    char *text_113;
    char *text_114;
    char *text_115;
    char *text_116;
    char *text_117;
    char *text_118;
    char *text_119;
    char *text_120;
    char *text_121;
    char *text_122;
    char *text_123;
    char *text_124;
    char *text_125;
    char *text_126;
    char *text_127;
    char *text_128;
    char *text_129;
    char *text_130;
    char *text_131;
    char *text_132;
    char *text_133;
    char *text_134;
    char *text_135;
    char *text_136;
    char *text_137;
    char *text_138;
    char *text_139;
    char *text_140;
    char *text_141;
    char *text_142;
    char *text_143;
    char *text_144;
    char *text_145;
    char *text_146;
    char *text_147;
    char *text_148;
    char *text_149;
    char *text_150;
    char *text_151;
    char *text_152;
    char *text_153;
    char *text_154;
    char *text_155;
    char *text_156;
    char *text_157;
    char *text_158;
    char *text_159;
    char *text_160;
    char *text_161;
    char *text_162;
    char *text_163;
    char *text_164;
    char *text_165;
    char *text_166;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 current_language_4;
    s8 attribute_highlight_colour_3;
    s32 value_19;
    char *text_167;
    s32 value_20;
    s32 current_language_5;
    s8 attribute_highlight_colour_4;
    s32 value_21;
    char *text_168;
    s32 value_22;
    s32 current_language_6;
    u32 value_23;
    char *text_169;
    s32 value_24;
    s32 value_25;
    s8 attribute_highlight_colour_5;
    s32 value_26;
    char *text_170;
    s32 value_27;
    s32 current_language_7;
    *(s8 *)out = 0;
    if (nation != 0 && out != 0 && size >= 50) {
        if ((s8)form == 0) {
            strcpy((char *)(s8 *)out, (char *)(s8 *)(nation + 87));
            return 1;
        }
        current_language_7 = get_current_language();
        if (current_language_7 == 9) {
            attribute_highlight_colour_5 = get_attribute_highlight_colour(form, current_language_7);
            value_27 = *(s32 *)nation;
            if (value_27 == g_009cf208) {
                if (attribute_highlight_colour_5 == 0) {
                    text_170 = g_009e7acc;
                } else if (attribute_highlight_colour_5 == 1) {
                    text_170 = g_009e7ac0;
                } else if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e7ab4;
                } else if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e7aa8;
                } else {
                    goto L1039_l;
                }
            } else if (value_27 == g_009cf210) {
                if (attribute_highlight_colour_5 == 0) {
                    text_170 = g_009e7a9c;
                } else if (attribute_highlight_colour_5 == 1) {
                    text_170 = g_009e7a90;
                } else if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e7a84;
                } else if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e7a78;
                } else {
                    goto L1039_l;
                }
            } else if (value_27 == g_009cf25c) {
                if (attribute_highlight_colour_5 == 0) {
                    text_170 = g_009e7a6c;
                } else if (attribute_highlight_colour_5 == 1) {
                    text_170 = g_009d9d64;
                } else if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e7a60;
                } else if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e7a54;
                } else {
                    goto L1039_l;
                }
            } else if (value_27 == g_009cf27c) {
                if (attribute_highlight_colour_5 == 0) {
                    text_170 = g_009e7a48;
                } else if (attribute_highlight_colour_5 == 1) {
                    text_170 = g_009e7a3c;
                } else if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e7a30;
                } else if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e7a24;
                } else {
                    goto L1039_l;
                }
            } else if (value_27 == g_009cf284) {
                if (attribute_highlight_colour_5 == 0) {
                    text_170 = g_009e7a14;
                } else if (attribute_highlight_colour_5 == 1) {
                    text_170 = g_009e7a04;
                } else if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e79f4;
                } else if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e79e4;
                } else {
                    goto L1039_l;
                }
            } else if (value_27 == g_009cf28c) {
                if (attribute_highlight_colour_5 == 0) {
                    text_170 = g_009e79d4;
                } else if (attribute_highlight_colour_5 == 1) {
                    text_170 = g_009e79c4;
                } else if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e79b0;
                } else if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e799c;
                } else {
                    goto L1039_l;
                }
            } else if (value_27 == g_009cf2d8) {
                if (attribute_highlight_colour_5 == 0) {
                    text_170 = g_009e7994;
                } else if (attribute_highlight_colour_5 == 1) {
                    text_170 = g_009e798c;
                } else if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e7980;
                } else if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e7974;
                } else {
                    goto L1039_l;
                }
            } else {
                if (value_27 == g_009cf2e8) {
                    if (attribute_highlight_colour_5 == 0) {
                        text_170 = g_009e7968;
                        goto L1038_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_170 = g_009e7968;
                        goto L1038_l;
                    }
                } else {
                    if (value_27 == g_009cf2f0) {
                        if (attribute_highlight_colour_5 == 0) {
                            text_170 = g_009e7954;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 1) {
                            text_170 = g_009e7954;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 2) {
                            text_170 = g_009e794c;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_170 = g_009e794c;
                            goto L1038_l;
                        }
                        goto L1039_l;
                    }
                    if (value_27 == g_009cf308) {
                        if (attribute_highlight_colour_5 == 0) {
                            text_170 = g_009e7944;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 1) {
                            text_170 = g_009e7938;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 2) {
                            text_170 = g_009e792c;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_170 = g_009e7920;
                            goto L1038_l;
                        }
                        goto L1039_l;
                    }
                    if (value_27 == g_009cf30c) {
                        if (attribute_highlight_colour_5 == 0) {
                            text_170 = g_009e7914;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 1) {
                            text_170 = g_009e7908;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 2) {
                            text_170 = g_009e78fc;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_170 = g_009e78f0;
                            goto L1038_l;
                        }
                        goto L1039_l;
                    }
                    if (value_27 == g_009cf318) {
                        if (attribute_highlight_colour_5 == 0) {
                            text_170 = g_009e78e8;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 1) {
                            text_170 = g_009e78e0;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 2) {
                            text_170 = g_009e78d8;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_170 = g_009e78d0;
                            goto L1038_l;
                        }
                        goto L1039_l;
                    }
                    if (value_27 == g_009cf328) {
                        if (attribute_highlight_colour_5 == 0) {
                            text_170 = g_009e7968;
                            goto L1038_l;
                        }
                        if (attribute_highlight_colour_5 == 1) {
                            text_170 = g_009e7968;
                            goto L1038_l;
                        }
                    } else {
                        if (value_27 == g_009cf32c) {
                            if (attribute_highlight_colour_5 == 0) {
                                text_170 = g_009e7968;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_170 = g_009e7968;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 2) {
                                text_170 = g_009e795c;
                                goto L1038_l;
                            }
                            goto L124_l;
                        }
                        if (value_27 == g_009cf364) {
                            if (attribute_highlight_colour_5 == 0) {
                                text_170 = g_009e78bc;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_170 = g_009e78bc;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 2) {
                                text_170 = g_009e78a8;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 3) {
                                text_170 = g_009e78a8;
                                goto L1038_l;
                            }
                            goto L1039_l;
                        }
                        if (value_27 == g_009cf37c) {
                            if (attribute_highlight_colour_5 == 0) {
                                text_170 = g_009e789c;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_170 = g_009e7890;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 2) {
                                text_170 = g_009e7884;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 3) {
                                text_170 = g_009e7878;
                                goto L1038_l;
                            }
                            goto L1039_l;
                        }
                        if (value_27 == g_009cf398) {
                            if (attribute_highlight_colour_5 == 0) {
                                text_170 = g_009e786c;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_170 = g_009e7860;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 2) {
                                text_170 = g_009e7854;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 3) {
                                text_170 = g_009e7848;
                                goto L1038_l;
                            }
                            goto L1039_l;
                        }
                        if (value_27 == g_009cf39c) {
                            if (attribute_highlight_colour_5 == 0) {
                                text_170 = g_009e7840;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_170 = g_009e7838;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 2) {
                                text_170 = g_009e7830;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 3) {
                                text_170 = g_009e7828;
                                goto L1038_l;
                            }
                            goto L1039_l;
                        }
                        if (value_27 == g_009cf3b0) {
                            if (attribute_highlight_colour_5 == 0) {
                                text_170 = g_009e7818;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_170 = g_009e7818;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 2) {
                                text_170 = g_009e7808;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 3) {
                                text_170 = g_009e7808;
                                goto L1038_l;
                            }
                            goto L1039_l;
                        }
                        if (value_27 == g_009cf3c0) {
                            if (attribute_highlight_colour_5 == 0) {
                                text_170 = g_009e7800;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_170 = g_009e77f8;
                                goto L1038_l;
                            }
                            if (attribute_highlight_colour_5 == 2) {
                                text_170 = g_009e77f0;
                                goto L1038_l;
                            }
                        } else {
                            if (value_27 == g_009cf3c8) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e77e4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e77d8;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e77cc;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e77c0;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf3cc) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e77b4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e77b4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e77b4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e77b4;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf3d8) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e77a8;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e779c;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e7790;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e7784;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf3dc) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e7778;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e776c;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e775c;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e774c;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf3e8) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e7740;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e7734;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e7728;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e771c;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf400) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e7710;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e7704;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e76f8;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e76ec;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf44c) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e76e4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e76e4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e76e4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e76e4;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf454) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e76d8;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e76d8;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e76c8;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e76c8;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf460) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e76bc;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e76b0;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e76a4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e7698;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf47c) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e7690;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e7690;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e7688;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e7688;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf480) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e7678;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e7668;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e7658;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e7648;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf49c) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e7640;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e7634;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e7628;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e761c;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf4c0) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e7610;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e7604;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e75f8;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_170 = g_009e75ec;
                                    goto L1038_l;
                                }
                                goto L1039_l;
                            }
                            if (value_27 == g_009cf2a0) {
                                if (attribute_highlight_colour_5 == 0) {
                                    text_170 = g_009e75e0;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_170 = g_009e75d4;
                                    goto L1038_l;
                                }
                                if (attribute_highlight_colour_5 == 2) {
                                    text_170 = g_009e75c8;
                                    goto L1038_l;
                                }
                            } else {
                                if (value_27 == g_009cf4cc) {
                                    if (attribute_highlight_colour_5 == 0) {
                                        text_170 = g_009e75c0;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 1) {
                                        text_170 = g_009e75b4;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 2) {
                                        text_170 = g_009e75a8;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 3) {
                                        text_170 = g_009e759c;
                                        goto L1038_l;
                                    }
                                    goto L1039_l;
                                }
                                if (value_27 == g_009cf4d8) {
                                    if (attribute_highlight_colour_5 == 0) {
                                        text_170 = g_009e7590;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 1) {
                                        text_170 = g_009e7584;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 2) {
                                        text_170 = g_009e7578;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 3) {
                                        text_170 = g_009e756c;
                                        goto L1038_l;
                                    }
                                    goto L1039_l;
                                }
                                if (value_27 == g_009cf4ec) {
                                    if (attribute_highlight_colour_5 == 0) {
                                        text_170 = g_009e7564;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 1) {
                                        text_170 = g_009e7558;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 2) {
                                        text_170 = g_009e754c;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 3) {
                                        text_170 = g_009e7540;
                                        goto L1038_l;
                                    }
                                    goto L1039_l;
                                }
                                if (value_27 == g_009cf440) {
                                    if (attribute_highlight_colour_5 == 0) {
                                        text_170 = g_009e75e0;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 1) {
                                        text_170 = g_009e75d4;
                                        goto L1038_l;
                                    }
                                    if (attribute_highlight_colour_5 == 2) {
                                        text_170 = g_009e75c8;
                                        goto L1038_l;
                                    }
                                } else {
                                    if (value_27 == g_009cf524) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7528;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e751c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7510;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7504;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf200) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e74fc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e74f4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e74ec;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e74e4;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf298) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e74dc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e74d4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e74c8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e74bc;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf34c) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e74b4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e74ac;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e74a0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7494;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf350) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7488;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e747c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7470;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7464;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf354) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7458;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e744c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7440;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7434;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf358) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7428;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e741c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7410;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7404;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf36c) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e73fc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e73f0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e73e4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e73d8;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf370) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e73d0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e73c8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e73bc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e73b0;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf374) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e73a4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7398;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e738c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7380;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf378) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7370;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7360;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7350;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7340;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf380) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7334;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7328;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e731c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7310;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf384) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7304;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e72f8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e72ec;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e72e0;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf390) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e72d8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e72cc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e72c0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e72b4;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf3ac) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e72a8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e72a8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e729c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e729c;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf3b8) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7800;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e77f8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e77f0;
                                            goto L1038_l;
                                        }
                                        goto L480_l;
                                    }
                                    if (value_27 == g_009cf3ec) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e728c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7280;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7274;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7268;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf404) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7258;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7248;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7238;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7228;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf40c) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7220;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7218;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e720c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7200;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf410) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e71f4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e71e4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e71d4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e71c4;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf458) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e71bc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e71bc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e71b0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e71b0;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf484) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e71a4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7198;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7188;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7178;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf4b0) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7170;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7168;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7160;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7158;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf4b8) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e714c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e714c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e714c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e714c;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf4bc) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7144;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7144;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7144;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7144;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf4c4) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7138;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e712c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7120;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7114;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf42c) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7108;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e70fc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e70f0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e70e4;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf4e0) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e70d8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e70cc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e70c0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e70b4;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf4e4) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e70ac;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e70ac;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e70a4;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e70a4;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf4fc) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e709c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e709c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7090;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7090;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf508) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7084;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7084;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7078;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7078;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf280) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e706c;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7060;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7054;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7048;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf2a8) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7038;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e7028;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e7018;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e7008;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf2b0) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e7000;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e6ff8;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e6ff0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_170 = g_009e6fe8;
                                            goto L1038_l;
                                        }
                                        goto L1039_l;
                                    }
                                    if (value_27 == g_009cf2c8) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e6fdc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e6fd0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e6fc4;
                                            goto L1038_l;
                                        }
                                    } else if (value_27 == g_009cf2cc) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            text_170 = g_009e6fdc;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_170 = g_009e6fd0;
                                            goto L1038_l;
                                        }
                                        if (attribute_highlight_colour_5 == 2) {
                                            text_170 = g_009e6fc4;
                                            goto L1038_l;
                                        }
                                    } else {
                                        if (value_27 == g_009cf2e0) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6fa8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6f98;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6f88;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6f78;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf324) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6f68;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6f68;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6f58;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6f58;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf330) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6f4c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6f4c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6f40;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6f40;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf334) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6f34;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6f28;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6f1c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6f10;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf33c) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6f04;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6ef8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6eec;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6ee0;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf368) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6ed4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6ec8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6ebc;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6eb0;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf3d0) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6ea4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6e98;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6e8c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6e80;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf3f8) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6e74;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6e68;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6e58;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6e48;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf418) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6e3c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6e3c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6e30;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6e30;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf438) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6e20;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6e10;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6e00;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6df0;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf4f8) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6de0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6dd0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6dbc;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6da8;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2bc) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6d98;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6d88;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6d78;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6d68;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf4e8) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6d5c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6d50;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6d44;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6d38;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf204) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6d30;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6d24;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6d18;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6d0c;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf20c) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6d00;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6cf4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6ce8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6cdc;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf21c) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6cd4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6ccc;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6cc0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6cb4;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf228) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6ca8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6c9c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6c90;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6c84;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf22c) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6c7c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6c7c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6c74;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6c74;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf244) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6c6c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6c6c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6c64;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6c64;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf240) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6c58;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6c4c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6c40;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6c34;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf258) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6c2c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6c24;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6c1c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6c14;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf268) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6c0c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6c04;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6bf8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6bec;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2ac) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6be4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6be4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6bdc;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6bdc;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2b4) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6bd0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6bd0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6bc4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6bc4;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2b8) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6bbc;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6bb4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6bac;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6ba4;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2c0) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6b98;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6b88;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6b78;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6b68;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2e4) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6b60;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6b58;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6b4c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6b40;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2ec) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6b38;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6b30;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6b24;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6b18;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf2fc) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6b0c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6b00;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6af4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6b0c;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf300) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6aec;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6ae0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6ad4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6ac8;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf310) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6abc;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6ab0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6aa4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6a98;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf314) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6a90;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6a88;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6a80;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6a78;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf31c) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6a70;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6a68;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6a60;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6a58;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf344) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6a50;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6a48;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6a3c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6a30;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf348) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6a24;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6a18;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6a0c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6a00;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf35c) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e69f4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e69f4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e69e8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e69e8;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf360) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e69dc;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e69d0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e69c4;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e69b8;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf38c) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e69b0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e69a8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e69a0;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e69a0;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf3a4) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6998;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6990;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6984;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6978;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf3a8) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6968;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6958;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6948;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6938;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf304) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e692c;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e6920;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e6914;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e6908;
                                                goto L1038_l;
                                            }
                                            goto L1039_l;
                                        }
                                        if (value_27 == g_009cf3c4) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                text_170 = g_009e6900;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_170 = g_009e68f8;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 2) {
                                                text_170 = g_009e68ec;
                                                goto L1038_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_170 = g_009e68e0;
                                                goto L1038_l;
                                            }
                                        }
                                        goto L1039_l;
                                    }
                                    if (attribute_highlight_colour_5 == 3) {
                                        text_170 = g_009e6fb8;
                                        goto L1038_l;
                                    }
                                    goto L1039_l;
                                }
                            }
                            if (attribute_highlight_colour_5 == 3) {
                                text_170 = g_009e7534;
                                goto L1038_l;
                            }
                            goto L1039_l;
                        }
                    L480_l:;
                        ;
                        if (attribute_highlight_colour_5 == 3) {
                            text_170 = g_009e7294;
                            goto L1038_l;
                        }
                        goto L1039_l;
                    }
                }
                if (attribute_highlight_colour_5 == 2) {
                    text_170 = g_009e795c;
                    goto L1038_l;
                }
            L124_l:;
                ;
                if (attribute_highlight_colour_5 == 3) {
                    text_170 = g_009e795c;
                } else {
                    goto L1039_l;
                }
            }
        L1038_l:;
            ;
            strcpy((char *)(s8 *)out, text_170);
        L1039_l:;
            ;
            value_26 = *(s32 *)nation;
            if (value_26 == g_009cf3d4) {
                if (attribute_highlight_colour_5 == 0) {
                    value_23 = strlen(g_009e68d8) + 1;
                    memcpy((s32 *)out, (s32 *)g_009e68d8, (value_23 >> 2) * 4);
                    value_24 = (u32)g_009e68d8 + (value_23 >> 2) * 4;
                    value_25 = out + (value_23 >> 2) * 4;
                    goto L1391_l;
                }
                if (attribute_highlight_colour_5 == 1) {
                    text_169 = g_009e68d0;
                } else {
                    if (attribute_highlight_colour_5 == 2) {
                        value_23 = strlen(g_009e68c4) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e68c4, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e68c4 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 3) {
                        text_169 = g_009e68b8;
                    } else {
                        goto L1392_l;
                    }
                }
            } else if (value_26 == g_009cf338) {
                if (attribute_highlight_colour_5 == 0) {
                    value_23 = strlen(g_009e68ac) + 1;
                    memcpy((s32 *)out, (s32 *)g_009e68ac, (value_23 >> 2) * 4);
                    value_24 = (u32)g_009e68ac + (value_23 >> 2) * 4;
                    value_25 = out + (value_23 >> 2) * 4;
                    goto L1391_l;
                }
                if (attribute_highlight_colour_5 == 1) {
                    text_169 = g_009e68a0;
                } else {
                    if (attribute_highlight_colour_5 == 2) {
                        value_23 = strlen(g_009e6894) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6894, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6894 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 3) {
                        text_169 = g_009e6888;
                    } else {
                        goto L1392_l;
                    }
                }
            } else if (value_26 == g_009cf3e4) {
                if (attribute_highlight_colour_5 == 0) {
                    value_23 = strlen(g_009e6878) + 1;
                    memcpy((s32 *)out, (s32 *)g_009e6878, (value_23 >> 2) * 4);
                    value_24 = (u32)g_009e6878 + (value_23 >> 2) * 4;
                    value_25 = out + (value_23 >> 2) * 4;
                    goto L1391_l;
                }
                if (attribute_highlight_colour_5 == 1) {
                    text_169 = g_009e6868;
                } else {
                    if (attribute_highlight_colour_5 == 2) {
                        value_23 = strlen(g_009e6854) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6854, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6854 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 3) {
                        text_169 = g_009e6840;
                    } else {
                        goto L1392_l;
                    }
                }
            } else if (value_26 == g_009cf408) {
                if (attribute_highlight_colour_5 == 0) {
                    value_23 = strlen(g_009e6834) + 1;
                    memcpy((s32 *)out, (s32 *)g_009e6834, (value_23 >> 2) * 4);
                    value_24 = (u32)g_009e6834 + (value_23 >> 2) * 4;
                    value_25 = out + (value_23 >> 2) * 4;
                    goto L1391_l;
                }
                if (attribute_highlight_colour_5 == 1) {
                    text_169 = g_009e6828;
                } else {
                    if (attribute_highlight_colour_5 == 2) {
                        value_23 = strlen(g_009e681c) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e681c, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e681c + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 3) {
                        text_169 = g_009e6810;
                    } else {
                        goto L1392_l;
                    }
                }
            } else {
                if (value_26 == g_009cf430) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6808) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6808, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6808 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e6800;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e67f8) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e67f8, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e67f8 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e67f0;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf434) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e67e4) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e67e4, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e67e4 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e67d8;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e67cc) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e67cc, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e67cc + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e67c0;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf2dc) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e67b4) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e67b4, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e67b4 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e67a8;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e679c) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e679c, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e679c + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6790;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf444) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6788) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6788, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6788 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e6780;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e6778) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6778, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6778 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6770;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf448) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6768) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6768, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6768 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e6760;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e6758) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6758, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6758 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6750;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf45c) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6748) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6748, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6748 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e673c;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e6730) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6730, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6730 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6724;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf470) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6718) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6718, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6718 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e670c;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e6700) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6700, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6700 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e66f4;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf474) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e66e8) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e66e8, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e66e8 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e66dc;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e66d0) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e66d0, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e66d0 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e66c4;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf488) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e66b8) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e66b8, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e66b8 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e66ac;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e66a0) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e66a0, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e66a0 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6694;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf4a8) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e668c) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e668c, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e668c + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e6684;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e667c) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e667c, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e667c + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6674;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf4ac) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e666c) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e666c, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e666c + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e6664;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e665c) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e665c, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e665c + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6654;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf4dc) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e664c) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e664c, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e664c + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e6644;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e663c) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e663c, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e663c + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6634;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf4f0) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6628) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6628, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6628 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e661c;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e6610) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6610, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6610 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6604;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf510) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e65fc) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e65fc, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e65fc + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e65f4;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e65ec) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e65ec, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e65ec + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e65e4;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf51c) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e65d8) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e65d8, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e65d8 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e65cc;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e65c0) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e65c0, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e65c0 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e65b4;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf224) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e65a8) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e65a8, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e65a8 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e659c;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e658c) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e658c, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e658c + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e657c;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf3f4) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6570) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6570, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6570 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e6564;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e6558) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6558, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6558 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e654c;
                        } else {
                            goto L1392_l;
                        }
                    }
                    goto behind_44_l;
                }
                if (value_26 == g_009cf41c) {
                    if (attribute_highlight_colour_5 == 0) {
                        value_23 = strlen(g_009e6544) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e6544, (value_23 >> 2) * 4);
                        value_24 = (u32)g_009e6544 + (value_23 >> 2) * 4;
                        value_25 = out + (value_23 >> 2) * 4;
                        goto L1391_l;
                    }
                    if (attribute_highlight_colour_5 == 1) {
                        text_169 = g_009e653c;
                    } else {
                        if (attribute_highlight_colour_5 == 2) {
                            value_23 = strlen(g_009e6534) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6534, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6534 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 3) {
                            text_169 = g_009e6534;
                        } else {
                            goto L1392_l;
                        }
                    }
                } else {
                    if (value_26 == g_009cf4b4) {
                        if (attribute_highlight_colour_5 == 0) {
                            value_23 = strlen(g_009e6528) + 1;
                            memcpy((s32 *)out, (s32 *)g_009e6528, (value_23 >> 2) * 4);
                            value_24 = (u32)g_009e6528 + (value_23 >> 2) * 4;
                            value_25 = out + (value_23 >> 2) * 4;
                            goto L1391_l;
                        }
                        if (attribute_highlight_colour_5 == 1) {
                            text_169 = g_009e651c;
                        } else {
                            if (attribute_highlight_colour_5 == 2) {
                                value_23 = strlen(g_009e6510) + 1;
                                memcpy((s32 *)out, (s32 *)g_009e6510, (value_23 >> 2) * 4);
                                value_24 = (u32)g_009e6510 + (value_23 >> 2) * 4;
                                value_25 = out + (value_23 >> 2) * 4;
                                goto L1391_l;
                            }
                            if (attribute_highlight_colour_5 == 3) {
                                text_169 = g_009e6504;
                            } else {
                                goto L1392_l;
                            }
                        }
                    } else {
                        if (value_26 == g_009cf514) {
                            if (attribute_highlight_colour_5 == 0) {
                                value_23 = strlen(g_009e64fc) + 1;
                                memcpy((s32 *)out, (s32 *)g_009e64fc, (value_23 >> 2) * 4);
                                value_24 = (u32)g_009e64fc + (value_23 >> 2) * 4;
                                value_25 = out + (value_23 >> 2) * 4;
                                goto L1391_l;
                            }
                            if (attribute_highlight_colour_5 == 1) {
                                text_169 = g_009e64f4;
                            } else {
                                if (attribute_highlight_colour_5 == 2) {
                                    value_23 = strlen(g_009e64e8) + 1;
                                    memcpy((s32 *)out, (s32 *)g_009e64e8, (value_23 >> 2) * 4);
                                    value_24 = (u32)g_009e64e8 + (value_23 >> 2) * 4;
                                    value_25 = out + (value_23 >> 2) * 4;
                                    goto L1391_l;
                                }
                                if (attribute_highlight_colour_5 == 3) {
                                    text_169 = g_009e64dc;
                                } else {
                                    goto L1392_l;
                                }
                            }
                        } else {
                            if (value_26 == g_009cf218) {
                                if (attribute_highlight_colour_5 == 0) {
                                    value_23 = strlen(g_009e64d0) + 1;
                                    memcpy((s32 *)out, (s32 *)g_009e64d0, (value_23 >> 2) * 4);
                                    value_24 = (u32)g_009e64d0 + (value_23 >> 2) * 4;
                                    value_25 = out + (value_23 >> 2) * 4;
                                    goto L1391_l;
                                }
                                if (attribute_highlight_colour_5 == 1) {
                                    text_169 = g_009b1698;
                                } else {
                                    if (attribute_highlight_colour_5 == 2) {
                                        value_23 = strlen(g_009e64c4) + 1;
                                        memcpy((s32 *)out, (s32 *)g_009e64c4, (value_23 >> 2) * 4);
                                        value_24 = (u32)g_009e64c4 + (value_23 >> 2) * 4;
                                        value_25 = out + (value_23 >> 2) * 4;
                                        goto L1391_l;
                                    }
                                    if (attribute_highlight_colour_5 == 3) {
                                        text_169 = g_009e64b8;
                                    } else {
                                        goto L1392_l;
                                    }
                                }
                            } else {
                                if (value_26 == g_009cf254) {
                                    if (attribute_highlight_colour_5 == 0) {
                                        value_23 = strlen(g_009e64ac) + 1;
                                        memcpy((s32 *)out, (s32 *)g_009e64ac, (value_23 >> 2) * 4);
                                        value_24 = (u32)g_009e64ac + (value_23 >> 2) * 4;
                                        value_25 = out + (value_23 >> 2) * 4;
                                        goto L1391_l;
                                    }
                                    if (attribute_highlight_colour_5 == 1) {
                                        text_169 = g_009e64a0;
                                    } else {
                                        if (attribute_highlight_colour_5 == 2) {
                                            value_23 = strlen(g_009e6494) + 1;
                                            memcpy((s32 *)out, (s32 *)g_009e6494, (value_23 >> 2) * 4);
                                            value_24 = (u32)g_009e6494 + (value_23 >> 2) * 4;
                                            value_25 = out + (value_23 >> 2) * 4;
                                            goto L1391_l;
                                        }
                                        if (attribute_highlight_colour_5 == 3) {
                                            text_169 = g_009e6488;
                                        } else {
                                            goto L1392_l;
                                        }
                                    }
                                } else {
                                    if (value_26 == g_009cf260) {
                                        if (attribute_highlight_colour_5 == 0) {
                                            value_23 = strlen(g_009e647c) + 1;
                                            memcpy((s32 *)out, (s32 *)g_009e647c, (value_23 >> 2) * 4);
                                            value_24 = (u32)g_009e647c + (value_23 >> 2) * 4;
                                            value_25 = out + (value_23 >> 2) * 4;
                                            goto L1391_l;
                                        }
                                        if (attribute_highlight_colour_5 == 1) {
                                            text_169 = g_009e6470;
                                        } else {
                                            if (attribute_highlight_colour_5 == 2) {
                                                value_23 = strlen(g_009e6464) + 1;
                                                memcpy((s32 *)out, (s32 *)g_009e6464, (value_23 >> 2) * 4);
                                                value_24 = (u32)g_009e6464 + (value_23 >> 2) * 4;
                                                value_25 = out + (value_23 >> 2) * 4;
                                                goto L1391_l;
                                            }
                                            if (attribute_highlight_colour_5 == 3) {
                                                text_169 = g_009e6458;
                                            } else {
                                                goto L1392_l;
                                            }
                                        }
                                    } else {
                                        if (value_26 == g_009cf294) {
                                            if (attribute_highlight_colour_5 == 0) {
                                                value_23 = strlen(g_009e6450) + 1;
                                                memcpy((s32 *)out, (s32 *)g_009e6450, (value_23 >> 2) * 4);
                                                value_24 = (u32)g_009e6450 + (value_23 >> 2) * 4;
                                                value_25 = out + (value_23 >> 2) * 4;
                                                goto L1391_l;
                                            }
                                            if (attribute_highlight_colour_5 == 1) {
                                                text_169 = g_009e6448;
                                            } else {
                                                if (attribute_highlight_colour_5 == 2) {
                                                    value_23 = strlen(g_009e643c) + 1;
                                                    memcpy((s32 *)out, (s32 *)g_009e643c, (value_23 >> 2) * 4);
                                                    value_24 = (u32)g_009e643c + (value_23 >> 2) * 4;
                                                    value_25 = out + (value_23 >> 2) * 4;
                                                    goto L1391_l;
                                                }
                                                if (attribute_highlight_colour_5 == 3) {
                                                    text_169 = g_009e6430;
                                                } else {
                                                    goto L1392_l;
                                                }
                                            }
                                        } else {
                                            if (value_26 == g_009cf29c) {
                                                if (attribute_highlight_colour_5 == 0) {
                                                    value_23 = strlen(g_009e6424) + 1;
                                                    memcpy((s32 *)out, (s32 *)g_009e6424, (value_23 >> 2) * 4);
                                                    value_24 = (u32)g_009e6424 + (value_23 >> 2) * 4;
                                                    value_25 = out + (value_23 >> 2) * 4;
                                                    goto L1391_l;
                                                }
                                                if (attribute_highlight_colour_5 == 1) {
                                                    text_169 = g_009e6418;
                                                } else {
                                                    if (attribute_highlight_colour_5 == 2) {
                                                        value_23 = strlen(g_009e640c) + 1;
                                                        memcpy((s32 *)out, (s32 *)g_009e640c, (value_23 >> 2) * 4);
                                                        value_24 = (u32)g_009e640c + (value_23 >> 2) * 4;
                                                        value_25 = out + (value_23 >> 2) * 4;
                                                        goto L1391_l;
                                                    }
                                                    if (attribute_highlight_colour_5 == 3) {
                                                        text_169 = g_009e6400;
                                                    } else {
                                                        goto L1392_l;
                                                    }
                                                }
                                            } else {
                                                if (value_26 == g_009cf2d4) {
                                                    if (attribute_highlight_colour_5 == 0) {
                                                        value_23 = strlen(g_009e63f4) + 1;
                                                        memcpy((s32 *)out, (s32 *)g_009e63f4, (value_23 >> 2) * 4);
                                                        value_24 = (u32)g_009e63f4 + (value_23 >> 2) * 4;
                                                        value_25 = out + (value_23 >> 2) * 4;
                                                        goto L1391_l;
                                                    }
                                                    if (attribute_highlight_colour_5 == 1) {
                                                        text_169 = g_009e63e8;
                                                    } else {
                                                        if (attribute_highlight_colour_5 == 2) {
                                                            value_23 = strlen(g_009e63d8) + 1;
                                                            memcpy((s32 *)out, (s32 *)g_009e63d8, (value_23 >> 2) * 4);
                                                            value_24 = (u32)g_009e63d8 + (value_23 >> 2) * 4;
                                                            value_25 = out + (value_23 >> 2) * 4;
                                                            goto L1391_l;
                                                        }
                                                        if (attribute_highlight_colour_5 == 3) {
                                                            text_169 = g_009e63c8;
                                                        } else {
                                                            goto L1392_l;
                                                        }
                                                    }
                                                } else {
                                                    if (value_26 == g_009cf420) {
                                                        if (attribute_highlight_colour_5 == 0) {
                                                            value_23 = strlen(g_009e63bc) + 1;
                                                            memcpy((s32 *)out, (s32 *)g_009e63bc, (value_23 >> 2) * 4);
                                                            value_24 = (u32)g_009e63bc + (value_23 >> 2) * 4;
                                                            value_25 = out + (value_23 >> 2) * 4;
                                                            goto L1391_l;
                                                        }
                                                        if (attribute_highlight_colour_5 == 1) {
                                                            text_169 = g_009e63b0;
                                                        } else {
                                                            if (attribute_highlight_colour_5 == 2) {
                                                                value_23 = strlen(g_009e63a4) + 1;
                                                                memcpy((s32 *)out, (s32 *)g_009e63a4, (value_23 >> 2) * 4);
                                                                value_24 = (u32)g_009e63a4 + (value_23 >> 2) * 4;
                                                                value_25 = out + (value_23 >> 2) * 4;
                                                                goto L1391_l;
                                                            }
                                                            if (attribute_highlight_colour_5 == 3) {
                                                                text_169 = g_009e6398;
                                                            } else {
                                                                goto L1392_l;
                                                            }
                                                        }
                                                    } else {
                                                        if (value_26 == g_009cf428) {
                                                            if (attribute_highlight_colour_5 == 0) {
                                                                value_23 = strlen(g_009e6390) + 1;
                                                                memcpy((s32 *)out, (s32 *)g_009e6390, (value_23 >> 2) * 4);
                                                                value_24 = (u32)g_009e6390 + (value_23 >> 2) * 4;
                                                                value_25 = out + (value_23 >> 2) * 4;
                                                                goto L1391_l;
                                                            }
                                                            if (attribute_highlight_colour_5 == 1) {
                                                                text_169 = g_009e6388;
                                                            } else {
                                                                if (attribute_highlight_colour_5 == 2) {
                                                                    value_23 = strlen(g_009e637c) + 1;
                                                                    memcpy((s32 *)out, (s32 *)g_009e637c, (value_23 >> 2) * 4);
                                                                    value_24 = (u32)g_009e637c + (value_23 >> 2) * 4;
                                                                    value_25 = out + (value_23 >> 2) * 4;
                                                                    goto L1391_l;
                                                                }
                                                                if (attribute_highlight_colour_5 == 3) {
                                                                    text_169 = g_009e6370;
                                                                } else {
                                                                    goto L1392_l;
                                                                }
                                                            }
                                                        } else {
                                                            if (value_26 == g_009cf4f4) {
                                                                if (attribute_highlight_colour_5 == 0) {
                                                                    value_23 = strlen(g_009e6364) + 1;
                                                                    memcpy((s32 *)out, (s32 *)g_009e6364, (value_23 >> 2) * 4);
                                                                    value_24 = (u32)g_009e6364 + (value_23 >> 2) * 4;
                                                                    value_25 = out + (value_23 >> 2) * 4;
                                                                    goto L1391_l;
                                                                }
                                                                if (attribute_highlight_colour_5 == 1) {
                                                                    text_169 = g_009e6358;
                                                                } else {
                                                                    if (attribute_highlight_colour_5 == 2) {
                                                                        value_23 = strlen(g_009e634c) + 1;
                                                                        memcpy((s32 *)out, (s32 *)g_009e634c, (value_23 >> 2) * 4);
                                                                        value_24 = (u32)g_009e634c + (value_23 >> 2) * 4;
                                                                        value_25 = out + (value_23 >> 2) * 4;
                                                                        goto L1391_l;
                                                                    }
                                                                    if (attribute_highlight_colour_5 == 3) {
                                                                        text_169 = g_009e6340;
                                                                    } else {
                                                                        goto L1392_l;
                                                                    }
                                                                }
                                                            } else {
                                                                if (value_26 == g_009cf504) {
                                                                    if (attribute_highlight_colour_5 == 0) {
                                                                        value_23 = strlen(g_009e6334) + 1;
                                                                        memcpy((s32 *)out, (s32 *)g_009e6334, (value_23 >> 2) * 4);
                                                                        value_24 = (u32)g_009e6334 + (value_23 >> 2) * 4;
                                                                        value_25 = out + (value_23 >> 2) * 4;
                                                                        goto L1391_l;
                                                                    }
                                                                    if (attribute_highlight_colour_5 == 1) {
                                                                        text_169 = g_009e6328;
                                                                    } else {
                                                                        if (attribute_highlight_colour_5 == 2) {
                                                                            value_23 = strlen(g_009e6318) + 1;
                                                                            memcpy((s32 *)out, (s32 *)g_009e6318, (value_23 >> 2) * 4);
                                                                            value_24 = (u32)g_009e6318 + (value_23 >> 2) * 4;
                                                                            value_25 = out + (value_23 >> 2) * 4;
                                                                            goto L1391_l;
                                                                        }
                                                                        if (attribute_highlight_colour_5 == 3) {
                                                                            text_169 = g_009e6308;
                                                                        } else {
                                                                            goto L1392_l;
                                                                        }
                                                                    }
                                                                } else {
                                                                    if (value_26 == g_009cf414) {
                                                                        if (attribute_highlight_colour_5 == 0) {
                                                                            value_23 = strlen(g_009e62fc) + 1;
                                                                            memcpy((s32 *)out, (s32 *)g_009e62fc, (value_23 >> 2) * 4);
                                                                            value_24 = (u32)g_009e62fc + (value_23 >> 2) * 4;
                                                                            value_25 = out + (value_23 >> 2) * 4;
                                                                            goto L1391_l;
                                                                        }
                                                                        if (attribute_highlight_colour_5 == 1) {
                                                                            text_169 = g_009e62f0;
                                                                        } else {
                                                                            if (attribute_highlight_colour_5 == 2) {
                                                                                value_23 = strlen(g_009e62e4) + 1;
                                                                                memcpy((s32 *)out, (s32 *)g_009e62e4, (value_23 >> 2) * 4);
                                                                                value_24 = (u32)g_009e62e4 + (value_23 >> 2) * 4;
                                                                                value_25 = out + (value_23 >> 2) * 4;
                                                                                goto L1391_l;
                                                                            }
                                                                            if (attribute_highlight_colour_5 == 3) {
                                                                                text_169 = g_009e62d8;
                                                                            } else {
                                                                                goto L1392_l;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        if (value_26 == g_009cf270) {
                                                                            if (attribute_highlight_colour_5 == 0) {
                                                                                value_23 = strlen(g_009e62d0) + 1;
                                                                                memcpy((s32 *)out, (s32 *)g_009e62d0, (value_23 >> 2) * 4);
                                                                                value_24 = (u32)g_009e62d0 + (value_23 >> 2) * 4;
                                                                                value_25 = out + (value_23 >> 2) * 4;
                                                                                goto L1391_l;
                                                                            }
                                                                            if (attribute_highlight_colour_5 == 1) {
                                                                                text_169 = g_009e62c8;
                                                                            } else {
                                                                                if (attribute_highlight_colour_5 == 2) {
                                                                                    value_23 = strlen(g_009e62bc) + 1;
                                                                                    memcpy((s32 *)out, (s32 *)g_009e62bc, (value_23 >> 2) * 4);
                                                                                    value_24 = (u32)g_009e62bc + (value_23 >> 2) * 4;
                                                                                    value_25 = out + (value_23 >> 2) * 4;
                                                                                    goto L1391_l;
                                                                                }
                                                                                if (attribute_highlight_colour_5 == 3) {
                                                                                    text_169 = g_009e62b0;
                                                                                } else {
                                                                                    goto L1392_l;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            if (value_26 == g_009cf4c8) {
                                                                                if (attribute_highlight_colour_5 == 0) {
                                                                                    value_23 = strlen(g_009e62a4) + 1;
                                                                                    memcpy((s32 *)out, (s32 *)g_009e62a4, (value_23 >> 2) * 4);
                                                                                    value_24 = (u32)g_009e62a4 + (value_23 >> 2) * 4;
                                                                                    value_25 = out + (value_23 >> 2) * 4;
                                                                                    goto L1391_l;
                                                                                }
                                                                                if (attribute_highlight_colour_5 == 1) {
                                                                                    text_169 = g_009e62a4;
                                                                                } else {
                                                                                    if (attribute_highlight_colour_5 == 2) {
                                                                                        value_23 = strlen(g_009e6298) + 1;
                                                                                        memcpy((s32 *)out, (s32 *)g_009e6298, (value_23 >> 2) * 4);
                                                                                        value_24 = (u32)g_009e6298 + (value_23 >> 2) * 4;
                                                                                        value_25 = out + (value_23 >> 2) * 4;
                                                                                        goto L1391_l;
                                                                                    }
                                                                                    if (attribute_highlight_colour_5 == 3) {
                                                                                        text_169 = g_009e6298;
                                                                                    } else {
                                                                                        goto L1392_l;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                if (value_26 == g_009cf520) {
                                                                                    if (attribute_highlight_colour_5 == 0) {
                                                                                        value_23 = strlen(g_009e628c) + 1;
                                                                                        memcpy((s32 *)out, (s32 *)g_009e628c, (value_23 >> 2) * 4);
                                                                                        value_24 = (u32)g_009e628c + (value_23 >> 2) * 4;
                                                                                        value_25 = out + (value_23 >> 2) * 4;
                                                                                        goto L1391_l;
                                                                                    }
                                                                                    if (attribute_highlight_colour_5 == 1) {
                                                                                        text_169 = g_009e628c;
                                                                                    } else {
                                                                                        if (attribute_highlight_colour_5 == 2) {
                                                                                            value_23 = strlen(g_009e6280) + 1;
                                                                                            memcpy((s32 *)out, (s32 *)g_009e6280, (value_23 >> 2) * 4);
                                                                                            value_24 = (u32)g_009e6280 + (value_23 >> 2) * 4;
                                                                                            value_25 = out + (value_23 >> 2) * 4;
                                                                                            goto L1391_l;
                                                                                        }
                                                                                        if (attribute_highlight_colour_5 == 3) {
                                                                                            text_169 = g_009e6280;
                                                                                        } else {
                                                                                            goto L1392_l;
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    if (value_26 != g_009cf424) {
                                                                                        goto L1392_l;
                                                                                    }
                                                                                    if (attribute_highlight_colour_5 == 0) {
                                                                                        value_23 = strlen(g_009e6278) + 1;
                                                                                        memcpy((s32 *)out, (s32 *)g_009e6278, (value_23 >> 2) * 4);
                                                                                        value_24 = (u32)g_009e6278 + (value_23 >> 2) * 4;
                                                                                        value_25 = out + (value_23 >> 2) * 4;
                                                                                        goto L1391_l;
                                                                                    }
                                                                                    if (attribute_highlight_colour_5 == 1) {
                                                                                        text_169 = g_009e6270;
                                                                                    } else {
                                                                                        if (attribute_highlight_colour_5 == 2) {
                                                                                            value_23 = strlen(g_009e6268) + 1;
                                                                                            memcpy((s32 *)out, (s32 *)g_009e6268, (value_23 >> 2) * 4);
                                                                                            value_24 = (u32)g_009e6268 + (value_23 >> 2) * 4;
                                                                                            value_25 = out + (value_23 >> 2) * 4;
                                                                                            goto L1391_l;
                                                                                        }
                                                                                        if (attribute_highlight_colour_5 == 3) {
                                                                                            text_169 = g_009e6260;
                                                                                        } else {
                                                                                            goto L1392_l;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            behind_44_l:;
                ;
            }
            value_23 = strlen(text_169) + 1;
            memcpy((s32 *)out, (s32 *)text_169, (value_23 >> 2) * 4);
            value_24 = (s32)text_169 + (value_23 >> 2) * 4;
            value_25 = out + (value_23 >> 2) * 4;
        L1391_l:;
            ;
            memcpy((s32 *)value_25, (s32 *)value_24, value_23 & 3);
        L1392_l:;
            ;
            if (*(s8 *)out == 0) {
                text = (char *)(nation + 87);
            } else {
                goto L6969_l;
            }
            goto behind_45_l;
        }
        current_language_6 = get_current_language();
        if (current_language_6 == 4) {
            attribute_highlight_colour_4 = get_attribute_highlight_colour(form, current_language_6);
            value_22 = *(s32 *)nation;
            if (value_22 == g_009cf208) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e6254;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e6248;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e623c;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e6230;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf210) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e6224;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e6218;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e620c;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e6200;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf24c) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e61f4;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e61e8;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e61f4;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e61e8;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf25c) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e61dc;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e61d0;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e61dc;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e61d0;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf26c) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e61c4;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e61b8;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e61c4;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e61b8;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf274) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e61ac;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e61a0;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e61ac;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e61a0;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf27c) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e6194;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e6188;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e6194;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e6188;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf284) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e6178;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e6168;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e6158;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e6148;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf28c) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e6138;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e6128;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e6118;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e6108;
                } else {
                    goto L2429_l;
                }
            } else if (value_22 == g_009cf290) {
                if (attribute_highlight_colour_4 == 0) {
                    text_168 = g_009e6100;
                } else if (attribute_highlight_colour_4 == 1) {
                    text_168 = g_009e60f8;
                } else if (attribute_highlight_colour_4 == 2) {
                    text_168 = g_009e6100;
                } else if (attribute_highlight_colour_4 == 3) {
                    text_168 = g_009e60f8;
                } else {
                    goto L2429_l;
                }
            } else {
                if (value_22 == g_009cf2c4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e60ec;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e60e0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e60d4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e60c8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf2d8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e60bc;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e60b0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e60a4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e6098;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf2e8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e6080;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e6068;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e6050;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e6038;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf2f0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e6030;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e6028;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e6030;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e6028;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf308) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e601c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e6010;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e601c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e6010;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf30c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e6004;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5ff8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5fec;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5fe0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf318) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5fd8;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5fd0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5fd8;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5fd0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf328) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5fc4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5fb8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5fac;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5fa0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf32c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5f90;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5f80;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5f70;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5f60;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf364) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5f54;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5f48;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5f3c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5f30;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf37c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5f28;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5f20;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5f18;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5f10;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf394) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5f04;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5ef8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5eec;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5ee0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf398) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5ed4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5ec8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5ebc;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5eb0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf39c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5ea8;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5ea0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5e98;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5e90;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf3b0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5e84;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5e78;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5e6c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5e60;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_41_l;
                }
                if (value_22 == g_009cf3b4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5e54;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5e48;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5e54;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5e48;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf3c0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5e40;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5e38;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5e30;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5e28;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf3c8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5e1c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5e10;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5e04;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5df8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf3cc) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5dec;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5de0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5dd4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5dc8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf3d8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5dbc;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5db0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5da4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5d98;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf3dc) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5d8c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5d80;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5d74;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5d68;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf3e8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5d5c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5d50;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5d44;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5d38;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf3fc) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5d2c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5d20;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5d14;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5d08;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf400) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5cfc;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5cf0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5ce4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5cd8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf44c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5ccc;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5cc0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5ccc;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5cc0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf454) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5cb4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5ca8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5c9c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5c90;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf460) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5c84;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5c78;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5c84;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5c78;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf464) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5c6c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5c60;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5c6c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5c60;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf468) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5c50;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5c40;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5c50;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5c40;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf47c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5c38;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5c30;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5c28;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5c20;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_40_l;
                }
                if (value_22 == g_009cf480) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5c14;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5c08;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5bfc;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5bf0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf49c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5be4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5bd8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5be4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5bd8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf4a4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5bd0;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5bd0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5bd0;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5bd0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf4c0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5bc4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5bb8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5bac;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5ba0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf2a0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5b94;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5b88;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5b94;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5b88;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf4cc) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5b7c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5b70;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5b7c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5b70;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf4d8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5b64;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5b58;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5b4c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5b40;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf4ec) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5b34;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5b28;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5b34;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5b28;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf440) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5b20;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5b18;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5b20;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5b18;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf524) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5b0c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5b00;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5af4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5ae8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf528) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5adc;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5ad0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5adc;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5ad0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf200) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5ac8;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5ac0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5ab8;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5ab0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf234) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5aa4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5a98;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5aa4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5a98;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf238) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5a8c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5a80;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5a8c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5a80;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf264) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5a74;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5a68;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5a74;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5a68;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_39_l;
                }
                if (value_22 == g_009cf298) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5a60;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5a58;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5a60;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5a58;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf340) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5a4c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5a40;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5a4c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5a40;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf34c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5a38;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5a30;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5a28;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5a20;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf350) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5a14;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5a08;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e59fc;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e59f0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf354) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e59e4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e59d8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e59cc;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e59c0;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf358) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e59b4;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e59a8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e599c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5990;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf36c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5984;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5978;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5984;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5978;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf370) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e596c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5960;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5954;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5948;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf374) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e593c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5930;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5924;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5918;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf378) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5910;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5908;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5900;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e58f8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf380) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e58ec;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e58e0;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e58d4;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e58c8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf384) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e58c0;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e58b8;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e58b0;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e58a8;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf388) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e589c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5890;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5884;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5878;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf390) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e586c;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5860;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e586c;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5860;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf3ac) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5854;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5848;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5854;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5848;
                    } else {
                        goto L2429_l;
                    }
                    goto behind_38_l;
                }
                if (value_22 == g_009cf3b8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text_168 = g_009e5840;
                    } else if (attribute_highlight_colour_4 == 1) {
                        text_168 = g_009e5838;
                    } else if (attribute_highlight_colour_4 == 2) {
                        text_168 = g_009e5840;
                    } else if (attribute_highlight_colour_4 == 3) {
                        text_168 = g_009e5838;
                    } else {
                        goto L2429_l;
                    }
                } else {
                    if (value_22 == g_009cf3bc) {
                        if (attribute_highlight_colour_4 == 0) {
                            text_168 = g_009e582c;
                        } else if (attribute_highlight_colour_4 == 1) {
                            text_168 = g_009e5820;
                        } else if (attribute_highlight_colour_4 == 2) {
                            text_168 = g_009e5814;
                        } else if (attribute_highlight_colour_4 == 3) {
                            text_168 = g_009e5808;
                        } else {
                            goto L2429_l;
                        }
                    } else {
                        if (value_22 == g_009cf3e0) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e57fc;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e57fc;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e57fc;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e57fc;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf3ec) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e57f0;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e57e4;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e57f0;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e57e4;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf404) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e57d8;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e57cc;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e57c0;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e57b4;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf40c) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e57ac;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e57a4;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e57ac;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e57a4;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf410) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e5798;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e578c;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e5780;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e5774;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf43c) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e5768;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e575c;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e5768;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e575c;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf458) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e5754;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e574c;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e5754;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e5744;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf46c) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e5734;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e5724;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e5714;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e5704;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf484) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e56f8;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e56ec;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e56e0;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e56d4;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf48c) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e56c8;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e56bc;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e56c8;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e56bc;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf4b0) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e56b4;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e56ac;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e56a4;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e569c;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf4b8) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e5690;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e5684;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e5690;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e5684;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf4bc) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e567c;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e5674;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e566c;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e5664;
                            } else {
                                goto L2429_l;
                            }
                            goto behind_37_l;
                        }
                        if (value_22 == g_009cf4c4) {
                            if (attribute_highlight_colour_4 == 0) {
                                text_168 = g_009e5658;
                            } else if (attribute_highlight_colour_4 == 1) {
                                text_168 = g_009e564c;
                            } else if (attribute_highlight_colour_4 == 2) {
                                text_168 = g_009e5658;
                            } else if (attribute_highlight_colour_4 == 3) {
                                text_168 = g_009e564c;
                            } else {
                                goto L2429_l;
                            }
                        } else {
                            if (value_22 == g_009cf42c) {
                                if (attribute_highlight_colour_4 == 0) {
                                    text_168 = g_009e5640;
                                } else if (attribute_highlight_colour_4 == 1) {
                                    text_168 = g_009e5634;
                                } else if (attribute_highlight_colour_4 == 2) {
                                    text_168 = g_009e5628;
                                } else if (attribute_highlight_colour_4 == 3) {
                                    text_168 = g_009e561c;
                                } else {
                                    goto L2429_l;
                                }
                            } else {
                                if (value_22 == g_009cf4e0) {
                                    if (attribute_highlight_colour_4 == 0) {
                                        text_168 = g_009e5610;
                                    } else if (attribute_highlight_colour_4 == 1) {
                                        text_168 = g_009e5604;
                                    } else if (attribute_highlight_colour_4 == 2) {
                                        text_168 = g_009e55f8;
                                    } else if (attribute_highlight_colour_4 == 3) {
                                        text_168 = g_009e55ec;
                                    } else {
                                        goto L2429_l;
                                    }
                                } else {
                                    if (value_22 == g_009cf4e4) {
                                        if (attribute_highlight_colour_4 == 0) {
                                            text_168 = g_009e55e0;
                                        } else if (attribute_highlight_colour_4 == 1) {
                                            text_168 = g_009e55d4;
                                        } else if (attribute_highlight_colour_4 == 2) {
                                            text_168 = g_009e55e0;
                                        } else if (attribute_highlight_colour_4 == 3) {
                                            text_168 = g_009e55d4;
                                        } else {
                                            goto L2429_l;
                                        }
                                    } else {
                                        if (value_22 == g_009cf4fc) {
                                            if (attribute_highlight_colour_4 == 0) {
                                                text_168 = g_009e55cc;
                                            } else if (attribute_highlight_colour_4 == 1) {
                                                text_168 = g_009e55c4;
                                            } else if (attribute_highlight_colour_4 == 2) {
                                                text_168 = g_009e55bc;
                                            } else if (attribute_highlight_colour_4 == 3) {
                                                text_168 = g_009e55b4;
                                            } else {
                                                goto L2429_l;
                                            }
                                        } else {
                                            if (value_22 == g_009cf508) {
                                                if (attribute_highlight_colour_4 == 0) {
                                                    text_168 = g_009e55a8;
                                                } else if (attribute_highlight_colour_4 == 1) {
                                                    text_168 = g_009e559c;
                                                } else if (attribute_highlight_colour_4 == 2) {
                                                    text_168 = g_009e55a8;
                                                } else if (attribute_highlight_colour_4 == 3) {
                                                    text_168 = g_009e5590;
                                                } else {
                                                    goto L2429_l;
                                                }
                                            } else {
                                                if (value_22 == g_009cf518) {
                                                    if (attribute_highlight_colour_4 == 0) {
                                                        text_168 = g_009e5584;
                                                    } else if (attribute_highlight_colour_4 == 1) {
                                                        text_168 = g_009e5578;
                                                    } else if (attribute_highlight_colour_4 == 2) {
                                                        text_168 = g_009e5584;
                                                    } else if (attribute_highlight_colour_4 == 3) {
                                                        text_168 = g_009e556c;
                                                    } else {
                                                        goto L2429_l;
                                                    }
                                                } else {
                                                    if (value_22 == g_009cf214) {
                                                        if (attribute_highlight_colour_4 == 0) {
                                                            text_168 = g_009e5560;
                                                        } else if (attribute_highlight_colour_4 == 1) {
                                                            text_168 = g_009e5554;
                                                        } else if (attribute_highlight_colour_4 == 2) {
                                                            text_168 = g_009e5548;
                                                        } else if (attribute_highlight_colour_4 == 3) {
                                                            text_168 = g_009e553c;
                                                        } else {
                                                            goto L2429_l;
                                                        }
                                                    } else {
                                                        if (value_22 == g_009cf220) {
                                                            if (attribute_highlight_colour_4 == 0) {
                                                                text_168 = g_009e5534;
                                                            } else if (attribute_highlight_colour_4 == 1) {
                                                                text_168 = g_009e552c;
                                                            } else if (attribute_highlight_colour_4 == 2) {
                                                                text_168 = g_009e5524;
                                                            } else if (attribute_highlight_colour_4 == 3) {
                                                                text_168 = g_009e551c;
                                                            } else {
                                                                goto L2429_l;
                                                            }
                                                        } else {
                                                            if (value_22 == g_009cf23c) {
                                                                if (attribute_highlight_colour_4 == 0) {
                                                                    text_168 = g_009e5510;
                                                                } else if (attribute_highlight_colour_4 == 1) {
                                                                    text_168 = g_009e5504;
                                                                } else if (attribute_highlight_colour_4 == 2) {
                                                                    text_168 = g_009e54f8;
                                                                } else if (attribute_highlight_colour_4 == 3) {
                                                                    text_168 = g_009e54ec;
                                                                } else {
                                                                    goto L2429_l;
                                                                }
                                                            } else {
                                                                if (value_22 == g_009cf248) {
                                                                    if (attribute_highlight_colour_4 == 0) {
                                                                        text_168 = g_009e54e0;
                                                                    } else if (attribute_highlight_colour_4 == 1) {
                                                                        text_168 = g_009e54d4;
                                                                    } else if (attribute_highlight_colour_4 == 2) {
                                                                        text_168 = g_009e54c8;
                                                                    } else if (attribute_highlight_colour_4 == 3) {
                                                                        text_168 = g_009e54bc;
                                                                    } else {
                                                                        goto L2429_l;
                                                                    }
                                                                } else {
                                                                    if (value_22 == g_009cf250) {
                                                                        if (attribute_highlight_colour_4 == 0) {
                                                                            text_168 = g_009e54b0;
                                                                        } else if (attribute_highlight_colour_4 == 1) {
                                                                            text_168 = g_009e54a4;
                                                                        } else if (attribute_highlight_colour_4 == 2) {
                                                                            text_168 = g_009e5498;
                                                                        } else if (attribute_highlight_colour_4 == 3) {
                                                                            text_168 = g_009e548c;
                                                                        } else {
                                                                            goto L2429_l;
                                                                        }
                                                                    } else {
                                                                        if (value_22 == g_009cf280) {
                                                                            if (attribute_highlight_colour_4 == 0) {
                                                                                text_168 = g_009e5480;
                                                                            } else if (attribute_highlight_colour_4 == 1) {
                                                                                text_168 = g_009e5474;
                                                                            } else if (attribute_highlight_colour_4 == 2) {
                                                                                text_168 = g_009e5480;
                                                                            } else if (attribute_highlight_colour_4 == 3) {
                                                                                text_168 = g_009e5474;
                                                                            } else {
                                                                                goto L2429_l;
                                                                            }
                                                                        } else {
                                                                            if (value_22 == g_009cf288) {
                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                    text_168 = g_009e5468;
                                                                                } else if (attribute_highlight_colour_4 == 1) {
                                                                                    text_168 = g_009e545c;
                                                                                } else if (attribute_highlight_colour_4 == 2) {
                                                                                    text_168 = g_009e5468;
                                                                                } else if (attribute_highlight_colour_4 == 3) {
                                                                                    text_168 = g_009e545c;
                                                                                } else {
                                                                                    goto L2429_l;
                                                                                }
                                                                            } else {
                                                                                if (value_22 == g_009cf2a8) {
                                                                                    if (attribute_highlight_colour_4 == 0) {
                                                                                        text_168 = g_009e5450;
                                                                                    } else if (attribute_highlight_colour_4 == 1) {
                                                                                        text_168 = g_009e5444;
                                                                                    } else if (attribute_highlight_colour_4 == 2) {
                                                                                        text_168 = g_009e5438;
                                                                                    } else if (attribute_highlight_colour_4 == 3) {
                                                                                        text_168 = g_009e542c;
                                                                                    } else {
                                                                                        goto L2429_l;
                                                                                    }
                                                                                } else {
                                                                                    if (value_22 == g_009cf2b0) {
                                                                                        if (attribute_highlight_colour_4 == 0) {
                                                                                            text_168 = g_009e5424;
                                                                                        } else if (attribute_highlight_colour_4 == 1) {
                                                                                            text_168 = g_009e541c;
                                                                                        } else if (attribute_highlight_colour_4 == 2) {
                                                                                            text_168 = g_009e5414;
                                                                                        } else if (attribute_highlight_colour_4 == 3) {
                                                                                            text_168 = g_009e540c;
                                                                                        } else {
                                                                                            goto L2429_l;
                                                                                        }
                                                                                    } else {
                                                                                        if (value_22 == g_009cf2c8) {
                                                                                            if (attribute_highlight_colour_4 == 0) {
                                                                                                text_168 = g_009e5400;
                                                                                                goto L2428_l;
                                                                                            }
                                                                                            if (attribute_highlight_colour_4 == 1) {
                                                                                                text_168 = g_009e53f4;
                                                                                                goto L2428_l;
                                                                                            }
                                                                                            if (attribute_highlight_colour_4 == 2) {
                                                                                                text_168 = g_009e53e8;
                                                                                                goto L2428_l;
                                                                                            }
                                                                                        } else if (value_22 == g_009cf2cc) {
                                                                                            if (attribute_highlight_colour_4 == 0) {
                                                                                                text_168 = g_009e5400;
                                                                                                goto L2428_l;
                                                                                            }
                                                                                            if (attribute_highlight_colour_4 == 1) {
                                                                                                text_168 = g_009e53f4;
                                                                                                goto L2428_l;
                                                                                            }
                                                                                            if (attribute_highlight_colour_4 == 2) {
                                                                                                text_168 = g_009e53e8;
                                                                                                goto L2428_l;
                                                                                            }
                                                                                        } else {
                                                                                            if (value_22 == g_009cf2e0) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e53cc;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e53bc;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e53ac;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e539c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf320) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e5390;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e5384;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e5378;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e536c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf324) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e535c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e534c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e533c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e534c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf330) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e5330;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e5324;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e5330;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e5324;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf334) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e5318;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e530c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e5300;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e52f4;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf33c) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e52e8;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e52dc;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e52d0;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e52c4;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf368) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e52b8;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e52ac;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e52a0;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e5294;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf3d0) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e5288;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e527c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e5270;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e5264;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf3f0) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e5258;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e524c;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e5240;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e5234;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf3f8) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e5224;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e5214;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e5224;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e5214;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf418) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e5208;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e51fc;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e5208;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e51fc;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                goto L2429_l;
                                                                                            }
                                                                                            if (value_22 == g_009cf438) {
                                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                                    text_168 = g_009e51f0;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                                    text_168 = g_009e51e4;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                                    text_168 = g_009e51d8;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                                    text_168 = g_009e51cc;
                                                                                                    goto L2428_l;
                                                                                                }
                                                                                            }
                                                                                            goto L2429_l;
                                                                                        }
                                                                                        if (attribute_highlight_colour_4 == 3) {
                                                                                            text_168 = g_009e53dc;
                                                                                        } else {
                                                                                            goto L2429_l;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            behind_37_l:;
                ;
            behind_38_l:;
                ;
            behind_39_l:;
                ;
            behind_40_l:;
                ;
            behind_41_l:;
                ;
            }
        L2428_l:;
            ;
            strcpy((char *)(s8 *)out, text_168);
        L2429_l:;
            ;
            value_21 = *(s32 *)nation;
            if (value_21 == g_009cf494) {
                if (attribute_highlight_colour_4 == 0) {
                    text = g_009e51bc;
                } else {
                    if (attribute_highlight_colour_4 == 1) {
                        strcpy((char *)(s8 *)out, g_009e51ac);
                        return 1;
                    }
                    if (attribute_highlight_colour_4 == 2) {
                        text = g_009e519c;
                    } else {
                        if (attribute_highlight_colour_4 == 3) {
                            strcpy((char *)(s8 *)out, g_009e518c);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else if (value_21 == g_009cf490) {
                if (attribute_highlight_colour_4 == 0) {
                    text = g_009e5180;
                } else {
                    if (attribute_highlight_colour_4 == 1) {
                        strcpy((char *)(s8 *)out, g_009e5174);
                        return 1;
                    }
                    if (attribute_highlight_colour_4 == 2) {
                        text = g_009e5168;
                    } else {
                        if (attribute_highlight_colour_4 == 3) {
                            strcpy((char *)(s8 *)out, g_009e515c);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else if (value_21 == g_009cf498) {
                if (attribute_highlight_colour_4 == 0) {
                    text = g_009e5150;
                } else {
                    if (attribute_highlight_colour_4 == 1) {
                        strcpy((char *)(s8 *)out, g_009e5144);
                        return 1;
                    }
                    if (attribute_highlight_colour_4 == 2) {
                        text = g_009e5138;
                    } else {
                        if (attribute_highlight_colour_4 == 3) {
                            strcpy((char *)(s8 *)out, g_009e512c);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else if (value_21 == g_009cf4a0) {
                if (attribute_highlight_colour_4 == 0) {
                    text = g_009e5120;
                } else {
                    if (attribute_highlight_colour_4 == 1) {
                        strcpy((char *)(s8 *)out, g_009e5114);
                        return 1;
                    }
                    if (attribute_highlight_colour_4 == 2) {
                        text = g_009e5120;
                    } else {
                        if (attribute_highlight_colour_4 == 3) {
                            strcpy((char *)(s8 *)out, g_009e5114);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else if (value_21 == g_009cf230) {
                if (attribute_highlight_colour_4 == 0) {
                    text = g_009e5108;
                } else {
                    if (attribute_highlight_colour_4 == 1) {
                        strcpy((char *)(s8 *)out, g_009e50fc);
                        return 1;
                    }
                    if (attribute_highlight_colour_4 == 2) {
                        text = g_009e5108;
                    } else {
                        if (attribute_highlight_colour_4 == 3) {
                            strcpy((char *)(s8 *)out, g_009e50fc);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else if (value_21 == g_009cf4d4) {
                if (attribute_highlight_colour_4 == 0) {
                    text = g_009e50ec;
                } else {
                    if (attribute_highlight_colour_4 == 1) {
                        strcpy((char *)(s8 *)out, g_009e50dc);
                        return 1;
                    }
                    if (attribute_highlight_colour_4 == 2) {
                        text = g_009e50ec;
                    } else {
                        if (attribute_highlight_colour_4 == 3) {
                            strcpy((char *)(s8 *)out, g_009e50dc);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else if (value_21 == g_009cf4f8) {
                if (attribute_highlight_colour_4 == 0) {
                    text = g_009e50d0;
                } else {
                    if (attribute_highlight_colour_4 == 1) {
                        strcpy((char *)(s8 *)out, g_009e50c4);
                        return 1;
                    }
                    if (attribute_highlight_colour_4 == 2) {
                        text = g_009e50b8;
                    } else {
                        if (attribute_highlight_colour_4 == 3) {
                            strcpy((char *)(s8 *)out, g_009e50ac);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else {
                if (value_21 == g_009cf278) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e509c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e509c);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e509c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e509c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf2bc) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e508c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e507c);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e506c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e505c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf2d0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e5048;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e5034);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e5020;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e500c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf4e8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e5000;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4ff4);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4fe8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4fdc);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf50c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4fc8;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4fc8);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4fc8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4fc8);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf204) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4fbc;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4fb0);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4fbc;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4fb0);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf20c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4fa4;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4f98);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4f8c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4f80);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf21c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4f78;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4f70);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4f68;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4f60);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf228) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4f54;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4f48);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4f3c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4f30);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf22c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4f20;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4f10);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4f00;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4ef0);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf244) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4ee8;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4ee0);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4ee8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4ed8);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf240) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4ecc;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4ec0);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4eb4;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4ea8);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf258) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4e9c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4e90);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4e84;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4e78);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf268) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4e70;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4e68);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4e60;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4e58);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf2ac) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4e50;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4e48);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4e40;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4e38);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf2b4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4e2c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4e20);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4e2c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4e14);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_35_l;
                }
                if (value_21 == g_009cf2b8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4e0c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4e04);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4dfc;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4df4);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf2c0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4dec;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4de4);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4dec;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4de4);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf2e4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4ddc;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4dd4);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4ddc;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4dd4);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf2ec) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4dcc;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4dc4);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4dcc;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4dc4);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf2f4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4dbc;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4db4);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4dbc;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4db4);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf2fc) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4da8;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4d9c);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4da8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4d9c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf300) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4d90;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4d84);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4d90;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4d84);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf310) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4d78;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4d6c);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4d60;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4d54);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf314) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4d4c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4d40);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4d38;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4d2c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf31c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4d24;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4d1c);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4d14;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4d0c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf344) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4d00;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4cf4);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4d00;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4cf4);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf348) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4ce8;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4cdc);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4ce8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4cdc);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf35c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4cd0;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4cc4);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4cb8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4cac);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf360) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4ca0;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4c94);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4c88;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4c7c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf38c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4c74;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4c6c);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4c74;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4c6c);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf3a0) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4c58;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4c58);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4c58;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4c58);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_34_l;
                }
                if (value_21 == g_009cf3a4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4c50;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4c48);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4c40;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4c38);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf3a8) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4c28;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4c18);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4c28;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4c18);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf304) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4c0c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4c00);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4c0c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4c00);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf3c4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4bf8;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4bf0);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4bf8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4bf0);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf3d4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4be8;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4be0);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4bd8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4bd0);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf338) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4bc4;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4bb8);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4bc4;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4bb8);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf3e4) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4ba8;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4b98);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4ba8;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4b98);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf408) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4b8c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4b80);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4b8c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4b80);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf430) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4b78;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4b6c);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4b64;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4b58);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf434) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4b4c;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4b40);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4b4c;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4b40);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf2dc) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4b34;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4b28);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4b34;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4b28);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf444) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4b20;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4b18);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4b10;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4b08);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf448) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4b00;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4af8);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4af0;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4ae8);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf450) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4adc;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4ad0);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4adc;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4ad0);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf45c) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4ac4;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4ab8);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4ac4;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4ab8);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf470) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4aac;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4aa0);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4a94;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4a88);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                    goto behind_33_l;
                }
                if (value_21 == g_009cf474) {
                    if (attribute_highlight_colour_4 == 0) {
                        text = g_009e4a80;
                    } else {
                        if (attribute_highlight_colour_4 == 1) {
                            strcpy((char *)(s8 *)out, g_009e4a78);
                            return 1;
                        }
                        if (attribute_highlight_colour_4 == 2) {
                            text = g_009e4a70;
                        } else {
                            if (attribute_highlight_colour_4 == 3) {
                                strcpy((char *)(s8 *)out, g_009e4a68);
                                return 1;
                            }
                            goto L6969_l;
                        }
                    }
                } else {
                    if (value_21 == g_009cf488) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e4a5c;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4a50);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4a44;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4a38);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf4a8) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e4a30;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4a28);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4a30;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4a28);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf4ac) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e4a1c;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4a10);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4a04;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e49f8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf4dc) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e49f0;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e49e8);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e49e0;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e49d8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf4f0) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e49d0;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e49c8);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e49c0;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e49b8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf510) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e49b0;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e49a8);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e49b0;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e49a8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf51c) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e499c;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4990);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4984;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4978);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf224) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e496c;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4960);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4954;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4948);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf2a4) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e493c;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4930);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4924;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4918);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf2f8) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e4910;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4908);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4900;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e48f8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf3f4) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e48e8;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e48d8);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e48e8;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e48d8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf41c) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e48d0;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e48c8);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e48c0;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e48b8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf478) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e48ac;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e48a0);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e48ac;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e48a0);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf4b4) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e4894;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4888);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e487c;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4870);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf4d0) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e4868;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4860);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4858;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4850);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                        goto behind_32_l;
                    }
                    if (value_21 == g_009cf500) {
                        if (attribute_highlight_colour_4 == 0) {
                            text = g_009e4848;
                        } else {
                            if (attribute_highlight_colour_4 == 1) {
                                strcpy((char *)(s8 *)out, g_009e4848);
                                return 1;
                            }
                            if (attribute_highlight_colour_4 == 2) {
                                text = g_009e4848;
                            } else {
                                if (attribute_highlight_colour_4 == 3) {
                                    strcpy((char *)(s8 *)out, g_009e4848);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                    } else {
                        if (value_21 == g_009cf514) {
                            if (attribute_highlight_colour_4 == 0) {
                                text = g_009e4840;
                            } else {
                                if (attribute_highlight_colour_4 == 1) {
                                    strcpy((char *)(s8 *)out, g_009e4838);
                                    return 1;
                                }
                                if (attribute_highlight_colour_4 == 2) {
                                    text = g_009e4830;
                                } else {
                                    if (attribute_highlight_colour_4 == 3) {
                                        strcpy((char *)(s8 *)out, g_009e4828);
                                        return 1;
                                    }
                                    goto L6969_l;
                                }
                            }
                        } else {
                            if (value_21 == g_009cf218) {
                                if (attribute_highlight_colour_4 == 0) {
                                    text = g_009e481c;
                                } else {
                                    if (attribute_highlight_colour_4 == 1) {
                                        strcpy((char *)(s8 *)out, g_009e4810);
                                        return 1;
                                    }
                                    if (attribute_highlight_colour_4 == 2) {
                                        text = g_009e4804;
                                    } else {
                                        if (attribute_highlight_colour_4 == 3) {
                                            strcpy((char *)(s8 *)out, g_009e47f8);
                                            return 1;
                                        }
                                        goto L6969_l;
                                    }
                                }
                            } else {
                                if (value_21 == g_009cf254) {
                                    if (attribute_highlight_colour_4 == 0) {
                                        text = g_009e47ec;
                                    } else {
                                        if (attribute_highlight_colour_4 == 1) {
                                            strcpy((char *)(s8 *)out, g_009e47e0);
                                            return 1;
                                        }
                                        if (attribute_highlight_colour_4 == 2) {
                                            text = g_009e47d4;
                                        } else {
                                            if (attribute_highlight_colour_4 == 3) {
                                                strcpy((char *)(s8 *)out, g_009e47c8);
                                                return 1;
                                            }
                                            goto L6969_l;
                                        }
                                    }
                                } else {
                                    if (value_21 == g_009cf260) {
                                        if (attribute_highlight_colour_4 == 0) {
                                            text = g_009e47bc;
                                        } else {
                                            if (attribute_highlight_colour_4 == 1) {
                                                strcpy((char *)(s8 *)out, g_009e47b0);
                                                return 1;
                                            }
                                            if (attribute_highlight_colour_4 == 2) {
                                                text = g_009e47a4;
                                            } else {
                                                if (attribute_highlight_colour_4 == 3) {
                                                    strcpy((char *)(s8 *)out, g_009e4798);
                                                    return 1;
                                                }
                                                goto L6969_l;
                                            }
                                        }
                                    } else {
                                        if (value_21 == g_009cf294) {
                                            if (attribute_highlight_colour_4 == 0) {
                                                text = g_009e4790;
                                            } else {
                                                if (attribute_highlight_colour_4 == 1) {
                                                    strcpy((char *)(s8 *)out, g_009e4788);
                                                    return 1;
                                                }
                                                if (attribute_highlight_colour_4 == 2) {
                                                    text = g_009e4780;
                                                } else {
                                                    if (attribute_highlight_colour_4 == 3) {
                                                        strcpy((char *)(s8 *)out, g_009e4778);
                                                        return 1;
                                                    }
                                                    goto L6969_l;
                                                }
                                            }
                                        } else {
                                            if (value_21 == g_009cf29c) {
                                                if (attribute_highlight_colour_4 == 0) {
                                                    text = g_009e476c;
                                                } else {
                                                    if (attribute_highlight_colour_4 == 1) {
                                                        strcpy((char *)(s8 *)out, g_009e4760);
                                                        return 1;
                                                    }
                                                    if (attribute_highlight_colour_4 == 2) {
                                                        text = g_009e4754;
                                                    } else {
                                                        if (attribute_highlight_colour_4 == 3) {
                                                            strcpy((char *)(s8 *)out, g_009e4748);
                                                            return 1;
                                                        }
                                                        goto L6969_l;
                                                    }
                                                }
                                            } else {
                                                if (value_21 == g_009cf2d4) {
                                                    if (attribute_highlight_colour_4 == 0) {
                                                        text = g_009e473c;
                                                    } else {
                                                        if (attribute_highlight_colour_4 == 1) {
                                                            strcpy((char *)(s8 *)out, g_009e4730);
                                                            return 1;
                                                        }
                                                        if (attribute_highlight_colour_4 == 2) {
                                                            text = g_009e4724;
                                                        } else {
                                                            if (attribute_highlight_colour_4 == 3) {
                                                                strcpy((char *)(s8 *)out, g_009e4718);
                                                                return 1;
                                                            }
                                                            goto L6969_l;
                                                        }
                                                    }
                                                } else {
                                                    if (value_21 == g_009cf420) {
                                                        if (attribute_highlight_colour_4 == 0) {
                                                            text = g_009e470c;
                                                        } else {
                                                            if (attribute_highlight_colour_4 == 1) {
                                                                strcpy((char *)(s8 *)out, g_009e4700);
                                                                return 1;
                                                            }
                                                            if (attribute_highlight_colour_4 == 2) {
                                                                text = g_009e46f4;
                                                            } else {
                                                                if (attribute_highlight_colour_4 == 3) {
                                                                    strcpy((char *)(s8 *)out, g_009e46e8);
                                                                    return 1;
                                                                }
                                                                goto L6969_l;
                                                            }
                                                        }
                                                    } else {
                                                        if (value_21 == g_009cf428) {
                                                            if (attribute_highlight_colour_4 == 0) {
                                                                text = g_009e46dc;
                                                            } else {
                                                                if (attribute_highlight_colour_4 == 1) {
                                                                    strcpy((char *)(s8 *)out, g_009e46d0);
                                                                    return 1;
                                                                }
                                                                if (attribute_highlight_colour_4 == 2) {
                                                                    text = g_009e46c4;
                                                                } else {
                                                                    if (attribute_highlight_colour_4 == 3) {
                                                                        strcpy((char *)(s8 *)out, g_009e46b8);
                                                                        return 1;
                                                                    }
                                                                    goto L6969_l;
                                                                }
                                                            }
                                                        } else {
                                                            if (value_21 == g_009cf4f4) {
                                                                if (attribute_highlight_colour_4 == 0) {
                                                                    text = g_009e46ac;
                                                                } else {
                                                                    if (attribute_highlight_colour_4 == 1) {
                                                                        strcpy((char *)(s8 *)out, g_009e46a0);
                                                                        return 1;
                                                                    }
                                                                    if (attribute_highlight_colour_4 == 2) {
                                                                        text = g_009e4694;
                                                                    } else {
                                                                        if (attribute_highlight_colour_4 == 3) {
                                                                            strcpy((char *)(s8 *)out, g_009e4688);
                                                                            return 1;
                                                                        }
                                                                        goto L6969_l;
                                                                    }
                                                                }
                                                            } else {
                                                                if (value_21 == g_009cf504) {
                                                                    if (attribute_highlight_colour_4 == 0) {
                                                                        text = g_009e6334;
                                                                    } else {
                                                                        if (attribute_highlight_colour_4 == 1) {
                                                                            strcpy((char *)(s8 *)out, g_009e467c);
                                                                            return 1;
                                                                        }
                                                                        if (attribute_highlight_colour_4 == 2) {
                                                                            text = g_009e6328;
                                                                        } else {
                                                                            if (attribute_highlight_colour_4 == 3) {
                                                                                strcpy((char *)(s8 *)out, g_009e4670);
                                                                                return 1;
                                                                            }
                                                                            goto L6969_l;
                                                                        }
                                                                    }
                                                                } else {
                                                                    if (value_21 == g_009cf414) {
                                                                        if (attribute_highlight_colour_4 == 0) {
                                                                            text = g_009e4664;
                                                                        } else {
                                                                            if (attribute_highlight_colour_4 == 1) {
                                                                                strcpy((char *)(s8 *)out, g_009e4658);
                                                                                return 1;
                                                                            }
                                                                            if (attribute_highlight_colour_4 == 2) {
                                                                                text = g_009e4664;
                                                                            } else {
                                                                                if (attribute_highlight_colour_4 == 3) {
                                                                                    strcpy((char *)(s8 *)out, g_009e4658);
                                                                                    return 1;
                                                                                }
                                                                                goto L6969_l;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        if (value_21 == g_009cf270) {
                                                                            if (attribute_highlight_colour_4 == 0) {
                                                                                text = g_009e464c;
                                                                            } else {
                                                                                if (attribute_highlight_colour_4 == 1) {
                                                                                    strcpy((char *)(s8 *)out, g_009e464c);
                                                                                    return 1;
                                                                                }
                                                                                if (attribute_highlight_colour_4 == 2) {
                                                                                    text = g_009e464c;
                                                                                } else {
                                                                                    if (attribute_highlight_colour_4 == 3) {
                                                                                        strcpy((char *)(s8 *)out, g_009e464c);
                                                                                        return 1;
                                                                                    }
                                                                                    goto L6969_l;
                                                                                }
                                                                            }
                                                                        } else {
                                                                            if (value_21 == g_009cf4c8) {
                                                                                if (attribute_highlight_colour_4 == 0) {
                                                                                    text = g_009e4640;
                                                                                } else {
                                                                                    if (attribute_highlight_colour_4 == 1) {
                                                                                        strcpy((char *)(s8 *)out, g_009e4634);
                                                                                        return 1;
                                                                                    }
                                                                                    if (attribute_highlight_colour_4 == 2) {
                                                                                        text = g_009e4640;
                                                                                    } else {
                                                                                        if (attribute_highlight_colour_4 == 3) {
                                                                                            strcpy((char *)(s8 *)out, g_009e4634);
                                                                                            return 1;
                                                                                        }
                                                                                        goto L6969_l;
                                                                                    }
                                                                                }
                                                                            } else {
                                                                                if (value_21 == g_009cf520) {
                                                                                    if (attribute_highlight_colour_4 == 0) {
                                                                                        text = g_009e4628;
                                                                                    } else {
                                                                                        if (attribute_highlight_colour_4 == 1) {
                                                                                            strcpy((char *)(s8 *)out, g_009e4628);
                                                                                            return 1;
                                                                                        }
                                                                                        if (attribute_highlight_colour_4 == 2) {
                                                                                            text = g_009e4628;
                                                                                        } else {
                                                                                            if (attribute_highlight_colour_4 == 3) {
                                                                                                strcpy((char *)(s8 *)out, g_009e4628);
                                                                                                return 1;
                                                                                            }
                                                                                            goto L6969_l;
                                                                                        }
                                                                                    }
                                                                                } else {
                                                                                    if (value_21 != g_009cf424) {
                                                                                        goto L6969_l;
                                                                                    }
                                                                                    if (attribute_highlight_colour_4 == 0) {
                                                                                        text = g_009e4620;
                                                                                    } else {
                                                                                        if (attribute_highlight_colour_4 == 1) {
                                                                                            strcpy((char *)(s8 *)out, g_009e4618);
                                                                                            return 1;
                                                                                        }
                                                                                        if (attribute_highlight_colour_4 == 2) {
                                                                                            text = g_009e4610;
                                                                                        } else {
                                                                                            if (attribute_highlight_colour_4 == 3) {
                                                                                                strcpy((char *)(s8 *)out, g_009e4608);
                                                                                                return 1;
                                                                                            }
                                                                                            goto L6969_l;
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            behind_32_l:;
                ;
            behind_33_l:;
                ;
            behind_34_l:;
                ;
            behind_35_l:;
                ;
            }
            goto behind_42_l;
        }
        current_language_5 = get_current_language();
        if (current_language_5 != 5) {
            current_language_4 = get_current_language();
            if (current_language_4 == 10) {
                attribute_highlight_colour_2 = get_attribute_highlight_colour(form, current_language_4);
                value_18 = *(s32 *)nation;
                if (value_18 == g_009cf208) {
                    if (attribute_highlight_colour_2 == 0) {
                        empty_text_4 = (char *)(nation + 87);
                    } else {
                        value_15 = strlen(g_009e2e4c) + 1;
                        memcpy((s32 *)out, (s32 *)g_009e2e4c, (value_15 >> 2) * 4);
                        value_16 = (u32)g_009e2e4c + (value_15 >> 2) * 4;
                        value_17 = out + (value_15 >> 2) * 4;
                        goto L5857_l;
                    }
                } else {
                    if (value_18 == g_009cf210) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_166 = (char *)(nation + 87);
                            value_15 = strlen(text_166) + 1;
                            memcpy((s32 *)out, (s32 *)text_166, (value_15 >> 2) * 4);
                            value_16 = (s32)text_166 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2e44;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf24c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_165 = (char *)(nation + 87);
                            value_15 = strlen(text_165) + 1;
                            memcpy((s32 *)out, (s32 *)text_165, (value_15 >> 2) * 4);
                            value_16 = (s32)text_165 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2e38;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf26c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_164 = (char *)(nation + 87);
                            value_15 = strlen(text_164) + 1;
                            memcpy((s32 *)out, (s32 *)text_164, (value_15 >> 2) * 4);
                            value_16 = (s32)text_164 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2e2c;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf2c4) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_163 = (char *)(nation + 87);
                            value_15 = strlen(text_163) + 1;
                            memcpy((s32 *)out, (s32 *)text_163, (value_15 >> 2) * 4);
                            value_16 = (s32)text_163 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2e20;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf274) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_162 = (char *)(nation + 87);
                            value_15 = strlen(text_162) + 1;
                            memcpy((s32 *)out, (s32 *)text_162, (value_15 >> 2) * 4);
                            value_16 = (s32)text_162 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2e14;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf394) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_161 = (char *)(nation + 87);
                            value_15 = strlen(text_161) + 1;
                            memcpy((s32 *)out, (s32 *)text_161, (value_15 >> 2) * 4);
                            value_16 = (s32)text_161 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2e08;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf3b4) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_160 = (char *)(nation + 87);
                            value_15 = strlen(text_160) + 1;
                            memcpy((s32 *)out, (s32 *)text_160, (value_15 >> 2) * 4);
                            value_16 = (s32)text_160 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2dfc;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf3c8) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_159 = (char *)(nation + 87);
                            value_15 = strlen(text_159) + 1;
                            memcpy((s32 *)out, (s32 *)text_159, (value_15 >> 2) * 4);
                            value_16 = (s32)text_159 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2df0;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf3fc) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_158 = (char *)(nation + 87);
                            value_15 = strlen(text_158) + 1;
                            memcpy((s32 *)out, (s32 *)text_158, (value_15 >> 2) * 4);
                            value_16 = (s32)text_158 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2de8;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf464) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_157 = (char *)(nation + 87);
                            value_15 = strlen(text_157) + 1;
                            memcpy((s32 *)out, (s32 *)text_157, (value_15 >> 2) * 4);
                            value_16 = (s32)text_157 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2ddc;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf468) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_156 = (char *)(nation + 87);
                            value_15 = strlen(text_156) + 1;
                            memcpy((s32 *)out, (s32 *)text_156, (value_15 >> 2) * 4);
                            value_16 = (s32)text_156 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2dcc;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf49c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_155 = (char *)(nation + 87);
                            value_15 = strlen(text_155) + 1;
                            memcpy((s32 *)out, (s32 *)text_155, (value_15 >> 2) * 4);
                            value_16 = (s32)text_155 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2dc4;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf4a4) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_154 = (char *)(nation + 87);
                            value_15 = strlen(text_154) + 1;
                            memcpy((s32 *)out, (s32 *)text_154, (value_15 >> 2) * 4);
                            value_16 = (s32)text_154 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2db4;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf290) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_153 = (char *)(nation + 87);
                            value_15 = strlen(text_153) + 1;
                            memcpy((s32 *)out, (s32 *)text_153, (value_15 >> 2) * 4);
                            value_16 = (s32)text_153 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2da8;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf528) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_152 = (char *)(nation + 87);
                            value_15 = strlen(text_152) + 1;
                            memcpy((s32 *)out, (s32 *)text_152, (value_15 >> 2) * 4);
                            value_16 = (s32)text_152 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d9c;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf22c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_151 = (char *)(nation + 87);
                            value_15 = strlen(text_151) + 1;
                            memcpy((s32 *)out, (s32 *)text_151, (value_15 >> 2) * 4);
                            value_16 = (s32)text_151 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d90;
                        goto behind_17_l;
                    }
                    if (value_18 == g_009cf2f4) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_150 = (char *)(nation + 87);
                            value_15 = strlen(text_150) + 1;
                            memcpy((s32 *)out, (s32 *)text_150, (value_15 >> 2) * 4);
                            value_16 = (s32)text_150 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d88;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf3a0) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_149 = (char *)(nation + 87);
                            value_15 = strlen(text_149) + 1;
                            memcpy((s32 *)out, (s32 *)text_149, (value_15 >> 2) * 4);
                            value_16 = (s32)text_149 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d74;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf450) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_148 = (char *)(nation + 87);
                            value_15 = strlen(text_148) + 1;
                            memcpy((s32 *)out, (s32 *)text_148, (value_15 >> 2) * 4);
                            value_16 = (s32)text_148 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d68;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf238) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_147 = (char *)(nation + 87);
                            value_15 = strlen(text_147) + 1;
                            memcpy((s32 *)out, (s32 *)text_147, (value_15 >> 2) * 4);
                            value_16 = (s32)text_147 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d58;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf264) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_146 = (char *)(nation + 87);
                            value_15 = strlen(text_146) + 1;
                            memcpy((s32 *)out, (s32 *)text_146, (value_15 >> 2) * 4);
                            value_16 = (s32)text_146 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d4c;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf388) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_145 = (char *)(nation + 87);
                            value_15 = strlen(text_145) + 1;
                            memcpy((s32 *)out, (s32 *)text_145, (value_15 >> 2) * 4);
                            value_16 = (s32)text_145 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d44;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf3bc) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_144 = (char *)(nation + 87);
                            value_15 = strlen(text_144) + 1;
                            memcpy((s32 *)out, (s32 *)text_144, (value_15 >> 2) * 4);
                            value_16 = (s32)text_144 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d38;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf410) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_143 = (char *)(nation + 87);
                            value_15 = strlen(text_143) + 1;
                            memcpy((s32 *)out, (s32 *)text_143, (value_15 >> 2) * 4);
                            value_16 = (s32)text_143 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d2c;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf43c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_142 = (char *)(nation + 87);
                            value_15 = strlen(text_142) + 1;
                            memcpy((s32 *)out, (s32 *)text_142, (value_15 >> 2) * 4);
                            value_16 = (s32)text_142 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d20;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf458) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_141 = (char *)(nation + 87);
                            value_15 = strlen(text_141) + 1;
                            memcpy((s32 *)out, (s32 *)text_141, (value_15 >> 2) * 4);
                            value_16 = (s32)text_141 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d14;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf46c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_140 = (char *)(nation + 87);
                            value_15 = strlen(text_140) + 1;
                            memcpy((s32 *)out, (s32 *)text_140, (value_15 >> 2) * 4);
                            value_16 = (s32)text_140 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2d08;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf48c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_139 = (char *)(nation + 87);
                            value_15 = strlen(text_139) + 1;
                            memcpy((s32 *)out, (s32 *)text_139, (value_15 >> 2) * 4);
                            value_16 = (s32)text_139 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2cfc;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf518) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_138 = (char *)(nation + 87);
                            value_15 = strlen(text_138) + 1;
                            memcpy((s32 *)out, (s32 *)text_138, (value_15 >> 2) * 4);
                            value_16 = (s32)text_138 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2cf4;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf230) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_137 = (char *)(nation + 87);
                            value_15 = strlen(text_137) + 1;
                            memcpy((s32 *)out, (s32 *)text_137, (value_15 >> 2) * 4);
                            value_16 = (s32)text_137 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2cec;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf23c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_136 = (char *)(nation + 87);
                            value_15 = strlen(text_136) + 1;
                            memcpy((s32 *)out, (s32 *)text_136, (value_15 >> 2) * 4);
                            value_16 = (s32)text_136 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2ce0;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf248) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_135 = (char *)(nation + 87);
                            value_15 = strlen(text_135) + 1;
                            memcpy((s32 *)out, (s32 *)text_135, (value_15 >> 2) * 4);
                            value_16 = (s32)text_135 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2cd4;
                        goto behind_16_l;
                    }
                    if (value_18 == g_009cf320) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_134 = (char *)(nation + 87);
                            value_15 = strlen(text_134) + 1;
                            memcpy((s32 *)out, (s32 *)text_134, (value_15 >> 2) * 4);
                            value_16 = (s32)text_134 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2cc8;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf4a0) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_133 = (char *)(nation + 87);
                            value_15 = strlen(text_133) + 1;
                            memcpy((s32 *)out, (s32 *)text_133, (value_15 >> 2) * 4);
                            value_16 = (s32)text_133 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2cbc;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf4d4) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_132 = (char *)(nation + 87);
                            value_15 = strlen(text_132) + 1;
                            memcpy((s32 *)out, (s32 *)text_132, (value_15 >> 2) * 4);
                            value_16 = (s32)text_132 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2cb0;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf2f8) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_131 = (char *)(nation + 87);
                            value_15 = strlen(text_131) + 1;
                            memcpy((s32 *)out, (s32 *)text_131, (value_15 >> 2) * 4);
                            value_16 = (s32)text_131 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2ca8;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf4d0) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_130 = (char *)(nation + 87);
                            value_15 = strlen(text_130) + 1;
                            memcpy((s32 *)out, (s32 *)text_130, (value_15 >> 2) * 4);
                            value_16 = (s32)text_130 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2ca0;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf25c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_129 = (char *)(nation + 87);
                            value_15 = strlen(text_129) + 1;
                            memcpy((s32 *)out, (s32 *)text_129, (value_15 >> 2) * 4);
                            value_16 = (s32)text_129 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c94;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf27c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_128 = (char *)(nation + 87);
                            value_15 = strlen(text_128) + 1;
                            memcpy((s32 *)out, (s32 *)text_128, (value_15 >> 2) * 4);
                            value_16 = (s32)text_128 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c88;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf284) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_127 = (char *)(nation + 87);
                            value_15 = strlen(text_127) + 1;
                            memcpy((s32 *)out, (s32 *)text_127, (value_15 >> 2) * 4);
                            value_16 = (s32)text_127 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c7c;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf28c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_126 = (char *)(nation + 87);
                            value_15 = strlen(text_126) + 1;
                            memcpy((s32 *)out, (s32 *)text_126, (value_15 >> 2) * 4);
                            value_16 = (s32)text_126 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c6c;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf2d8) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_125 = (char *)(nation + 87);
                            value_15 = strlen(text_125) + 1;
                            memcpy((s32 *)out, (s32 *)text_125, (value_15 >> 2) * 4);
                            value_16 = (s32)text_125 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c60;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf2e8) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_124 = (char *)(nation + 87);
                            value_15 = strlen(text_124) + 1;
                            memcpy((s32 *)out, (s32 *)text_124, (value_15 >> 2) * 4);
                            value_16 = (s32)text_124 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c4c;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf2f0) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_123 = (char *)(nation + 87);
                            value_15 = strlen(text_123) + 1;
                            memcpy((s32 *)out, (s32 *)text_123, (value_15 >> 2) * 4);
                            value_16 = (s32)text_123 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c40;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf308) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_122 = (char *)(nation + 87);
                            value_15 = strlen(text_122) + 1;
                            memcpy((s32 *)out, (s32 *)text_122, (value_15 >> 2) * 4);
                            value_16 = (s32)text_122 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c38;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf30c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_121 = (char *)(nation + 87);
                            value_15 = strlen(text_121) + 1;
                            memcpy((s32 *)out, (s32 *)text_121, (value_15 >> 2) * 4);
                            value_16 = (s32)text_121 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c30;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf318) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_120 = (char *)(nation + 87);
                            value_15 = strlen(text_120) + 1;
                            memcpy((s32 *)out, (s32 *)text_120, (value_15 >> 2) * 4);
                            value_16 = (s32)text_120 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c28;
                        goto behind_15_l;
                    }
                    if (value_18 == g_009cf328) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_119 = (char *)(nation + 87);
                            value_15 = strlen(text_119) + 1;
                            memcpy((s32 *)out, (s32 *)text_119, (value_15 >> 2) * 4);
                            value_16 = (s32)text_119 + (value_15 >> 2) * 4;
                            value_17 = out + (value_15 >> 2) * 4;
                            goto L5857_l;
                        }
                        empty_text_4 = g_009e2c20;
                        goto behind_15_l;
                    }
                    if (value_18 != g_009cf32c) {
                        if (value_18 == g_009cf364) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_118 = (char *)(nation + 87);
                                value_15 = strlen(text_118) + 1;
                                memcpy((s32 *)out, (s32 *)text_118, (value_15 >> 2) * 4);
                                value_16 = (s32)text_118 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2c10;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf37c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_117 = (char *)(nation + 87);
                                value_15 = strlen(text_117) + 1;
                                memcpy((s32 *)out, (s32 *)text_117, (value_15 >> 2) * 4);
                                value_16 = (s32)text_117 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2c08;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf398) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_116 = (char *)(nation + 87);
                                value_15 = strlen(text_116) + 1;
                                memcpy((s32 *)out, (s32 *)text_116, (value_15 >> 2) * 4);
                                value_16 = (s32)text_116 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2bfc;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf39c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_115 = (char *)(nation + 87);
                                value_15 = strlen(text_115) + 1;
                                memcpy((s32 *)out, (s32 *)text_115, (value_15 >> 2) * 4);
                                value_16 = (s32)text_115 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2bf4;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf3b0) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_114 = (char *)(nation + 87);
                                value_15 = strlen(text_114) + 1;
                                memcpy((s32 *)out, (s32 *)text_114, (value_15 >> 2) * 4);
                                value_16 = (s32)text_114 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2be8;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf3c0) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_113 = (char *)(nation + 87);
                                value_15 = strlen(text_113) + 1;
                                memcpy((s32 *)out, (s32 *)text_113, (value_15 >> 2) * 4);
                                value_16 = (s32)text_113 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2be0;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf3cc) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_112 = (char *)(nation + 87);
                                value_15 = strlen(text_112) + 1;
                                memcpy((s32 *)out, (s32 *)text_112, (value_15 >> 2) * 4);
                                value_16 = (s32)text_112 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2bd4;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf3d8) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_111 = (char *)(nation + 87);
                                value_15 = strlen(text_111) + 1;
                                memcpy((s32 *)out, (s32 *)text_111, (value_15 >> 2) * 4);
                                value_16 = (s32)text_111 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2bc8;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf3dc) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_110 = (char *)(nation + 87);
                                value_15 = strlen(text_110) + 1;
                                memcpy((s32 *)out, (s32 *)text_110, (value_15 >> 2) * 4);
                                value_16 = (s32)text_110 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2bbc;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf3e8) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_109 = (char *)(nation + 87);
                                value_15 = strlen(text_109) + 1;
                                memcpy((s32 *)out, (s32 *)text_109, (value_15 >> 2) * 4);
                                value_16 = (s32)text_109 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2bb0;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf400) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_108 = (char *)(nation + 87);
                                value_15 = strlen(text_108) + 1;
                                memcpy((s32 *)out, (s32 *)text_108, (value_15 >> 2) * 4);
                                value_16 = (s32)text_108 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2ba4;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf44c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_107 = (char *)(nation + 87);
                                value_15 = strlen(text_107) + 1;
                                memcpy((s32 *)out, (s32 *)text_107, (value_15 >> 2) * 4);
                                value_16 = (s32)text_107 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b98;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf454) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_106 = (char *)(nation + 87);
                                value_15 = strlen(text_106) + 1;
                                memcpy((s32 *)out, (s32 *)text_106, (value_15 >> 2) * 4);
                                value_16 = (s32)text_106 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            goto L5739_l;
                        }
                        if (value_18 == g_009cf460) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_105 = (char *)(nation + 87);
                                value_15 = strlen(text_105) + 1;
                                memcpy((s32 *)out, (s32 *)text_105, (value_15 >> 2) * 4);
                                value_16 = (s32)text_105 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b8c;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf47c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_104 = (char *)(nation + 87);
                                value_15 = strlen(text_104) + 1;
                                memcpy((s32 *)out, (s32 *)text_104, (value_15 >> 2) * 4);
                                value_16 = (s32)text_104 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b80;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf480) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_103 = (char *)(nation + 87);
                                value_15 = strlen(text_103) + 1;
                                memcpy((s32 *)out, (s32 *)text_103, (value_15 >> 2) * 4);
                                value_16 = (s32)text_103 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b74;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf4c0) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_102 = (char *)(nation + 87);
                                value_15 = strlen(text_102) + 1;
                                memcpy((s32 *)out, (s32 *)text_102, (value_15 >> 2) * 4);
                                value_16 = (s32)text_102 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b68;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf2a0) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_101 = (char *)(nation + 87);
                                value_15 = strlen(text_101) + 1;
                                memcpy((s32 *)out, (s32 *)text_101, (value_15 >> 2) * 4);
                                value_16 = (s32)text_101 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b5c;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf4cc) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_100 = (char *)(nation + 87);
                                value_15 = strlen(text_100) + 1;
                                memcpy((s32 *)out, (s32 *)text_100, (value_15 >> 2) * 4);
                                value_16 = (s32)text_100 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b54;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf4d8) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_99 = (char *)(nation + 87);
                                value_15 = strlen(text_99) + 1;
                                memcpy((s32 *)out, (s32 *)text_99, (value_15 >> 2) * 4);
                                value_16 = (s32)text_99 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b48;
                            goto L5856_l;
                        }
                        if (value_18 == g_009cf4ec) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_98 = (char *)(nation + 87);
                                value_15 = strlen(text_98) + 1;
                                memcpy((s32 *)out, (s32 *)text_98, (value_15 >> 2) * 4);
                                value_16 = (s32)text_98 + (value_15 >> 2) * 4;
                                value_17 = out + (value_15 >> 2) * 4;
                                goto L5857_l;
                            }
                            empty_text_4 = g_009e2b3c;
                            goto L5856_l;
                        }
                        if (value_18 != g_009cf440) {
                            if (value_18 == g_009cf524) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_96 = (char *)(nation + 87);
                                    value_15 = strlen(text_96) + 1;
                                    memcpy((s32 *)out, (s32 *)text_96, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_96 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2b34;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf200) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_95 = (char *)(nation + 87);
                                    value_15 = strlen(text_95) + 1;
                                    memcpy((s32 *)out, (s32 *)text_95, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_95 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2b2c;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf298) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_94 = (char *)(nation + 87);
                                    value_15 = strlen(text_94) + 1;
                                    memcpy((s32 *)out, (s32 *)text_94, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_94 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2b24;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf34c) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_93 = (char *)(nation + 87);
                                    value_15 = strlen(text_93) + 1;
                                    memcpy((s32 *)out, (s32 *)text_93, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_93 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2b1c;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf350) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_92 = (char *)(nation + 87);
                                    value_15 = strlen(text_92) + 1;
                                    memcpy((s32 *)out, (s32 *)text_92, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_92 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2b14;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf354) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_91 = (char *)(nation + 87);
                                    value_15 = strlen(text_91) + 1;
                                    memcpy((s32 *)out, (s32 *)text_91, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_91 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2b0c;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf358) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_90 = (char *)(nation + 87);
                                    value_15 = strlen(text_90) + 1;
                                    memcpy((s32 *)out, (s32 *)text_90, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_90 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2b04;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf36c) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_89 = (char *)(nation + 87);
                                    value_15 = strlen(text_89) + 1;
                                    memcpy((s32 *)out, (s32 *)text_89, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_89 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009b14ec;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf370) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_88 = (char *)(nation + 87);
                                    value_15 = strlen(text_88) + 1;
                                    memcpy((s32 *)out, (s32 *)text_88, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_88 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2af8;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf374) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_87 = (char *)(nation + 87);
                                    value_15 = strlen(text_87) + 1;
                                    memcpy((s32 *)out, (s32 *)text_87, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_87 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2aec;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf378) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_86 = (char *)(nation + 87);
                                    value_15 = strlen(text_86) + 1;
                                    memcpy((s32 *)out, (s32 *)text_86, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_86 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2ae4;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf380) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_85 = (char *)(nation + 87);
                                    value_15 = strlen(text_85) + 1;
                                    memcpy((s32 *)out, (s32 *)text_85, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_85 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2ad8;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf384) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_84 = (char *)(nation + 87);
                                    value_15 = strlen(text_84) + 1;
                                    memcpy((s32 *)out, (s32 *)text_84, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_84 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2ad0;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf390) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_83 = (char *)(nation + 87);
                                    value_15 = strlen(text_83) + 1;
                                    memcpy((s32 *)out, (s32 *)text_83, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_83 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2ac8;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf3ac) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_82 = (char *)(nation + 87);
                                    value_15 = strlen(text_82) + 1;
                                    memcpy((s32 *)out, (s32 *)text_82, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_82 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2abc;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf3b8) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_81 = (char *)(nation + 87);
                                    value_15 = strlen(text_81) + 1;
                                    memcpy((s32 *)out, (s32 *)text_81, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_81 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2ab0;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf3ec) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_80 = (char *)(nation + 87);
                                    value_15 = strlen(text_80) + 1;
                                    memcpy((s32 *)out, (s32 *)text_80, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_80 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2aa8;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf404) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_79 = (char *)(nation + 87);
                                    value_15 = strlen(text_79) + 1;
                                    memcpy((s32 *)out, (s32 *)text_79, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_79 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a9c;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf40c) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_78 = (char *)(nation + 87);
                                    value_15 = strlen(text_78) + 1;
                                    memcpy((s32 *)out, (s32 *)text_78, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_78 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a94;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf484) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_77 = (char *)(nation + 87);
                                    value_15 = strlen(text_77) + 1;
                                    memcpy((s32 *)out, (s32 *)text_77, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_77 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a88;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf4b0) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_76 = (char *)(nation + 87);
                                    value_15 = strlen(text_76) + 1;
                                    memcpy((s32 *)out, (s32 *)text_76, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_76 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a80;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf4b8) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_75 = (char *)(nation + 87);
                                    value_15 = strlen(text_75) + 1;
                                    memcpy((s32 *)out, (s32 *)text_75, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_75 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a74;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf4bc) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_74 = (char *)(nation + 87);
                                    value_15 = strlen(text_74) + 1;
                                    memcpy((s32 *)out, (s32 *)text_74, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_74 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a6c;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf4c4) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_73 = (char *)(nation + 87);
                                    value_15 = strlen(text_73) + 1;
                                    memcpy((s32 *)out, (s32 *)text_73, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_73 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a60;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf42c) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_72 = (char *)(nation + 87);
                                    value_15 = strlen(text_72) + 1;
                                    memcpy((s32 *)out, (s32 *)text_72, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_72 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a54;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf4e0) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_71 = (char *)(nation + 87);
                                    value_15 = strlen(text_71) + 1;
                                    memcpy((s32 *)out, (s32 *)text_71, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_71 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a4c;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf4e4) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_70 = (char *)(nation + 87);
                                    value_15 = strlen(text_70) + 1;
                                    memcpy((s32 *)out, (s32 *)text_70, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_70 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a40;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf4fc) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_69 = (char *)(nation + 87);
                                    value_15 = strlen(text_69) + 1;
                                    memcpy((s32 *)out, (s32 *)text_69, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_69 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a34;
                                goto L5856_l;
                            }
                            if (value_18 == g_009cf508) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_68 = (char *)(nation + 87);
                                    value_15 = strlen(text_68) + 1;
                                    memcpy((s32 *)out, (s32 *)text_68, (value_15 >> 2) * 4);
                                    value_16 = (s32)text_68 + (value_15 >> 2) * 4;
                                    value_17 = out + (value_15 >> 2) * 4;
                                    goto L5857_l;
                                }
                                empty_text_4 = g_009e2a28;
                                goto L5856_l;
                            }
                            goto L5858_l;
                        }
                    }
                    if (attribute_highlight_colour_2 == 0) {
                        text_97 = (char *)(nation + 87);
                        value_15 = strlen(text_97) + 1;
                        memcpy((s32 *)out, (s32 *)text_97, (value_15 >> 2) * 4);
                        value_16 = (s32)text_97 + (value_15 >> 2) * 4;
                        value_17 = out + (value_15 >> 2) * 4;
                        goto L5857_l;
                    }
                L5739_l:;
                    ;
                    empty_text_4 = empty_text;
                behind_15_l:;
                    ;
                behind_16_l:;
                    ;
                behind_17_l:;
                    ;
                }
            L5856_l:;
                ;
                value_15 = strlen(empty_text_4) + 1;
                memcpy((s32 *)out, (s32 *)empty_text_4, (value_15 >> 2) * 4);
                value_16 = (s32)empty_text_4 + (value_15 >> 2) * 4;
                value_17 = out + (value_15 >> 2) * 4;
            L5857_l:;
                ;
                memcpy((s32 *)value_17, (s32 *)value_16, value_15 & 3);
            L5858_l:;
                ;
                value_14 = *(s32 *)nation;
                if (value_14 == g_009cf280) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e2a1c;
                    }
                } else if (value_14 == g_009cf2a8) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e2a10;
                    }
                } else if (value_14 == g_009cf2b0) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e2a08;
                    }
                } else if (value_14 == g_009cf2c8) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e29fc;
                    }
                } else if (value_14 == g_009cf2cc) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e29f0;
                    }
                } else if (value_14 == g_009cf2e0) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e29e4;
                    }
                } else if (value_14 == g_009cf324) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e29d8;
                    }
                } else if (value_14 == g_009cf330) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e29d0;
                    }
                } else if (value_14 == g_009cf334) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_67 = (char *)(nation + 87);
                    } else {
                        text_67 = g_009e29c8;
                    }
                } else {
                    if (value_14 == g_009cf33c) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_67 = (char *)(nation + 87);
                        } else {
                            text_67 = g_009e29bc;
                        }
                    } else {
                        if (value_14 == g_009cf368) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e29b0;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf3d0) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e29a8;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf3f8) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e299c;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf418) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2994;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf438) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2988;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf4f8) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e297c;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf2bc) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e296c;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf4e8) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2964;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf204) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e295c;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf20c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2950;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf21c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2944;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf228) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2938;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf244) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2930;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf240) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2928;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf258) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2920;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf268) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2918;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf2ac) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2910;
                            }
                            goto behind_14_l;
                        }
                        if (value_14 == g_009cf2b4) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_67 = (char *)(nation + 87);
                            } else {
                                text_67 = g_009e2908;
                            }
                        } else {
                            if (value_14 == g_009cf2b8) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_67 = (char *)(nation + 87);
                                } else {
                                    text_67 = g_009e2900;
                                }
                            } else {
                                if (value_14 == g_009cf2c0) {
                                    if (attribute_highlight_colour_2 == 0) {
                                        text_67 = (char *)(nation + 87);
                                    } else {
                                        text_67 = g_009e28f8;
                                    }
                                } else {
                                    if (value_14 == g_009cf2e4) {
                                        if (attribute_highlight_colour_2 == 0) {
                                            text_67 = (char *)(nation + 87);
                                        } else {
                                            text_67 = g_009e28ec;
                                        }
                                    } else {
                                        if (value_14 == g_009cf2ec) {
                                            if (attribute_highlight_colour_2 == 0) {
                                                text_67 = (char *)(nation + 87);
                                            } else {
                                                text_67 = g_009e28e8;
                                            }
                                        } else {
                                            if (value_14 == g_009cf2fc) {
                                                if (attribute_highlight_colour_2 == 0) {
                                                    text_67 = (char *)(nation + 87);
                                                } else {
                                                    text_67 = g_009e28dc;
                                                }
                                            } else {
                                                if (value_14 == g_009cf300) {
                                                    if (attribute_highlight_colour_2 == 0) {
                                                        text_67 = (char *)(nation + 87);
                                                    } else {
                                                        text_67 = g_009e28d0;
                                                    }
                                                } else {
                                                    if (value_14 == g_009cf310) {
                                                        if (attribute_highlight_colour_2 == 0) {
                                                            text_67 = (char *)(nation + 87);
                                                        } else {
                                                            text_67 = g_009e28c4;
                                                        }
                                                    } else {
                                                        if (value_14 == g_009cf314) {
                                                            if (attribute_highlight_colour_2 == 0) {
                                                                text_67 = (char *)(nation + 87);
                                                            } else {
                                                                text_67 = g_009e28bc;
                                                            }
                                                        } else {
                                                            if (value_14 == g_009cf31c) {
                                                                if (attribute_highlight_colour_2 == 0) {
                                                                    text_67 = (char *)(nation + 87);
                                                                } else {
                                                                    text_67 = g_009e28b4;
                                                                }
                                                            } else {
                                                                if (value_14 == g_009cf344) {
                                                                    if (attribute_highlight_colour_2 == 0) {
                                                                        text_67 = (char *)(nation + 87);
                                                                    } else {
                                                                        text_67 = g_009e28ac;
                                                                    }
                                                                } else {
                                                                    if (value_14 == g_009cf348) {
                                                                        if (attribute_highlight_colour_2 == 0) {
                                                                            text_67 = (char *)(nation + 87);
                                                                        } else {
                                                                            text_67 = g_009e28a0;
                                                                        }
                                                                    } else {
                                                                        if (value_14 == g_009cf35c) {
                                                                            if (attribute_highlight_colour_2 == 0) {
                                                                                text_67 = (char *)(nation + 87);
                                                                            } else {
                                                                                text_67 = g_009e2894;
                                                                            }
                                                                        } else {
                                                                            if (value_14 == g_009cf360) {
                                                                                if (attribute_highlight_colour_2 == 0) {
                                                                                    text_67 = (char *)(nation + 87);
                                                                                } else {
                                                                                    text_67 = g_009e2888;
                                                                                }
                                                                            } else {
                                                                                if (value_14 == g_009cf38c) {
                                                                                    if (attribute_highlight_colour_2 == 0) {
                                                                                        text_67 = (char *)(nation + 87);
                                                                                    } else {
                                                                                        text_67 = g_009e2880;
                                                                                    }
                                                                                } else {
                                                                                    if (value_14 == g_009cf3a4) {
                                                                                        if (attribute_highlight_colour_2 == 0) {
                                                                                            text_67 = (char *)(nation + 87);
                                                                                        } else {
                                                                                            text_67 = g_009e2874;
                                                                                        }
                                                                                    } else {
                                                                                        if (value_14 == g_009cf3a8) {
                                                                                            if (attribute_highlight_colour_2 == 0) {
                                                                                                text_67 = (char *)(nation + 87);
                                                                                            } else {
                                                                                                text_67 = g_009e2864;
                                                                                            }
                                                                                        } else {
                                                                                            if (value_14 == g_009cf304) {
                                                                                                if (attribute_highlight_colour_2 == 0) {
                                                                                                    text_67 = (char *)(nation + 87);
                                                                                                } else {
                                                                                                    text_67 = g_009e2858;
                                                                                                }
                                                                                            } else {
                                                                                                if (value_14 != g_009cf3c4) {
                                                                                                    goto L6042_l;
                                                                                                }
                                                                                                text_67 = (char *)(nation + 87);
                                                                                                if (attribute_highlight_colour_2 != 0) {
                                                                                                    text_67 = g_009e2850;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                behind_14_l:;
                    ;
                }
                strcpy((char *)(s8 *)out, text_67);
            L6042_l:;
                ;
                value_13 = *(s32 *)nation;
                if (value_13 == g_009cf3d4) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_66 = (char *)(nation + 87);
                        value_10 = strlen(text_66) + 1;
                        memcpy((s32 *)out, (s32 *)text_66, (value_10 >> 2) * 4);
                        value_11 = (s32)text_66 + (value_10 >> 2) * 4;
                        value_12 = out + (value_10 >> 2) * 4;
                        goto L6199_l;
                    }
                    empty_text_3 = g_009e2844;
                } else if (value_13 == g_009cf338) {
                    if (attribute_highlight_colour_2 == 0) {
                        text_65 = (char *)(nation + 87);
                        value_10 = strlen(text_65) + 1;
                        memcpy((s32 *)out, (s32 *)text_65, (value_10 >> 2) * 4);
                        value_11 = (s32)text_65 + (value_10 >> 2) * 4;
                        value_12 = out + (value_10 >> 2) * 4;
                        goto L6199_l;
                    }
                    empty_text_3 = g_009e2838;
                } else {
                    if (value_13 == g_009cf3e4) {
                        if (attribute_highlight_colour_2 == 0) {
                            text_64 = (char *)(nation + 87);
                            value_10 = strlen(text_64) + 1;
                            memcpy((s32 *)out, (s32 *)text_64, (value_10 >> 2) * 4);
                            value_11 = (s32)text_64 + (value_10 >> 2) * 4;
                            value_12 = out + (value_10 >> 2) * 4;
                            goto L6199_l;
                        }
                        empty_text_3 = g_009e2828;
                    } else {
                        if (value_13 == g_009cf408) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_63 = (char *)(nation + 87);
                                value_10 = strlen(text_63) + 1;
                                memcpy((s32 *)out, (s32 *)text_63, (value_10 >> 2) * 4);
                                value_11 = (s32)text_63 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e2820;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf430) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_62 = (char *)(nation + 87);
                                value_10 = strlen(text_62) + 1;
                                memcpy((s32 *)out, (s32 *)text_62, (value_10 >> 2) * 4);
                                value_11 = (s32)text_62 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e2818;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf434) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_61 = (char *)(nation + 87);
                                value_10 = strlen(text_61) + 1;
                                memcpy((s32 *)out, (s32 *)text_61, (value_10 >> 2) * 4);
                                value_11 = (s32)text_61 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e280c;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf2dc) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_60 = (char *)(nation + 87);
                                value_10 = strlen(text_60) + 1;
                                memcpy((s32 *)out, (s32 *)text_60, (value_10 >> 2) * 4);
                                value_11 = (s32)text_60 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e2800;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf444) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_59 = (char *)(nation + 87);
                                value_10 = strlen(text_59) + 1;
                                memcpy((s32 *)out, (s32 *)text_59, (value_10 >> 2) * 4);
                                value_11 = (s32)text_59 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27f8;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf448) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_58 = (char *)(nation + 87);
                                value_10 = strlen(text_58) + 1;
                                memcpy((s32 *)out, (s32 *)text_58, (value_10 >> 2) * 4);
                                value_11 = (s32)text_58 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e2964;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf45c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_57 = (char *)(nation + 87);
                                value_10 = strlen(text_57) + 1;
                                memcpy((s32 *)out, (s32 *)text_57, (value_10 >> 2) * 4);
                                value_11 = (s32)text_57 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27f0;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf470) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_56 = (char *)(nation + 87);
                                value_10 = strlen(text_56) + 1;
                                memcpy((s32 *)out, (s32 *)text_56, (value_10 >> 2) * 4);
                                value_11 = (s32)text_56 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27e8;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf474) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_55 = (char *)(nation + 87);
                                value_10 = strlen(text_55) + 1;
                                memcpy((s32 *)out, (s32 *)text_55, (value_10 >> 2) * 4);
                                value_11 = (s32)text_55 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27e0;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf488) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_54 = (char *)(nation + 87);
                                value_10 = strlen(text_54) + 1;
                                memcpy((s32 *)out, (s32 *)text_54, (value_10 >> 2) * 4);
                                value_11 = (s32)text_54 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27d8;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf4a8) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_53 = (char *)(nation + 87);
                                value_10 = strlen(text_53) + 1;
                                memcpy((s32 *)out, (s32 *)text_53, (value_10 >> 2) * 4);
                                value_11 = (s32)text_53 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27d0;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf4ac) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_52 = (char *)(nation + 87);
                                value_10 = strlen(text_52) + 1;
                                memcpy((s32 *)out, (s32 *)text_52, (value_10 >> 2) * 4);
                                value_11 = (s32)text_52 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27c4;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf4dc) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_51 = (char *)(nation + 87);
                                value_10 = strlen(text_51) + 1;
                                memcpy((s32 *)out, (s32 *)text_51, (value_10 >> 2) * 4);
                                value_11 = (s32)text_51 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27bc;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf4f0) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_50 = (char *)(nation + 87);
                                value_10 = strlen(text_50) + 1;
                                memcpy((s32 *)out, (s32 *)text_50, (value_10 >> 2) * 4);
                                value_11 = (s32)text_50 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27b0;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf510) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_49 = (char *)(nation + 87);
                                value_10 = strlen(text_49) + 1;
                                memcpy((s32 *)out, (s32 *)text_49, (value_10 >> 2) * 4);
                                value_11 = (s32)text_49 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e27a4;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf51c) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_48 = (char *)(nation + 87);
                                value_10 = strlen(text_48) + 1;
                                memcpy((s32 *)out, (s32 *)text_48, (value_10 >> 2) * 4);
                                value_11 = (s32)text_48 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e2798;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf224) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_47 = (char *)(nation + 87);
                                value_10 = strlen(text_47) + 1;
                                memcpy((s32 *)out, (s32 *)text_47, (value_10 >> 2) * 4);
                                value_11 = (s32)text_47 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e2788;
                            goto behind_12_l;
                        }
                        if (value_13 == g_009cf3f4) {
                            if (attribute_highlight_colour_2 == 0) {
                                text_46 = (char *)(nation + 87);
                                value_10 = strlen(text_46) + 1;
                                memcpy((s32 *)out, (s32 *)text_46, (value_10 >> 2) * 4);
                                value_11 = (s32)text_46 + (value_10 >> 2) * 4;
                                value_12 = out + (value_10 >> 2) * 4;
                                goto L6199_l;
                            }
                            empty_text_3 = g_009e2778;
                        } else {
                            if (value_13 == g_009cf41c) {
                                if (attribute_highlight_colour_2 == 0) {
                                    text_45 = (char *)(nation + 87);
                                    value_10 = strlen(text_45) + 1;
                                    memcpy((s32 *)out, (s32 *)text_45, (value_10 >> 2) * 4);
                                    value_11 = (s32)text_45 + (value_10 >> 2) * 4;
                                    value_12 = out + (value_10 >> 2) * 4;
                                    goto L6199_l;
                                }
                                empty_text_3 = g_009e2770;
                            } else {
                                if (value_13 == g_009cf4b4) {
                                    if (attribute_highlight_colour_2 == 0) {
                                        text_44 = (char *)(nation + 87);
                                        value_10 = strlen(text_44) + 1;
                                        memcpy((s32 *)out, (s32 *)text_44, (value_10 >> 2) * 4);
                                        value_11 = (s32)text_44 + (value_10 >> 2) * 4;
                                        value_12 = out + (value_10 >> 2) * 4;
                                        goto L6199_l;
                                    }
                                    empty_text_3 = g_009e2764;
                                } else {
                                    if (value_13 == g_009cf514) {
                                        if (attribute_highlight_colour_2 == 0) {
                                            text_43 = (char *)(nation + 87);
                                            value_10 = strlen(text_43) + 1;
                                            memcpy((s32 *)out, (s32 *)text_43, (value_10 >> 2) * 4);
                                            value_11 = (s32)text_43 + (value_10 >> 2) * 4;
                                            value_12 = out + (value_10 >> 2) * 4;
                                            goto L6199_l;
                                        }
                                        empty_text_3 = g_009e2758;
                                    } else {
                                        if (value_13 == g_009cf218) {
                                            if (attribute_highlight_colour_2 == 0) {
                                                text_42 = (char *)(nation + 87);
                                                value_10 = strlen(text_42) + 1;
                                                memcpy((s32 *)out, (s32 *)text_42, (value_10 >> 2) * 4);
                                                value_11 = (s32)text_42 + (value_10 >> 2) * 4;
                                                value_12 = out + (value_10 >> 2) * 4;
                                                goto L6199_l;
                                            }
                                            empty_text_3 = g_009e274c;
                                        } else {
                                            if (value_13 == g_009cf254) {
                                                if (attribute_highlight_colour_2 == 0) {
                                                    text_41 = (char *)(nation + 87);
                                                    value_10 = strlen(text_41) + 1;
                                                    memcpy((s32 *)out, (s32 *)text_41, (value_10 >> 2) * 4);
                                                    value_11 = (s32)text_41 + (value_10 >> 2) * 4;
                                                    value_12 = out + (value_10 >> 2) * 4;
                                                    goto L6199_l;
                                                }
                                                empty_text_3 = g_009e2740;
                                            } else {
                                                if (value_13 == g_009cf260) {
                                                    if (attribute_highlight_colour_2 == 0) {
                                                        text_40 = (char *)(nation + 87);
                                                        value_10 = strlen(text_40) + 1;
                                                        memcpy((s32 *)out, (s32 *)text_40, (value_10 >> 2) * 4);
                                                        value_11 = (s32)text_40 + (value_10 >> 2) * 4;
                                                        value_12 = out + (value_10 >> 2) * 4;
                                                        goto L6199_l;
                                                    }
                                                    empty_text_3 = g_009e2730;
                                                } else {
                                                    if (value_13 == g_009cf294) {
                                                        if (attribute_highlight_colour_2 == 0) {
                                                            text_39 = (char *)(nation + 87);
                                                            value_10 = strlen(text_39) + 1;
                                                            memcpy((s32 *)out, (s32 *)text_39, (value_10 >> 2) * 4);
                                                            value_11 = (s32)text_39 + (value_10 >> 2) * 4;
                                                            value_12 = out + (value_10 >> 2) * 4;
                                                            goto L6199_l;
                                                        }
                                                        empty_text_3 = g_009e2724;
                                                    } else {
                                                        if (value_13 == g_009cf29c) {
                                                            if (attribute_highlight_colour_2 == 0) {
                                                                text_38 = (char *)(nation + 87);
                                                                value_10 = strlen(text_38) + 1;
                                                                memcpy((s32 *)out, (s32 *)text_38, (value_10 >> 2) * 4);
                                                                value_11 = (s32)text_38 + (value_10 >> 2) * 4;
                                                                value_12 = out + (value_10 >> 2) * 4;
                                                                goto L6199_l;
                                                            }
                                                            empty_text_3 = g_009e2718;
                                                        } else {
                                                            if (value_13 == g_009cf2d4) {
                                                                if (attribute_highlight_colour_2 == 0) {
                                                                    text_37 = (char *)(nation + 87);
                                                                    value_10 = strlen(text_37) + 1;
                                                                    memcpy((s32 *)out, (s32 *)text_37, (value_10 >> 2) * 4);
                                                                    value_11 = (s32)text_37 + (value_10 >> 2) * 4;
                                                                    value_12 = out + (value_10 >> 2) * 4;
                                                                    goto L6199_l;
                                                                }
                                                                empty_text_3 = g_009e270c;
                                                            } else {
                                                                if (value_13 == g_009cf420) {
                                                                    if (attribute_highlight_colour_2 == 0) {
                                                                        text_36 = (char *)(nation + 87);
                                                                        value_10 = strlen(text_36) + 1;
                                                                        memcpy((s32 *)out, (s32 *)text_36, (value_10 >> 2) * 4);
                                                                        value_11 = (s32)text_36 + (value_10 >> 2) * 4;
                                                                        value_12 = out + (value_10 >> 2) * 4;
                                                                        goto L6199_l;
                                                                    }
                                                                    empty_text_3 = g_009e2700;
                                                                } else {
                                                                    if (value_13 == g_009cf428) {
                                                                        if (attribute_highlight_colour_2 == 0) {
                                                                            text_35 = (char *)(nation + 87);
                                                                            value_10 = strlen(text_35) + 1;
                                                                            memcpy((s32 *)out, (s32 *)text_35, (value_10 >> 2) * 4);
                                                                            value_11 = (s32)text_35 + (value_10 >> 2) * 4;
                                                                            value_12 = out + (value_10 >> 2) * 4;
                                                                            goto L6199_l;
                                                                        }
                                                                        empty_text_3 = g_009e26f8;
                                                                    } else {
                                                                        if (value_13 == g_009cf4f4) {
                                                                            if (attribute_highlight_colour_2 == 0) {
                                                                                text_34 = (char *)(nation + 87);
                                                                                value_10 = strlen(text_34) + 1;
                                                                                memcpy((s32 *)out, (s32 *)text_34, (value_10 >> 2) * 4);
                                                                                value_11 = (s32)text_34 + (value_10 >> 2) * 4;
                                                                                value_12 = out + (value_10 >> 2) * 4;
                                                                                goto L6199_l;
                                                                            }
                                                                            empty_text_3 = g_009e26ec;
                                                                        } else {
                                                                            if (value_13 == g_009cf504) {
                                                                                if (attribute_highlight_colour_2 == 0) {
                                                                                    text_33 = (char *)(nation + 87);
                                                                                    value_10 = strlen(text_33) + 1;
                                                                                    memcpy((s32 *)out, (s32 *)text_33, (value_10 >> 2) * 4);
                                                                                    value_11 = (s32)text_33 + (value_10 >> 2) * 4;
                                                                                    value_12 = out + (value_10 >> 2) * 4;
                                                                                    goto L6199_l;
                                                                                }
                                                                                empty_text_3 = g_009e26e0;
                                                                            } else {
                                                                                if (value_13 == g_009cf414) {
                                                                                    if (attribute_highlight_colour_2 == 0) {
                                                                                        text_32 = (char *)(nation + 87);
                                                                                        value_10 = strlen(text_32) + 1;
                                                                                        memcpy((s32 *)out, (s32 *)text_32, (value_10 >> 2) * 4);
                                                                                        value_11 = (s32)text_32 + (value_10 >> 2) * 4;
                                                                                        value_12 = out + (value_10 >> 2) * 4;
                                                                                        goto L6199_l;
                                                                                    }
                                                                                    empty_text_3 = g_009e26d4;
                                                                                } else {
                                                                                    if (value_13 == g_009cf270) {
                                                                                        if (attribute_highlight_colour_2 == 0) {
                                                                                            text_31 = (char *)(nation + 87);
                                                                                            value_10 = strlen(text_31) + 1;
                                                                                            memcpy((s32 *)out, (s32 *)text_31, (value_10 >> 2) * 4);
                                                                                            value_11 = (s32)text_31 + (value_10 >> 2) * 4;
                                                                                            value_12 = out + (value_10 >> 2) * 4;
                                                                                            goto L6199_l;
                                                                                        }
                                                                                        empty_text_3 = g_009e26cc;
                                                                                    } else {
                                                                                        if (value_13 == g_009cf4c8) {
                                                                                            if (attribute_highlight_colour_2 == 0) {
                                                                                                text_30 = (char *)(nation + 87);
                                                                                                value_10 = strlen(text_30) + 1;
                                                                                                memcpy((s32 *)out, (s32 *)text_30, (value_10 >> 2) * 4);
                                                                                                value_11 = (s32)text_30 + (value_10 >> 2) * 4;
                                                                                                value_12 = out + (value_10 >> 2) * 4;
                                                                                                goto L6199_l;
                                                                                            }
                                                                                            empty_text_3 = g_009e26c4;
                                                                                        } else {
                                                                                            if (value_13 == g_009cf520) {
                                                                                                if (attribute_highlight_colour_2 == 0) {
                                                                                                    text_29 = (char *)(nation + 87);
                                                                                                    value_10 = strlen(text_29) + 1;
                                                                                                    memcpy((s32 *)out, (s32 *)text_29, (value_10 >> 2) * 4);
                                                                                                    value_11 = (s32)text_29 + (value_10 >> 2) * 4;
                                                                                                    value_12 = out + (value_10 >> 2) * 4;
                                                                                                    goto L6199_l;
                                                                                                }
                                                                                                empty_text_3 = empty_text;
                                                                                            } else {
                                                                                                if (value_13 != g_009cf424) {
                                                                                                    goto L6200_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour_2 == 0) {
                                                                                                    text_28 = (char *)(nation + 87);
                                                                                                    value_10 = strlen(text_28) + 1;
                                                                                                    memcpy((s32 *)out, (s32 *)text_28, (value_10 >> 2) * 4);
                                                                                                    value_11 = (s32)text_28 + (value_10 >> 2) * 4;
                                                                                                    value_12 = out + (value_10 >> 2) * 4;
                                                                                                    goto L6199_l;
                                                                                                }
                                                                                                empty_text_3 = g_009e26bc;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                behind_12_l:;
                    ;
                }
                value_10 = strlen(empty_text_3) + 1;
                memcpy((s32 *)out, (s32 *)empty_text_3, (value_10 >> 2) * 4);
                value_11 = (s32)empty_text_3 + (value_10 >> 2) * 4;
                value_12 = out + (value_10 >> 2) * 4;
            L6199_l:;
                ;
                memcpy((s32 *)value_12, (s32 *)value_11, value_10 & 3);
            L6200_l:;
                ;
                if (*(s8 *)out == 0) {
                    text = (char *)(nation + 87);
                } else {
                    goto L6969_l;
                }
            } else {
                current_language_3 = get_current_language();
                if (current_language_3 == 6) {
                    attribute_highlight_colour = get_attribute_highlight_colour(form, current_language_3);
                    value_9 = *(s32 *)nation;
                    if (value_9 == g_009cf208) {
                        if (attribute_highlight_colour == 0) {
                            text_27 = (char *)(nation + 87);
                            value_6 = strlen(text_27) + 1;
                            memcpy((s32 *)out, (s32 *)text_27, (value_6 >> 2) * 4);
                            value_7 = (s32)text_27 + (value_6 >> 2) * 4;
                            value_8 = out + (value_6 >> 2) * 4;
                            goto L6288_l;
                        }
                        text_6 = g_009e2e4c;
                    } else if (value_9 == g_009cf210) {
                        if (attribute_highlight_colour == 0) {
                            text_26 = (char *)(nation + 87);
                            value_6 = strlen(text_26) + 1;
                            memcpy((s32 *)out, (s32 *)text_26, (value_6 >> 2) * 4);
                            value_7 = (s32)text_26 + (value_6 >> 2) * 4;
                            value_8 = out + (value_6 >> 2) * 4;
                            goto L6288_l;
                        }
                        text_6 = g_009d9e10;
                    } else {
                        if (value_9 == g_009cf24c) {
                            if (attribute_highlight_colour == 0) {
                                text_25 = (char *)(nation + 87);
                                value_6 = strlen(text_25) + 1;
                                memcpy((s32 *)out, (s32 *)text_25, (value_6 >> 2) * 4);
                                value_7 = (s32)text_25 + (value_6 >> 2) * 4;
                                value_8 = out + (value_6 >> 2) * 4;
                                goto L6288_l;
                            }
                            text_6 = g_009e2e38;
                        } else {
                            if (value_9 == g_009cf26c) {
                                if (attribute_highlight_colour == 0) {
                                    text_24 = (char *)(nation + 87);
                                    value_6 = strlen(text_24) + 1;
                                    memcpy((s32 *)out, (s32 *)text_24, (value_6 >> 2) * 4);
                                    value_7 = (s32)text_24 + (value_6 >> 2) * 4;
                                    value_8 = out + (value_6 >> 2) * 4;
                                    goto L6288_l;
                                }
                                text_6 = g_009e2e2c;
                            } else {
                                if (value_9 == g_009cf2c4) {
                                    if (attribute_highlight_colour == 0) {
                                        text_23 = (char *)(nation + 87);
                                        value_6 = strlen(text_23) + 1;
                                        memcpy((s32 *)out, (s32 *)text_23, (value_6 >> 2) * 4);
                                        value_7 = (s32)text_23 + (value_6 >> 2) * 4;
                                        value_8 = out + (value_6 >> 2) * 4;
                                        goto L6288_l;
                                    }
                                    text_6 = g_009e2e20;
                                } else {
                                    if (value_9 == g_009cf274) {
                                        if (attribute_highlight_colour == 0) {
                                            text_22 = (char *)(nation + 87);
                                            value_6 = strlen(text_22) + 1;
                                            memcpy((s32 *)out, (s32 *)text_22, (value_6 >> 2) * 4);
                                            value_7 = (s32)text_22 + (value_6 >> 2) * 4;
                                            value_8 = out + (value_6 >> 2) * 4;
                                            goto L6288_l;
                                        }
                                        text_6 = g_009e2e14;
                                    } else {
                                        if (value_9 == g_009cf394) {
                                            if (attribute_highlight_colour == 0) {
                                                text_21 = (char *)(nation + 87);
                                                value_6 = strlen(text_21) + 1;
                                                memcpy((s32 *)out, (s32 *)text_21, (value_6 >> 2) * 4);
                                                value_7 = (s32)text_21 + (value_6 >> 2) * 4;
                                                value_8 = out + (value_6 >> 2) * 4;
                                                goto L6288_l;
                                            }
                                            text_6 = g_009e2e08;
                                        } else {
                                            if (value_9 == g_009cf3b4) {
                                                if (attribute_highlight_colour == 0) {
                                                    text_20 = (char *)(nation + 87);
                                                    value_6 = strlen(text_20) + 1;
                                                    memcpy((s32 *)out, (s32 *)text_20, (value_6 >> 2) * 4);
                                                    value_7 = (s32)text_20 + (value_6 >> 2) * 4;
                                                    value_8 = out + (value_6 >> 2) * 4;
                                                    goto L6288_l;
                                                }
                                                text_6 = g_009e2dfc;
                                            } else {
                                                if (value_9 == g_009cf3c8) {
                                                    if (attribute_highlight_colour == 0) {
                                                        text_19 = (char *)(nation + 87);
                                                        value_6 = strlen(text_19) + 1;
                                                        memcpy((s32 *)out, (s32 *)text_19, (value_6 >> 2) * 4);
                                                        value_7 = (s32)text_19 + (value_6 >> 2) * 4;
                                                        value_8 = out + (value_6 >> 2) * 4;
                                                        goto L6288_l;
                                                    }
                                                    text_6 = g_009e2df0;
                                                } else {
                                                    if (value_9 == g_009cf3fc) {
                                                        if (attribute_highlight_colour == 0) {
                                                            text_18 = (char *)(nation + 87);
                                                            value_6 = strlen(text_18) + 1;
                                                            memcpy((s32 *)out, (s32 *)text_18, (value_6 >> 2) * 4);
                                                            value_7 = (s32)text_18 + (value_6 >> 2) * 4;
                                                            value_8 = out + (value_6 >> 2) * 4;
                                                            goto L6288_l;
                                                        }
                                                        text_6 = g_009e26b0;
                                                    } else {
                                                        if (value_9 == g_009cf464) {
                                                            if (attribute_highlight_colour == 0) {
                                                                text_17 = (char *)(nation + 87);
                                                                value_6 = strlen(text_17) + 1;
                                                                memcpy((s32 *)out, (s32 *)text_17, (value_6 >> 2) * 4);
                                                                value_7 = (s32)text_17 + (value_6 >> 2) * 4;
                                                                value_8 = out + (value_6 >> 2) * 4;
                                                                goto L6288_l;
                                                            }
                                                            text_6 = g_009e2ddc;
                                                        } else {
                                                            if (value_9 == g_009cf468) {
                                                                if (attribute_highlight_colour == 0) {
                                                                    text_16 = (char *)(nation + 87);
                                                                    value_6 = strlen(text_16) + 1;
                                                                    memcpy((s32 *)out, (s32 *)text_16, (value_6 >> 2) * 4);
                                                                    value_7 = (s32)text_16 + (value_6 >> 2) * 4;
                                                                    value_8 = out + (value_6 >> 2) * 4;
                                                                    goto L6288_l;
                                                                }
                                                                text_6 = g_009e26a0;
                                                            } else {
                                                                if (value_9 == g_009cf49c) {
                                                                    if (attribute_highlight_colour == 0) {
                                                                        text_15 = (char *)(nation + 87);
                                                                        value_6 = strlen(text_15) + 1;
                                                                        memcpy((s32 *)out, (s32 *)text_15, (value_6 >> 2) * 4);
                                                                        value_7 = (s32)text_15 + (value_6 >> 2) * 4;
                                                                        value_8 = out + (value_6 >> 2) * 4;
                                                                        goto L6288_l;
                                                                    }
                                                                    text_6 = g_009e2698;
                                                                } else {
                                                                    if (value_9 == g_009cf4a4) {
                                                                        if (attribute_highlight_colour == 0) {
                                                                            text_14 = (char *)(nation + 87);
                                                                            value_6 = strlen(text_14) + 1;
                                                                            memcpy((s32 *)out, (s32 *)text_14, (value_6 >> 2) * 4);
                                                                            value_7 = (s32)text_14 + (value_6 >> 2) * 4;
                                                                            value_8 = out + (value_6 >> 2) * 4;
                                                                            goto L6288_l;
                                                                        }
                                                                        text_6 = g_009e268c;
                                                                    } else {
                                                                        if (value_9 == g_009cf290) {
                                                                            if (attribute_highlight_colour == 0) {
                                                                                text_13 = (char *)(nation + 87);
                                                                                value_6 = strlen(text_13) + 1;
                                                                                memcpy((s32 *)out, (s32 *)text_13, (value_6 >> 2) * 4);
                                                                                value_7 = (s32)text_13 + (value_6 >> 2) * 4;
                                                                                value_8 = out + (value_6 >> 2) * 4;
                                                                                goto L6288_l;
                                                                            }
                                                                            text_6 = g_009e2da8;
                                                                        } else {
                                                                            if (value_9 == g_009cf528) {
                                                                                if (attribute_highlight_colour == 0) {
                                                                                    text_12 = (char *)(nation + 87);
                                                                                    value_6 = strlen(text_12) + 1;
                                                                                    memcpy((s32 *)out, (s32 *)text_12, (value_6 >> 2) * 4);
                                                                                    value_7 = (s32)text_12 + (value_6 >> 2) * 4;
                                                                                    value_8 = out + (value_6 >> 2) * 4;
                                                                                    goto L6288_l;
                                                                                }
                                                                                text_6 = g_009e2d9c;
                                                                            } else {
                                                                                if (value_9 == g_009cf22c) {
                                                                                    if (attribute_highlight_colour == 0) {
                                                                                        text_11 = (char *)(nation + 87);
                                                                                        value_6 = strlen(text_11) + 1;
                                                                                        memcpy((s32 *)out, (s32 *)text_11, (value_6 >> 2) * 4);
                                                                                        value_7 = (s32)text_11 + (value_6 >> 2) * 4;
                                                                                        value_8 = out + (value_6 >> 2) * 4;
                                                                                        goto L6288_l;
                                                                                    }
                                                                                    text_6 = g_009e267c;
                                                                                } else {
                                                                                    if (value_9 == g_009cf2f4) {
                                                                                        if (attribute_highlight_colour == 0) {
                                                                                            text_10 = (char *)(nation + 87);
                                                                                            value_6 = strlen(text_10) + 1;
                                                                                            memcpy((s32 *)out, (s32 *)text_10, (value_6 >> 2) * 4);
                                                                                            value_7 = (s32)text_10 + (value_6 >> 2) * 4;
                                                                                            value_8 = out + (value_6 >> 2) * 4;
                                                                                            goto L6288_l;
                                                                                        }
                                                                                        text_6 = g_009e2674;
                                                                                    } else {
                                                                                        if (value_9 == g_009cf3a0) {
                                                                                            if (attribute_highlight_colour == 0) {
                                                                                                text_9 = (char *)(nation + 87);
                                                                                                value_6 = strlen(text_9) + 1;
                                                                                                memcpy((s32 *)out, (s32 *)text_9, (value_6 >> 2) * 4);
                                                                                                value_7 = (s32)text_9 + (value_6 >> 2) * 4;
                                                                                                value_8 = out + (value_6 >> 2) * 4;
                                                                                                goto L6288_l;
                                                                                            }
                                                                                            text_6 = g_009e2664;
                                                                                        } else {
                                                                                            if (value_9 == g_009cf450) {
                                                                                                if (attribute_highlight_colour == 0) {
                                                                                                    text_8 = (char *)(nation + 87);
                                                                                                    value_6 = strlen(text_8) + 1;
                                                                                                    memcpy((s32 *)out, (s32 *)text_8, (value_6 >> 2) * 4);
                                                                                                    value_7 = (s32)text_8 + (value_6 >> 2) * 4;
                                                                                                    value_8 = out + (value_6 >> 2) * 4;
                                                                                                    goto L6288_l;
                                                                                                }
                                                                                                text_6 = g_009e2658;
                                                                                            } else {
                                                                                                if (value_9 != g_009cf238) {
                                                                                                    goto L6289_l;
                                                                                                }
                                                                                                if (attribute_highlight_colour == 0) {
                                                                                                    text_7 = (char *)(nation + 87);
                                                                                                    value_6 = strlen(text_7) + 1;
                                                                                                    memcpy((s32 *)out, (s32 *)text_7, (value_6 >> 2) * 4);
                                                                                                    value_7 = (s32)text_7 + (value_6 >> 2) * 4;
                                                                                                    value_8 = out + (value_6 >> 2) * 4;
                                                                                                    goto L6288_l;
                                                                                                }
                                                                                                text_6 = g_009e2d58;
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    value_6 = strlen(text_6) + 1;
                    memcpy((s32 *)out, (s32 *)text_6, (value_6 >> 2) * 4);
                    value_7 = (s32)text_6 + (value_6 >> 2) * 4;
                    value_8 = out + (value_6 >> 2) * 4;
                L6288_l:;
                    ;
                    memcpy((s32 *)value_8, (s32 *)value_7, value_6 & 3);
                L6289_l:;
                    ;
                    value_5 = *(s32 *)nation;
                    if (value_5 == g_009cf264) {
                        if (attribute_highlight_colour == 0) {
                            empty_text_2 = (char *)(nation + 87);
                        } else {
                            empty_text_2 = g_009e2d4c;
                        }
                    } else {
                        if (value_5 == g_009cf388) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e264c;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf3bc) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2640;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf410) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2634;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf43c) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e262c;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf458) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2620;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf46c) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2610;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf48c) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2604;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf518) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2cf4;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf230) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2cec;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf23c) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e25f8;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf248) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e25f0;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf320) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e25e4;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf4a0) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e25d8;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf4d4) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e25cc;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf2f8) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2ca8;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf4d0) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e2ca0;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf25c) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e25c0;
                            }
                            goto behind_10_l;
                        }
                        if (value_5 == g_009cf27c) {
                            if (attribute_highlight_colour == 0) {
                                empty_text_2 = (char *)(nation + 87);
                            } else {
                                empty_text_2 = g_009e25b4;
                            }
                        } else {
                            if (value_5 == g_009cf284) {
                                if (attribute_highlight_colour == 0) {
                                    empty_text_2 = (char *)(nation + 87);
                                } else {
                                    empty_text_2 = g_009e25a8;
                                }
                            } else {
                                if (value_5 == g_009cf28c) {
                                    if (attribute_highlight_colour == 0) {
                                        empty_text_2 = (char *)(nation + 87);
                                    } else {
                                        empty_text_2 = g_009e2594;
                                    }
                                } else {
                                    if (value_5 == g_009cf2d8) {
                                        if (attribute_highlight_colour == 0) {
                                            empty_text_2 = (char *)(nation + 87);
                                        } else {
                                            empty_text_2 = g_009e258c;
                                        }
                                    } else {
                                        if (value_5 == g_009cf2e8) {
                                            if (attribute_highlight_colour == 0) {
                                                empty_text_2 = (char *)(nation + 87);
                                            } else {
                                                empty_text_2 = g_009e2c4c;
                                            }
                                        } else {
                                            if (value_5 == g_009cf2f0) {
                                                if (attribute_highlight_colour == 0) {
                                                    empty_text_2 = (char *)(nation + 87);
                                                } else {
                                                    empty_text_2 = g_009e2c40;
                                                }
                                            } else {
                                                if (value_5 == g_009cf308) {
                                                    if (attribute_highlight_colour == 0) {
                                                        empty_text_2 = (char *)(nation + 87);
                                                    } else {
                                                        empty_text_2 = g_009e2584;
                                                    }
                                                } else {
                                                    if (value_5 == g_009cf30c) {
                                                        if (attribute_highlight_colour == 0) {
                                                            empty_text_2 = (char *)(nation + 87);
                                                        } else {
                                                            empty_text_2 = g_009e2c30;
                                                        }
                                                    } else {
                                                        if (value_5 == g_009cf318) {
                                                            if (attribute_highlight_colour == 0) {
                                                                empty_text_2 = (char *)(nation + 87);
                                                            } else {
                                                                empty_text_2 = g_009e257c;
                                                            }
                                                        } else {
                                                            if (value_5 == g_009cf328) {
                                                                if (attribute_highlight_colour == 0) {
                                                                    empty_text_2 = (char *)(nation + 87);
                                                                } else {
                                                                    empty_text_2 = g_009e2570;
                                                                }
                                                            } else {
                                                                if (value_5 == g_009cf32c) {
                                                                    if (attribute_highlight_colour == 0) {
                                                                        empty_text_2 = (char *)(nation + 87);
                                                                    } else {
                                                                        empty_text_2 = empty_text;
                                                                    }
                                                                } else {
                                                                    if (value_5 == g_009cf364) {
                                                                        if (attribute_highlight_colour == 0) {
                                                                            empty_text_2 = (char *)(nation + 87);
                                                                        } else {
                                                                            empty_text_2 = g_009e255c;
                                                                        }
                                                                    } else {
                                                                        if (value_5 == g_009cf37c) {
                                                                            if (attribute_highlight_colour == 0) {
                                                                                empty_text_2 = (char *)(nation + 87);
                                                                            } else {
                                                                                empty_text_2 = g_009e2550;
                                                                            }
                                                                        } else {
                                                                            if (value_5 == g_009cf398) {
                                                                                if (attribute_highlight_colour == 0) {
                                                                                    empty_text_2 = (char *)(nation + 87);
                                                                                } else {
                                                                                    empty_text_2 = g_009e2544;
                                                                                }
                                                                            } else {
                                                                                if (value_5 == g_009cf39c) {
                                                                                    if (attribute_highlight_colour == 0) {
                                                                                        empty_text_2 = (char *)(nation + 87);
                                                                                    } else {
                                                                                        empty_text_2 = g_009e2bf4;
                                                                                    }
                                                                                } else {
                                                                                    if (value_5 == g_009cf3b0) {
                                                                                        if (attribute_highlight_colour == 0) {
                                                                                            empty_text_2 = (char *)(nation + 87);
                                                                                        } else {
                                                                                            empty_text_2 = g_009e2534;
                                                                                        }
                                                                                    } else {
                                                                                        if (value_5 == g_009cf3c0) {
                                                                                            if (attribute_highlight_colour == 0) {
                                                                                                empty_text_2 = (char *)(nation + 87);
                                                                                            } else {
                                                                                                empty_text_2 = g_009e2be0;
                                                                                            }
                                                                                        } else {
                                                                                            if (value_5 == g_009cf3c8) {
                                                                                                if (attribute_highlight_colour == 0) {
                                                                                                    empty_text_2 = (char *)(nation + 87);
                                                                                                } else {
                                                                                                    empty_text_2 = g_009e2528;
                                                                                                }
                                                                                            } else {
                                                                                                if (value_5 != g_009cf3cc) {
                                                                                                    goto L6437_l;
                                                                                                }
                                                                                                empty_text_2 = (char *)(nation + 87);
                                                                                                if (attribute_highlight_colour != 0) {
                                                                                                    empty_text_2 = g_009e2bd4;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                behind_10_l:;
                    ;
                    strcpy((char *)(s8 *)out, empty_text_2);
                L6437_l:;
                    ;
                    value_4 = *(s32 *)nation;
                    if (value_4 == g_009cf3d8) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e251c;
                        }
                    } else if (value_4 == g_009cf3dc) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e250c;
                        }
                    } else if (value_4 == g_009cf3e8) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e2500;
                        }
                    } else if (value_4 == g_009cf400) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e24f4;
                        }
                    } else if (value_4 == g_009cf44c) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e2b98;
                        }
                    } else if (value_4 == g_009cf454) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e24e8;
                        }
                    } else if (value_4 == g_009cf460) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e24dc;
                        }
                    } else if (value_4 == g_009cf47c) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e2b80;
                        }
                    } else if (value_4 == g_009cf480) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e24cc;
                        }
                    } else if (value_4 == g_009cf49c) {
                        if (attribute_highlight_colour == 0) {
                            text_5 = (char *)(nation + 87);
                        } else {
                            text_5 = g_009e2698;
                        }
                    } else {
                        if (value_4 == g_009cf4c0) {
                            if (attribute_highlight_colour == 0) {
                                text_5 = (char *)(nation + 87);
                            } else {
                                text_5 = g_009e2b68;
                            }
                        } else {
                            if (value_4 == g_009cf2a0) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e24c0;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf4cc) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e24b4;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf4d8) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2b48;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf4ec) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2b3c;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf440) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e24ac;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf524) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2b34;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf200) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2b2c;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf298) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e24a4;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf34c) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2b1c;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf350) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e249c;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf354) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2494;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf358) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e248c;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf36c) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2484;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf370) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2478;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf374) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2aec;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf378) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e246c;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf380) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2460;
                                }
                                goto behind_7_l;
                            }
                            if (value_4 == g_009cf384) {
                                if (attribute_highlight_colour == 0) {
                                    text_5 = (char *)(nation + 87);
                                } else {
                                    text_5 = g_009e2ad0;
                                }
                            } else {
                                if (value_4 == g_009cf390) {
                                    if (attribute_highlight_colour == 0) {
                                        text_5 = (char *)(nation + 87);
                                    } else {
                                        text_5 = g_009e2454;
                                    }
                                } else {
                                    if (value_4 == g_009cf3ac) {
                                        if (attribute_highlight_colour == 0) {
                                            text_5 = (char *)(nation + 87);
                                        } else {
                                            text_5 = g_009e244c;
                                        }
                                    } else {
                                        if (value_4 == g_009cf3b8) {
                                            if (attribute_highlight_colour == 0) {
                                                text_5 = (char *)(nation + 87);
                                            } else {
                                                text_5 = g_009e2440;
                                            }
                                        } else {
                                            if (value_4 == g_009cf3ec) {
                                                if (attribute_highlight_colour == 0) {
                                                    text_5 = (char *)(nation + 87);
                                                } else {
                                                    text_5 = g_009e2438;
                                                }
                                            } else {
                                                if (value_4 == g_009cf404) {
                                                    if (attribute_highlight_colour == 0) {
                                                        text_5 = (char *)(nation + 87);
                                                    } else {
                                                        text_5 = g_009e2428;
                                                    }
                                                } else {
                                                    if (value_4 == g_009cf40c) {
                                                        if (attribute_highlight_colour == 0) {
                                                            text_5 = (char *)(nation + 87);
                                                        } else {
                                                            text_5 = g_009e2a94;
                                                        }
                                                    } else {
                                                        if (value_4 == g_009cf410) {
                                                            if (attribute_highlight_colour == 0) {
                                                                text_5 = (char *)(nation + 87);
                                                            } else {
                                                                text_5 = g_009d9908;
                                                            }
                                                        } else {
                                                            if (value_4 == g_009cf458) {
                                                                if (attribute_highlight_colour == 0) {
                                                                    text_5 = (char *)(nation + 87);
                                                                } else {
                                                                    text_5 = g_009e2620;
                                                                }
                                                            } else {
                                                                if (value_4 == g_009cf484) {
                                                                    if (attribute_highlight_colour == 0) {
                                                                        text_5 = (char *)(nation + 87);
                                                                    } else {
                                                                        text_5 = g_009e241c;
                                                                    }
                                                                } else {
                                                                    if (value_4 == g_009cf4b0) {
                                                                        if (attribute_highlight_colour == 0) {
                                                                            text_5 = (char *)(nation + 87);
                                                                        } else {
                                                                            text_5 = g_009e2a80;
                                                                        }
                                                                    } else {
                                                                        if (value_4 == g_009cf4b8) {
                                                                            if (attribute_highlight_colour == 0) {
                                                                                text_5 = (char *)(nation + 87);
                                                                            } else {
                                                                                text_5 = g_009d974c;
                                                                            }
                                                                        } else {
                                                                            if (value_4 == g_009cf4bc) {
                                                                                if (attribute_highlight_colour == 0) {
                                                                                    text_5 = (char *)(nation + 87);
                                                                                } else {
                                                                                    text_5 = g_009e2a6c;
                                                                                }
                                                                            } else {
                                                                                if (value_4 == g_009cf4c4) {
                                                                                    if (attribute_highlight_colour == 0) {
                                                                                        text_5 = (char *)(nation + 87);
                                                                                    } else {
                                                                                        text_5 = g_009e2410;
                                                                                    }
                                                                                } else {
                                                                                    if (value_4 == g_009cf42c) {
                                                                                        if (attribute_highlight_colour == 0) {
                                                                                            text_5 = (char *)(nation + 87);
                                                                                        } else {
                                                                                            text_5 = g_009e2404;
                                                                                        }
                                                                                    } else {
                                                                                        if (value_4 == g_009cf4e0) {
                                                                                            if (attribute_highlight_colour == 0) {
                                                                                                text_5 = (char *)(nation + 87);
                                                                                            } else {
                                                                                                text_5 = g_009e2a4c;
                                                                                            }
                                                                                        } else {
                                                                                            if (value_4 == g_009cf4e4) {
                                                                                                if (attribute_highlight_colour == 0) {
                                                                                                    text_5 = (char *)(nation + 87);
                                                                                                } else {
                                                                                                    text_5 = g_009e23f8;
                                                                                                }
                                                                                            } else {
                                                                                                if (value_4 == g_009cf4fc) {
                                                                                                    if (attribute_highlight_colour == 0) {
                                                                                                        text_5 = (char *)(nation + 87);
                                                                                                    } else {
                                                                                                        text_5 = g_009e2a34;
                                                                                                    }
                                                                                                } else {
                                                                                                    if (value_4 != g_009cf508) {
                                                                                                        goto L6625_l;
                                                                                                    }
                                                                                                    text_5 = (char *)(nation + 87);
                                                                                                    if (attribute_highlight_colour != 0) {
                                                                                                        text_5 = g_009e23ec;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    behind_7_l:;
                        ;
                    }
                    strcpy((char *)(s8 *)out, text_5);
                L6625_l:;
                    ;
                    value_3 = *(s32 *)nation;
                    if (value_3 == g_009cf280) {
                        if (attribute_highlight_colour == 0) {
                            text_4 = (char *)(nation + 87);
                        } else {
                            text_4 = g_009e23e0;
                        }
                    } else if (value_3 == g_009cf2a8) {
                        if (attribute_highlight_colour == 0) {
                            text_4 = (char *)(nation + 87);
                        } else {
                            text_4 = g_009e23d0;
                        }
                    } else if (value_3 == g_009cf2b0) {
                        if (attribute_highlight_colour == 0) {
                            text_4 = (char *)(nation + 87);
                        } else {
                            text_4 = g_009e23c8;
                        }
                    } else if (value_3 == g_009cf2c8) {
                        if (attribute_highlight_colour == 0) {
                            text_4 = (char *)(nation + 87);
                        } else {
                            text_4 = g_009e29fc;
                        }
                    } else if (value_3 == g_009cf2cc) {
                        if (attribute_highlight_colour == 0) {
                            text_4 = (char *)(nation + 87);
                        } else {
                            text_4 = g_009e29f0;
                        }
                    } else if (value_3 == g_009cf2e0) {
                        if (attribute_highlight_colour == 0) {
                            text_4 = (char *)(nation + 87);
                        } else {
                            text_4 = g_009e23b8;
                        }
                    } else if (value_3 == g_009cf324) {
                        if (attribute_highlight_colour == 0) {
                            text_4 = (char *)(nation + 87);
                        } else {
                            text_4 = g_009e29d8;
                        }
                    } else {
                        if (value_3 == g_009cf330) {
                            if (attribute_highlight_colour == 0) {
                                text_4 = (char *)(nation + 87);
                            } else {
                                text_4 = g_009e29d0;
                            }
                        } else {
                            if (value_3 == g_009cf334) {
                                if (attribute_highlight_colour == 0) {
                                    text_4 = (char *)(nation + 87);
                                } else {
                                    text_4 = g_009e29c8;
                                }
                            } else {
                                if (value_3 == g_009cf33c) {
                                    if (attribute_highlight_colour == 0) {
                                        text_4 = (char *)(nation + 87);
                                    } else {
                                        text_4 = g_009e29bc;
                                    }
                                } else {
                                    if (value_3 == g_009cf368) {
                                        if (attribute_highlight_colour == 0) {
                                            text_4 = (char *)(nation + 87);
                                        } else {
                                            text_4 = g_009e23ac;
                                        }
                                    } else {
                                        if (value_3 == g_009cf3d0) {
                                            if (attribute_highlight_colour == 0) {
                                                text_4 = (char *)(nation + 87);
                                            } else {
                                                text_4 = g_009e29a8;
                                            }
                                        } else {
                                            if (value_3 == g_009cf3f8) {
                                                if (attribute_highlight_colour == 0) {
                                                    text_4 = (char *)(nation + 87);
                                                } else {
                                                    text_4 = g_009e299c;
                                                }
                                            } else {
                                                if (value_3 == g_009cf418) {
                                                    if (attribute_highlight_colour == 0) {
                                                        text_4 = (char *)(nation + 87);
                                                    } else {
                                                        text_4 = g_009e2994;
                                                    }
                                                } else {
                                                    if (value_3 == g_009cf438) {
                                                        if (attribute_highlight_colour == 0) {
                                                            text_4 = (char *)(nation + 87);
                                                        } else {
                                                            text_4 = g_009e2398;
                                                        }
                                                    } else {
                                                        if (value_3 == g_009cf4f8) {
                                                            if (attribute_highlight_colour == 0) {
                                                                text_4 = (char *)(nation + 87);
                                                            } else {
                                                                text_4 = g_009e238c;
                                                            }
                                                        } else {
                                                            if (value_3 == g_009cf2bc) {
                                                                if (attribute_highlight_colour == 0) {
                                                                    text_4 = (char *)(nation + 87);
                                                                } else {
                                                                    text_4 = g_009e27e8;
                                                                }
                                                            } else {
                                                                if (value_3 == g_009cf4e8) {
                                                                    if (attribute_highlight_colour == 0) {
                                                                        text_4 = (char *)(nation + 87);
                                                                    } else {
                                                                        text_4 = g_009e2384;
                                                                    }
                                                                } else {
                                                                    if (value_3 == g_009cf204) {
                                                                        if (attribute_highlight_colour == 0) {
                                                                            text_4 = (char *)(nation + 87);
                                                                        } else {
                                                                            text_4 = g_009e2378;
                                                                        }
                                                                    } else {
                                                                        if (value_3 == g_009cf20c) {
                                                                            if (attribute_highlight_colour == 0) {
                                                                                text_4 = (char *)(nation + 87);
                                                                            } else {
                                                                                text_4 = g_009e236c;
                                                                            }
                                                                        } else {
                                                                            if (value_3 == g_009cf21c) {
                                                                                if (attribute_highlight_colour == 0) {
                                                                                    text_4 = (char *)(nation + 87);
                                                                                } else {
                                                                                    text_4 = g_009e2944;
                                                                                }
                                                                            } else {
                                                                                if (value_3 == g_009cf228) {
                                                                                    if (attribute_highlight_colour == 0) {
                                                                                        text_4 = (char *)(nation + 87);
                                                                                    } else {
                                                                                        text_4 = g_009e2360;
                                                                                    }
                                                                                } else {
                                                                                    if (value_3 == g_009cf244) {
                                                                                        if (attribute_highlight_colour == 0) {
                                                                                            text_4 = (char *)(nation + 87);
                                                                                        } else {
                                                                                            text_4 = g_009e2358;
                                                                                        }
                                                                                    } else {
                                                                                        if (value_3 == g_009cf240) {
                                                                                            if (attribute_highlight_colour == 0) {
                                                                                                text_4 = (char *)(nation + 87);
                                                                                            } else {
                                                                                                text_4 = g_009e234c;
                                                                                            }
                                                                                        } else {
                                                                                            if (value_3 == g_009cf258) {
                                                                                                if (attribute_highlight_colour == 0) {
                                                                                                    text_4 = (char *)(nation + 87);
                                                                                                } else {
                                                                                                    text_4 = g_009e2920;
                                                                                                }
                                                                                            } else {
                                                                                                if (value_3 != g_009cf268) {
                                                                                                    goto L6729_l;
                                                                                                }
                                                                                                text_4 = (char *)(nation + 87);
                                                                                                if (attribute_highlight_colour != 0) {
                                                                                                    text_4 = g_009e2918;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    strcpy((char *)(s8 *)out, text_4);
                L6729_l:;
                    ;
                    value_2 = *(s32 *)nation;
                    if (value_2 == g_009cf2ac) {
                        if (attribute_highlight_colour == 0) {
                            text_3 = (char *)(nation + 87);
                        } else {
                            text_3 = g_009e2910;
                        }
                    } else {
                        if (value_2 == g_009cf2b4) {
                            if (attribute_highlight_colour == 0) {
                                text_3 = (char *)(nation + 87);
                            } else {
                                text_3 = g_009e2908;
                            }
                        } else {
                            if (value_2 == g_009cf2b8) {
                                if (attribute_highlight_colour == 0) {
                                    text_3 = (char *)(nation + 87);
                                } else {
                                    text_3 = g_009e2344;
                                }
                            } else {
                                if (value_2 == g_009cf2c0) {
                                    if (attribute_highlight_colour == 0) {
                                        text_3 = (char *)(nation + 87);
                                    } else {
                                        text_3 = g_009e233c;
                                    }
                                } else {
                                    if (value_2 == g_009cf2e4) {
                                        if (attribute_highlight_colour == 0) {
                                            text_3 = (char *)(nation + 87);
                                        } else {
                                            text_3 = g_009e2330;
                                        }
                                    } else {
                                        if (value_2 == g_009cf2ec) {
                                            if (attribute_highlight_colour == 0) {
                                                text_3 = (char *)(nation + 87);
                                            } else {
                                                text_3 = g_009e2324;
                                            }
                                        } else {
                                            if (value_2 == g_009cf2fc) {
                                                if (attribute_highlight_colour == 0) {
                                                    text_3 = (char *)(nation + 87);
                                                } else {
                                                    text_3 = g_009e231c;
                                                }
                                            } else {
                                                if (value_2 == g_009cf300) {
                                                    if (attribute_highlight_colour == 0) {
                                                        text_3 = (char *)(nation + 87);
                                                    } else {
                                                        text_3 = g_009e2310;
                                                    }
                                                } else {
                                                    if (value_2 == g_009cf310) {
                                                        if (attribute_highlight_colour == 0) {
                                                            text_3 = (char *)(nation + 87);
                                                        } else {
                                                            text_3 = g_009e28c4;
                                                        }
                                                    } else {
                                                        if (value_2 == g_009cf314) {
                                                            if (attribute_highlight_colour == 0) {
                                                                text_3 = (char *)(nation + 87);
                                                            } else {
                                                                text_3 = g_009e2308;
                                                            }
                                                        } else {
                                                            if (value_2 == g_009cf31c) {
                                                                if (attribute_highlight_colour == 0) {
                                                                    text_3 = (char *)(nation + 87);
                                                                } else {
                                                                    text_3 = g_009e2300;
                                                                }
                                                            } else {
                                                                if (value_2 == g_009cf344) {
                                                                    if (attribute_highlight_colour == 0) {
                                                                        text_3 = (char *)(nation + 87);
                                                                    } else {
                                                                        text_3 = g_009e22f8;
                                                                    }
                                                                } else {
                                                                    if (value_2 == g_009cf348) {
                                                                        if (attribute_highlight_colour == 0) {
                                                                            text_3 = (char *)(nation + 87);
                                                                        } else {
                                                                            text_3 = g_009e22ec;
                                                                        }
                                                                    } else {
                                                                        if (value_2 == g_009cf35c) {
                                                                            if (attribute_highlight_colour == 0) {
                                                                                text_3 = (char *)(nation + 87);
                                                                            } else {
                                                                                text_3 = g_009e22e0;
                                                                            }
                                                                        } else {
                                                                            if (value_2 == g_009cf360) {
                                                                                if (attribute_highlight_colour == 0) {
                                                                                    text_3 = (char *)(nation + 87);
                                                                                } else {
                                                                                    text_3 = g_009e22d4;
                                                                                }
                                                                            } else {
                                                                                if (value_2 == g_009cf38c) {
                                                                                    if (attribute_highlight_colour == 0) {
                                                                                        text_3 = (char *)(nation + 87);
                                                                                    } else {
                                                                                        text_3 = g_009e22c8;
                                                                                    }
                                                                                } else {
                                                                                    if (value_2 == g_009cf3a4) {
                                                                                        if (attribute_highlight_colour == 0) {
                                                                                            text_3 = (char *)(nation + 87);
                                                                                        } else {
                                                                                            text_3 = g_009e22bc;
                                                                                        }
                                                                                    } else {
                                                                                        if (value_2 == g_009cf3a8) {
                                                                                            if (attribute_highlight_colour == 0) {
                                                                                                text_3 = (char *)(nation + 87);
                                                                                            } else {
                                                                                                text_3 = g_009e22ac;
                                                                                            }
                                                                                        } else {
                                                                                            if (value_2 == g_009cf304) {
                                                                                                if (attribute_highlight_colour == 0) {
                                                                                                    text_3 = (char *)(nation + 87);
                                                                                                } else {
                                                                                                    text_3 = g_009e2858;
                                                                                                }
                                                                                            } else {
                                                                                                if (value_2 != g_009cf3c4) {
                                                                                                    goto L6809_l;
                                                                                                }
                                                                                                text_3 = (char *)(nation + 87);
                                                                                                if (attribute_highlight_colour != 0) {
                                                                                                    text_3 = g_009e22a0;
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                    strcpy((char *)(s8 *)out, text_3);
                L6809_l:;
                    ;
                    value = *(s32 *)nation;
                    if (value == g_009cf3d4) {
                        if (attribute_highlight_colour == 0) {
                            text_2 = (char *)(nation + 87);
                        } else {
                            text_2 = g_009e2294;
                        }
                    } else if (value == g_009cf338) {
                        if (attribute_highlight_colour == 0) {
                            text_2 = (char *)(nation + 87);
                        } else {
                            text_2 = g_009e2288;
                        }
                    } else {
                        if (value == g_009cf3e4) {
                            if (attribute_highlight_colour == 0) {
                                text_2 = (char *)(nation + 87);
                            } else {
                                text_2 = g_009e2280;
                            }
                        } else {
                            if (value == g_009cf408) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2274;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf430) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e226c;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf434) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2260;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf2dc) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2254;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf444) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2248;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf448) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2384;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf45c) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e27f0;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf470) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e27e8;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf474) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e223c;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf488) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2234;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf4a8) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2228;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf4ac) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e221c;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf4dc) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2214;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf4f0) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2208;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf510) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2200;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf51c) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e2798;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf224) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e21f4;
                                }
                                goto behind_3_l;
                            }
                            if (value == g_009cf3f4) {
                                if (attribute_highlight_colour == 0) {
                                    text_2 = (char *)(nation + 87);
                                } else {
                                    text_2 = g_009e21e4;
                                }
                            } else {
                                if (value == g_009cf41c) {
                                    if (attribute_highlight_colour == 0) {
                                        text_2 = (char *)(nation + 87);
                                    } else {
                                        text_2 = g_009e2770;
                                    }
                                } else {
                                    if (value == g_009cf4b4) {
                                        if (attribute_highlight_colour == 0) {
                                            text_2 = (char *)(nation + 87);
                                        } else {
                                            text_2 = g_009e2764;
                                        }
                                    } else {
                                        if (value == g_009cf514) {
                                            if (attribute_highlight_colour == 0) {
                                                text_2 = (char *)(nation + 87);
                                            } else {
                                                text_2 = g_009e21d4;
                                            }
                                        } else {
                                            if (value == g_009cf218) {
                                                if (attribute_highlight_colour == 0) {
                                                    text_2 = (char *)(nation + 87);
                                                } else {
                                                    text_2 = g_009e21c8;
                                                }
                                            } else {
                                                if (value == g_009cf254) {
                                                    if (attribute_highlight_colour == 0) {
                                                        text_2 = (char *)(nation + 87);
                                                    } else {
                                                        text_2 = g_009e21bc;
                                                    }
                                                } else {
                                                    if (value == g_009cf260) {
                                                        if (attribute_highlight_colour == 0) {
                                                            text_2 = (char *)(nation + 87);
                                                        } else {
                                                            text_2 = g_009e21b0;
                                                        }
                                                    } else {
                                                        if (value == g_009cf294) {
                                                            if (attribute_highlight_colour == 0) {
                                                                text_2 = (char *)(nation + 87);
                                                            } else {
                                                                text_2 = g_009e21a4;
                                                            }
                                                        } else {
                                                            if (value == g_009cf29c) {
                                                                if (attribute_highlight_colour == 0) {
                                                                    text_2 = (char *)(nation + 87);
                                                                } else {
                                                                    text_2 = g_009e2198;
                                                                }
                                                            } else {
                                                                if (value == g_009cf2d4) {
                                                                    if (attribute_highlight_colour == 0) {
                                                                        text_2 = (char *)(nation + 87);
                                                                    } else {
                                                                        text_2 = g_009e2188;
                                                                    }
                                                                } else {
                                                                    if (value == g_009cf420) {
                                                                        if (attribute_highlight_colour == 0) {
                                                                            text_2 = (char *)(nation + 87);
                                                                        } else {
                                                                            text_2 = g_009e2178;
                                                                        }
                                                                    } else {
                                                                        if (value == g_009cf428) {
                                                                            if (attribute_highlight_colour == 0) {
                                                                                text_2 = (char *)(nation + 87);
                                                                            } else {
                                                                                text_2 = g_009e216c;
                                                                            }
                                                                        } else {
                                                                            if (value == g_009cf4f4) {
                                                                                if (attribute_highlight_colour == 0) {
                                                                                    text_2 = (char *)(nation + 87);
                                                                                } else {
                                                                                    text_2 = g_009e2160;
                                                                                }
                                                                            } else {
                                                                                if (value == g_009cf504) {
                                                                                    if (attribute_highlight_colour == 0) {
                                                                                        text_2 = (char *)(nation + 87);
                                                                                    } else {
                                                                                        text_2 = g_009e2150;
                                                                                    }
                                                                                } else {
                                                                                    if (value == g_009cf414) {
                                                                                        if (attribute_highlight_colour == 0) {
                                                                                            text_2 = (char *)(nation + 87);
                                                                                        } else {
                                                                                            text_2 = g_009e2144;
                                                                                        }
                                                                                    } else {
                                                                                        if (value == g_009cf270) {
                                                                                            if (attribute_highlight_colour == 0) {
                                                                                                text_2 = (char *)(nation + 87);
                                                                                            } else {
                                                                                                text_2 = g_009e213c;
                                                                                            }
                                                                                        } else {
                                                                                            if (value == g_009cf4c8) {
                                                                                                if (attribute_highlight_colour == 0) {
                                                                                                    text_2 = (char *)(nation + 87);
                                                                                                } else {
                                                                                                    text_2 = g_009e26c4;
                                                                                                }
                                                                                            } else {
                                                                                                if (value == g_009cf520) {
                                                                                                    if (attribute_highlight_colour == 0) {
                                                                                                        text_2 = (char *)(nation + 87);
                                                                                                    } else {
                                                                                                        text_2 = g_009e2130;
                                                                                                    }
                                                                                                } else {
                                                                                                    if (value != g_009cf424) {
                                                                                                        goto L6965_l;
                                                                                                    }
                                                                                                    text_2 = (char *)(nation + 87);
                                                                                                    if (attribute_highlight_colour != 0) {
                                                                                                        text_2 = g_009e2128;
                                                                                                    }
                                                                                                }
                                                                                            }
                                                                                        }
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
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
                    }
                    strcpy((char *)(s8 *)out, text_2);
                L6965_l:;
                    ;
                    if (*(s8 *)out == 0) {
                        text = (char *)(nation + 87);
                    } else {
                        goto L6969_l;
                    }
                } else {
                    text = (char *)(nation + 87);
                }
            }
            goto behind_30_l;
        }
        attribute_highlight_colour_3 = get_attribute_highlight_colour(form, current_language_5);
        value_20 = *(s32 *)nation;
        if (value_20 == g_009cf208) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e7acc;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e7acc;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e7ac0;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e7ab4;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e7aa8;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf210) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e45fc;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e45fc;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e45f0;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e45e4;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e45d8;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf24c) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e45d0;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e45d0;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e45c4;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e45b8;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e45ac;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf25c) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e45a0;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e45a0;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e4594;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e4588;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e457c;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf26c) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e4570;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e4570;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e4570;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e4564;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e4564;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf274) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e4558;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e4558;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e454c;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e4540;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e4534;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf27c) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e4528;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e4528;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e451c;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e4510;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e4504;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf284) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e44f4;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e44f4;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e44e4;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e44d4;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e44c4;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf28c) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e44b4;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e44b4;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e44a4;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e4494;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e4484;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf290) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e4478;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e4478;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e446c;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e4460;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e4454;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf2c4) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e4448;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e4448;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e443c;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e442c;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e441c;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf2d8) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e4414;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e4414;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e440c;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e4400;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e43f4;
            } else {
                goto L4465_l;
            }
        } else if (value_20 == g_009cf2e8) {
            if (attribute_highlight_colour_3 == 0) {
                text_167 = g_009e43e4;
            } else if (attribute_highlight_colour_3 == 1) {
                text_167 = g_009e43e4;
            } else if (attribute_highlight_colour_3 == 2) {
                text_167 = g_009e43d4;
            } else if (attribute_highlight_colour_3 == 3) {
                text_167 = g_009e43c4;
            } else if (attribute_highlight_colour_3 == 4) {
                text_167 = g_009e43b4;
            } else {
                goto L4465_l;
            }
        } else {
            if (value_20 == g_009cf2f0) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e7954;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e7954;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e7954;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e794c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e794c;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf308) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e43a8;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e43a8;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e43a8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e439c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e439c;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf30c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e7914;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e7914;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e7908;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e78fc;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e78f0;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf318) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4394;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4394;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e438c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4380;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4374;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf328) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4368;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4368;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e435c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4350;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4344;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf32c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e433c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e433c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009d9b30;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4334;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e432c;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf364) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4320;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4320;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4314;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4308;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e42fc;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf37c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e42f4;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e42f4;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e42f4;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e42e8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e42e8;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf394) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009d9a40;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009d9a40;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e42e0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e42d4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e42c8;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf398) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e786c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e786c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e7860;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e7854;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e7848;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf39c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e42c0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e42c0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e42b8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e42b0;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e42a8;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf3b0) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e429c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e429c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e429c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4290;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4290;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf3b4) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4284;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4284;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4278;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e426c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4260;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf3c0) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4254;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4254;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4254;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4248;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4248;
                } else {
                    goto L4465_l;
                }
                goto behind_29_l;
            }
            if (value_20 == g_009cf3c8) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e77e4;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e77e4;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e77d8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e77cc;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e77c0;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf3cc) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e77b4;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e77b4;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e423c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4230;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4224;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf3d8) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4218;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4218;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4218;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e420c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e420c;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf3dc) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e41fc;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e41fc;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e41ec;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e41dc;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e41cc;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf3e8) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e41c4;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e41c4;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009d9970;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e41b8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e41ac;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf3fc) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e41a0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e41a0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4194;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4188;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e417c;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf400) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e7710;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e7710;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e7704;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e76f8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e76ec;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf44c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4174;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4174;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4168;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e415c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4150;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf454) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4144;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4144;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4144;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4134;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4128;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf460) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e411c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e411c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4110;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4104;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e40f8;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf464) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e40e8;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e40e8;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e40e8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e40e8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e40e8;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf468) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e40d8;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e40d8;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e40c8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e40b8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e40a8;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf47c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e40a0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e40a0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e40a0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4094;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4094;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf480) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4088;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4088;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e407c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e406c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e405c;
                } else {
                    goto L4465_l;
                }
                goto behind_28_l;
            }
            if (value_20 == g_009cf49c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4054;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4054;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4048;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e403c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e4030;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf4a4) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e4024;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e4024;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e4014;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e4004;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3ff4;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf4c0) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3fec;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3fec;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3fe4;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3fd8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3fcc;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf2a0) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3fc4;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3fc4;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3fb8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3fac;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3fa0;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf4cc) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3f98;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3f98;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3f8c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3f80;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3f74;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf4d8) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3f68;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3f68;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3f5c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3f50;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3f44;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf4ec) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3f3c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3f3c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3f30;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3f24;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3f18;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf440) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3f0c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3f0c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3f00;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3ef4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3ee8;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf524) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e7528;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e7528;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e751c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e7510;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e7504;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf528) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3edc;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3edc;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3ed0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3ec4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3eb8;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf200) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3eb0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3eb0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3ea8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3ea0;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3e98;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf234) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3e90;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3e90;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3e90;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3e84;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3e84;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf238) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3e7c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3e7c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3e7c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3e70;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3e70;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf264) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3e64;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3e64;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3e64;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3e64;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3e64;
                } else {
                    goto L4465_l;
                }
                goto behind_27_l;
            }
            if (value_20 == g_009cf298) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3e5c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3e5c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009b1608;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3e54;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3e4c;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf340) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3e40;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3e40;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3e34;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3e24;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3e14;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf34c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3e0c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3e0c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009d9ae0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3e04;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3dfc;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf350) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3df0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3df0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009d9ad4;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3de4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3dd8;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf354) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3dd0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3dd0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3dd0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3dc8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3dc8;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf358) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3dc0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3dc0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3dc0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3db4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3db4;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf36c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3dac;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3dac;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e73f0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e73e4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e73d8;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf370) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e73d0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e73d0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e73c8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e73bc;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e73b0;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf374) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3da0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3da0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3d94;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3d88;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3d7c;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf378) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3d74;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3d74;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3d6c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3d64;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3d5c;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf380) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3d54;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3d54;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3d54;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3d48;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3d48;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf384) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3d3c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3d3c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3d30;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3d24;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3d18;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf388) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3d0c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3d0c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3d00;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3cf4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3ce8;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf390) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3ce0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3ce0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3cd4;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3cc8;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3cbc;
                } else {
                    goto L4465_l;
                }
                goto behind_26_l;
            }
            if (value_20 == g_009cf3ac) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3cb0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3cb0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3cb0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3cb0;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3cb0;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf3b8) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3ca8;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3ca8;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3ca0;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3c98;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3c90;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf3bc) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3c88;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3c88;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3c80;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3c74;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3c68;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf3e0) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3c5c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3c5c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3c5c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3c5c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3c5c;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf3ec) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3c54;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3c54;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3c54;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3c48;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3c48;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf404) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3c3c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3c3c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3c30;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3c24;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3c18;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf40c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3c10;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3c10;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3c10;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3c08;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3c08;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf410) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3bfc;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3bfc;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3bfc;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3bf0;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3bf0;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf43c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3be8;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3be8;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3be8;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3bdc;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3bdc;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf458) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3bd4;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3bd4;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3bd4;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3bcc;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3bcc;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf46c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3bc0;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3bc0;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3bb4;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3ba4;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3b94;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf484) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3b88;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3b88;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3b7c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3b70;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3b64;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf48c) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3b58;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3b58;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3b4c;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3b40;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3b34;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf4b0) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3b2c;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3b2c;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3b24;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3b1c;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3b14;
                } else {
                    goto L4465_l;
                }
                goto behind_25_l;
            }
            if (value_20 == g_009cf4b8) {
                if (attribute_highlight_colour_3 == 0) {
                    text_167 = g_009e3b08;
                } else if (attribute_highlight_colour_3 == 1) {
                    text_167 = g_009e3b08;
                } else if (attribute_highlight_colour_3 == 2) {
                    text_167 = g_009e3afc;
                } else if (attribute_highlight_colour_3 == 3) {
                    text_167 = g_009e3af0;
                } else if (attribute_highlight_colour_3 == 4) {
                    text_167 = g_009e3ae4;
                } else {
                    goto L4465_l;
                }
            } else {
                if (value_20 == g_009cf4bc) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3adc;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3adc;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3ad4;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3acc;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3ac4;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf4c4) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3ab8;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3ab8;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3aac;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3aa0;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3a94;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf42c) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e7108;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e7108;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e70fc;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e70f0;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e70e4;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf4e0) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3a88;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3a88;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3a7c;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3a70;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3a64;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf4e4) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3a54;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3a54;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3a54;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3a54;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3a54;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf4fc) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3a4c;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3a4c;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3a44;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3a3c;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3a34;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf508) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e7084;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e7084;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e7084;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e7078;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e7078;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf518) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3a2c;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3a2c;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3a2c;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3a20;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3a20;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf214) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3a08;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3a08;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3a08;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3a08;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3a08;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf220) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3a00;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3a00;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e39f8;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e39ec;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e39e0;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf23c) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e39d4;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e39d4;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e39d4;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e39c8;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e39c8;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf248) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e39bc;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e39bc;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e39bc;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e39bc;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e39bc;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf250) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e39b0;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e39b0;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e39a4;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3998;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e398c;
                    } else {
                        goto L4465_l;
                    }
                    goto behind_24_l;
                }
                if (value_20 == g_009cf280) {
                    if (attribute_highlight_colour_3 == 0) {
                        text_167 = g_009e3980;
                    } else if (attribute_highlight_colour_3 == 1) {
                        text_167 = g_009e3980;
                    } else if (attribute_highlight_colour_3 == 2) {
                        text_167 = g_009e3980;
                    } else if (attribute_highlight_colour_3 == 3) {
                        text_167 = g_009e3974;
                    } else if (attribute_highlight_colour_3 == 4) {
                        text_167 = g_009e3974;
                    } else {
                        goto L4465_l;
                    }
                } else {
                    if (value_20 == g_009cf288) {
                        if (attribute_highlight_colour_3 == 0) {
                            text_167 = g_009e3960;
                        } else if (attribute_highlight_colour_3 == 1) {
                            text_167 = g_009e3960;
                        } else if (attribute_highlight_colour_3 == 2) {
                            text_167 = g_009e3960;
                        } else if (attribute_highlight_colour_3 == 3) {
                            text_167 = g_009e3960;
                        } else if (attribute_highlight_colour_3 == 4) {
                            text_167 = g_009e3960;
                        } else {
                            goto L4465_l;
                        }
                    } else {
                        if (value_20 == g_009cf2a8) {
                            if (attribute_highlight_colour_3 == 0) {
                                text_167 = g_009e3950;
                            } else if (attribute_highlight_colour_3 == 1) {
                                text_167 = g_009e3950;
                            } else if (attribute_highlight_colour_3 == 2) {
                                text_167 = g_009e3950;
                            } else if (attribute_highlight_colour_3 == 3) {
                                text_167 = g_009e3940;
                            } else if (attribute_highlight_colour_3 == 4) {
                                text_167 = g_009e3940;
                            } else {
                                goto L4465_l;
                            }
                        } else {
                            if (value_20 == g_009cf2b0) {
                                if (attribute_highlight_colour_3 == 0) {
                                    text_167 = g_009e7000;
                                } else if (attribute_highlight_colour_3 == 1) {
                                    text_167 = g_009e7000;
                                } else if (attribute_highlight_colour_3 == 2) {
                                    text_167 = g_009e6ff8;
                                } else if (attribute_highlight_colour_3 == 3) {
                                    text_167 = g_009e6ff0;
                                } else if (attribute_highlight_colour_3 == 4) {
                                    text_167 = g_009e6fe8;
                                } else {
                                    goto L4465_l;
                                }
                            } else {
                                if (value_20 == g_009cf2c8) {
                                    if (attribute_highlight_colour_3 == 0) {
                                        text_167 = g_009e3934;
                                    } else if (attribute_highlight_colour_3 == 1) {
                                        text_167 = g_009e3934;
                                    } else if (attribute_highlight_colour_3 == 2) {
                                        text_167 = g_009e3934;
                                    } else if (attribute_highlight_colour_3 == 3) {
                                        text_167 = g_009e3934;
                                    } else if (attribute_highlight_colour_3 == 4) {
                                        text_167 = g_009e3934;
                                    } else {
                                        goto L4465_l;
                                    }
                                } else {
                                    if (value_20 == g_009cf2cc) {
                                        if (attribute_highlight_colour_3 == 0) {
                                            text_167 = g_009e6fdc;
                                        } else if (attribute_highlight_colour_3 == 1) {
                                            text_167 = g_009e6fdc;
                                        } else if (attribute_highlight_colour_3 == 2) {
                                            text_167 = g_009e6fd0;
                                        } else if (attribute_highlight_colour_3 == 3) {
                                            text_167 = g_009e6fc4;
                                        } else if (attribute_highlight_colour_3 == 4) {
                                            text_167 = g_009e6fb8;
                                        } else {
                                            goto L4465_l;
                                        }
                                    } else {
                                        if (value_20 == g_009cf2e0) {
                                            if (attribute_highlight_colour_3 == 0) {
                                                text_167 = g_009e3928;
                                            } else if (attribute_highlight_colour_3 == 1) {
                                                text_167 = g_009e3928;
                                            } else if (attribute_highlight_colour_3 == 2) {
                                                text_167 = g_009e391c;
                                            } else if (attribute_highlight_colour_3 == 3) {
                                                text_167 = g_009e390c;
                                            } else if (attribute_highlight_colour_3 == 4) {
                                                text_167 = g_009e38fc;
                                            } else {
                                                goto L4465_l;
                                            }
                                        } else {
                                            if (value_20 == g_009cf320) {
                                                if (attribute_highlight_colour_3 == 0) {
                                                    text_167 = g_009e38f0;
                                                } else if (attribute_highlight_colour_3 == 1) {
                                                    text_167 = g_009e38f0;
                                                } else if (attribute_highlight_colour_3 == 2) {
                                                    text_167 = g_009e38e4;
                                                } else if (attribute_highlight_colour_3 == 3) {
                                                    text_167 = g_009e38d8;
                                                } else if (attribute_highlight_colour_3 == 4) {
                                                    text_167 = g_009e38cc;
                                                } else {
                                                    goto L4465_l;
                                                }
                                            } else {
                                                if (value_20 == g_009cf324) {
                                                    if (attribute_highlight_colour_3 == 0) {
                                                        text_167 = g_009e38bc;
                                                    } else if (attribute_highlight_colour_3 == 1) {
                                                        text_167 = g_009e38bc;
                                                    } else if (attribute_highlight_colour_3 == 2) {
                                                        text_167 = g_009e38ac;
                                                    } else if (attribute_highlight_colour_3 == 3) {
                                                        text_167 = g_009e389c;
                                                    } else if (attribute_highlight_colour_3 == 4) {
                                                        text_167 = g_009e388c;
                                                    } else {
                                                        goto L4465_l;
                                                    }
                                                } else {
                                                    if (value_20 == g_009cf330) {
                                                        if (attribute_highlight_colour_3 == 0) {
                                                            text_167 = g_009e3884;
                                                        } else if (attribute_highlight_colour_3 == 1) {
                                                            text_167 = g_009e3884;
                                                        } else if (attribute_highlight_colour_3 == 2) {
                                                            text_167 = g_009e3878;
                                                        } else if (attribute_highlight_colour_3 == 3) {
                                                            text_167 = g_009e386c;
                                                        } else if (attribute_highlight_colour_3 == 4) {
                                                            text_167 = g_009e3860;
                                                        } else {
                                                            goto L4465_l;
                                                        }
                                                    } else {
                                                        if (value_20 == g_009cf334) {
                                                            if (attribute_highlight_colour_3 == 0) {
                                                                text_167 = g_009e6f34;
                                                            } else if (attribute_highlight_colour_3 == 1) {
                                                                text_167 = g_009e6f34;
                                                            } else if (attribute_highlight_colour_3 == 2) {
                                                                text_167 = g_009e6f28;
                                                            } else if (attribute_highlight_colour_3 == 3) {
                                                                text_167 = g_009e6f1c;
                                                            } else if (attribute_highlight_colour_3 == 4) {
                                                                text_167 = g_009e6f10;
                                                            } else {
                                                                goto L4465_l;
                                                            }
                                                        } else {
                                                            if (value_20 == g_009cf33c) {
                                                                if (attribute_highlight_colour_3 == 0) {
                                                                    text_167 = g_009e3854;
                                                                } else if (attribute_highlight_colour_3 == 1) {
                                                                    text_167 = g_009e3854;
                                                                } else if (attribute_highlight_colour_3 == 2) {
                                                                    text_167 = g_009e3848;
                                                                } else if (attribute_highlight_colour_3 == 3) {
                                                                    text_167 = g_009e383c;
                                                                } else if (attribute_highlight_colour_3 == 4) {
                                                                    text_167 = g_009e3830;
                                                                } else {
                                                                    goto L4465_l;
                                                                }
                                                            } else {
                                                                if (value_20 == g_009cf368) {
                                                                    if (attribute_highlight_colour_3 == 0) {
                                                                        text_167 = g_009e6ed4;
                                                                    } else if (attribute_highlight_colour_3 == 1) {
                                                                        text_167 = g_009e6ed4;
                                                                    } else if (attribute_highlight_colour_3 == 2) {
                                                                        text_167 = g_009e6ec8;
                                                                    } else if (attribute_highlight_colour_3 == 3) {
                                                                        text_167 = g_009e6ebc;
                                                                    } else if (attribute_highlight_colour_3 == 4) {
                                                                        text_167 = g_009e6eb0;
                                                                    } else {
                                                                        goto L4465_l;
                                                                    }
                                                                } else {
                                                                    if (value_20 == g_009cf3d0) {
                                                                        if (attribute_highlight_colour_3 == 0) {
                                                                            text_167 = g_009e6ea4;
                                                                        } else if (attribute_highlight_colour_3 == 1) {
                                                                            text_167 = g_009e6ea4;
                                                                        } else if (attribute_highlight_colour_3 == 2) {
                                                                            text_167 = g_009e6e98;
                                                                        } else if (attribute_highlight_colour_3 == 3) {
                                                                            text_167 = g_009e6e8c;
                                                                        } else if (attribute_highlight_colour_3 == 4) {
                                                                            text_167 = g_009e6e80;
                                                                        } else {
                                                                            goto L4465_l;
                                                                        }
                                                                    } else {
                                                                        if (value_20 == g_009cf3f0) {
                                                                            if (attribute_highlight_colour_3 == 0) {
                                                                                text_167 = g_009e3824;
                                                                            } else if (attribute_highlight_colour_3 == 1) {
                                                                                text_167 = g_009e3824;
                                                                            } else if (attribute_highlight_colour_3 == 2) {
                                                                                text_167 = g_009e3818;
                                                                            } else if (attribute_highlight_colour_3 == 3) {
                                                                                text_167 = g_009e380c;
                                                                            } else if (attribute_highlight_colour_3 == 4) {
                                                                                text_167 = g_009e3800;
                                                                            } else {
                                                                                goto L4465_l;
                                                                            }
                                                                        } else {
                                                                            if (value_20 != g_009cf3f8) {
                                                                                goto L4465_l;
                                                                            }
                                                                            if (attribute_highlight_colour_3 == 0) {
                                                                                text_167 = g_009e37f0;
                                                                            } else {
                                                                                if (attribute_highlight_colour_3 == 1) {
                                                                                    text_167 = g_009e37f0;
                                                                                } else {
                                                                                    if (attribute_highlight_colour_3 == 2) {
                                                                                        text_167 = g_009e37f0;
                                                                                    } else {
                                                                                        if (attribute_highlight_colour_3 != 3 && attribute_highlight_colour_3 != 4) {
                                                                                            goto L4465_l;
                                                                                        }
                                                                                        text_167 = g_009e37e0;
                                                                                    }
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        behind_24_l:;
            ;
        behind_25_l:;
            ;
        behind_26_l:;
            ;
        behind_27_l:;
            ;
        behind_28_l:;
            ;
        behind_29_l:;
            ;
        }
        strcpy((char *)(s8 *)out, text_167);
    L4465_l:;
        ;
        value_19 = *(s32 *)nation;
        if (value_19 == g_009cf418) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e37d4;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e37d4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e37c8;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e37bc);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e37b0;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf438) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e37a0);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e37a0;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3790);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3780;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3770);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf494) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3760;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3760);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3760;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3750);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3750;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf490) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3738);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3738;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3738);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3738;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3738);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf498) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3728;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3728);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3718;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3708);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e36f8;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf4a0) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e36ec);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e36ec;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e36e0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e36d4;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e36c8);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf230) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e36bc;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e36bc);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e36b0;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e36a4);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3698;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf4d4) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e368c);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e368c;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e368c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3680;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3680);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf4f8) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3670;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3670);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3670;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3660);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3660;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_30_l;
        }
        if (value_19 == g_009cf278) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3650);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3650;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3650);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3650;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3650);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf2bc) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e6d98;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e6d98);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e6d88;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e6d78);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e6d68;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf2d0) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3640);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3640;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e362c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3618;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3604);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf4e8) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e6d5c;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e6d5c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e6d50;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e6d44);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e6d38;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf50c) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e35f0);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e35f0;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e35dc);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e35c4;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e35ac);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf204) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e35a4;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e35a4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3598;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e358c);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3580;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf20c) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6d00);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6d00;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6cf4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6ce8;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6cdc);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf21c) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3578;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3578);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009d9df4;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e356c);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3560;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf228) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6ca8);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6ca8;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6c9c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6c90;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6c84);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf22c) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3558;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3558);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3558;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3550);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3550;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf244) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6c6c);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6c6c;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6c6c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6c64;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6c64);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf240) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3544;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3544);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3538;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e352c);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3520;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf258) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3518);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3518;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3510);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3508;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3500);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf268) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e6c0c;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e6c0c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e6c04;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e6bf8);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e6bec;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf2ac) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6be4);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6be4;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6be4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6bdc;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6bdc);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf2b4) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e34f4;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e34f4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e34f4;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e34e8);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e34e8;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_22_l;
        }
        if (value_19 == g_009cf2b8) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6bbc);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6bbc;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6bb4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6bac;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6ba4);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf2c0) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e34e0;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e34e0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e34d8;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e34d0);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e34c8;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf2e4) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e34c0);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e34c0;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6b58);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6b4c;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6b40);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf2ec) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e34b8;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e34b8);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009d9ba8;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e34ac);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e34a0;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf2f4) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3498);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3498;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3490);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3484;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3478);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf2fc) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e346c;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e346c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3460;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3454);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3448;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf300) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3440);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3440;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6ae0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6ad4;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6ac8);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf310) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e6abc;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e6abc);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e6ab0;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e6aa4);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e6a98;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf314) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3438);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3438;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3430);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3424;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3418);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf31c) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3410;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3410);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3408;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3400);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e33f8;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf344) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6a50);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6a50;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6a48);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6a3c;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6a30);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf348) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e33ec;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e33ec);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e33e0;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e33d4);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e33c8;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf35c) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e33c0);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e33c0;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e33c0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e33b4;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e33b4);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf360) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e69dc;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e69dc);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e69d0;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e69c4);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e69b8;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf38c) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e33ac);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e33ac;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e33a4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e339c;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3394);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf3a0) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3384;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3384);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3384;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3370);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3370;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_21_l;
        }
        if (value_19 == g_009cf3a4) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6998);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6998;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6990);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e6984;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e6978);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf3a8) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3360;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3360);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3350;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3340);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3330;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf304) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3324);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3324;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3318);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e330c;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3300);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf3c4) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e32f8;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e32f8);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e32f0;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e32e4);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e32d8;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf3d4) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e68d8);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e68d8;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e68d0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e68c4;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e68b8);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf338) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e32cc;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e32cc);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e68a0;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e6894);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e6888;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf3e4) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e32c0);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e32c0;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e32b0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e32a0;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3290);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf408) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3288;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3288);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e3280;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3274);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e3268;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf430) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e6808);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e6808;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e6800);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e67f8;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e67f0);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf434) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e325c;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e325c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e67d8;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e67cc);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e67c0;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf2dc) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3250);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3250;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e3244);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3238;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e322c);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf444) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e3224;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e3224);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e321c;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e3214);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e320c;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf448) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e3204);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e3204;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e31fc);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e31f4;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e31ec);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf450) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e31e0;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e31e0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e31d4;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e31c4);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e31b4;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf45c) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e31ac);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e31ac;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e31a0);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e3194;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e3188);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf470) {
            if (attribute_highlight_colour_3 == 0) {
                text = g_009e6718;
            } else {
                if (attribute_highlight_colour_3 == 1) {
                    strcpy((char *)(s8 *)out, g_009e6718);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 2) {
                    text = g_009e670c;
                } else {
                    if (attribute_highlight_colour_3 == 3) {
                        strcpy((char *)(s8 *)out, g_009e6700);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 4) {
                        text = g_009e66f4;
                    } else {
                        goto L6969_l;
                    }
                }
            }
            goto behind_20_l;
        }
        if (value_19 == g_009cf474) {
            if (attribute_highlight_colour_3 == 0) {
                strcpy((char *)(s8 *)out, g_009e66e8);
                return 1;
            }
            if (attribute_highlight_colour_3 == 1) {
                text = g_009e66e8;
            } else {
                if (attribute_highlight_colour_3 == 2) {
                    strcpy((char *)(s8 *)out, g_009e66dc);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 3) {
                    text = g_009e66d0;
                } else {
                    if (attribute_highlight_colour_3 == 4) {
                        strcpy((char *)(s8 *)out, g_009e66c4);
                        return 1;
                    }
                    goto L6969_l;
                }
            }
        } else {
            if (value_19 == g_009cf488) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e3180;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e3180);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e3174;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e3168);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e315c;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf4a8) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e668c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e668c;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e6684);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e667c;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e6674);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf4ac) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e3154;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e3154);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e314c;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e3144);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e313c;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf4dc) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e664c);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e664c;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e6644);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e663c;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e6634);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf4f0) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e6628;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e6628);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e661c;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e6610);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e6604;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf510) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e3134);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e3134;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e312c);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e3124;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e311c);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf51c) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e3110;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e3110);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e3104;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e30f8);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e30ec;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf224) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e65a8);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e65a8;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e659c);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e658c;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e657c);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf2a4) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e30dc;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e30dc);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e30dc;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e30dc);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e30dc;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf2f8) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e30d4);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e30d4;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e30cc);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e30c0;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e30b4);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf3f4) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e30a8;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e30a8);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e3098;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e3088);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e3078;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf41c) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e3070);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e3070;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e3068);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e3060;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e3058);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf478) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e3040;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e3040);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e3040;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e3040);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e3040;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf4b4) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e6528);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e6528;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e651c);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e6510;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e6504);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf4d0) {
                if (attribute_highlight_colour_3 == 0) {
                    text = g_009e3038;
                } else {
                    if (attribute_highlight_colour_3 == 1) {
                        strcpy((char *)(s8 *)out, g_009e3038);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 2) {
                        text = g_009e302c;
                    } else {
                        if (attribute_highlight_colour_3 == 3) {
                            strcpy((char *)(s8 *)out, g_009e3020);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 4) {
                            text = g_009e3014;
                        } else {
                            goto L6969_l;
                        }
                    }
                }
                goto behind_19_l;
            }
            if (value_19 == g_009cf500) {
                if (attribute_highlight_colour_3 == 0) {
                    strcpy((char *)(s8 *)out, g_009e3008);
                    return 1;
                }
                if (attribute_highlight_colour_3 == 1) {
                    text = g_009e3008;
                } else {
                    if (attribute_highlight_colour_3 == 2) {
                        strcpy((char *)(s8 *)out, g_009e3008);
                        return 1;
                    }
                    if (attribute_highlight_colour_3 == 3) {
                        text = g_009e2ff8;
                    } else {
                        if (attribute_highlight_colour_3 == 4) {
                            strcpy((char *)(s8 *)out, g_009e2fe8);
                            return 1;
                        }
                        goto L6969_l;
                    }
                }
            } else {
                if (value_19 == g_009cf514) {
                    if (attribute_highlight_colour_3 == 0) {
                        text = g_009e64fc;
                    } else {
                        if (attribute_highlight_colour_3 == 1) {
                            strcpy((char *)(s8 *)out, g_009e64fc);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 2) {
                            text = g_009e64f4;
                        } else {
                            if (attribute_highlight_colour_3 == 3) {
                                strcpy((char *)(s8 *)out, g_009e64e8);
                                return 1;
                            }
                            if (attribute_highlight_colour_3 == 4) {
                                text = g_009e64dc;
                            } else {
                                goto L6969_l;
                            }
                        }
                    }
                } else {
                    if (value_19 == g_009cf218) {
                        if (attribute_highlight_colour_3 == 0) {
                            strcpy((char *)(s8 *)out, g_009e64d0);
                            return 1;
                        }
                        if (attribute_highlight_colour_3 == 1) {
                            text = g_009e64d0;
                        } else {
                            if (attribute_highlight_colour_3 == 2) {
                                strcpy((char *)(s8 *)out, g_009b1698);
                                return 1;
                            }
                            if (attribute_highlight_colour_3 == 3) {
                                text = g_009e64c4;
                            } else {
                                if (attribute_highlight_colour_3 == 4) {
                                    strcpy((char *)(s8 *)out, g_009e64b8);
                                    return 1;
                                }
                                goto L6969_l;
                            }
                        }
                    } else {
                        if (value_19 == g_009cf254) {
                            if (attribute_highlight_colour_3 == 0) {
                                text = g_009e64ac;
                            } else {
                                if (attribute_highlight_colour_3 == 1) {
                                    strcpy((char *)(s8 *)out, g_009e64ac);
                                    return 1;
                                }
                                if (attribute_highlight_colour_3 == 2) {
                                    text = g_009e64a0;
                                } else {
                                    if (attribute_highlight_colour_3 == 3) {
                                        strcpy((char *)(s8 *)out, g_009e6494);
                                        return 1;
                                    }
                                    if (attribute_highlight_colour_3 == 4) {
                                        text = g_009e6488;
                                    } else {
                                        goto L6969_l;
                                    }
                                }
                            }
                        } else {
                            if (value_19 == g_009cf260) {
                                if (attribute_highlight_colour_3 == 0) {
                                    strcpy((char *)(s8 *)out, g_009e2fdc);
                                    return 1;
                                }
                                if (attribute_highlight_colour_3 == 1) {
                                    text = g_009e2fdc;
                                } else {
                                    if (attribute_highlight_colour_3 == 2) {
                                        strcpy((char *)(s8 *)out, g_009e2fd0);
                                        return 1;
                                    }
                                    if (attribute_highlight_colour_3 == 3) {
                                        text = g_009e2fc4;
                                    } else {
                                        if (attribute_highlight_colour_3 == 4) {
                                            strcpy((char *)(s8 *)out, g_009e2fb8);
                                            return 1;
                                        }
                                        goto L6969_l;
                                    }
                                }
                            } else {
                                if (value_19 == g_009cf294) {
                                    if (attribute_highlight_colour_3 == 0) {
                                        text = g_009e6450;
                                    } else {
                                        if (attribute_highlight_colour_3 == 1) {
                                            strcpy((char *)(s8 *)out, g_009e6450);
                                            return 1;
                                        }
                                        if (attribute_highlight_colour_3 == 2) {
                                            text = g_009e6448;
                                        } else {
                                            if (attribute_highlight_colour_3 == 3) {
                                                strcpy((char *)(s8 *)out, g_009e643c);
                                                return 1;
                                            }
                                            if (attribute_highlight_colour_3 == 4) {
                                                text = g_009e6430;
                                            } else {
                                                goto L6969_l;
                                            }
                                        }
                                    }
                                } else {
                                    if (value_19 == g_009cf29c) {
                                        if (attribute_highlight_colour_3 == 0) {
                                            strcpy((char *)(s8 *)out, g_009e6424);
                                            return 1;
                                        }
                                        if (attribute_highlight_colour_3 == 1) {
                                            text = g_009e6424;
                                        } else {
                                            if (attribute_highlight_colour_3 == 2) {
                                                strcpy((char *)(s8 *)out, g_009e2fac);
                                                return 1;
                                            }
                                            if (attribute_highlight_colour_3 == 3) {
                                                text = g_009e2fa0;
                                            } else {
                                                if (attribute_highlight_colour_3 == 4) {
                                                    strcpy((char *)(s8 *)out, g_009e2f94);
                                                    return 1;
                                                }
                                                goto L6969_l;
                                            }
                                        }
                                    } else {
                                        if (value_19 == g_009cf2d4) {
                                            if (attribute_highlight_colour_3 == 0) {
                                                text = g_009e2f88;
                                            } else {
                                                if (attribute_highlight_colour_3 == 1) {
                                                    strcpy((char *)(s8 *)out, g_009e2f88);
                                                    return 1;
                                                }
                                                if (attribute_highlight_colour_3 == 2) {
                                                    text = g_009e2f7c;
                                                } else {
                                                    if (attribute_highlight_colour_3 == 3) {
                                                        strcpy((char *)(s8 *)out, g_009e2f6c);
                                                        return 1;
                                                    }
                                                    if (attribute_highlight_colour_3 == 4) {
                                                        text = g_009e2f5c;
                                                    } else {
                                                        goto L6969_l;
                                                    }
                                                }
                                            }
                                        } else {
                                            if (value_19 == g_009cf420) {
                                                if (attribute_highlight_colour_3 == 0) {
                                                    strcpy((char *)(s8 *)out, g_009e2f50);
                                                    return 1;
                                                }
                                                if (attribute_highlight_colour_3 == 1) {
                                                    text = g_009e2f50;
                                                } else {
                                                    if (attribute_highlight_colour_3 == 2) {
                                                        strcpy((char *)(s8 *)out, g_009e2f44);
                                                        return 1;
                                                    }
                                                    if (attribute_highlight_colour_3 == 3) {
                                                        text = g_009e2f38;
                                                    } else {
                                                        if (attribute_highlight_colour_3 == 4) {
                                                            strcpy((char *)(s8 *)out, g_009e2f2c);
                                                            return 1;
                                                        }
                                                        goto L6969_l;
                                                    }
                                                }
                                            } else {
                                                if (value_19 == g_009cf428) {
                                                    if (attribute_highlight_colour_3 == 0) {
                                                        text = g_009e6390;
                                                    } else {
                                                        if (attribute_highlight_colour_3 == 1) {
                                                            strcpy((char *)(s8 *)out, g_009e6390);
                                                            return 1;
                                                        }
                                                        if (attribute_highlight_colour_3 == 2) {
                                                            text = g_009e6388;
                                                        } else {
                                                            if (attribute_highlight_colour_3 == 3) {
                                                                strcpy((char *)(s8 *)out, g_009e637c);
                                                                return 1;
                                                            }
                                                            if (attribute_highlight_colour_3 == 4) {
                                                                text = g_009e6370;
                                                            } else {
                                                                goto L6969_l;
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    if (value_19 == g_009cf4f4) {
                                                        if (attribute_highlight_colour_3 == 0) {
                                                            strcpy((char *)(s8 *)out, g_009e2f20);
                                                            return 1;
                                                        }
                                                        if (attribute_highlight_colour_3 == 1) {
                                                            text = g_009e2f20;
                                                        } else {
                                                            if (attribute_highlight_colour_3 == 2) {
                                                                strcpy((char *)(s8 *)out, g_009e2f14);
                                                                return 1;
                                                            }
                                                            if (attribute_highlight_colour_3 == 3) {
                                                                text = g_009e2f08;
                                                            } else {
                                                                if (attribute_highlight_colour_3 == 4) {
                                                                    strcpy((char *)(s8 *)out, g_009e2efc);
                                                                    return 1;
                                                                }
                                                                goto L6969_l;
                                                            }
                                                        }
                                                    } else {
                                                        if (value_19 == g_009cf504) {
                                                            if (attribute_highlight_colour_3 == 0) {
                                                                text = g_009e2ef0;
                                                            } else {
                                                                if (attribute_highlight_colour_3 == 1) {
                                                                    strcpy((char *)(s8 *)out, g_009e2ef0);
                                                                    return 1;
                                                                }
                                                                if (attribute_highlight_colour_3 == 2) {
                                                                    text = g_009e2ee4;
                                                                } else {
                                                                    if (attribute_highlight_colour_3 == 3) {
                                                                        strcpy((char *)(s8 *)out, g_009e2ed8);
                                                                        return 1;
                                                                    }
                                                                    if (attribute_highlight_colour_3 == 4) {
                                                                        text = g_009e2ecc;
                                                                    } else {
                                                                        goto L6969_l;
                                                                    }
                                                                }
                                                            }
                                                        } else {
                                                            if (value_19 == g_009cf414) {
                                                                if (attribute_highlight_colour_3 == 0) {
                                                                    strcpy((char *)(s8 *)out, g_009e62fc);
                                                                    return 1;
                                                                }
                                                                if (attribute_highlight_colour_3 == 1) {
                                                                    text = g_009e62fc;
                                                                } else {
                                                                    if (attribute_highlight_colour_3 == 2) {
                                                                        strcpy((char *)(s8 *)out, g_009e62f0);
                                                                        return 1;
                                                                    }
                                                                    if (attribute_highlight_colour_3 == 3) {
                                                                        text = g_009e62e4;
                                                                    } else {
                                                                        if (attribute_highlight_colour_3 == 4) {
                                                                            strcpy((char *)(s8 *)out, g_009e62d8);
                                                                            return 1;
                                                                        }
                                                                        goto L6969_l;
                                                                    }
                                                                }
                                                            } else {
                                                                if (value_19 == g_009cf270) {
                                                                    if (attribute_highlight_colour_3 == 0) {
                                                                        text = g_009e2ec4;
                                                                    } else {
                                                                        if (attribute_highlight_colour_3 == 1) {
                                                                            strcpy((char *)(s8 *)out, g_009e2ec4);
                                                                            return 1;
                                                                        }
                                                                        if (attribute_highlight_colour_3 == 2) {
                                                                            text = g_009e2ebc;
                                                                        } else {
                                                                            if (attribute_highlight_colour_3 == 3) {
                                                                                strcpy((char *)(s8 *)out, g_009e2eb0);
                                                                                return 1;
                                                                            }
                                                                            if (attribute_highlight_colour_3 == 4) {
                                                                                text = g_009e2ea4;
                                                                            } else {
                                                                                goto L6969_l;
                                                                            }
                                                                        }
                                                                    }
                                                                } else {
                                                                    if (value_19 == g_009cf4c8) {
                                                                        if (attribute_highlight_colour_3 == 0) {
                                                                            strcpy((char *)(s8 *)out, g_009e2e98);
                                                                            return 1;
                                                                        }
                                                                        if (attribute_highlight_colour_3 == 1) {
                                                                            text = g_009e2e98;
                                                                        } else {
                                                                            if (attribute_highlight_colour_3 == 2) {
                                                                                strcpy((char *)(s8 *)out, g_009e2e98);
                                                                                return 1;
                                                                            }
                                                                            if (attribute_highlight_colour_3 == 3) {
                                                                                text = g_009e2e98;
                                                                            } else {
                                                                                if (attribute_highlight_colour_3 == 4) {
                                                                                    strcpy((char *)(s8 *)out, g_009e2e98);
                                                                                    return 1;
                                                                                }
                                                                                goto L6969_l;
                                                                            }
                                                                        }
                                                                    } else {
                                                                        if (value_19 == g_009cf520) {
                                                                            if (attribute_highlight_colour_3 == 0) {
                                                                                text = g_009e2e90;
                                                                            } else {
                                                                                if (attribute_highlight_colour_3 == 1) {
                                                                                    strcpy((char *)(s8 *)out, g_009e2e90);
                                                                                    return 1;
                                                                                }
                                                                                if (attribute_highlight_colour_3 == 2) {
                                                                                    text = g_009e2e88;
                                                                                } else {
                                                                                    if (attribute_highlight_colour_3 == 3) {
                                                                                        strcpy((char *)(s8 *)out, g_009e2e7c);
                                                                                        return 1;
                                                                                    }
                                                                                    if (attribute_highlight_colour_3 == 4) {
                                                                                        text = g_009e2e70;
                                                                                    } else {
                                                                                        goto L6969_l;
                                                                                    }
                                                                                }
                                                                            }
                                                                        } else {
                                                                            if (value_19 != g_009cf424) {
                                                                                goto L6969_l;
                                                                            }
                                                                            if (attribute_highlight_colour_3 == 0) {
                                                                                strcpy((char *)(s8 *)out, g_009e2e68);
                                                                                return 1;
                                                                            }
                                                                            if (attribute_highlight_colour_3 == 1) {
                                                                                text = g_009e2e68;
                                                                            } else {
                                                                                if (attribute_highlight_colour_3 == 2) {
                                                                                    strcpy((char *)(s8 *)out, g_009e2e60);
                                                                                    return 1;
                                                                                }
                                                                                if (attribute_highlight_colour_3 == 3) {
                                                                                    text = g_009e2e58;
                                                                                } else {
                                                                                    if (attribute_highlight_colour_3 == 4) {
                                                                                        strcpy((char *)(s8 *)out, g_009e2e58);
                                                                                        return 1;
                                                                                    }
                                                                                    goto L6969_l;
                                                                                }
                                                                            }
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    behind_19_l:;
        ;
    behind_20_l:;
        ;
    behind_21_l:;
        ;
    behind_22_l:;
        ;
    behind_30_l:;
        ;
    behind_42_l:;
        ;
    behind_45_l:;
        ;
        strcpy((char *)(s8 *)out, text);
    L6969_l:;
        ;
        return 1;
    }
    return 0;
}
