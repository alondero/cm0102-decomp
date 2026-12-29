#include "game.h"
struct T {
    void write_blame_or_praise_text(s32, s32, s32, s32);  // fn_006ab2d0
};
extern "C" s32 g_00adadfc;
extern "C" s32 g_00ae2c74;
SLOT(39, V9c_0, s32, ());
#pragma pack(1)

u32 ManagerManager::write_match_reaction_text(Club *subject_club, Club *board_club, Competition *competition, s32 round_code, char *score_text, u32 value, u32 value_2, s32 scorer_ids, s32 tone, u32 value_3, s8 value_4, s8 value_5, s8 value_6, s8 value_7, s8 value_8)
{
    struct Frame {
        u8 unused[4];
        char out[200];
        char text_cc[1500];
        char out_2[100];
        char out_3[1500];
    } frame;
    s32 short_name_gender;
    s32 name_gender;
    s16 value_9;
    s8 value_10;
    s32 value_11;
    Competition *division;
    s16 value_12;
    u32 value_13;
    u32 value_14;
    u32 value_15;
    u32 value_16;
    u32 value_17;
    u32 value_18;
    u32 value_19;
    u32 value_20;
    u32 value_21;
    u32 value_22;
    if (competition != 0) {
        if (is_human_club(subject_club) != 0) {
            get_nation_adjective(subject_club->nation, frame.out_2, 100, 9);
            format_text(frame.out, g_00a0fc8c, 100, 100, frame.out_2);
        } else {
            format_text(frame.out, g_00a0fc54, subject_club->name_gender, subject_club->name_gender, subject_club->name);
        }
        if (round_code <= 2568) {
            if (round_code != 2568) {
                if (round_code <= 1409) {
                    if (round_code != 1409) {
                        if (round_code <= 1153) {
                            if (round_code != 1153) {
                                value_22 = round_code - 1025;
                                switch ((s32)value_22) {
                                case 67:
                                    break;
                                case 65:
                                    goto L19_l;
                                case 1:
                                    goto L22_l;
                                case 64:
                                    goto L25_l;
                                case 0:
                                    goto L28_l;
                                case 71:
                                    goto L40_l;
                                case 31:
                                    goto L43_l;
                                case 79:
                                    goto L51_l;
                                case 95:
                                    goto L61_l;
                                case 7:
                                    goto L64_l;
                                default:
                                    goto L68_l;
                                }
                            } else {
                                goto L31_l;
                            }
                        } else {
                            value_21 = round_code - 1154;
                            switch ((s32)value_21) {
                            case 194:
                                break;
                            case 192:
                                goto L19_l;
                            case 128:
                                goto L22_l;
                            case 191:
                                goto L25_l;
                            case 127:
                                goto L28_l;
                            case 2:
                                goto L46_l;
                            case 0:
                                goto L49_l;
                            case 6:
                                goto L58_l;
                            case 30:
                                goto L64_l;
                            default:
                                goto L68_l;
                            }
                        }
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                            format_text(frame.text_cc, g_00a0fbac, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto L221_l;
                        }
                        format_text(frame.text_cc, g_00a0fad8, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto L175_l;
                    L19_l:;
                        ;
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                            format_text(frame.text_cc, g_00a0fa34, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto L221_l;
                        }
                        format_text(frame.text_cc, g_00a0f958, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto L175_l;
                    L22_l:;
                        ;
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                            format_text(frame.text_cc, g_00a0f8ac, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto L221_l;
                        }
                        format_text(frame.text_cc, g_00a0f7f8, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto L247_l;
                    L25_l:;
                        ;
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                            format_text(frame.text_cc, g_00a0f750, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto L221_l;
                        }
                        format_text(frame.text_cc, g_00a0f694, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto L247_l;
                    L28_l:;
                        ;
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                            goto L29_l;
                        }
                        format_text(frame.text_cc, g_00a0f548, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto L247_l;
                    }
                L31_l:;
                    ;
                    if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                        format_text(frame.text_cc, g_00a0f49c, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                        goto L221_l;
                    }
                    format_text(frame.text_cc, g_00a0f3f0, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto L247_l;
                }
                if (round_code <= 2064) {
                    if (round_code != 2064) {
                        if (round_code <= 1616) {
                            if (round_code != 1616) {
                                value_20 = round_code - 1410;
                                switch ((s32)value_20) {
                                case 198:
                                    goto L40_l;
                                case 158:
                                    goto L43_l;
                                case 2:
                                    goto L46_l;
                                case 0:
                                    goto L49_l;
                                case 134:
                                    goto L64_l;
                                default:
                                    goto L68_l;
                                }
                            } else {
                                goto L51_l;
                            }
                        } else if (round_code <= 1696) {
                            switch (round_code) {
                            case 1672:
                                goto L58_l;
                            case 1632:
                                goto L61_l;
                            case 1696:
                                goto L64_l;
                            default:
                                goto L68_l;
                            }
                        } else {
                            if (round_code != 2056) {
                                goto L68_l;
                            }
                            goto L78_l;
                        }
                    } else {
                        goto L97_l;
                    }
                } else if (round_code <= 2184) {
                    if (round_code != 2184) {
                        value_19 = round_code - 2080;
                        switch ((s32)value_19) {
                        default:
                            goto L68_l;
                        case 40:
                            goto L87_l;
                        case 64:
                            goto L90_l;
                        case 0:
                            goto L93_l;
                        case 48:
                            goto L94_l;
                        }
                    } else {
                        goto L98_l;
                    }
                } else {
                    value_18 = round_code - 2192;
                    switch ((s32)value_18) {
                    default:
                        goto L68_l;
                    case 184:
                        format_text(frame.text_cc, g_00a0e86c, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto L175_l;
                    case 248:
                        format_text(frame.text_cc, g_00a0e790, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto L175_l;
                    case 16:
                        goto L105_l;
                    case 0:
                        goto L108_l;
                    }
                }
            L29_l:;
                ;
                format_text(frame.text_cc, g_00a0f5f4, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                goto L221_l;
            L40_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                    format_text(frame.text_cc, g_00a0f350, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto L248_l;
                }
                format_text(frame.text_cc, g_00a0f2a0, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto L247_l;
            L43_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                    format_text(frame.text_cc, g_00a0f204, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto L221_l;
                }
                format_text(frame.text_cc, g_00a0f164, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto L247_l;
            L46_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                    format_text(frame.text_cc, g_00a0f0bc, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto L221_l;
                }
                format_text(frame.text_cc, g_00a0efec, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                goto L175_l;
            L49_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) == 0) {
                    format_text(frame.text_cc, g_00a0ef3c, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto L247_l;
                }
                goto L29_l;
            L51_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                    format_text(frame.text_cc, g_00a0ee98, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto L221_l;
                }
                format_text(frame.text_cc, g_00a0ede4, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto L247_l;
            L58_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                    format_text(frame.text_cc, g_00a0ed4c, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto L221_l;
                }
                format_text(frame.text_cc, g_00a0ecac, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto L247_l;
            L61_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                    format_text(frame.text_cc, g_00a0ec04, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto L221_l;
                }
                format_text(frame.text_cc, g_00a0eb54, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto L247_l;
            L64_l:;
                ;
                if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                    format_text(frame.text_cc, g_00a0eab4, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                    goto L221_l;
                }
                format_text(frame.text_cc, g_00a0ea10, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                goto L247_l;
            }
        L78_l:;
            ;
            format_text(frame.text_cc, g_00a0e6cc, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
            goto L175_l;
        }
        if (round_code <= 0x1088) {
            if (round_code != 0x1088) {
                if (round_code <= 0x1008) {
                    if (round_code != 0x1008) {
                        if (round_code <= 2696) {
                            if (round_code != 2696) {
                                value_17 = round_code - 2576;
                                switch ((s32)value_17) {
                                default:
                                    goto L68_l;
                                case 56:
                                    goto L87_l;
                                case 80:
                                    goto L90_l;
                                case 16:
                                    goto L93_l;
                                case 64:
                                    goto L94_l;
                                case 0:
                                    goto L97_l;
                                }
                            } else {
                                goto L98_l;
                            }
                        } else if (round_code <= 0x1001) {
                            switch (round_code) {
                            default:
                                goto L68_l;
                            case 2720:
                                goto L105_l;
                            case 2704:
                                goto L108_l;
                            case 4097:
                                goto L144_l;
                            }
                        } else {
                            if (round_code != 0x1002) {
                                goto L68_l;
                            }
                            goto L137_l;
                        }
                    } else {
                        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                            format_text(frame.text_cc, g_00a0dcd4, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                            goto L221_l;
                        }
                        format_text(frame.text_cc, g_00a0dc08, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
                        goto L175_l;
                    }
                } else {
                    value_16 = round_code - 0x1020;
                    switch ((s32)value_16) {
                    default:
                        goto L68_l;
                    case 40:
                        break;
                    case 64:
                        goto L125_l;
                    case 0:
                        goto L128_l;
                    case 36:
                        goto L131_l;
                    case 34:
                        goto L134_l;
                    case 33:
                        goto L138_l;
                    case 97:
                        goto L141_l;
                    case 98:
                        goto L176_l;
                    case 100:
                        goto L190_l;
                    }
                }
            } else {
                goto L183_l;
            }
        } else {
            if (round_code <= 0x1182) {
                if (round_code != 0x1182) {
                    value_15 = round_code - 0x10a0;
                    switch ((s32)value_15) {
                    default:
                        goto L68_l;
                    case 168:
                        goto L122_l;
                    case 192:
                        goto L125_l;
                    case 128:
                        goto L128_l;
                    case 164:
                        goto L131_l;
                    case 162:
                        goto L134_l;
                    case 98:
                        goto L137_l;
                    case 161:
                        goto L138_l;
                    case 225:
                        goto L141_l;
                    case 97:
                        goto L144_l;
                    case 0:
                        break;
                    }
                } else {
                    goto L176_l;
                }
            } else if (round_code <= 0x1220) {
                if (round_code != 0x1220) {
                    value_14 = round_code - 0x1184;
                    switch ((s32)value_14) {
                    default:
                        goto L68_l;
                    case 4:
                        goto L183_l;
                    case 132:
                        format_text(frame.text_cc, g_00a0cbd0, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                        goto L247_l;
                    case 28:
                        break;
                    case 0:
                        goto L190_l;
                    }
                } else {
                    format_text(frame.text_cc, g_00a0c854, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto L247_l;
                }
            } else {
                value_13 = round_code - 0x1248;
                switch ((s32)value_13) {
                default:
                    goto L68_l;
                case 0:
                    format_text(frame.text_cc, g_00a0c780, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto L247_l;
                case 64:
                    format_text(frame.text_cc, g_00a0c6b8, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto L247_l;
                case 24:
                    format_text(frame.text_cc, g_00a0c610, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto L247_l;
                case 88:
                    format_text(frame.text_cc, g_00a0c560, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, board_club->name, competition->short_name);
                    goto L247_l;
                }
            }
            if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
                format_text(frame.text_cc, g_00a0cb30, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
                goto L221_l;
            }
            format_text(frame.text_cc, g_00a0ca60, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
            goto L175_l;
        }
    L122_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0db68, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0da90, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L125_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0d9dc, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0d908, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L128_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0d85c, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0d794, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L131_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0d6f0, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0d624, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L134_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0d560, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0d490, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L137_l:;
        ;
        format_text(frame.text_cc, g_00a0d3cc, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
        goto L175_l;
    L138_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0d314, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0d244, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L141_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0d194, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0d0d0, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L144_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0d030, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0cf74, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L176_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0ceb4, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0cdec, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L183_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0cd48, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L248_l;
        }
        format_text(frame.text_cc, g_00a0cc70, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L190_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0c9b8, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0c8f4, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L68_l:;
        ;
        if ((round_code & 2048) != 0) {
            format_text(text_buffer, g_00a0e94c, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
            return 0;
        }
        short_name_gender = competition->short_name_gender;
        name_gender = board_club->name_gender;
        if ((round_code & 1024) != 0) {
            format_text(text_buffer, g_00a0be98, name_gender, name_gender, short_name_gender, short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
            return 0;
        }
        format_text(text_buffer, g_00a0bdd0, name_gender, name_gender, short_name_gender, short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        return 0;
    L87_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0e62c, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L248_l;
        }
        format_text(frame.text_cc, g_00a0e55c, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L90_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0e4c8, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0e404, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L93_l:;
        ;
        format_text(frame.text_cc, g_00a0e350, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
        goto L175_l;
    L94_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0e2c8, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0e210, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L97_l:;
        ;
        format_text(frame.text_cc, g_00a0e168, competition->short_name_gender, competition->short_name_gender, board_club->name_gender, board_club->name_gender, frame.out, score_text, competition->short_name, board_club->name);
        goto L175_l;
    L98_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0e0d0, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0e008, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L105_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0df7c, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0dec0, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
        goto L175_l;
    L108_l:;
        ;
        if (((Friendly *)(T *)g_00ae2c74)->is_friendly_club_valid((s32)competition) != 0) {
            format_text(frame.text_cc, g_00a0de38, board_club->name_gender, board_club->name_gender, frame.out, score_text, board_club->name);
            goto L221_l;
        }
        format_text(frame.text_cc, g_00a0dd88, board_club->name_gender, board_club->name_gender, competition->short_name_gender, competition->short_name_gender, frame.out, score_text, board_club->name, competition->short_name);
    L175_l:;
        ;
    L221_l:;
        ;
    L247_l:;
        ;
    L248_l:;
        ;
        if (value_8 != 0) {
            if (value_4 == 2) {
                if (value_5 >= value_6) {
                    if (value_6 > value_5 + 4) {
                        format_text(frame.out_3, g_00a0c514);
                    } else if (value_6 > value_5 - 4) {
                        format_text(frame.out_3, g_00a0c4c4);
                    } else if (value_6 > value_5) {
                        value_12 = *(s16 *)(subject_club->id * 73 + (s32)this->club_records + 14);
                        if ((s8)(value_12 & 1) != 0) {
                            format_text(frame.out_3, g_00a0c474);
                        } else if ((s8)(value_12 & 2) != 0) {
                            format_text(frame.out_3, g_00a0c42c);
                        } else if ((s8)(value_12 & 4) != 0) {
                            format_text(frame.out_3, g_00a0c3e8);
                        } else if ((s8)(value_12 & 8) != 0) {
                            format_text(frame.out_3, g_00a0c3a0);
                        } else if ((s8)(value_12 & 64) != 0) {
                            format_text(frame.out_3, g_00a0c354);
                        } else if ((s8)(value_12 & 32) != 0) {
                            format_text(frame.out_3, g_00a0c310);
                        } else {
                            format_text(frame.out_3, g_00a0c2c4);
                        }
                    } else {
                        goto L322_l;
                    }
                } else {
                    goto L322_l;
                }
            } else if (value_4 == -2 && value_5 >= value_7) {
                if (value_6 > value_5 + 4) {
                    format_text(frame.out_3, g_00a0c270);
                } else {
                    if (value_6 < value_5 - 4) {
                        division = subject_club->division;
                        if (division != 0) {
                            value_11 = *(s32 *)(g_00adadfc + division->id * 4);
                            if (value_11 != 0) {
                                value_10 = *(s8 *)(value_11 + 54);
                                if ((s8)(*(s8 *)(subject_club->id * 73 + (s32)this->club_records + 14) & 32) != 0 && ((V9c_0 *)value_11)->call() != 0 && value_6 > value_10 - *(s8 *)(*(s32 *)(g_00adadfc + subject_club->division->id * 4) + 193)) {
                                    format_text(frame.out_3, g_00a0c22c);
                                    goto L283_l;
                                }
                                format_text(frame.out_3, g_00a0c1d8);
                                goto L283_l;
                            }
                        }
                    }
                    if (value_6 > value_5 + 2) {
                        value_9 = *(s16 *)(subject_club->id * 73 + (s32)this->club_records + 14);
                        if ((s8)(value_9 & 1) != 0) {
                            format_text(frame.out_3, g_00a0c174);
                        } else if ((s8)(value_9 & 2) != 0) {
                            format_text(frame.out_3, g_00a0c118);
                        } else if ((s8)(value_9 & 4) != 0) {
                            format_text(frame.out_3, g_00a0c0c0);
                        } else if ((s8)(value_9 & 8) != 0) {
                            format_text(frame.out_3, g_00a0c068);
                        } else if ((s8)(value_9 & 64) != 0) {
                            format_text(frame.out_3, g_00a0c008);
                        } else if ((s8)(value_9 & 32) != 0) {
                            format_text(frame.out_3, g_00a0bfc0);
                        } else {
                            format_text(frame.out_3, g_00a0bf5c);
                        }
                    } else {
                        goto L322_l;
                    }
                }
            } else {
                goto L322_l;
            }
        L283_l:;
            ;
            if (frame.out_3[0] != 0) {
                goto L286_l;
            }
        } else {
            goto L322_l;
        }
    L284_l:;
        ;
        if ((round_code & 0x1800) != 0) {
            ((T *)this)->write_blame_or_praise_text(scorer_ids, (s8)((u32)round_code >> 11 & 1), (u32)frame.out_3, tone);
            if (frame.out_3[0] != 0) {
                goto L286_l;
            }
        }
        print_to_text(text_buffer, string_format, frame.text_cc);
        return 1;
    L286_l:;
        ;
        print_to_text(text_buffer, two_string_format, frame.text_cc, frame.out_3);
        return 1;
    L322_l:;
        ;
        frame.out_3[0] = 0;
        goto L284_l;
    }
    format_text(text_buffer, g_00a0bd50, board_club->name_gender, board_club->name_gender, frame.out, board_club->name);
    return 0;
}
