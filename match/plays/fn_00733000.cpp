#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 *memset(s32 *, s32, u32);

char *Media::format_player_response_news(s32 news, s32 full, CompText *comp_text)
{
    u8 whole_frame[2000];
    char *result;
    char *result_2;
    s32 value;
    s32 value_2;
    char *value_3;
    Club *value_4;
    Club *value_5;
    s32 value_6;
    s32 value_7;
    u32 value_8;
    Club *club;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    char *value_12;
    Club *value_13;
    Club *value_14;
    s32 value_15;
    s32 person_index;
    char *value_16;
    Club *value_17;
    Club *value_18;
    u32 value_19;
    s32 value_20;
    s32 value_21;
    s32 short_name;
    s32 short_name_gender;
    s32 short_name_gender_2;
    u32 topic;
    char *value_22;
    Club *value_23;
    Club *value_24;
    if (full != 0) {
        person_index = ((NewsObject *)news)->get_value(0);
        value_18 = (Club *)((NewsObject *)news)->get_value(1);
        value_17 = (Club *)((NewsObject *)news)->get_value(2);
        value_16 = (char *)((NewsObject *)news)->get_value(3);
        value_9 = ((NewsObject *)news)->get_value(4);
        topic = ((NewsObject *)news)->get_value(5);
        value_21 = ((NewsObject *)news)->get_value(6);
        value_19 = ((NewsObject *)news)->get_value(7);
        value_11 = ((NewsObject *)news)->get_value(8);
        value_14 = (Club *)((NewsObject *)news)->get_value(9);
        value_13 = (Club *)((NewsObject *)news)->get_value(10);
        value_12 = (char *)((NewsObject *)news)->get_value(11);
        if (((NewsObject *)news)->get_value(12) != 0x420e9) {
            value_20 = -1;
        } else {
            value_20 = ((NewsObject *)news)->get_value(13);
        }
        value_24 = (Club *)((NewsObject *)news)->get_value(14);
        value_23 = (Club *)((NewsObject *)news)->get_value(15);
        value_22 = (char *)((NewsObject *)news)->get_value(16);
        *(s8 *)&whole_frame[800] = *(s8 *)empty_text;
        memset((s32 *)*(u8 (*)[399])(s32)&whole_frame[801], 0, 399);
        format_name_by_indexes(value_14, value_13, value_12, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[400], 400, 1, value_11);
        format_name_by_indexes(value_14, value_13, value_12, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[1600], 400, 5, value_11);
        if (value_20 > -1) {
            format_name_by_indexes(value_24, value_23, value_22, (char *)&whole_frame[800], 400, 1, value_20);
        }
        club = &clubs[value_9];
        {
            format_name_by_indexes(value_18, value_17, value_16, (char *)whole_frame, 400, 1, person_index);
            format_name_by_indexes(value_18, value_17, value_16, (char *)(u32)*(u8 (*)[400])(s32)&whole_frame[1200], 400, 5, person_index);
            switch ((s32)topic) {
            case 130:
                format_text(text_buffer, g_00a25de8, whole_frame);
                goto L87_l;
            case 19:
                format_text(text_buffer, g_00a25d30, whole_frame);
                goto L87_l;
            case 5:
            case 7:
                if (value_19 != 0) {
                    if (value_19 != 1) {
                        short_name_gender_2 = club->short_name_gender;
                        if (value_19 != 2) {
                            format_text(text_buffer, g_00a25c58, short_name_gender_2, short_name_gender_2, 100, club->short_name, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400]);
                            goto L88_l;
                        }
                        format_text(text_buffer, g_00a25b40, short_name_gender_2, short_name_gender_2, whole_frame, club->short_name, (u32)*(u8 (*)[400])(s32)&whole_frame[400]);
                        goto L88_l;
                    }
                    format_text(text_buffer, g_00a25a78, club->short_name_gender, club->short_name_gender, club->short_name, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400]);
                    goto L88_l;
                }
                format_text(text_buffer, g_00a2596c, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400]);
                goto L88_l;
            case 9:
                switch ((s32)value_19) {
                default:
                    format_text(text_buffer, g_00a258a0, whole_frame);
                    goto L87_l;
                case 1:
                    format_text(text_buffer, g_00a257cc, whole_frame);
                    goto L87_l;
                case 0:
                    format_text(text_buffer, g_00a25730, whole_frame);
                    goto L87_l;
                }
                break;
            case 2:
                short_name = (s32)club->short_name;
                short_name_gender = club->short_name_gender;
                if (value_19 != 0) {
                    format_text(text_buffer, g_00a2568c, short_name_gender, short_name_gender, whole_frame, short_name);
                    goto L88_l;
                }
                format_text(text_buffer, g_00a2558c, 100, short_name_gender, short_name_gender, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400], short_name);
                goto L88_l;
            case 4:
                if (value_21 == 1) {
                    format_text(text_buffer, g_00a254cc, whole_frame);
                    goto L87_l;
                }
                switch ((s32)value_19) {
                default:
                    format_text(text_buffer, g_00a253b0, 100, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400], (u32)*(u8 (*)[400])(s32)&whole_frame[1600]);
                    goto L88_l;
                case 1:
                    format_text(text_buffer, g_00a252f4, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400]);
                    goto L88_l;
                case 0:
                    format_text(text_buffer, g_00a251e0, 100, 100, (u32)*(u8 (*)[400])(s32)&whole_frame[400], whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[1600]);
                    goto L88_l;
                }
                break;
            case 35:
                format_text(text_buffer, g_00a25120, whole_frame);
                goto L87_l;
            case 0:
            case 6:
            case 13:
            case 14:
            case 17:
                if (value_21 == 1) {
                    format_text(text_buffer, g_00a25060, whole_frame);
                    goto L87_l;
                }
                switch ((s32)value_19) {
                case 0:
                    if (value_20 > -1) {
                        format_text(text_buffer, g_00a24f80, &whole_frame[800], whole_frame);
                        goto L88_l;
                    }
                    format_text(text_buffer, g_00a24eb4, whole_frame);
                    goto L87_l;
                case 1:
                    if (value_20 > -1) {
                        format_text(text_buffer, g_00a24ddc, &whole_frame[800], whole_frame);
                        goto L88_l;
                    }
                    format_text(text_buffer, g_00a24d1c, whole_frame);
                    goto L87_l;
                case 2:
                    format_text(text_buffer, g_00a24c5c, 100, whole_frame);
                    goto L88_l;
                case 3:
                    format_text(text_buffer, g_00a24b90, 100, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400]);
                    goto L88_l;
                default:
                    format_text(text_buffer, g_00a24ad0, whole_frame);
                    goto L87_l;
                }
                break;
            case 33:
                switch ((s32)value_19) {
                default:
                    format_text(text_buffer, g_00a24a60, whole_frame);
                    goto L87_l;
                case 1:
                    format_text(text_buffer, g_00a24950, 100, (u32)*(u8 (*)[400])(s32)&whole_frame[400], whole_frame);
                    goto L88_l;
                case 0:
                    format_text(text_buffer, g_00a248c0, 100, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400]);
                    goto L88_l;
                }
                break;
            case 12:
            case 18:
            case 34:
                format_text(text_buffer, g_00a24a60, whole_frame);
                goto L87_l;
            case 3:
                format_text(text_buffer, g_00a247ec, whole_frame);
                goto L87_l;
            case 8:
                format_text(text_buffer, g_00a243f8, whole_frame);
                goto L87_l;
            case 37:
                format_text(text_buffer, g_00a24750, whole_frame);
                goto L87_l;
            case 30:
                switch ((s32)value_19) {
                case 1:
                    format_text(text_buffer, g_00a24638, whole_frame, (u32)*(u8 (*)[400])(s32)&whole_frame[400], (u32)*(u8 (*)[400])(s32)&whole_frame[1200]);
                    goto L88_l;
                case 0:
                    format_text(text_buffer, g_00a244d8, 100, club->short_name_gender, club->short_name_gender, (u32)*(u8 (*)[400])(s32)&whole_frame[400], whole_frame, club->short_name, (u32)*(u8 (*)[400])(s32)&whole_frame[1200]);
                    goto L88_l;
                }
                break;
            case 31:
            case 32:
                format_text(text_buffer, g_00a243f8, whole_frame);
                goto L87_l;
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 45:
            case 46:
            case 47:
            case 48:
            case 49:
            case 50:
            case 51:
            case 52:
                format_text(text_buffer, g_00a24474, whole_frame);
                goto L87_l;
            case 1:
                break;
            case 10:
            case 11:
            case 15:
            case 16:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 26:
            case 27:
            case 28:
            case 29:
            case 36:
            case 38:
            case 39:
            case 53:
            case 54:
            case 55:
            case 56:
            case 57:
            case 58:
            case 59:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 65:
            case 66:
            case 67:
            case 68:
            case 69:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 75:
            case 76:
            case 77:
            case 78:
            case 79:
            case 80:
            case 81:
            case 82:
            case 83:
            case 84:
            case 85:
            case 86:
            case 87:
            case 88:
            case 89:
            case 90:
            case 91:
            case 92:
            case 93:
            case 94:
            case 95:
            case 96:
            case 97:
            case 98:
            case 99:
            case 100:
            case 101:
            case 102:
            case 103:
            case 104:
            case 105:
            case 106:
            case 107:
            case 108:
            case 109:
            case 110:
            case 111:
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
            case 128:
            case 129:
                break;
            default:
                break;
            }
            format_text(text_buffer, g_00a243f8, whole_frame);
        L87_l:;
            ;
        L88_l:;
            ;
            comp_text->set_text(text_buffer);
            value_15 = person_index * 110;
            if (matches_person_identity((Person *)(value_15 + *(s32 *)g_00ae23bc), value_18, value_17, value_16, 0) != 0) {
                comp_text->add_replacement((char *)whole_frame, 2007, value_15 + *(s32 *)g_00ae23bc);
                comp_text->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[1200], 2007, value_15 + *(s32 *)g_00ae23bc);
            }
        }
        value_10 = value_11 * 110;
        result_2 = (char *)matches_person_identity((Person *)(value_10 + *(s32 *)g_00ae23bc), value_14, value_13, value_12, 0);
        if (result_2 != 0) {
            comp_text->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[400], 2007, value_10 + *(s32 *)g_00ae23bc);
            result_2 = comp_text->add_replacement((char *)(u32)*(u8 (*)[400])(s32)&whole_frame[1600], 2007, value_10 + *(s32 *)g_00ae23bc);
        }
        if (club != 0) {
            comp_text->add_replacement(club->short_name, 2005, (s32)club);
            return comp_text->add_replacement(club->name, 2005, (s32)club);
        }
        return result_2;
    }
    value_2 = ((NewsObject *)news)->get_value(0);
    value_5 = (Club *)((NewsObject *)news)->get_value(1);
    value_4 = (Club *)((NewsObject *)news)->get_value(2);
    value_3 = (char *)((NewsObject *)news)->get_value(3);
    ((NewsObject *)news)->get_value(4);
    value_8 = ((NewsObject *)news)->get_value(5);
    value_7 = ((NewsObject *)news)->get_value(6);
    value_6 = ((NewsObject *)news)->get_value(7);
    {
        char arguments[400];
        format_name_by_indexes(value_5, value_4, value_3, arguments, 400, 5, value_2);
        switch ((s32)value_8) {
        case 19:
            format_text(text_buffer, g_00a243bc, arguments);
            goto L116_l;
        case 0:
        case 6:
        case 13:
        case 14:
        case 17:
        case 35:
            if (value_7 == 1) {
                format_text(text_buffer, g_00a24384, arguments);
                goto L116_l;
            }
            if (value_6 == 0 || value_6 == 1) {
                format_text(text_buffer, g_00a24364);
                goto L117_l;
            }
            break;
        case 18:
        case 33:
        case 34:
            format_text(text_buffer, g_00a24328, arguments);
            goto L116_l;
        case 2:
        case 4:
        case 5:
        case 7:
        case 8:
        case 9:
        case 37:
        case 130:
            format_text(text_buffer, g_00a242f0, arguments);
            goto L116_l;
        case 1:
        case 30:
        case 32:
            format_text(text_buffer, g_00a242f0, arguments);
            goto L116_l;
        case 3:
        case 31:
            break;
        case 10:
        case 11:
        case 12:
        case 15:
        case 16:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 36:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 80:
        case 81:
        case 82:
        case 83:
        case 84:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 90:
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 100:
        case 101:
        case 102:
        case 103:
        case 104:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 110:
        case 111:
        case 112:
        case 113:
        case 114:
        case 115:
        case 116:
        case 117:
        case 118:
        case 119:
        case 120:
        case 121:
        case 122:
        case 123:
        case 124:
        case 125:
        case 126:
        case 127:
        case 128:
        case 129:
            break;
        default:
            break;
        }
        format_text(text_buffer, g_00a242f0, arguments);
    L116_l:;
        ;
    L117_l:;
        ;
        comp_text->set_text(text_buffer);
        value = value_2 * 110;
        result = (char *)matches_person_identity((Person *)(value + *(s32 *)g_00ae23bc), value_5, value_4, value_3, 0);
        if (result != 0) {
            return comp_text->add_replacement(arguments, 2007, value + *(s32 *)g_00ae23bc);
        }
    }
    return result;
}
