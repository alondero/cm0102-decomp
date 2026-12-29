#include "game.h"

extern "C" void fn_00945b13(char *count, char *text, char *text_2, char *count_2, char *count_3)
{
    s8 value;
    char *count_4;
    if (text != 0) {
        s8 value_2 = *text;
        if (value_2 != 0) {
            *count = value_2;
            count++;
            *count = 58;
            count++;
        }
    }
    if (text_2 != 0) {
        s8 value_3 = *text_2;
        count_4 = text_2;
        if (value_3 != 0) {
            do {
                *count = value_3;
                value_3 = count_4[1];
                count++;
                count_4++;
            } while (value_3 != 0);
            s8 value_4 = *(s8 *)fn_0094b258((u8 *)text_2, (u8 *)count_4);
            if (value_4 != 47 && value_4 != 92) {
                *count = 92;
                count++;
            }
        }
    }
    if (count_2 != 0) {
        s8 value_5 = *count_2;
        while (value_5 != 0) {
            *count = value_5;
            value_5 = count_2[1];
            count++;
            count_2++;
        }
    }
    if (count_3 != 0) {
        s8 value_6 = *count_3;
        if (value_6 != 0 && value_6 != 46) {
            *count = 46;
            count++;
        }
        do {
            value = *count_3;
            *count = value;
            count++;
            count_3++;
        } while (value != 0);
    } else {
        *count = 0;
    }
}
