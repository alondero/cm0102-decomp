#include "game.h"
#pragma pack(1)

u32 format_money_amount(s32 out, s16 size, s64 amount, s8 flags)
{
    struct Frame {
        u8 unused[4];
        char text[27];
        u8 unused_2[521];
    } frame;
    s32 value;
    s16 count;
    char *text_2;
    s8 digit_char;
    s8 digit;
    s64 value_2;
    s32 value_3;
    s8 digit_count;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s8 value_12;
    s8 value_13;
    s8 value_14;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s8 value_22;
    s8 value_23;
    s8 value_24;
    s8 value_25;
    s8 value_26;
    s8 value_27;
    u32 value_28;
    u32 value_29;
    s32 count_2;
    s8 *count_3;
    s64 total;
    total = 0;
    if (out == 0 || size < 25) {
        REPORT_ERROR(cash_source, 755);
        return 0;
    }
    digit_char = 0;
    *(s8 *)out = 0;
    frame.text[0] = 0;
    digit_count = 0;
    while (digit_count < 15) {
        if (total >= amount) {
            break;
        }
        value_3 = digit_count * 8;
        value_2 = *(s64 *)((u32)g_0098b148 + value_3);
        digit = (s8)(amount % *(s64 *)((u32)g_0098b150 + value_3) / value_2);
        digit_count++;
        if (digit_count > 0) {
            count_2 = digit_count;
            count_3 = (s8 *)((u32)frame.text + count_2);
            do {
                *count_3 = count_3[-1];
                count_3--;
                count_2--;
            } while (count_2 != 0);
        }
        digit_char = digit + 48;
        frame.text[0] = digit_char;
        total += digit * value_2;
    }
    if ((s8)(flags & 2) != 0) {
        value_29 = strlen(frame.text) - 1;
        switch ((s32)value_29) {
        case 14:
            print_to_text((char *)out, g_0098b600, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], thousands_separator, frame.text[9], frame.text[10], frame.text[11], thousands_separator, frame.text[12], frame.text[13], frame.text[14], currency_suffix);
            break;
        case 13:
            print_to_text((char *)out, g_0098b5d4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], thousands_separator, frame.text[8], frame.text[9], frame.text[10], thousands_separator, frame.text[11], frame.text[12], frame.text[13], currency_suffix);
            break;
        case 12:
            print_to_text((char *)out, g_0098b5ac, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], thousands_separator, frame.text[7], frame.text[8], frame.text[9], thousands_separator, frame.text[10], frame.text[11], frame.text[12], currency_suffix);
            break;
        case 11:
            print_to_text((char *)out, g_0098b588, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], thousands_separator, frame.text[9], frame.text[10], frame.text[11], currency_suffix);
            break;
        case 10:
            print_to_text((char *)out, g_0098b564, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], thousands_separator, frame.text[8], frame.text[9], frame.text[10], currency_suffix);
            break;
        case 9:
            print_to_text((char *)out, g_0098b544, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], thousands_separator, frame.text[7], frame.text[8], frame.text[9], currency_suffix);
            break;
        case 8:
            print_to_text((char *)out, g_0098b528, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], thousands_separator, frame.text[6], frame.text[7], frame.text[8], currency_suffix);
            break;
        case 7:
            print_to_text((char *)out, g_0098b50c, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], thousands_separator, frame.text[5], frame.text[6], frame.text[7], currency_suffix);
            break;
        case 6:
            print_to_text((char *)out, g_0098b4f4, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], thousands_separator, frame.text[4], frame.text[5], frame.text[6], currency_suffix);
            break;
        case 5:
            print_to_text((char *)out, g_0098b4e0, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], currency_suffix);
            break;
        case 4:
            print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], currency_suffix);
            goto L132_l;
        case 3:
            if (g_00ad9ca4 == 0) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], currency_suffix);
                goto L149_l;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], frame.text[2], frame.text[3], currency_suffix);
            goto L44_l;
        case 2:
            goto L176_l;
        case 1:
            goto L177_l;
        case 0:
            goto L186_l;
        default:
            goto L187_l;
        }
    } else {
        value_28 = strlen(frame.text) - 1;
        switch ((s32)value_28) {
        case 14:
            value_20 = frame.text[4];
            if (value_20 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_20, trillion_suffix);
                goto L132_l;
            }
            value_16 = frame.text[3];
            if (value_16 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_16, trillion_suffix);
                goto L149_l;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], trillion_suffix);
            goto L175_l;
        case 13:
            value_15 = frame.text[3];
            if (value_15 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_15, trillion_suffix);
                goto L149_l;
            }
            value_27 = frame.text[2];
            if (value_27 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_27, trillion_suffix);
                goto L44_l;
            }
            print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], trillion_suffix);
            goto L185_l;
        case 12:
            value_26 = frame.text[2];
            if (value_26 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_26, trillion_suffix);
                goto L44_l;
            }
            value_7 = frame.text[1];
            if (value_7 == 48) {
                print_to_text((char *)out, money_format_5, currency_symbol, digit_char, trillion_suffix);
                goto L98_l;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_7, trillion_suffix);
            goto L175_l;
        case 11:
            if (billion_suffix[0] != 0) {
                value_19 = frame.text[4];
                if (value_19 != 48) {
                    print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_19, billion_suffix);
                    goto L132_l;
                }
                value_14 = frame.text[3];
                if (value_14 != 48) {
                    print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_14, billion_suffix);
                    goto L149_l;
                }
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], billion_suffix);
                goto L175_l;
            }
            print_to_text((char *)out, g_0098b4e0, currency_symbol, digit_char, frame.text[1], frame.text[2], thousands_separator, frame.text[3], frame.text[4], frame.text[5], million_suffix);
            break;
        case 10:
            if (billion_suffix[0] != 0) {
                value_13 = frame.text[3];
                if (value_13 != 48) {
                    print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_13, billion_suffix);
                    goto L149_l;
                }
                value_25 = frame.text[2];
                if (value_25 != 48) {
                    print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_25, billion_suffix);
                    goto L44_l;
                }
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], billion_suffix);
                goto L185_l;
            }
            print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], thousands_separator, frame.text[2], frame.text[3], frame.text[4], million_suffix);
            goto L132_l;
        case 9:
            if (billion_suffix[0] != 0) {
                value_24 = frame.text[2];
                if (value_24 != 48) {
                    print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_24, billion_suffix);
                    goto L44_l;
                }
                value_6 = frame.text[1];
                if (value_6 != 48) {
                    print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_6, billion_suffix);
                    goto L175_l;
                }
                print_to_text((char *)out, money_format_5, currency_symbol, digit_char, billion_suffix);
                goto L98_l;
            }
            print_to_text((char *)out, money_format_3, currency_symbol, digit_char, thousands_separator, frame.text[1], frame.text[2], frame.text[3], million_suffix);
            goto L149_l;
        case 8:
            value_18 = frame.text[4];
            if (value_18 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_18, million_suffix);
                goto L132_l;
            }
            value_12 = frame.text[3];
            if (value_12 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_12, million_suffix);
                goto L149_l;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], million_suffix);
            goto L175_l;
        case 7:
            value_11 = frame.text[3];
            if (value_11 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_11, million_suffix);
                goto L149_l;
            }
            value_23 = frame.text[2];
            if (value_23 == 48) {
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], million_suffix);
                goto L185_l;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_23, million_suffix);
            goto L44_l;
        case 6:
            value_21 = frame.text[2];
            if (value_21 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_21, million_suffix);
                goto L44_l;
            }
            value_5 = frame.text[1];
            if (value_5 != 48) {
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_5, million_suffix);
                goto L175_l;
            }
            print_to_text((char *)out, money_format_5, currency_symbol, digit_char, million_suffix);
            goto L98_l;
        case 5:
            value_17 = frame.text[4];
            if (value_17 != 48) {
                print_to_text((char *)out, money_format_4, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, frame.text[3], value_17, thousand_suffix);
                goto L132_l;
            }
            value_10 = frame.text[3];
            if (value_10 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], frame.text[2], decimal_separator, value_10, thousand_suffix);
                goto L149_l;
            }
            print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], thousand_suffix);
            goto L175_l;
        case 4:
            value_9 = frame.text[3];
            if (value_9 != 48) {
                print_to_text((char *)out, money_format_3, currency_symbol, digit_char, frame.text[1], decimal_separator, frame.text[2], value_9, thousand_suffix);
                goto L149_l;
            }
            value_22 = frame.text[2];
            if (value_22 == 48) {
                print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], thousand_suffix);
                goto L185_l;
            }
            print_to_text((char *)out, money_format_6, currency_symbol, digit_char, frame.text[1], decimal_separator, value_22, thousand_suffix);
            goto L44_l;
        case 3:
            value_8 = frame.text[2];
            if (value_8 != 48) {
                print_to_text((char *)out, money_format_6, currency_symbol, digit_char, decimal_separator, frame.text[1], value_8, thousand_suffix);
                goto L44_l;
            }
            value_4 = frame.text[1];
            if (value_4 != 48) {
                print_to_text((char *)out, money_format_2, currency_symbol, digit_char, decimal_separator, value_4, thousand_suffix);
                goto L175_l;
            }
            print_to_text((char *)out, money_format_5, currency_symbol, digit_char, thousand_suffix);
            goto L98_l;
        case 2:
            goto L176_l;
        case 1:
            goto L177_l;
        case 0:
            goto L186_l;
        default:
            goto L187_l;
        }
    }
    goto L188_l;
L44_l:;
    ;
    goto L188_l;
L98_l:;
    ;
    goto L188_l;
L132_l:;
    ;
    goto L188_l;
L149_l:;
    ;
    goto L188_l;
L175_l:;
    ;
    goto L188_l;
L176_l:;
    ;
    print_to_text((char *)out, money_format_2, currency_symbol, digit_char, frame.text[1], frame.text[2], currency_suffix);
    goto L175_l;
L177_l:;
    ;
    print_to_text((char *)out, money_format, currency_symbol, digit_char, frame.text[1], currency_suffix);
L185_l:;
    ;
    goto L188_l;
L186_l:;
    ;
    print_to_text((char *)out, money_format_5, currency_symbol, digit_char, currency_suffix);
    goto L98_l;
L187_l:;
    ;
    print_to_text((char *)out, g_0098b484, currency_symbol, currency_suffix);
L188_l:;
    ;
    count = 0;
    if (*(s8 *)out != 0) {
        text_2 = (char *)out;
        do {
            if (*text_2 == 32) {
                *text_2 = 124;
            }
            count++;
            value = count;
            text_2 = (char *)(value + out);
        } while (*(s8 *)(value + out) != 0);
    }
    return 1;
}
