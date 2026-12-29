#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)

u32 format_player_position(Player *player, char *out_text, s16 size, s8 style)
{
    struct Frame {
        char arguments[2000];
        u8 unused[512];
        char text[2000];
    } frame;
    u32 value;
    s32 value_2;
    s32 value_3;
    s8 side_style;
    u8 count;
    u8 min_rating;
    char *text_buffer_2;
    char *text_2;
    char *text_buffer_3;
    char *text_3;
    char *text_buffer_4;
    char *text_4;
    char *text_buffer_5;
    char *text_5;
    char *text_buffer_6;
    char *text_6;
    if (out_text == 0) {
        REPORT_ERROR(database_source, 0x3e54);
        return 0;
    }
    *out_text = 0;
    if (player == 0) {
        REPORT_ERROR(database_source, 0x3e5f);
        return 0;
    }
    if (size < 30) {
        REPORT_ERROR(database_source, 0x3e67);
        return 0;
    }
    min_rating = 15;
    while (1) {
        strcpy(frame.arguments, empty_text);
        if (player->goalkeeper >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7610, empty_text);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    text_buffer_6 = g_009b760c;
                    text_6 = frame.arguments;
                    goto L24_l;
                default:
                    goto L25_l;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7600);
            }
            text_buffer_6 = text_buffer;
            text_6 = frame.arguments;
        L24_l:;
            ;
            strcat(text_6, text_buffer_6);
        }
    L25_l:;
        ;
        if (player->sweeper >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b75e4, empty_text);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    text_buffer_5 = g_0098b3f0;
                    text_5 = frame.arguments;
                    goto L38_l;
                default:
                    goto L39_l;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b75dc);
            }
            text_buffer_5 = text_buffer;
            text_5 = frame.arguments;
        L38_l:;
            ;
            strcat(text_5, text_buffer_5);
        }
    L39_l:;
        ;
        if (player->defender >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b75c0, empty_text);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    text_buffer_4 = g_009b75bc;
                    text_4 = frame.arguments;
                    goto L52_l;
                default:
                    goto L53_l;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b75b0);
            }
            text_buffer_4 = text_buffer;
            text_4 = frame.arguments;
        L52_l:;
            ;
            strcat(text_4, text_buffer_4);
        }
    L53_l:;
        ;
        if (player->defensive_midfielder >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7588, empty_text);
                goto L94_l;
            }
            if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    text_buffer_3 = g_009b7584;
                    text_3 = frame.arguments;
                    goto L95_l;
                default:
                    goto L96_l;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b756c);
            }
        } else if (player->attacking_midfielder >= min_rating && player->midfielder >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7544, empty_text);
                goto L94_l;
            }
            if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    text_buffer_3 = g_009b7540;
                    text_3 = frame.arguments;
                    goto L95_l;
                default:
                    goto L96_l;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7528);
            }
        } else if (player->midfielder >= min_rating) {
            if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7508, empty_text);
                goto L94_l;
            }
            if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    text_buffer_3 = g_009b7504;
                    text_3 = frame.arguments;
                    goto L95_l;
                default:
                    goto L96_l;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b74f8);
            }
        } else {
            goto L96_l;
        }
    L94_l:;
        ;
        text_buffer_3 = text_buffer;
        text_3 = frame.arguments;
    L95_l:;
        ;
        strcat(text_3, text_buffer_3);
    L96_l:;
        ;
        if (player->attacker >= min_rating) {
            if (player->attacking_midfielder < min_rating && player->right_side < min_rating && player->left_side < min_rating && player->free_role < min_rating) {
                if (style == 1) {
                    switch (strlen(frame.arguments) + 1) {
                    default:
                        strcat(frame.arguments, g_009b7630);
                        break;
                    case 1:
                        break;
                    }
                    format_text(text_buffer, g_009b74dc, empty_text);
                } else if (style != 2 && style != 3) {
                    switch (strlen(frame.arguments) + 1) {
                    case 1:
                        text_buffer_2 = g_009b74d8;
                        text_2 = frame.arguments;
                        goto L128_l;
                    default:
                        goto L129_l;
                    }
                } else {
                    switch (strlen(frame.arguments) + 1) {
                    default:
                        strcat(frame.arguments, g_009b7630);
                        break;
                    case 1:
                        break;
                    }
                    format_text(text_buffer, g_009b74d0);
                }
            } else if (style == 1) {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b74b4, empty_text);
            } else if (style != 2 && style != 3) {
                switch (strlen(frame.arguments) + 1) {
                case 1:
                    text_buffer_2 = g_009b74b0;
                    text_2 = frame.arguments;
                    goto L128_l;
                default:
                    goto L129_l;
                }
            } else {
                switch (strlen(frame.arguments) + 1) {
                default:
                    strcat(frame.arguments, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7484, empty_text);
            }
            text_buffer_2 = text_buffer;
            text_2 = frame.arguments;
        L128_l:;
            ;
            strcat(text_2, text_buffer_2);
        }
    L129_l:;
        ;
        if (player->goalkeeper < min_rating) {
            min_rating--;
            switch (strlen(frame.arguments) + 1) {
            case 1:
                if (min_rating < 10) {
                    goto L134_l;
                }
                break;
            default:
                goto L134_l;
            }
        } else {
            value = strlen(frame.arguments) + 1;
            memcpy((s32 *)out_text, (s32 *)frame.arguments, (value >> 2) * 4);
            value_2 = (u32)frame.arguments + (value >> 2) * 4;
            value_3 = (s32)out_text + (value >> 2) * 4;
            goto L190_l;
        }
    }
L134_l:;
    ;
    if (frame.arguments[0] == 0) {
        if (player->attacking_midfielder >= 15) {
            player->midfielder = 15;
        }
        if (style == 1) {
            format_text(text_buffer, g_009b7544, empty_text);
        } else if (style != 2 && style != 3) {
            switch (strlen(frame.arguments) + 1) {
            case 1:
                format_text(text_buffer, g_009b7544, empty_text);
                break;
            default:
                goto L147_l;
            }
        } else {
            switch (strlen(frame.arguments) + 1) {
            default:
                strcat(frame.arguments, g_009b7630);
                break;
            case 1:
                break;
            }
            format_text(text_buffer, g_009b7528);
        }
        strcat(frame.arguments, text_buffer);
    }
L147_l:;
    ;
    count = 15;
    while (1) {
        strcpy(frame.text, empty_text);
        side_style = style;
        if (player->right_side >= 15) {
            if (style == 1) {
                format_text(text_buffer, g_009b746c, empty_text);
            } else if (style == 2) {
                switch (strlen(frame.text) + 1) {
                default:
                    strcat(frame.text, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7464);
            } else {
                side_style = style;
                if (style == 4) {
                    side_style = style;
                    switch (strlen(frame.text) + 1) {
                    case 1:
                        strcat(frame.text, g_009b760c);
                        side_style = style;
                        goto L159_l;
                    default:
                        goto L159_l;
                    }
                } else {
                    goto L159_l;
                }
            }
            strcat(frame.text, text_buffer);
            side_style = style;
        }
    L159_l:;
        ;
        if (player->left_side >= 15) {
            if (side_style == 1) {
                format_text(text_buffer, g_009b744c, empty_text);
            } else if (side_style == 2) {
                switch (strlen(frame.text) + 1) {
                default:
                    strcat(frame.text, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7444);
            } else if (side_style == 4) {
                switch (strlen(frame.text) + 1) {
                case 1:
                    strcat(frame.text, g_0098b3f0);
                    goto L170_l;
                default:
                    goto L170_l;
                }
            } else {
                goto L170_l;
            }
            strcat(frame.text, text_buffer);
            side_style = style;
        }
    L170_l:;
        ;
        if (player->central >= 15) {
            if (side_style == 1) {
                format_text(text_buffer, g_009b7428, empty_text);
            } else if (side_style == 2) {
                switch (strlen(frame.text) + 1) {
                default:
                    strcat(frame.text, g_009b7630);
                    break;
                case 1:
                    break;
                }
                format_text(text_buffer, g_009b7420);
            } else if (side_style == 4) {
                switch (strlen(frame.text) + 1) {
                case 1:
                    strcat(frame.text, g_009b75bc);
                    goto L181_l;
                default:
                    goto L181_l;
                }
            } else {
                goto L181_l;
            }
            strcat(frame.text, text_buffer);
            side_style = style;
        }
    L181_l:;
        ;
        count--;
        switch (strlen(frame.text) + 1) {
        case 1:
            if (count < 10) {
            L183_l:;
                ;
                side_style = style;
                goto L184_l;
            }
            break;
        default:
            goto L184_l;
        }
    }
    goto L183_l;
L184_l:;
    ;
    if (side_style == 2) {
        switch (strlen(frame.text) + 1) {
        default:
            print_to_text(out_text, two_text_format_3, frame.arguments, frame.text);
            return 1;
        case 1:
            break;
        }
    }
    switch (strlen(frame.text) + 1) {
    default:
        print_to_text(out_text, two_text_format_2, frame.arguments, frame.text);
        return 1;
    case 1:
        value = strlen(frame.arguments) + 1;
        memcpy((s32 *)out_text, (s32 *)frame.arguments, (value >> 2) * 4);
        value_2 = (u32)frame.arguments + (value >> 2) * 4;
        value_3 = (s32)out_text + (value >> 2) * 4;
        break;
    }
L190_l:;
    ;
    memcpy((s32 *)value_3, (s32 *)value_2, value & 3);
    return 1;
}
