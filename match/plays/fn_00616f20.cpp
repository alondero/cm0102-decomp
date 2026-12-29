#include "game.h"
namespace here {
    s8 fn_00545a60(s32, s32);
}

u32 get_region_name(s8 region, s32 out, s16 size, s32 form)
{
    u8 whole_frame[512];
    u32 value;
    u32 value_2;
    char *text;
    s32 current_language_3;
    s8 value_3;
    s32 current_language_4;
    s32 current_language_5;
    *(s8 *)out = 0;
    if (region >= 1 && region <= 14 && out != 0 && size >= 100) {
        if ((s8)form != -1) {
            current_language_5 = get_current_language();
            if (current_language_5 == 4) {
                text = (char *)*(s32 *)((u32)&FSV_MAINZ_05 + (here::fn_00545a60(form, current_language_5) * 4 + region * 16));
            } else {
                current_language_4 = get_current_language();
                if (current_language_4 == 5) {
                    value_3 = here::fn_00545a60(form, current_language_4);
                    strcpy((char *)(s8 *)out, (char *)(s8 *)*(s32 *)((u32)g_009d06d4 + (region * 20 + value_3 * 4)));
                    return 1;
                }
                current_language_3 = get_current_language();
                if (current_language_3 == 9) {
                    text = (char *)*(s32 *)((u32)g_009d05f8 + (here::fn_00545a60(form, current_language_3) * 4 + region * 16));
                } else {
                    goto L12_l;
                }
            }
            strcpy((char *)(s8 *)out, text);
            return 1;
        }
    L12_l:;
        ;
        if (get_current_language() != 5 && get_current_language() != 2 && get_current_language() != 4 && get_current_language() != 9) {
            value_2 = region - 1;
            switch ((s32)value_2) {
            case 0:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e20bc);
                    return 1;
                }
                break;
            case 1:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e20b4);
                    return 1;
                }
                goto L55_l;
            case 2:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e2080, empty_text);
                    return 1;
                }
                format_text((char *)out, g_009e2054, empty_text);
                return 1;
            case 3:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e2040);
                    return 1;
                }
                goto L59_l;
            case 4:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e202c);
                    return 1;
                }
                goto L62_l;
            case 5:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e2018);
                    return 1;
                }
                goto L65_l;
            case 6:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e2008);
                    return 1;
                }
                goto L68_l;
            case 7:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e1ff8);
                    return 1;
                }
                goto L71_l;
            case 8:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e1fe8);
                    return 1;
                }
                goto L74_l;
            case 9:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e1fe0);
                    return 1;
                }
                goto L77_l;
            case 10:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e1fd0);
                    return 1;
                }
                goto L80_l;
            case 11:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e1fc0);
                    return 1;
                }
                goto L83_l;
            case 12:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e1fac);
                    return 1;
                }
                goto L86_l;
            case 13:
                if ((s8)form != -1) {
                    format_text((char *)out, g_009e1fa0);
                    return 1;
                }
                goto L89_l;
            default:
                REPORT_ERROR(index_source, 0x217d);
                return 0;
            }
        } else {
            value = region - 1;
            switch ((s32)value) {
            case 0:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e20bc);
                    return 1;
                }
                break;
            case 1:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e20b4);
                    return 1;
                }
                goto L55_l;
            case 2:
                format_text((char *)out, g_009e1f94);
                return 1;
            case 3:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e2040);
                    return 1;
                }
                goto L59_l;
            case 4:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e202c);
                    return 1;
                }
                goto L62_l;
            case 5:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e2018);
                    return 1;
                }
                goto L65_l;
            case 6:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e2008);
                    return 1;
                }
                goto L68_l;
            case 7:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e1ff8);
                    return 1;
                }
                goto L71_l;
            case 8:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e1fe8);
                    return 1;
                }
                goto L74_l;
            case 9:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e1fe0);
                    return 1;
                }
                goto L77_l;
            case 10:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e1fd0);
                    return 1;
                }
                goto L80_l;
            case 11:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e1fc0);
                    return 1;
                }
                goto L83_l;
            case 12:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e1fac);
                    return 1;
                }
                goto L86_l;
            case 13:
                if ((s8)form == -1) {
                    format_text((char *)out, g_009e1fa0);
                    return 1;
                }
                goto L89_l;
            default:
                REPORT_ERROR(index_source, 0x21da);
                return 0;
            }
        }
        format_text((char *)out, g_009d9458);
        return 1;
    L55_l:;
        ;
        format_text((char *)out, g_009d9450);
        return 1;
    L59_l:;
        ;
        format_text((char *)out, g_009e1f84);
        return 1;
    L62_l:;
        ;
        format_text((char *)out, g_009e1f74);
        return 1;
    L65_l:;
        ;
        format_text((char *)out, g_009e1f64);
        return 1;
    L68_l:;
        ;
        format_text((char *)out, g_009e1f58);
        return 1;
    L71_l:;
        ;
        format_text((char *)out, g_009e1f48);
        return 1;
    L74_l:;
        ;
        format_text((char *)out, g_009d9438);
        return 1;
    L77_l:;
        ;
        format_text((char *)out, g_009d9430);
        return 1;
    L80_l:;
        ;
        format_text((char *)out, g_009e1f3c);
        return 1;
    L83_l:;
        ;
        format_text((char *)out, g_009d9420);
        return 1;
    L86_l:;
        ;
        format_text((char *)out, g_009e1f2c);
        return 1;
    L89_l:;
        ;
        format_text((char *)out, g_009e1f1c);
        return 1;
    }
    return 0;
}
