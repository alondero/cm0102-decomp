#include "game.h"

u32 compose_person_name(s32 first, s32 second, s32 nickname, char *out_name, s16 size, u8 style, s32 value)
{
    u8 whole_frame[512];
    u32 value_2;
    if (out_name == 0 || size < 105) {
        REPORT_ERROR(database_source, 0x3d0a);
        return 0;
    }
    *out_name = 0;
    value_2 = style - 1;
    switch ((s32)value_2) {
    case 0:
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            default:
                goto L18_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)(s8 *)second) + 1) {
                    default:
                        print_to_text(out_name, two_text_format_2, first, second);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L15_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)(s8 *)second) + 1) {
            default:
                goto L60_l;
            case 1:
                break;
            }
        }
    L15_l:;
        ;
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                nickname = first;
                break;
            case 1:
                return 1;
            }
        } else {
            return 1;
        }
    L18_l:;
        ;
        strcpy(out_name, (char *)(s8 *)nickname);
        return 1;
    case 1:
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            default:
                second = nickname;
                goto L60_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)(s8 *)second) + 1) {
                    default:
                        print_to_text(out_name, g_009b7410, *(s8 *)first, second);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L57_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)(s8 *)second) + 1) {
            default:
                break;
            case 1:
                goto L57_l;
            }
        } else {
            goto L57_l;
        }
        break;
    case 2:
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            default:
                goto L44_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)(s8 *)second) + 1) {
                    default:
                        print_to_text(out_name, paired_text_format, second, first);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L41_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)(s8 *)second) + 1) {
            default:
                strcpy(out_name, (char *)(s8 *)second);
                return 1;
            case 1:
                break;
            }
        }
    L41_l:;
        ;
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                nickname = first;
                break;
            case 1:
                goto L45_l;
            }
        } else {
            goto L45_l;
        }
    L44_l:;
        ;
        strcpy(out_name, (char *)(s8 *)nickname);
    L45_l:;
        ;
        return 1;
    case 3:
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            default:
                second = nickname;
                goto L60_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)(s8 *)second) + 1) {
                    default:
                        print_to_text(out_name, g_009b7408, second, *(s8 *)first);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L57_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)(s8 *)second) + 1) {
            case 1:
                goto L57_l;
            }
        } else {
            goto L57_l;
        }
        break;
    case 4:
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            case 1:
                break;
            default:
                goto L69_l;
            }
        }
        if (second != 0) {
            switch (strlen((char *)(s8 *)second) + 1) {
            default:
                strcpy(out_name, (char *)(s8 *)second);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            nickname = first;
            switch (strlen((char *)(s8 *)first) + 1) {
            case 1:
                goto L70_l;
            }
        } else {
            goto L70_l;
        }
    L69_l:;
        ;
        strcpy(out_name, (char *)(s8 *)nickname);
    L70_l:;
        ;
        return 1;
    case 6:
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)(s8 *)second) + 1) {
                    default:
                        print_to_text(out_name, two_text_format_2, first, second);
                        return 1;
                    case 1:
                        break;
                    }
                }
                break;
            case 1:
                break;
            }
        }
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            case 1:
                break;
            default:
                goto L83_l;
            }
        }
        if (second != 0) {
            switch (strlen((char *)(s8 *)second) + 1) {
            default:
                goto L87_l;
            case 1:
                break;
            }
        }
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            default:
                goto L83_l;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                second = first;
                break;
            case 1:
                goto L88_l;
            }
        } else {
            goto L88_l;
        }
    L87_l:;
        ;
        strcpy(out_name, (char *)(s8 *)second);
    L88_l:;
        ;
        return 1;
    L83_l:;
        ;
        strcpy(out_name, (char *)(s8 *)nickname);
        return 1;
    case 5:
        if (nickname != 0) {
            switch (strlen((char *)(s8 *)nickname) + 1) {
            default:
                print_to_text(out_name, character_format, *(s8 *)nickname);
                return 1;
            case 1:
                break;
            }
        }
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                if (second != 0) {
                    switch (strlen((char *)(s8 *)second) + 1) {
                    default:
                        print_to_text(out_name, g_009b7418, *(s8 *)first, *(s8 *)second);
                        return 1;
                    case 1:
                        break;
                    }
                } else {
                    goto L100_l;
                }
                break;
            case 1:
                break;
            }
        }
        if (second != 0) {
            switch (strlen((char *)(s8 *)second) + 1) {
            default:
                print_to_text(out_name, character_format, *(s8 *)second);
                return 1;
            case 1:
                break;
            }
        }
    L100_l:;
        ;
        if (first != 0) {
            switch (strlen((char *)(s8 *)first) + 1) {
            default:
                print_to_text(out_name, character_format, *(s8 *)first);
                return 1;
            case 1:
                break;
            }
        }
        return 1;
    default:
        REPORT_ERROR(database_source, 0x3d78);
        return 0;
    }
    strcpy(out_name, (char *)(s8 *)second);
    return 1;
L57_l:;
    ;
    if (first != 0) {
        switch (strlen((char *)(s8 *)first) + 1) {
        default:
            second = first;
            break;
        case 1:
            return 1;
        }
    } else {
        return 1;
    }
L60_l:;
    ;
    strcpy(out_name, (char *)(s8 *)second);
    return 1;
}
