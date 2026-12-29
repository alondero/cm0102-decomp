#include "game.h"
extern "C" s32 g_00ae23a8;
namespace here {
    s32 fn_00946a04() throw();
}

PersonName *pick_first_name(Nation *nation)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    Nation *nation_2;
    Nation *nation_3;
    s32 value_4;
    Nation *nation_4;
    s32 value_5;
    s32 nation_name_ranges_2;
    s32 value_6;
    s32 value_7;
    s32 first_name_count_2;
    s32 value_8;
    s8 count;
    s32 value_9;
    u32 value_10;
    s8 first_language;
    s32 first_name_count_3;
    s32 value_11;
    s32 first_name_count_4;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 *pointer;
    s32 value_16;
    s32 count_2;
    char *text;
    s32 value_17;
    PersonName *first_names_2;
    s32 i;
    s8 value_18;
    s8 value_19;
    value_13 = 0;
    if (nation != 0) {
        pointer = (s32 *)(nation_name_ranges + *(s32 *)nation * 36);
        value_16 = pointer[6];
        if (value_16 > 100) {
            value_15 = *pointer;
            value_18 = -1;
            count_2 = 20;
            while (count_2 != 0) {
                value_14 = (s32)((s64)here::fn_00946a04() * value_16 / 0x8000) + value_15;
                first_names_2 = first_names;
                value_17 = (s32)&first_names_2[value_14];
                value_19 = *(s8 *)(value_17 + 59);
                text = (char *)value_17;
                if (value_19 > value_18) {
                    if (text != 0 && *text != 0) {
                        if (strlen(text) != 1) {
                            for (i = 0; i < (s32)strlen(text); i++) {
                                if (*(s8 *)((s32)text + i) == 46) {
                                    goto L11_l;
                                }
                            }
                        } else {
                            goto L11_l;
                        }
                    }
                    value_18 = value_19;
                    value_13 = value_14;
                }
            L11_l:;
                ;
                count_2--;
            }
            return &first_names[value_13];
        }
        first_language = nation->first_language;
        if (first_language == 0) {
            first_name_count_3 = first_name_count;
            if (first_name_count_3 > 0x7fff) {
                first_name_count_3 = 0x7fff;
            }
            value_11 = here::fn_00946a04();
            return &second_names[(s32)((s64)value_11 * first_name_count_3 / 0x8000)];
        }
        value_10 = first_language - 1;
        switch ((s32)value_10) {
        case 0:
            nation_2 = (Nation *)(g_00ae23a8 + ALBANIA * 290);
            goto L55_l;
        case 1:
            value_5 = SAUDI_ARABIA;
            break;
        case 3:
            value_5 = CHINA;
            break;
        case 5:
            value_5 = CZECH_REPUBLIC;
            break;
        case 6:
            value_5 = HOLLAND;
            break;
        case 7:
            value_5 = ENGLAND;
            break;
        case 8:
            value_5 = FINLAND;
            break;
        case 9:
            value_5 = FRANCE;
            break;
        case 10:
            value_5 = GERMANY;
            break;
        case 11:
            value_5 = GREECE;
            break;
        case 12:
            value_5 = ISRAEL;
            break;
        case 13:
            value_5 = HUNGARY;
            break;
        case 14:
            value_5 = ITALY;
            break;
        case 15:
            value_5 = JAPAN;
            break;
        case 16:
            if ((s32)((s64)here::fn_00946a04() * 2 / 0x8000) != 0) {
                value_5 = SOUTH_KOREA;
            } else {
                value_5 = NORTH_KOREA;
            }
            break;
        case 17:
            value_5 = POLAND;
            break;
        case 18:
            value_5 = PORTUGAL;
            break;
        case 19:
            value_5 = ROMANIA;
            break;
        case 2:
        case 20:
            value_5 = RUSSIA;
            break;
        case 21:
            value_5 = NORWAY;
            break;
        case 4:
        case 22:
            value_5 = CROATIA;
            break;
        case 23:
            value_5 = SPAIN;
            break;
        case 24:
            value_5 = TURKEY;
            break;
        case 25:
            value_5 = g_009cf270;
            break;
        case 26:
            value_5 = MALAYSIA;
            break;
        case 27:
            value_5 = PERU;
            break;
        case 28:
            value_5 = SLOVAKIA;
            break;
        case 29:
            value_5 = SWEDEN;
            break;
        case 30:
            value_5 = ICELAND;
            break;
        case 31:
            value_5 = DENMARK;
            break;
        default:
            goto L57_l;
        }
        nation_2 = (Nation *)(g_00ae23a8 + value_5 * 290);
    L55_l:;
        ;
        if (nation_2 != 0) {
            value_9 = here::fn_00946a04();
            nation_name_ranges_2 = nation_name_ranges;
            if (*(s32 *)(nation_name_ranges_2 + *(s32 *)nation_2 * 36 + 24) >= (s32)((s64)value_9 * 20 / 0x8000) + 15) {
                goto L62_l;
            }
        }
    L57_l:;
        ;
        count = 0;
        while (count < 40) {
            value_4 = here::fn_00946a04();
            nation_4 = (Nation *)(g_00ae23a8);
            nation_3 = &nation_4[(s32)((s64)value_4 * nation_count / 0x8000)];
            nation_2 = nation_3;
            nation_name_ranges_2 = nation_name_ranges;
            if (nation_3->first_language == nation->first_language && *(s32 *)(nation_name_ranges_2 + *(s32 *)nation_2 * 36 + 24) > 5) {
                break;
            }
            count++;
        }
        if (nation_2 == 0) {
            goto L64_l;
        }
    L62_l:;
        ;
        value_3 = *(s32 *)nation_2 * 36 + nation_name_ranges_2;
        value_6 = *(s32 *)(value_3 + 24);
        value_2 = value_3;
        if (value_6 >= 5 && nation_2 != 0) {
            value = *(s32 *)value_2;
            value_7 = here::fn_00946a04();
            return (PersonName *)((s32)&first_names[(s32)((s64)value_7 * value_6 / 0x8000)] + value * 60);
        }
    L64_l:;
        ;
        first_name_count_2 = first_name_count;
        if (first_name_count_2 > 0x7fff) {
            first_name_count_2 = 0x7fff;
        }
        value_8 = here::fn_00946a04();
        return &first_names[(s32)((s64)value_8 * first_name_count_2 / 0x8000)];
    }
    first_name_count_4 = first_name_count;
    if (first_name_count_4 > 0x7fff) {
        first_name_count_4 = 0x7fff;
    }
    value_12 = here::fn_00946a04();
    return &first_names[(s32)((s64)value_12 * first_name_count_4 / 0x8000)];
}
