#include "game.h"

extern "C" char *fn_0095128c(char *count, char *count_2, s32 value)
{
    char *count_3;
    s8 value_2;
    s32 count_4;
    s8 value_3;
    while (1) {
        if (*count == 59) {
            count++;
        } else {
            break;
        }
    }
    count_4 = value - 1;
    if (count_4 != 0) {
        value_2 = *count;
        if (value_2 != 0) {
            count_3 = count;
            do {
                if (value_2 == 59) {
                    break;
                }
                if (value_2 != 34) {
                    *count_2 = value_2;
                    count_2++;
                    count_3++;
                    count_4--;
                    if (count_4 == 0) {
                        goto L19_l;
                    }
                } else {
                    count_3++;
                    while (1) {
                        value_3 = *count_3;
                        if (value_3 != 0 && value_3 != 34) {
                            *count_2 = value_3;
                            count_2++;
                            count_3++;
                            count_4--;
                            if (count_4 == 0) {
                                goto L19_l;
                            }
                        } else {
                            break;
                        }
                    }
                    if (*count_3 != 0) {
                        count_3++;
                    }
                }
                value_2 = *count_3;
            } while (value_2 != 0);
            goto L17_l;
        L19_l:;
            ;
            count = count_3;
            goto L21_l;
        }
        count_3 = count;
    L17_l:;
        ;
        while (1) {
            if (*count_3 == 59) {
                count_3++;
            } else {
                break;
            }
        }
    } else {
        count_3 = count;
    }
L21_l:;
    ;
    *count_2 = 0;
    return (s32)count - (s32)count_3 != 0 ? count_3 : 0;
}
