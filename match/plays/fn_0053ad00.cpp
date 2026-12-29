#include "game.h"

s32 format_job_title(s8 job, s32 is_short, s32 is_capitalised, s32 out_flag)
{
    s32 current_language_3;
    switch (job) {
    case 0:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6b38, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6b10, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6b04);
            goto L162_l;
        }
        format_text(job_title_text, g_009b6af8);
        goto L162_l;
    case 1:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6ad4, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6ab0, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b1234);
            goto L162_l;
        }
        format_text(job_title_text, g_009b6aa4);
        goto L162_l;
    case 2:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6a7c, empty_text);
            } else {
                format_text(job_title_text, g_009b6a54, empty_text);
            }
        } else {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6a40);
                break;
            }
            format_text(job_title_text, g_009b6a2c);
            break;
        }
        break;
    case 4:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6a04, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b69dc, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b69c4);
            goto L162_l;
        }
        format_text(job_title_text, g_009b69ac);
        goto L162_l;
    case 5:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6988, empty_text);
            } else {
                format_text(job_title_text, g_009b6964, empty_text);
            }
        } else {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6440);
                break;
            }
            format_text(job_title_text, g_009b695c);
            break;
        }
        break;
    case 6:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6934, empty_text);
            } else {
                format_text(job_title_text, g_009b690c, empty_text);
            }
        } else {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b642c);
                break;
            }
            format_text(job_title_text, g_009b68f8);
            break;
        }
        break;
    case 7:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b68d0, empty_text);
            } else {
                format_text(job_title_text, g_009b68a8, empty_text);
            }
        } else {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6890);
                break;
            }
            format_text(job_title_text, g_009b6878);
            break;
        }
        break;
    case 8:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6854, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6830, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6448);
            goto L162_l;
        }
        format_text(job_title_text, g_009b6828);
        goto L162_l;
    case 9:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6804, empty_text);
            } else {
                format_text(job_title_text, g_009b67e0, empty_text);
            }
        } else {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b67d8);
                break;
            }
            format_text(job_title_text, g_009b67d0);
            break;
        }
        break;
    case 3:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b67a8, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6780, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6770);
            goto L162_l;
        }
        format_text(job_title_text, g_009b6760);
        goto L162_l;
    case 10:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b673c, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6718, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6710);
            goto L162_l;
        }
        format_text(job_title_text, g_009b6708);
        goto L162_l;
    case 11:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b66e0, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b66b8, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6698, empty_text);
            goto L161_l;
        }
        format_text(job_title_text, g_009b6678, empty_text);
        goto L161_l;
    case 12:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6650, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6628, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6618);
            goto L162_l;
        }
        format_text(job_title_text, g_009b6608);
        goto L162_l;
    case 13:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b65dc, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b65b0, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6594);
            goto L162_l;
        }
        format_text(job_title_text, g_009b6578);
        goto L162_l;
    case 15:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6554, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6530, empty_text);
            goto L161_l;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b6520);
        } else {
            format_text(job_title_text, g_009b6510);
        }
        if (out_flag != 0 && get_current_language() == 4) {
            *(s8 *)out_flag = 1;
            return (u32)job_title_text;
        }
        goto L168_l;
    case 16:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b64ec, empty_text);
                return (u32)job_title_text;
            }
            format_text(job_title_text, g_009b64c8, empty_text);
            return (u32)job_title_text;
        }
        if (is_capitalised != 0) {
            format_text(job_title_text, g_009b64b8);
            return (u32)job_title_text;
        }
        format_text(job_title_text, g_009b64a8);
        return (u32)job_title_text;
    case 17:
        if (is_short != 0) {
            if (is_capitalised != 0) {
                format_text(job_title_text, g_009b6484, empty_text);
                goto L161_l;
            }
            format_text(job_title_text, g_009b6460, empty_text);
            goto L161_l;
        }
        format_text(job_title_text, g_009b6450);
        if (out_flag != 0 && get_current_language() == 4) {
            *(s8 *)out_flag = 1;
            goto L168_l;
        }
        goto L168_l;
    default:
        return 0;
    }
    if (out_flag != 0) {
        current_language_3 = get_current_language();
        if (current_language_3 == 4) {
            *(s8 *)out_flag = current_language_3;
            return (u32)job_title_text;
        }
        goto L168_l;
    }
    goto L168_l;
L161_l:;
    ;
L162_l:;
    ;
    if (out_flag != 0 && get_current_language() == 4) {
        *(s8 *)out_flag = 1;
        return (u32)job_title_text;
    }
L168_l:;
    ;
    return (u32)job_title_text;
}
