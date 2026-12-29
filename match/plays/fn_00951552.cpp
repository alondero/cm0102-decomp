#include "game.h"
namespace here {
    void fn_0094ab50(s32, s32, s32) throw();
    void fn_0094c3a0(s32, s32) throw();
}

extern "C" u32 fn_00951552(s32 value, s32 value_2, s32 value_3, s32 value_4)
{
    char *count;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    char *text;
    char *text_2;
    char *text_3;
    s32 value_8;
    char *text_4;
    char *text_5;
    char *allocate_2;
    s32 value_9;
    s8 *pointer;
    char *text_6;
    s8 value_10;
    char *text_7;
    char *text_8;
    char **count_2;
    char *allocate_3;
    s32 value_11;
    char *text_9;
    char **count_3;
    value_11 = 2;
    count_3 = (char **)value;
    while (1) {
        text_9 = *count_3;
        if (text_9 != 0) {
            count_3++;
            value_11 = value_11 + fn_009488e0(text_9) + 1;
        } else {
            break;
        }
    }
    allocate_3 = (char *)allocate(value_11);
    *(s32 *)value_3 = (s32)allocate_3;
    if (allocate_3 == 0) {
        *(s32 *)value_4 = 0;
    } else {
        value_9 = 2;
        count_2 = (char **)value_2;
        if (value_2 != 0) {
            while (1) {
                text_8 = *count_2;
                if (text_8 != 0) {
                    count_2++;
                    value_9 = value_9 + fn_009488e0(text_8) + 1;
                } else {
                    break;
                }
            }
            text_6 = g_00de2ff8;
            if (text_6 == 0) {
                text_6 = (char *)fn_0094e979();
                g_00de2ff8 = text_6;
                if (text_6 == 0) {
                    goto L26_l;
                }
            }
            value_5 = 0;
            value_5 = 0;
            if (*text_6 != 0) {
                value_10 = *text_6;
                text_7 = text_6;
                do {
                    if (value_10 == 61) {
                        break;
                    }
                    value_5 = value_5 + fn_009488e0(text_7) + 1;
                    text_6 = g_00de2ff8;
                    value_10 = *(s8 *)((s32)text_6 + value_5);
                    text_7 = (char *)((s32)text_6 + value_5);
                } while (value_10 != 0);
            }
            pointer = (s8 *)((s32)text_6 + value_5);
            value_6 = value_5;
            while (1) {
                if (*pointer == 61 && pointer[1] != 0 && pointer[2] == 58 && pointer[3] == 61) {
                    value_6 = value_6 + fn_009488e0((char *)(pointer + 4)) + 5;
                    pointer = (s8 *)((s32)g_00de2ff8 + value_6);
                } else {
                    break;
                }
            }
            allocate_2 = (char *)allocate(value_6 + value_9 - value_5);
            *(s32 *)value_4 = (s32)allocate_2;
            if (allocate_2 == 0) {
                free_memory(*(s32 *)value_3);
                *(s32 *)value_3 = 0;
                goto L25_l;
            }
        } else {
            *(s32 *)value_4 = 0;
            value_5 = value_4;
            value_6 = value_4;
        }
        text_5 = (char *)*(s32 *)value;
        text_3 = (char *)*(s32 *)value_3;
        if (text_5 != 0) {
            here::fn_0094c3a0((s32)text_3, (s32)text_5);
            value_8 = value + 4;
            text_2 = (char *)((s32)text_3 + fn_009488e0((char *)*(s32 *)value) + 1);
            goto L28_l;
        }
    L10_l:;
        ;
        text_2 = text_3 + 1;
        value_8 = value;
    L28_l:;
        ;
        text_4 = (char *)*(s32 *)value_8;
        if (text_4 != 0) {
            here::fn_0094c3a0((s32)text_2, (s32)text_4);
            value = value_8 + 4;
            text_3 = (char *)((s32)text_2 + fn_009488e0((char *)*(s32 *)value_8));
            *text_3 = 32;
            goto L10_l;
        }
        text_2[-1] = 0;
        *text_2 = 0;
        count = (char *)*(s32 *)value_4;
        if (value_2 != 0) {
            here::fn_0094ab50((s32)count, (s32)g_00de2ff8 + value_5, value_6 - value_5);
            count = (char *)((s32)count + value_6 - value_5);
            while (1) {
                text = (char *)*(s32 *)value_2;
                if (text != 0) {
                    here::fn_0094c3a0((s32)count, (s32)text);
                    value_7 = value_2 + 4;
                    count = (char *)((s32)count + fn_009488e0((char *)*(s32 *)value_2) + 1);
                    value_2 = value_7;
                } else {
                    break;
                }
            }
        }
        if (count != 0) {
            if ((s32)count == *(s32 *)value_4) {
                *count = 0;
                count++;
            }
            *count = 0;
        }
        free_memory((s32)g_00de2ff8);
        g_00de2ff8 = 0;
        return 0;
    }
L25_l:;
    ;
    error_number = 12;
    g_00de2f90 = 8;
L26_l:;
    ;
    return -1;
}
