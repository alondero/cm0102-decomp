#include "game.h"
extern "C" s32 g_00ae2a38;
#pragma pack(1)
struct T {
    void fn_00690c30(s32, s32, s32);
};

u32 ManagerManager::format_board_verdict(Club *club, s32 percent_played, char *text_out, s32 value)
{
    struct Frame {
        u8 unused[5];
        s8 value_2;
        s8 value_3;
        u8 unused_2[1];
        char out[1500];
        char out_2[100];
        char out_3[1000];
    } frame;
    s8 confidence_band;
    u32 result;
    u32 result_2;
    s8 wealth_rating;
    u32 result_3;
    s16 value_4;
    s16 *pointer;
    s16 value_5;
    s32 name_gender;
    s32 value_6;
    char *text;
    s32 value_7;
    s16 value_8;
    s32 name_gender_2;
    s32 name;
    s32 name_gender_3;
    s32 name_2;
    s32 name_gender_4;
    s32 name_3;
    s32 name_gender_5;
    s32 name_4;
    s32 name_gender_6;
    s32 name_5;
    s32 name_gender_7;
    s32 name_6;
    s32 name_gender_8;
    s32 name_7;
    s32 name_gender_9;
    s32 name_8;
    s32 name_gender_10;
    s32 name_9;
    s32 name_gender_11;
    s32 name_10;
    s32 name_gender_12;
    s32 name_11;
    s32 name_gender_13;
    s32 name_12;
    s32 name_gender_14;
    s32 name_13;
    s32 name_gender_15;
    s32 name_14;
    s32 name_gender_16;
    s32 name_15;
    s32 name_gender_17;
    s32 name_16;
    s32 name_gender_18;
    s32 name_17;
    s32 name_gender_19;
    s32 name_18;
    s32 name_gender_20;
    s32 name_19;
    s32 name_gender_21;
    s32 name_20;
    s32 name_gender_22;
    s32 name_21;
    s32 name_gender_23;
    s32 name_22;
    s32 name_gender_24;
    s32 name_23;
    s32 name_gender_25;
    s32 name_24;
    s32 name_gender_26;
    s32 name_25;
    s32 name_gender_27;
    s32 name_26;
    s32 name_gender_28;
    s32 name_27;
    s32 name_gender_29;
    s32 name_28;
    s32 name_gender_30;
    s32 name_29;
    s32 name_gender_31;
    s32 name_30;
    s32 name_gender_32;
    s32 name_31;
    s32 name_gender_33;
    s32 name_32;
    s32 name_gender_34;
    s32 name_33;
    s32 name_gender_35;
    s32 name_34;
    s32 name_gender_36;
    s32 name_35;
    s32 name_gender_37;
    s32 name_36;
    s32 name_gender_38;
    s32 name_37;
    s32 name_gender_39;
    s32 name_38;
    s32 name_gender_40;
    s32 name_39;
    s32 name_gender_41;
    s32 name_40;
    s32 name_gender_42;
    s32 name_41;
    s32 name_gender_43;
    s32 name_42;
    s32 name_gender_44;
    s32 name_43;
    s32 name_gender_45;
    s32 name_44;
    s32 name_gender_46;
    s32 name_45;
    s32 name_gender_47;
    s32 name_46;
    s32 name_gender_48;
    s32 name_gender_49;
    s32 name_gender_50;
    s32 name_gender_51;
    s32 name_gender_52;
    s32 name_gender_53;
    s32 name_gender_54;
    s32 name_gender_55;
    s32 name_gender_56;
    s32 name_gender_57;
    s32 name_gender_58;
    s32 name_47;
    s32 name_gender_59;
    s32 name_48;
    s32 name_gender_60;
    s32 name_gender_61;
    s32 name_gender_62;
    s32 name_gender_63;
    s32 name_gender_64;
    s32 name_gender_65;
    s32 name_gender_66;
    s32 name_gender_67;
    s32 name_gender_68;
    s32 name_gender_69;
    s32 name_gender_70;
    s32 name_49;
    s32 name_gender_71;
    s32 name_50;
    s32 name_gender_72;
    s32 name_gender_73;
    s32 name_gender_74;
    s32 name_gender_75;
    s32 name_gender_76;
    s32 name_gender_77;
    s32 name_gender_78;
    s32 name_gender_79;
    s32 name_gender_80;
    s16 value_9;
    Nation *nation;
    s8 fan_mood_band;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    u32 value_16;
    u32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s8 value_28;
    u32 value_29;
    u32 value_30;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    u32 value_38;
    s8 value_39;
    s32 value_40;
    s8 value_41;
    u32 value_42;
    u32 value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    u32 value_51;
    u32 value_52;
    u32 value_53;
    u32 value_54;
    s8 value_55;
    s8 value_56;
    s8 value_57;
    s8 value_58;
    s8 value_59;
    s8 value_60;
    s8 value_61;
    s8 value_62;
    s8 value_63;
    s32 name_gender_81;
    s8 value_64;
    s8 value_65;
    *text_out = 0;
    frame.out_3[0] = 0;
    fan_mood_band = get_fan_mood_band(club);
    confidence_band = get_confidence_band(club);
    ((T *)this)->fn_00690c30((s32)club, (u32)&frame.value_2, (u32)&frame.value_3);
    if (is_human_club(club) == 0) {
        wealth_rating = ((Finance *)((Finance *)(T *)g_00ae2a38)->get_club_finances(club))->get_wealth_rating();
        if (percent_played < 30) {
            result_3 = wealth_rating + 2;
            switch ((s32)result_3) {
            case 4:
                return (u32)format_text(text_out, g_00a018bc, club->name_gender, club->name_gender, club->name);
            case 3:
                return (u32)format_text(text_out, g_00a01818, club->name_gender, club->name_gender, club->name);
            case 2:
                return (u32)format_text(text_out, g_00a0179c, club->name_gender, club->name_gender, club->name);
            case 1:
                return (u32)format_text(text_out, g_00a016c8, club->name_gender, club->name_gender, club->name);
            case 0:
                return (u32)format_text(text_out, g_00a0160c, club->name_gender, club->name_gender, club->name);
            default:
                return result_3;
            }
        } else {
            if (percent_played < 60) {
                result_2 = wealth_rating + 2;
                switch ((s32)result_2) {
                case 4:
                    switch (confidence_band) {
                    case 0:
                        name_gender_81 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            return (u32)format_text(text_out, g_00a01558, name_gender_81, name_gender_81, club->name);
                        case 1:
                            goto L29_l;
                        }
                        break;
                    case 1:
                        name_gender_81 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            return (u32)format_text(text_out, g_00a01494, name_gender_81, name_gender_81, club->name);
                        case 1:
                            goto L29_l;
                        }
                        break;
                    case 3:
                        return (u32)format_text(text_out, g_00a013f4, club->name_gender, club->name_gender, club->name);
                    case 4:
                        value_65 = frame.value_2;
                        if (value_65 > 0 && value_65 <= 2) {
                            return (u32)format_text(text_out, g_00a01360, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 5:
                        result = frame.value_2 - 1;
                        switch ((s32)result) {
                        case 0:
                        case 1:
                            return (u32)format_text(text_out, g_00a012c8, club->name_gender, club->name_gender, club->name);
                        case 2:
                        case 3:
                        case 4:
                            break;
                        default:
                            return result;
                        }
                        break;
                    case 6:
                        value_64 = frame.value_2;
                        if (value_64 > 0 && value_64 <= 2) {
                            return (u32)format_text(text_out, g_00a01230, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    default:
                        return confidence_band;
                    }
                    name_gender_81 = club->name_gender;
                    break;
                case 3:
                    switch (confidence_band) {
                    case 0:
                        name_gender_81 = club->name_gender;
                        switch (frame.value_2) {
                        case 1:
                            goto L29_l;
                        default:
                            return (u32)format_text(text_out, g_00a010e4, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 1:
                        name_gender_81 = club->name_gender;
                        switch (frame.value_2) {
                        case 1:
                            goto L29_l;
                        default:
                            return (u32)format_text(text_out, g_00a01024, name_gender_81, name_gender_81, club->name);
                        }
                        break;
                    case 3:
                        return (u32)format_text(text_out, g_00a00f88, club->name_gender, club->name_gender, club->name);
                    case 4:
                        value_63 = frame.value_2;
                        if (value_63 > 0 && value_63 <= 2) {
                            return (u32)format_text(text_out, g_00a00ef8, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 5:
                        value_62 = frame.value_2;
                        if (value_62 < 3 || value_62 > 5) {
                            return (u32)format_text(text_out, g_00a00dcc, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        value_61 = frame.value_2;
                        if (value_61 >= 3 && value_61 <= 5) {
                            return (u32)format_text(text_out, g_00a00e60, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, g_00a00d38, club->name_gender, club->name_gender, club->name);
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, g_00a00e60, club->name_gender, club->name_gender, club->name);
                case 2:
                    switch (confidence_band) {
                    case 0:
                        return (u32)format_text(text_out, g_00a00cb0, club->name_gender, club->name_gender, club->name);
                    case 1:
                        return (u32)format_text(text_out, g_00a00c18, club->name_gender, club->name_gender, club->name);
                    case 3:
                        return (u32)format_text(text_out, g_00a00ba4, club->name_gender, club->name_gender, club->name);
                    case 4:
                        value_60 = frame.value_2;
                        if (value_60 >= 3 && value_60 <= 5) {
                            return (u32)format_text(text_out, g_00a00b34, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, g_00a00acc, club->name_gender, club->name_gender, club->name);
                    case 5:
                        value_59 = frame.value_2;
                        if (value_59 < 3 || value_59 > 5) {
                            return (u32)format_text(text_out, g_00a00a60, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        value_58 = frame.value_2;
                        if (value_58 >= 3 && value_58 <= 5) {
                            return (u32)format_text(text_out, g_00a00b34, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, g_00a009f4, club->name_gender, club->name_gender, club->name);
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, g_00a00b34, club->name_gender, club->name_gender, club->name);
                case 1:
                    switch (confidence_band) {
                    case 0:
                        return (u32)format_text(text_out, g_00a00910, club->name_gender, club->name_gender, club->name);
                    case 1:
                        return (u32)format_text(text_out, g_00a0081c, club->name_gender, club->name_gender, club->name);
                    case 3:
                        return (u32)format_text(text_out, g_00a00750, club->name_gender, club->name_gender, club->name);
                    case 4:
                        value_57 = frame.value_2;
                        if (value_57 >= 3 && value_57 <= 5) {
                            return (u32)format_text(text_out, g_00a00684, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, g_00a005c0, club->name_gender, club->name_gender, club->name);
                    case 5:
                        value_56 = frame.value_2;
                        if (value_56 < 3 || value_56 > 5) {
                            return (u32)format_text(text_out, g_00a004f8, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    case 6:
                        value_55 = frame.value_2;
                        if (value_55 >= 3 && value_55 <= 5) {
                            return (u32)format_text(text_out, g_00a00684, club->name_gender, club->name_gender, club->name);
                        }
                        return (u32)format_text(text_out, g_00a00438, club->name_gender, club->name_gender, club->name);
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, g_00a00684, club->name_gender, club->name_gender, club->name);
                case 0:
                    switch (confidence_band) {
                    case 0:
                        return (u32)format_text(text_out, g_00a0036c, club->name_gender, club->name_gender, club->name);
                    case 1:
                        return (u32)format_text(text_out, g_00a00290, club->name_gender, club->name_gender, club->name);
                    case 3:
                        return (u32)format_text(text_out, g_00a001dc, club->name_gender, club->name_gender, club->name);
                    case 4:
                        value_54 = frame.value_2 - 2;
                        switch ((s32)value_54) {
                        default:
                            return (u32)format_text(text_out, g_00a00130, club->name_gender, club->name_gender, club->name);
                        case 1:
                        case 2:
                            break;
                        case 0:
                        case 3:
                            goto L123_l;
                        }
                        break;
                    case 5:
                        value_53 = frame.value_2 - 2;
                        switch ((s32)value_53) {
                        case 0:
                        case 3:
                            return (u32)format_text(text_out, g_00a00064, club->name_gender, club->name_gender, club->name);
                        default:
                            return (u32)format_text(text_out, g_009fffb4, club->name_gender, club->name_gender, club->name);
                        case 1:
                        case 2:
                            break;
                        }
                        break;
                    case 6:
                        value_52 = frame.value_2 - 2;
                        switch ((s32)value_52) {
                        case 1:
                        case 2:
                            break;
                        case 0:
                        case 3:
                            goto L123_l;
                        default:
                            return (u32)format_text(text_out, g_009ffd8c, club->name_gender, club->name_gender, club->name);
                        }
                        break;
                    case 2:
                        break;
                    default:
                        return confidence_band;
                    }
                    return (u32)format_text(text_out, g_009fff00, club->name_gender, club->name_gender, club->name);
                L123_l:;
                    ;
                    return (u32)format_text(text_out, g_009ffe3c, club->name_gender, club->name_gender, club->name);
                default:
                    return result_2;
                }
            L29_l:;
                ;
                return (u32)format_text(text_out, g_00a01194, name_gender_81, name_gender_81, club->name);
            }
            value_51 = wealth_rating + 2;
            switch ((s32)value_51) {
            case 4:
                switch (fan_mood_band) {
                case 0:
                    switch (confidence_band) {
                    case 0:
                        value_50 = frame.value_2;
                        if (value_50 != 1) {
                            name_gender_80 = club->name_gender;
                            if (value_50 != 2) {
                                format_text(frame.out, g_009ffcf4, name_gender_80, name_gender_80, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009ffbec, name_gender_80, name_gender_80, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009ffae8, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 1:
                        value_49 = frame.value_2;
                        if (value_49 != 1) {
                            name_gender_79 = club->name_gender;
                            if (value_49 != 2) {
                                format_text(frame.out, g_009ffa28, name_gender_79, name_gender_79, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009ff8f4, name_gender_79, name_gender_79, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009ff7c8, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 2:
                        value_48 = frame.value_2;
                        if (value_48 != 1) {
                            name_gender_78 = club->name_gender;
                            if (value_48 != 2) {
                                format_text(frame.out, g_009ff6f8, name_gender_78, name_gender_78, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009ff5a4, name_gender_78, name_gender_78, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009ff450, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 3:
                        value_47 = frame.value_2;
                        if (value_47 != 1) {
                            name_gender_77 = club->name_gender;
                            if (value_47 != 2) {
                                format_text(frame.out, g_009ff364, name_gender_77, name_gender_77, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009ff1f4, name_gender_77, name_gender_77, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009ff084, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 4:
                        value_46 = frame.value_2;
                        if (value_46 != 1) {
                            name_gender_76 = club->name_gender;
                            if (value_46 != 2) {
                                format_text(frame.out, g_009fefa4, name_gender_76, name_gender_76, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fee44, name_gender_76, name_gender_76, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fece4, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 5:
                        value_45 = frame.value_2;
                        if (value_45 != 1) {
                            name_gender_75 = club->name_gender;
                            if (value_45 != 2) {
                                format_text(frame.out, g_009fec00, name_gender_75, name_gender_75, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009feaa4, name_gender_75, name_gender_75, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fe948, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 6:
                        value_44 = frame.value_2;
                        if (value_44 != 1) {
                            name_gender_74 = club->name_gender;
                            if (value_44 != 2) {
                                format_text(frame.out, g_009fe86c, name_gender_74, name_gender_74, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fe72c, name_gender_74, name_gender_74, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fe5f8, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        goto L168_l;
                    case 1:
                        value_43 = frame.value_2 - 1;
                        switch ((s32)value_43) {
                        case 0:
                        case 1:
                            format_text(frame.out, g_009fe514, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        case 2:
                            format_text(frame.out, g_009fe410, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        case 3:
                            format_text(frame.out, g_009fe2fc, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        default:
                            format_text(frame.out, g_009fe240, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        value_42 = frame.value_2 - 1;
                        switch ((s32)value_42) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            format_text(frame.out, g_009fe040, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        case 3:
                            format_text(frame.out, g_009fdf1c, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        default:
                            format_text(frame.out, g_009fde50, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        value_41 = frame.value_2;
                        if (value_41 > 0) {
                            if (value_41 <= 2) {
                                break;
                            }
                            if (value_41 == 3) {
                                format_text(frame.out, g_009fdd14, club->name_gender, club->name_gender, club->name, frame.value_3);
                                goto L267_l;
                            }
                        }
                        format_text(frame.out, g_009fdc2c, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 4:
                        value_40 = frame.value_2;
                        if (value_40 != 1) {
                            name_gender_73 = club->name_gender;
                            if (value_40 != 3) {
                                format_text(frame.out, g_009fdb50, name_gender_73, name_gender_73, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fda20, name_gender_73, name_gender_73, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fd93c, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        value_39 = frame.value_2;
                        if (value_39 > 0) {
                            if (value_39 > 2) {
                                if (value_39 == 3) {
                                    format_text(frame.out, g_009fd808, club->name_gender, club->name_gender, club->name, frame.value_3);
                                    goto L267_l;
                                }
                            } else {
                                goto L195_l;
                            }
                        }
                        format_text(frame.out, g_009fd688, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 6:
                        value_38 = frame.value_2 - 1;
                        switch ((s32)value_38) {
                        case 0:
                        case 1:
                        case 4:
                            goto L199_l;
                        case 2:
                            format_text(frame.out, g_009fd4cc, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        default:
                            format_text(frame.out, g_009fd3f8, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    default:
                        goto L860_l;
                    }
                    format_text(frame.out, g_009fe154, club->name_gender, club->name_gender, club->name);
                    goto L859_l;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto L271_l;
                    case 2:
                        name_50 = (s32)club->name;
                        name_gender_72 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009fd298, name_gender_72, name_gender_72, name_50);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009fd1ac, name_gender_72, name_gender_72, name_50);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_49 = (s32)club->name;
                        name_gender_71 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009fd0c0, name_gender_71, name_gender_71, name_49);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009fcfc4, name_gender_71, name_gender_71, name_49);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        format_text(frame.out, g_009fcf24, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        goto L279_l;
                    case 6:
                        format_text(frame.out, g_009fcde8, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 5:
                        goto L195_l;
                    case 6:
                        goto L199_l;
                    case 1:
                        goto L271_l;
                    case 4:
                        goto L279_l;
                    case 2:
                        format_text(frame.out, g_009fcd4c, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 3:
                        format_text(frame.out, g_009fccac, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                default:
                    goto L285_l;
                }
            L168_l:;
                ;
                format_text(frame.out, g_009ffcf4, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L195_l:;
                ;
                format_text(frame.out, g_009fd768, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L199_l:;
                ;
                format_text(frame.out, g_009fd5ec, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L271_l:;
                ;
                format_text(frame.out, g_009fd368, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L279_l:;
                ;
                format_text(frame.out, g_009fce88, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            case 3:
                switch (fan_mood_band) {
                default:
                    goto L285_l;
                case 0:
                    switch (confidence_band) {
                    case 0:
                        value_37 = frame.value_2;
                        if (value_37 != 1) {
                            name_gender_70 = club->name_gender;
                            if (value_37 != 2) {
                                format_text(frame.out, g_009fcbf8, name_gender_70, name_gender_70, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fcb00, name_gender_70, name_gender_70, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fca0c, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 1:
                        value_36 = frame.value_2;
                        if (value_36 != 1) {
                            name_gender_69 = club->name_gender;
                            if (value_36 != 2) {
                                format_text(frame.out, g_009fc94c, name_gender_69, name_gender_69, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fc828, name_gender_69, name_gender_69, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fc70c, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 2:
                        value_35 = frame.value_2;
                        if (value_35 != 1) {
                            name_gender_68 = club->name_gender;
                            if (value_35 != 2) {
                                format_text(frame.out, g_009fc63c, name_gender_68, name_gender_68, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fc4e8, name_gender_68, name_gender_68, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fc394, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 3:
                        value_34 = frame.value_2;
                        if (value_34 != 1) {
                            name_gender_67 = club->name_gender;
                            if (value_34 != 2) {
                                format_text(frame.out, g_009fc2a8, name_gender_67, name_gender_67, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fc138, name_gender_67, name_gender_67, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fbfc8, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 4:
                        value_33 = frame.value_2;
                        if (value_33 != 1) {
                            name_gender_66 = club->name_gender;
                            if (value_33 != 2) {
                                format_text(frame.out, g_009fbeec, name_gender_66, name_gender_66, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fbd8c, name_gender_66, name_gender_66, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fbc2c, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 5:
                        value_32 = frame.value_2;
                        if (value_32 != 1) {
                            name_gender_65 = club->name_gender;
                            if (value_32 != 2) {
                                format_text(frame.out, g_009fbb48, name_gender_65, name_gender_65, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fb9ec, name_gender_65, name_gender_65, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fb890, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 6:
                        value_31 = frame.value_2;
                        if (value_31 != 1) {
                            name_gender_64 = club->name_gender;
                            if (value_31 != 2) {
                                format_text(frame.out, g_009fb7b8, name_gender_64, name_gender_64, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fb680, name_gender_64, name_gender_64, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fb550, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        goto L330_l;
                    case 1:
                        value_30 = frame.value_2 - 1;
                        switch ((s32)value_30) {
                        case 0:
                        case 1:
                            format_text(frame.out, g_009fb470, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        case 2:
                            format_text(frame.out, g_009fb36c, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        case 3:
                            format_text(frame.out, g_009fb258, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        default:
                            format_text(frame.out, g_009fb19c, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        value_29 = frame.value_2 - 1;
                        switch ((s32)value_29) {
                        case 0:
                        case 1:
                            break;
                        case 2:
                            format_text(frame.out, g_009fafa0, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        case 3:
                            format_text(frame.out, g_009fae7c, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        default:
                            format_text(frame.out, g_009fadb0, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        value_28 = frame.value_2;
                        if (value_28 > 0) {
                            if (value_28 <= 2) {
                                break;
                            }
                            if (value_28 == 3) {
                                format_text(frame.out, g_009fac74, club->name_gender, club->name_gender, club->name, frame.value_3);
                                goto L267_l;
                            }
                        }
                        format_text(frame.out, g_009fab8c, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 4:
                        value_27 = frame.value_2;
                        if (value_27 != 1) {
                            name_gender_63 = club->name_gender;
                            if (value_27 != 3) {
                                format_text(frame.out, g_009faab4, name_gender_63, name_gender_63, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fa988, name_gender_63, name_gender_63, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fa8a4, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        value_26 = frame.value_2;
                        if (value_26 != 1) {
                            if (value_26 != 2) {
                                name_gender_62 = club->name_gender;
                                if (value_26 != 3) {
                                    format_text(frame.out, g_009fa7c4, name_gender_62, name_gender_62, club->name);
                                    goto L859_l;
                                }
                                format_text(frame.out, g_009fa690, name_gender_62, name_gender_62, club->name, frame.value_3);
                                goto L267_l;
                            }
                            format_text(frame.out, g_009fa5ac, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009fa4c8, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 6:
                        value_25 = frame.value_2;
                        if (value_25 != 1) {
                            name_gender_61 = club->name_gender;
                            if (value_25 != 3) {
                                format_text(frame.out, g_009fa3f4, name_gender_61, name_gender_61, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009fa2d8, name_gender_61, name_gender_61, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009fa208, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    format_text(frame.out, g_009fb0b4, club->name_gender, club->name_gender, club->name);
                    goto L859_l;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto L367_l;
                    case 2:
                        name_48 = (s32)club->name;
                        name_gender_60 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009fa0a8, name_gender_60, name_gender_60, name_48);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f9fbc, name_gender_60, name_gender_60, name_48);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_47 = (s32)club->name;
                        name_gender_59 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f9ed4, name_gender_59, name_gender_59, name_47);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f9dd8, name_gender_59, name_gender_59, name_47);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        format_text(frame.out, g_009f9d38, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        goto L375_l;
                    case 6:
                        format_text(frame.out, g_009f9c00, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto L367_l;
                    case 4:
                        goto L375_l;
                    case 2:
                        format_text(frame.out, g_009f9b68, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 3:
                        format_text(frame.out, g_009f9ac8, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        format_text(frame.out, g_009f9a28, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 6:
                        format_text(frame.out, g_009f998c, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                }
            L330_l:;
                ;
                format_text(frame.out, g_009fcbf8, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L367_l:;
                ;
                format_text(frame.out, g_009fa178, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L375_l:;
                ;
                format_text(frame.out, g_009f9c9c, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            case 2:
                switch (fan_mood_band) {
                default:
                    goto L285_l;
                case 0:
                    switch (confidence_band) {
                    case 0:
                        value_24 = frame.value_2;
                        if (value_24 != 1) {
                            name_gender_58 = club->name_gender;
                            if (value_24 != 2) {
                                format_text(frame.out, g_009f9920, name_gender_58, name_gender_58, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f9850, name_gender_58, name_gender_58, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f9788, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 1:
                        value_23 = frame.value_2;
                        if (value_23 != 1) {
                            name_gender_57 = club->name_gender;
                            if (value_23 != 2) {
                                format_text(frame.out, g_009f96f4, name_gender_57, name_gender_57, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f95fc, name_gender_57, name_gender_57, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f9508, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 2:
                        value_22 = frame.value_2;
                        if (value_22 != 1) {
                            name_gender_56 = club->name_gender;
                            if (value_22 != 2) {
                                format_text(frame.out, g_009f9464, name_gender_56, name_gender_56, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f933c, name_gender_56, name_gender_56, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f9214, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 3:
                        value_21 = frame.value_2;
                        if (value_21 != 1) {
                            name_gender_55 = club->name_gender;
                            if (value_21 != 2) {
                                format_text(frame.out, g_009f9158, name_gender_55, name_gender_55, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f901c, name_gender_55, name_gender_55, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f8ee0, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 4:
                        value_20 = frame.value_2;
                        if (value_20 != 1) {
                            name_gender_54 = club->name_gender;
                            if (value_20 != 2) {
                                format_text(frame.out, g_009f8e34, name_gender_54, name_gender_54, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f8d04, name_gender_54, name_gender_54, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f8bd4, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 5:
                        value_19 = frame.value_2;
                        if (value_19 != 1) {
                            name_gender_53 = club->name_gender;
                            if (value_19 != 2) {
                                format_text(frame.out, g_009f8b24, name_gender_53, name_gender_53, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f89f8, name_gender_53, name_gender_53, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f88cc, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    case 6:
                        value_18 = frame.value_2;
                        if (value_18 != 1) {
                            name_gender_52 = club->name_gender;
                            if (value_18 != 2) {
                                format_text(frame.out, g_009f8824, name_gender_52, name_gender_52, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f871c, name_gender_52, name_gender_52, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f8620, club->name_gender, club->name_gender, club->name, frame.value_3);
                        goto L267_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        value_17 = frame.value_2 - 1;
                        switch ((s32)value_17) {
                        case 0:
                        case 1:
                            format_text(frame.out, g_009f8568, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        case 2:
                            format_text(frame.out, g_009f8490, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        case 3:
                            format_text(frame.out, g_009f83a8, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        default:
                            format_text(frame.out, g_009f8318, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        value_16 = frame.value_2 - 1;
                        switch ((s32)value_16) {
                        case 0:
                        case 1:
                            format_text(frame.out, g_009f8258, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        case 2:
                            format_text(frame.out, g_009f8170, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        case 3:
                            format_text(frame.out, g_009f8078, club->name_gender, club->name_gender, club->name, frame.value_3);
                            goto L267_l;
                        default:
                            format_text(frame.out, g_009f7fd8, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        value_15 = frame.value_2;
                        if (value_15 > 0) {
                            if (value_15 > 2) {
                                if (value_15 == 3) {
                                    format_text(frame.out, g_009f7ecc, club->name_gender, club->name_gender, club->name, frame.value_3);
                                    goto L267_l;
                                }
                            } else {
                                format_text(frame.out, g_009f7e10, club->name_gender, club->name_gender, club->name);
                                goto L859_l;
                            }
                        }
                        format_text(frame.out, g_009f7d58, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 4:
                        value_14 = frame.value_2;
                        if (value_14 != 1) {
                            name_gender_51 = club->name_gender;
                            if (value_14 != 3) {
                                format_text(frame.out, g_009f7cb0, name_gender_51, name_gender_51, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f7bb4, name_gender_51, name_gender_51, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f7b04, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        value_13 = frame.value_2;
                        if (value_13 != 1) {
                            if (value_13 != 2) {
                                name_gender_50 = club->name_gender;
                                if (value_13 != 3) {
                                    format_text(frame.out, g_009f7a58, name_gender_50, name_gender_50, club->name);
                                    goto L859_l;
                                }
                                format_text(frame.out, g_009f7958, name_gender_50, name_gender_50, club->name, frame.value_3);
                                goto L267_l;
                            }
                            format_text(frame.out, g_009f78a4, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f77f0, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 6:
                        value_12 = frame.value_2;
                        if (value_12 != 1) {
                            name_gender_49 = club->name_gender;
                            if (value_12 != 3) {
                                format_text(frame.out, g_009f774c, name_gender_49, name_gender_49, club->name);
                                goto L859_l;
                            }
                            format_text(frame.out, g_009f7660, name_gender_49, name_gender_49, club->name, frame.value_3);
                            goto L267_l;
                        }
                        format_text(frame.out, g_009f75c4, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        format_text(frame.out, g_009f7560, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 2:
                        name_46 = (s32)club->name;
                        name_gender_48 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f74bc, name_gender_48, name_gender_48, name_46);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f73fc, name_gender_48, name_gender_48, name_46);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_45 = (s32)club->name;
                        name_gender_47 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f7344, name_gender_47, name_gender_47, name_45);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f7278, name_gender_47, name_gender_47, name_45);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        name_44 = (s32)club->name;
                        name_gender_46 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f7208, name_gender_46, name_gender_46, name_44);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f715c, name_gender_46, name_gender_46, name_44);
                        goto L859_l;
                    case 5:
                        goto L474_l;
                    case 6:
                        name_42 = (s32)club->name;
                        name_gender_44 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f6fe4, name_gender_44, name_gender_44, name_42);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f6f3c, name_gender_44, name_gender_44, name_42);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 4:
                        goto L474_l;
                    case 0:
                        name_41 = (s32)club->name;
                        name_gender_43 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f9920, name_gender_43, name_gender_43, name_41);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f6e8c, name_gender_43, name_gender_43, name_41);
                            goto L859_l;
                        }
                        break;
                    case 1:
                        name_40 = (s32)club->name;
                        name_gender_42 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f7560, name_gender_42, name_gender_42, name_40);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f6de0, name_gender_42, name_gender_42, name_40);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        name_39 = (s32)club->name;
                        name_gender_41 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f6d70, name_gender_41, name_gender_41, name_39);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f6cbc, name_gender_41, name_gender_41, name_39);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        format_text(frame.out, g_009f6c50, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        name_38 = (s32)club->name;
                        name_gender_40 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f6be4, name_gender_40, name_gender_40, name_38);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f6b3c, name_gender_40, name_gender_40, name_38);
                        goto L859_l;
                    case 6:
                        name_37 = (s32)club->name;
                        name_gender_39 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f6ad0, name_gender_39, name_gender_39, name_37);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f6a28, name_gender_39, name_gender_39, name_37);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                }
                format_text(frame.out, g_009f9920, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L474_l:;
                ;
                name_43 = (s32)club->name;
                name_gender_45 = club->name_gender;
                if (frame.value_2 != 3) {
                    format_text(frame.out, g_009f70f4, name_gender_45, name_gender_45, name_43);
                    goto L859_l;
                }
                format_text(frame.out, g_009f7050, name_gender_45, name_gender_45, name_43);
                goto L859_l;
            case 1:
                switch (fan_mood_band) {
                default:
                    goto L285_l;
                case 0:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_36 = (s32)club->name;
                        name_gender_38 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f68bc, name_gender_38, name_gender_38, name_36);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f67cc, name_gender_38, name_gender_38, name_36);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        name_35 = (s32)club->name;
                        name_gender_37 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f66f0, name_gender_37, name_gender_37, name_35);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f65fc, name_gender_37, name_gender_37, name_35);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_34 = (s32)club->name;
                        name_gender_36 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f6510, name_gender_36, name_gender_36, name_34);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f6400, name_gender_36, name_gender_36, name_34);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        name_33 = (s32)club->name;
                        name_gender_35 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f6324, name_gender_35, name_gender_35, name_33);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f6224, name_gender_35, name_gender_35, name_33);
                            goto L859_l;
                        }
                        break;
                    case 5:
                        name_32 = (s32)club->name;
                        name_gender_34 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f6148, name_gender_34, name_gender_34, name_32);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f6048, name_gender_34, name_gender_34, name_32);
                            goto L859_l;
                        }
                        break;
                    case 6:
                        name_31 = (s32)club->name;
                        name_gender_33 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f5f70, name_gender_33, name_gender_33, name_31);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f5e8c, name_gender_33, name_gender_33, name_31);
                            goto L859_l;
                        }
                        break;
                    default:
                        goto L860_l;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_30 = (s32)club->name;
                        name_gender_32 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f5dc4, name_gender_32, name_gender_32, name_30);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f5ce8, name_gender_32, name_gender_32, name_30);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        name_29 = (s32)club->name;
                        name_gender_31 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f5c20, name_gender_31, name_gender_31, name_29);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f5b30, name_gender_31, name_gender_31, name_29);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        value_11 = frame.value_2;
                        switch (value_11) {
                        default:
                            format_text(frame.out, g_009f5a70, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        case 1:
                        case 5:
                            format_text(frame.out, g_009f5978, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        value_10 = frame.value_2;
                        switch (value_10) {
                        default:
                            format_text(frame.out, g_009f58bc, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        case 1:
                        case 5:
                            format_text(frame.out, g_009f57cc, club->name_gender, club->name_gender, club->name);
                            goto L859_l;
                        }
                        break;
                    case 5:
                        name_28 = (s32)club->name;
                        name_gender_30 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f56f0, name_gender_30, name_gender_30, name_28);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f55f8, name_gender_30, name_gender_30, name_28);
                            goto L859_l;
                        }
                        break;
                    case 6:
                        name_27 = (s32)club->name;
                        name_gender_29 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f56f0, name_gender_29, name_gender_29, name_27);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f54fc, name_gender_29, name_gender_29, name_27);
                            goto L859_l;
                        }
                        break;
                    default:
                        goto L860_l;
                    }
                    break;
                case 2:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto L544_l;
                    case 2:
                        name_26 = (s32)club->name;
                        name_gender_28 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f5384, name_gender_28, name_gender_28, name_26);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f5288, name_gender_28, name_gender_28, name_26);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_25 = (s32)club->name;
                        name_gender_27 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f519c, name_gender_27, name_gender_27, name_25);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f509c, name_gender_27, name_gender_27, name_25);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        format_text(frame.out, g_009f4ff4, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 5:
                        format_text(frame.out, g_009f4f50, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 6:
                        format_text(frame.out, g_009f4eac, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        goto L544_l;
                    case 2:
                        format_text(frame.out, g_009f4e08, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 3:
                        name_24 = (s32)club->name;
                        name_gender_26 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f4d64, name_gender_26, name_gender_26, name_24);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f4c84, name_gender_26, name_gender_26, name_24);
                        goto L859_l;
                    case 4:
                        name_23 = (s32)club->name;
                        name_gender_25 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f4f50, name_gender_25, name_gender_25, name_23);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f4ba8, name_gender_25, name_gender_25, name_23);
                        goto L859_l;
                    case 5:
                        name_22 = (s32)club->name;
                        name_gender_24 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f4b00, name_gender_24, name_gender_24, name_22);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f4a1c, name_gender_24, name_gender_24, name_22);
                        goto L859_l;
                    case 6:
                        name_21 = (s32)club->name;
                        name_gender_23 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f4978, name_gender_23, name_gender_23, name_21);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f4898, name_gender_23, name_gender_23, name_21);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                }
                format_text(frame.out, g_009f6988, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L544_l:;
                ;
                format_text(frame.out, g_009f5460, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            case 0:
                switch (fan_mood_band) {
                case 0:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_20 = (s32)club->name;
                        name_gender_22 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f4704, name_gender_22, name_gender_22, name_20);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f45e4, name_gender_22, name_gender_22, name_20);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        name_19 = (s32)club->name;
                        name_gender_21 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f44f4, name_gender_21, name_gender_21, name_19);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f43d8, name_gender_21, name_gender_21, name_19);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_18 = (s32)club->name;
                        name_gender_20 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f42c0, name_gender_20, name_gender_20, name_18);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f4190, name_gender_20, name_gender_20, name_18);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        name_17 = (s32)club->name;
                        name_gender_19 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f4098, name_gender_19, name_gender_19, name_17);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3f88, name_gender_19, name_gender_19, name_17);
                            goto L859_l;
                        }
                        break;
                    case 5:
                        name_16 = (s32)club->name;
                        name_gender_18 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f3e90, name_gender_18, name_gender_18, name_16);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3d6c, name_gender_18, name_gender_18, name_16);
                            goto L859_l;
                        }
                        break;
                    case 6:
                        name_15 = (s32)club->name;
                        name_gender_17 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f3c78, name_gender_17, name_gender_17, name_15);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3b58, name_gender_17, name_gender_17, name_15);
                            goto L859_l;
                        }
                        break;
                    default:
                        goto L860_l;
                    }
                    break;
                case 1:
                    switch (confidence_band) {
                    case 0:
                        break;
                    case 1:
                        name_14 = (s32)club->name;
                        name_gender_16 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f3a7c, name_gender_16, name_gender_16, name_14);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3968, name_gender_16, name_gender_16, name_14);
                            goto L859_l;
                        }
                        break;
                    case 2:
                        name_13 = (s32)club->name;
                        name_gender_15 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f387c, name_gender_15, name_gender_15, name_13);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f376c, name_gender_15, name_gender_15, name_13);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_12 = (s32)club->name;
                        name_gender_14 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f3668, name_gender_14, name_gender_14, name_12);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3548, name_gender_14, name_gender_14, name_12);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        name_11 = (s32)club->name;
                        name_gender_13 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f3454, name_gender_13, name_gender_13, name_11);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3344, name_gender_13, name_gender_13, name_11);
                            goto L859_l;
                        }
                        break;
                    case 5:
                        name_10 = (s32)club->name;
                        name_gender_12 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f3e90, name_gender_12, name_gender_12, name_10);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3230, name_gender_12, name_gender_12, name_10);
                            goto L859_l;
                        }
                        break;
                    case 6:
                        name_9 = (s32)club->name;
                        name_gender_11 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f3148, name_gender_11, name_gender_11, name_9);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f3048, name_gender_11, name_gender_11, name_9);
                            goto L859_l;
                        }
                        break;
                    default:
                        goto L860_l;
                    }
                    break;
                case 2:
                    switch (confidence_band) {
                    case 2:
                        name_8 = (s32)club->name;
                        name_gender_10 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f2f58, name_gender_10, name_gender_10, name_8);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f2e4c, name_gender_10, name_gender_10, name_8);
                            goto L859_l;
                        }
                        break;
                    case 3:
                        name_7 = (s32)club->name;
                        name_gender_9 = club->name_gender;
                        switch (frame.value_2) {
                        default:
                            format_text(frame.out, g_009f2d48, name_gender_9, name_gender_9, name_7);
                            goto L859_l;
                        case 1:
                            format_text(frame.out, g_009f2c2c, name_gender_9, name_gender_9, name_7);
                            goto L859_l;
                        }
                        break;
                    case 4:
                        name_6 = (s32)club->name;
                        name_gender_8 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f2b78, name_gender_8, name_gender_8, name_6);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f2a84, name_gender_8, name_gender_8, name_6);
                        goto L859_l;
                    case 5:
                        name_5 = (s32)club->name;
                        name_gender_7 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f29d4, name_gender_7, name_gender_7, name_5);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f28e8, name_gender_7, name_gender_7, name_5);
                        goto L859_l;
                    case 6:
                        name_4 = (s32)club->name;
                        name_gender_6 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f2834, name_gender_6, name_gender_6, name_4);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f2744, name_gender_6, name_gender_6, name_4);
                        goto L859_l;
                    case 0:
                        goto L631_l;
                    case 1:
                        goto L632_l;
                    default:
                        goto L860_l;
                    }
                    break;
                case 3:
                case 4:
                case 5:
                case 6:
                    switch (confidence_band) {
                    case 0:
                        goto L631_l;
                    case 1:
                        goto L632_l;
                    case 2:
                        format_text(frame.out, g_009f25dc, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 3:
                        format_text(frame.out, g_009f252c, club->name_gender, club->name_gender, club->name);
                        goto L859_l;
                    case 4:
                        name_3 = (s32)club->name;
                        name_gender_5 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f29d4, name_gender_5, name_gender_5, name_3);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f2444, name_gender_5, name_gender_5, name_3);
                        goto L859_l;
                    case 5:
                        name_2 = (s32)club->name;
                        name_gender_4 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f2390, name_gender_4, name_gender_4, name_2);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f22a4, name_gender_4, name_gender_4, name_2);
                        goto L859_l;
                    case 6:
                        name = (s32)club->name;
                        name_gender_3 = club->name_gender;
                        if (frame.value_2 != 3) {
                            format_text(frame.out, g_009f21f4, name_gender_3, name_gender_3, name);
                            goto L859_l;
                        }
                        format_text(frame.out, g_009f210c, name_gender_3, name_gender_3, name);
                        goto L859_l;
                    default:
                        goto L860_l;
                    }
                    break;
                default:
                    print_to_text(frame.out, g_009f20ec);
                    goto L288_l;
                }
                format_text(frame.out, g_009f47e4, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L631_l:;
                ;
                format_text(frame.out, g_009f47e4, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            L632_l:;
                ;
                format_text(frame.out, g_009f2694, club->name_gender, club->name_gender, club->name);
                goto L859_l;
            default:
                print_to_text(frame.out, g_009f20cc);
                goto L860_l;
            }
        L267_l:;
            ;
            goto L860_l;
        L285_l:;
            ;
            print_to_text(frame.out, g_009fcc8c);
        L288_l:;
            ;
        }
    } else {
        nation = club->nation;
        if (nation != 0) {
            get_nation_adjective(nation, frame.out_2, 100, 9);
        }
        value_9 = *(s16 *)(club->id * 73 + (s32)this->club_records + 6);
        if (value_9 > 0x251c) {
            format_text(frame.out, g_009f205c, 100, 100, frame.out_2);
        } else if (value_9 > 0x2134) {
            format_text(frame.out, g_009f1fe8, 100, 100, frame.out_2);
        } else if (value_9 > 0x1964) {
            format_text(frame.out, g_009f1f7c, 100, 100, frame.out_2);
        } else if (value_9 > 0x10b3) {
            format_text(frame.out, g_009f1f0c, 100, 100, frame.out_2);
        } else if (value_9 > 3500) {
            format_text(frame.out, g_009f1e9c, 100, 100, frame.out_2);
        } else {
            format_text(frame.out, g_009f1e24, 100, 100, frame.out_2);
        }
    }
L859_l:;
    ;
L860_l:;
    ;
    if (((DbFiles *)&game_date)->get_days_since((Club *)*(s32 *)(club->id * 73 + (s32)this->club_records + 65), (Person *)*(s32 *)(club->id * 73 + (s32)this->club_records + 69)) < 120) {
        value_7 = club->id * 73;
        text = this->club_records;
        value_6 = value_7 + (s32)text;
        value_8 = *(s16 *)(value_7 + (s32)text + 6);
        if (value_8 < 0x1964) {
            if (value_8 > 0x10b3) {
                name_gender_2 = club->name_gender;
                if (*(s16 *)(value_6 + 22) > 1500) {
                    format_text(frame.out, g_009f1cfc, name_gender_2, name_gender_2, club->name);
                } else {
                    format_text(frame.out, g_009f1c54, name_gender_2, name_gender_2, club->name);
                }
            } else if (value_8 > 3500) {
                name_gender = club->name_gender;
                if (*(s16 *)(value_6 + 22) > 1500) {
                    format_text(frame.out, g_009f1b28, name_gender, name_gender, club->name);
                } else {
                    format_text(frame.out, g_009f1a7c, name_gender, name_gender, club->name);
                }
            } else {
            }
            goto L890_l;
        }
    }
    if (frame.out_3[0] == 0) {
        pointer = (s16 *)(club->id * 73 + (s32)this->club_records);
        value_4 = pointer[11];
        if (value_4 < -750) {
            value_5 = pointer[3];
            if (value_5 < 3750) {
                format_text(frame.out_3, g_009f1a00);
            } else if (value_5 < 0x157c) {
                format_text(frame.out_3, g_009f1988);
            } else {
                goto L892_l;
            }
        } else if (value_4 < -500) {
            format_text(frame.out_3, g_009f192c);
        } else if (value_4 > 1500) {
            format_text(frame.out_3, g_009f18e8);
        } else {
            goto L892_l;
        }
    } else {
        goto L891_l;
    }
L890_l:;
    ;
    if (frame.out_3[0] == 0) {
        goto L892_l;
    }
L891_l:;
    ;
    return print_to_text(text_out, two_string_format, frame.out, frame.out_3);
L892_l:;
    ;
    return print_to_text(text_out, string_format, frame.out);
}
