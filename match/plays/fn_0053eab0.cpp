#include "game.h"

u32 format_record_name(s32 record, char *out_name, s16 size, u8 style)
{
    u8 whole_frame[512];
    char *first;
    char *second;
    u32 value;
    s32 value_2;
    if (record == 0 || out_name == 0 || size < 105) {
        REPORT_ERROR(database_source, 0x3dc7);
        return 0;
    }
    first = (char *)*(s32 *)(record + 4);
    second = (char *)*(s32 *)(record + 8);
    *out_name = 0;
    value_2 = *(s32 *)(record + 22);
    if (value_2 == 0 || *(s32 *)value_2 != g_009cf488) {
        value = style - 1;
        switch ((s32)value) {
        case 0:
            if (first != 0) {
                switch (strlen(first) + 1) {
                case 1:
                    break;
                default:
                    if (second != 0) {
                        switch (strlen(second) + 1) {
                        case 1:
                            break;
                        default:
                            print_to_text(out_name, two_text_format_2, first, second);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 1:
            if (first != 0) {
                switch (strlen(first) + 1) {
                case 1:
                    break;
                default:
                    if (second != 0) {
                        switch (strlen(second) + 1) {
                        case 1:
                            break;
                        default:
                            print_to_text(out_name, g_009b7410, *first, second);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 2:
            if (first != 0) {
                switch (strlen(first) + 1) {
                case 1:
                    break;
                default:
                    if (second != 0) {
                        switch (strlen(second) + 1) {
                        case 1:
                            break;
                        default:
                            print_to_text(out_name, paired_text_format, second, first);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 3:
            if (first != 0) {
                switch (strlen(first) + 1) {
                case 1:
                    break;
                default:
                    if (second != 0) {
                        switch (strlen(second) + 1) {
                        case 1:
                            break;
                        default:
                            print_to_text(out_name, g_009b7408, second, *first);
                            return 1;
                        }
                    } else {
                        goto L33_l;
                    }
                    break;
                }
            }
            break;
        case 4:
            if (second != 0) {
                switch (strlen(second) + 1) {
                default:
                    goto L32_l;
                case 1:
                    goto L33_l;
                }
            } else {
                goto L33_l;
            }
            break;
        case 5:
            if (first != 0) {
                switch (strlen(first) + 1) {
                default:
                    if (second != 0) {
                        switch (strlen(second) + 1) {
                        default:
                            print_to_text(out_name, g_009b7418, *first, *second);
                            return 1;
                        case 1:
                            break;
                        }
                    } else {
                        goto L45_l;
                    }
                    break;
                case 1:
                    break;
                }
            }
            if (second != 0) {
                switch (strlen(second) + 1) {
                default:
                    print_to_text(out_name, character_format, *second);
                    return 1;
                case 1:
                    break;
                }
            }
        L45_l:;
            ;
            if (first != 0) {
                switch (strlen(first) + 1) {
                default:
                    print_to_text(out_name, character_format, *first);
                    return 1;
                case 1:
                    break;
                }
            }
            return 1;
        default:
            REPORT_ERROR(database_source, 0x3e29);
            return 0;
        }
    }
    if (second != 0) {
        switch (strlen(second) + 1) {
        default:
            break;
        case 1:
            goto L33_l;
        }
    } else {
        goto L33_l;
    }
L32_l:;
    ;
    strcpy(out_name, second);
    return 1;
L33_l:;
    ;
    if (first != 0) {
        switch (strlen(first) + 1) {
        default:
            strcpy(out_name, first);
            break;
        case 1:
            break;
        }
    }
    return 1;
}
